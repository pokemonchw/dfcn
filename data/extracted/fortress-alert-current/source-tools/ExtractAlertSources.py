"""Extract current PE direct announcement sources; not a complete call graph.

Usage: fixed-runtime python3 ExtractAlertSources.py GAME_EXE OUTPUT_DIR
Requires GNU objdump and this repository's native_caption_image helpers.
"""
import bisect
import csv
import re
import subprocess
import sys
from pathlib import Path

root = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(root / "tools"))
from native_caption_image import CaptionImage
from extract_adventure_popup_pe import additional_switches

exe, out = Path(sys.argv[1]), Path(sys.argv[2])
out.mkdir(parents=True, exist_ok=True)
im = CaptionImage(exe)
base = im.base
submission = base + 0xe5250  # PE 6aea05a1, not an automatic version mapping.
if im.identity != "PE:6aea05a1:02734000":
    raise ValueError("This extraction is pinned to PE:6aea05a1:02734000")
starts = sorted(im.functions)
pattern = re.compile(r"^\s*([0-9a-f]+):\s+(.*)$")
transfer = re.compile(r"^(call|jmp)\s+(?:0x)?([0-9a-f]+)\s*(?:<[^>]*>)?\s*$")
rip = re.compile(r"^([^#]+?)\s+#\s*(?:0x)?([0-9a-f]+)")
jump = re.compile(r"^(j[a-z]+)\s+([^#]+?)\s*(?:#.*)?$")

def disassembly():
    proc = subprocess.Popen(["objdump", "-d", "-M", "intel", "--no-show-raw-insn", str(exe)],
                            stdout=subprocess.PIPE, text=True, bufsize=1024 * 1024)
    for line in proc.stdout:
        if match := pattern.match(line):
            yield int(match[1], 16), match[2]
    if proc.wait():
        raise RuntimeError("objdump failed")

def writer(name, header):
    stream = (out / name).open("w", encoding="utf-8", newline="")
    result = csv.writer(stream, delimiter="\t", lineterminator="\n")
    result.writerow(header)
    return stream, result

owners = {}
for pc, text in disassembly():
    match = transfer.fullmatch(text.strip())
    if not match or int(match[2], 16) != submission:
        continue
    i = bisect.bisect_right(starts, pc) - 1
    if i < 0 or pc >= im.functions[starts[i]]:
        continue
    owners.setdefault(starts[i], []).append((pc, match[1]))
owner_starts = sorted(owners)
f, w = writer("native-submission-owners.tsv", ["image", "start_rva", "end_rva", "submission_sites"])
with f:
    for start in owner_starts:
        w.writerow([im.identity, hex(start-base), hex(im.functions[start]-base), len(owners[start])])
f, w = writer("native-submission-edges.tsv", ["image", "owner_rva", "instruction_rva", "transfer", "submission_rva"])
with f:
    for start in owner_starts:
        for pc, kind in owners[start]:
            w.writerow([im.identity, hex(start-base), hex(pc-base), kind, hex(submission-base)])
fl, wl = writer("native-producer-literals.tsv", ["image", "owner_rva", "instruction_rva", "target_rva", "instruction", "operand_string"])
fb, wb = writer("native-producer-branches.tsv", ["image", "owner_rva", "instruction_rva", "mnemonic", "operand"])
with fl, fb:
    for pc, text in disassembly():
        i = bisect.bisect_right(owner_starts, pc) - 1
        if i < 0 or pc >= im.functions[owner_starts[i]]:
            continue
        start = owner_starts[i]
        if m := jump.fullmatch(text.strip()):
            wb.writerow([im.identity, hex(start-base), hex(pc-base), m[1], m[2].strip()])
        if m := rip.match(text):
            target = int(m[2], 16)
            value = im.string(target)
            instruction = m[1].strip()
            if value and re.search(r"\b(?:lea|movups|movdqu|movsd|movdqa|movaps|movq|mov)\b", instruction):
                wl.writerow([im.identity, hex(start-base), hex(pc-base), hex(target-base), instruction, value])
f, w = writer("native-producer-switches.tsv", ["image", "owner_rva", "dispatch_rva", "table_rva", "selector", "target_rva"])
with f:
    for start in owner_starts:
        end = im.functions[start]
        for pc, table, selector, target in additional_switches(im, start, end, list(im.instructions(start, end))):
            w.writerow([im.identity, hex(start-base), hex(pc-base), hex(table-base), selector, hex(target-base)])
