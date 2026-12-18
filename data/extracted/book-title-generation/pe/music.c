/* Actual Ghidra decompilation; Steam	music	0x140f00010	0x140f00371	0x140f00371 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f00010(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 auStack_a8 [32];
  longlong lStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined8 ***pppuStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong auStack_48 [6];
  
  auStack_48[4] = _DAT_1418c4040 ^ (ulonglong)auStack_a8;
  uVar8 = 0;
  param_3[2] = 0;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar4 = 0;
  uVar12 = _DAT_142510d60 - _DAT_142510d58 >> 3;
  uVar11 = (uint)uVar12;
  uVar10 = uVar8;
  if (uVar11 != 0) {
    while (uVar9 = (uint)uVar10, 0x40 < (int)uVar11) {
      uVar11 = (uint)(uVar12 >> 1) & 0x7fffffff;
      uVar7 = uVar11 + uVar9;
      if (*(int *)(param_1 + 8) < **(int **)(_DAT_142510d58 + (longlong)(int)uVar7 * 8)) {
        uVar7 = uVar9;
      }
      uVar11 = (int)uVar12 - uVar11;
      uVar12 = (ulonglong)uVar11;
      uVar10 = (ulonglong)uVar7;
    }
    iVar3 = uVar9 + uVar11;
    if ((iVar3 != -1) && ((int)uVar9 < iVar3)) {
      lVar5 = (longlong)(int)uVar9;
      do {
        if (*(int *)(param_1 + 8) == **(int **)(_DAT_142510d58 + lVar5 * 8)) {
          lVar5 = *(longlong *)(_DAT_142510d58 + (longlong)(int)uVar10 * 8);
          if (lVar5 != 0) {
            uStack_80 = 0;
            uStack_78 = 0;
            uStack_70 = 0xf;
            lStack_88 = 0;
            auStack_48[1] = 0;
            auStack_48[2] = 0;
            auStack_48[3] = 0xf;
            auStack_48[0] = 0;
            uVar11 = FUN_140ed1c30();
            uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) *
                              0x7fffffff;
            if (uVar11 < 0x40000000) {
              uVar11 = FUN_140ed1c30();
              uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) *
                                0x7fffffff;
              uVar9 = uVar11 >> 0x1d;
              if (uVar11 >> 0x1d == 0) {
                lStack_88 = 0x6973754d20656874;
                bVar2 = 99;
LAB_140f00279:
                uStack_80._0_2_ = (ushort)bVar2;
                uVar8 = 9;
                uStack_78 = uVar8;
              }
              else {
                if (uVar9 == 1) {
                  lStack_88 = 0x65746f4e20656874;
                  bVar2 = 0x73;
                  goto LAB_140f00279;
                }
                if (uVar9 == 2) {
                  uVar8 = 10;
                  lStack_88 = 0x7479685220656874;
                  uStack_80 = CONCAT53(uStack_80._3_5_,0x6d68);
                  uStack_78 = uVar8;
                }
                else if (uVar9 == 3) {
                  lStack_88 = 0x63696f5620656874;
                  bVar2 = 0x65;
                  goto LAB_140f00279;
                }
              }
              FUN_140070e90(auStack_48,&lStack_88,uVar8);
            }
            else {
              uStack_60 = 0;
              uStack_58 = 0;
              uStack_50 = 0xf;
              pppuStack_68 = (undefined8 ****)0x0;
              FUN_140ab0eb0(lVar5 + 8,&pppuStack_68,CONCAT71((uint7)(uint3)(uVar11 >> 8),1),0);
              ppppuVar6 = &pppuStack_68;
              if (0xf < uStack_50) {
                ppppuVar6 = (undefined8 ****)pppuStack_68;
              }
              FUN_140070e90(&lStack_88,ppppuVar6,uStack_58);
              ppppuVar6 = &pppuStack_68;
              if (0xf < uStack_50) {
                ppppuVar6 = (undefined8 ****)pppuStack_68;
              }
              FUN_140070e90(auStack_48,ppppuVar6,uStack_58);
              if (0xf < uStack_50) {
                uVar8 = uStack_50 + 1;
                ppppuVar6 = (undefined8 ****)pppuStack_68;
                if (0xfff < uVar8) {
                  uVar8 = uStack_50 + 0x28;
                  ppppuVar6 = (undefined8 ****)pppuStack_68[-1];
                  if (0x1f < (ulonglong)((longlong)pppuStack_68 + (-8 - (longlong)ppppuVar6))) {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar1 = (code *)swi(3);
                    (*pcVar1)();
                    return;
                  }
                }
                supplier_0x1415575f0(ppppuVar6,uVar8);
              }
            }
            FUN_140ef96d0(auStack_48);
            FUN_140effbf0(param_3,param_2,&lStack_88,auStack_48);
            if (0xf < auStack_48[3]) {
              uVar12 = auStack_48[3] + 1;
              uVar8 = auStack_48[0];
              if (0xfff < uVar12) {
                uVar12 = auStack_48[3] + 0x28;
                uVar8 = *(ulonglong *)(auStack_48[0] - 8);
                if (0x1f < (auStack_48[0] - uVar8) - 8) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
              }
              supplier_0x1415575f0(uVar8,uVar12);
            }
            auStack_48[2] = 0;
            auStack_48[3] = 0xf;
            auStack_48[0] = auStack_48[0] & 0xffffffffffffff00;
            if (0xf < uStack_70) {
              uVar8 = uStack_70 + 1;
              if ((0xfff < uVar8) &&
                 (uVar8 = uStack_70 + 0x28, 0x1f < (lStack_88 - *(longlong *)(lStack_88 + -8)) - 8U)
                 ) {
                _invalid_parameter_noinfo_noreturn();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              supplier_0x1415575f0(0,uVar8);
            }
          }
          break;
        }
        uVar10 = (ulonglong)((int)uVar10 + 1);
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar3);
    }
  }
  FUN_1415575d0(auStack_48[4] ^ (ulonglong)auStack_a8);
  return;
}

