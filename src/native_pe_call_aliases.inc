// Native CALL site and target, followed by their frozen reference pair.
// Dwarfmode passes &right (rsp+7c), &left (rsp+6c) and game to the viewport
// helper. The paired reference and Classic calls are recorded in
// data/extracted/fortress-rectangle/pe-state-calls.tsv (311cea / 30f8aa).
// Only the complete pair identifies this call. In the reference image
// 315b33 is inside a MOV and 4287a0 belongs to an unrelated function.
{0x315b33, 0x4287a0, 0x311cea, 0x41f640}, // Steam
{0x3134d3, 0x426140, 0x311cea, 0x41f640}, // Classic
