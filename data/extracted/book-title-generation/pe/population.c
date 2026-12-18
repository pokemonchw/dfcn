/* Actual Ghidra decompilation; Steam	population	0x140f0fe40	0x140f0ff86	0x140f0ff86 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f0fe40(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auStack_78 [32];
  longlong alStack_58 [11];
  
  alStack_58[8] = _DAT_1418c4040 ^ (ulonglong)auStack_78;
  param_3[2] = 0;
  puVar2 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar2 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar2 = 0;
  alStack_58[2] = 0xd;
  alStack_58[3] = 0xf;
  alStack_58[0] = 0x6165724320656874;
  alStack_58[1] = 0x7365727574;
  alStack_58[6] = 9;
  alStack_58[7] = 0xf;
  alStack_58[4] = 0x6572757461657243;
  alStack_58[5] = 0x73;
  FUN_140effbf0(param_3,9,alStack_58,alStack_58 + 4);
  if (0xf < (ulonglong)alStack_58[7]) {
    uVar4 = alStack_58[7] + 1;
    lVar3 = alStack_58[4];
    if (0xfff < uVar4) {
      uVar4 = alStack_58[7] + 0x28;
      lVar3 = *(longlong *)(alStack_58[4] + -8);
      if (0x1f < (alStack_58[4] - lVar3) - 8U) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(lVar3,uVar4);
  }
  if (0xf < (ulonglong)alStack_58[3]) {
    uVar4 = alStack_58[3] + 1;
    lVar3 = alStack_58[0];
    if (0xfff < uVar4) {
      uVar4 = alStack_58[3] + 0x28;
      lVar3 = *(longlong *)(alStack_58[0] + -8);
      if (0x1f < (alStack_58[0] - lVar3) - 8U) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(lVar3,uVar4);
  }
  FUN_1415575d0(alStack_58[8] ^ (ulonglong)auStack_78);
  return;
}

