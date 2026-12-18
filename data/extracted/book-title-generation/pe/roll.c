/* Actual Ghidra decompilation; Steam	roll	0x1400734f0	0x140073543	0x140073543 */

ulonglong FUN_1400734f0(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 2) {
    return 0;
  }
  uVar1 = FUN_140ed1c30();
  return (ulonglong)(uVar1 + (int)((longlong)((ulonglong)uVar1 * 0x100000003) >> 0x3f) * 0x7fffffff)
         / (ulonglong)((int)(0x7fffffff / (ulonglong)param_1) + 1);
}

