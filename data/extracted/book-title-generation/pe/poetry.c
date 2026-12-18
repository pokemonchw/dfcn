/* Actual Ghidra decompilation; Steam	poetry	0x140effd20	0x140f00005	0x140f00005 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140effd20(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 auStack_b8 [32];
  longlong lStack_98;
  ulonglong uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong auStack_58 [6];
  
  auStack_58[4] = _DAT_1418c4040 ^ (ulonglong)auStack_b8;
  uVar9 = 0;
  param_3[2] = 0;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar4 = 0;
  lVar5 = FUN_140073b30(0x142510d28,*(undefined4 *)(param_1 + 8));
  if (lVar5 == 0) goto LAB_140efffe2;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0xf;
  lStack_98 = 0;
  auStack_58[1] = 0;
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = 0;
  uVar3 = FUN_140ed1c30();
  uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
  if (uVar3 < 0x40000000) {
    uVar3 = FUN_140ed1c30();
    uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
    uVar10 = uVar3 >> 0x1d;
    if (uVar3 >> 0x1d == 0) {
      lStack_98 = 0x64726f5720656874;
      uVar2 = 0x73;
LAB_140efff13:
      uStack_90 = CONCAT71((int7)(uStack_90 >> 8),uVar2) & 0xffffffffffff00ff;
      uVar9 = 9;
      uStack_88 = uVar9;
    }
    else {
      if (uVar10 == 1) {
        lStack_98 = 0x7372655620656874;
        uVar2 = 0x65;
        goto LAB_140efff13;
      }
      if (uVar10 == 2) {
        uVar9 = 8;
        lStack_98 = 0x6d656f5020656874;
        uStack_90 = uStack_90 & 0xffffffffffffff00;
        uStack_88 = uVar9;
      }
      else if (uVar10 == 3) {
        uVar9 = 10;
        lStack_98 = 0x74656f5020656874;
        uStack_90 = CONCAT53(uStack_90._3_5_,0x7972);
        uStack_88 = uVar9;
      }
    }
    FUN_140070e90(auStack_58,&lStack_98,uVar9);
  }
  else {
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0xf;
    pppuStack_78 = (undefined8 ****)0x0;
    FUN_140ab0eb0(lVar5 + 8,&pppuStack_78,CONCAT71((uint7)(uint3)(uVar3 >> 8),1),0);
    ppppuVar6 = &pppuStack_78;
    if (0xf < uStack_60) {
      ppppuVar6 = (undefined8 ****)pppuStack_78;
    }
    FUN_140070e90(&lStack_98,ppppuVar6,uStack_68);
    ppppuVar6 = &pppuStack_78;
    if (0xf < uStack_60) {
      ppppuVar6 = (undefined8 ****)pppuStack_78;
    }
    FUN_140070e90(auStack_58,ppppuVar6,uStack_68);
    if (0xf < uStack_60) {
      uVar7 = uStack_60 + 1;
      ppppuVar6 = (undefined8 ****)pppuStack_78;
      if (0xfff < uVar7) {
        uVar7 = uStack_60 + 0x28;
        ppppuVar6 = (undefined8 ****)pppuStack_78[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar6))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      supplier_0x1415575f0(ppppuVar6,uVar7);
    }
  }
  FUN_140ef96d0(auStack_58);
  FUN_140effbf0(param_3,param_2,&lStack_98,auStack_58);
  if (0xf < auStack_58[3]) {
    uVar8 = auStack_58[3] + 1;
    uVar7 = auStack_58[0];
    if (0xfff < uVar8) {
      uVar8 = auStack_58[3] + 0x28;
      uVar7 = *(ulonglong *)(auStack_58[0] - 8);
      if (0x1f < (auStack_58[0] - uVar7) - 8) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(uVar7,uVar8);
  }
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = auStack_58[0] & 0xffffffffffffff00;
  if (0xf < uStack_80) {
    uVar7 = uStack_80 + 1;
    if ((0xfff < uVar7) &&
       (uVar7 = uStack_80 + 0x28, 0x1f < (lStack_98 - *(longlong *)(lStack_98 + -8)) - 8U)) {
      _invalid_parameter_noinfo_noreturn();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    supplier_0x1415575f0(0,uVar7);
  }
LAB_140efffe2:
  FUN_1415575d0(auStack_58[4] ^ (ulonglong)auStack_b8);
  return;
}

