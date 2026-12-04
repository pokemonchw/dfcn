/* Actual Ghidra output from Dwarf Fortress.exe.
 * SHA-256: 3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16
 * Static VA range: 0x1400fe470..0x1400fe501 (end exclusive).
 * Function names are analyst labels, not original symbols.
 */

int sum_improvements(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0xd0);
  iVar2 = 0;
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0xd8) - lVar5 >> 3 != 0) {
    lVar4 = 0;
    do {
      iVar1 = improvement_value(*(undefined8 *)(lVar4 + lVar5),param_2,param_1);
      lVar5 = *(longlong *)(param_1 + 0xd0);
      lVar4 = lVar4 + 8;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0xd8) - lVar5 >> 3));
  }
  return iVar2;
}

