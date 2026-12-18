/* Actual Ghidra decompilation; Steam	layer	0x140f0f890	0x140f0fd1b	0x140f0fd1b */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f0f890(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  short sVar1;
  code *pcVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  short *psVar6;
  undefined8 ****ppppuVar7;
  char ****ppppcVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auStack_b8 [32];
  char ***pppcStack_98;
  ulonglong uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong auStack_58 [6];
  undefined8 uVar11;
  
  auStack_58[4] = _DAT_1418c4040 ^ (ulonglong)auStack_b8;
  uVar11 = 0;
  uVar10 = 0;
  param_3[2] = 0;
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar5 = 0;
  psVar6 = (short *)FUN_1400e2b20(*(undefined4 *)(param_1 + 8),_DAT_1425149b8 + 0x250);
  if (psVar6 == (short *)0x0) goto LAB_140f0fcf8;
  uStack_90 = 0;
  uStack_88 = 0;
  uVar12 = 0xf;
  uStack_80 = 0xf;
  pppcStack_98 = (char ***)0x0;
  auStack_58[1] = 0;
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = 0;
  if ((char)psVar6[0x3d] == '\0') {
LAB_140f0f9fc:
    sVar1 = *psVar6;
    if (sVar1 == 0) {
      uVar4 = FUN_140ed1c30();
      uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff;
      uVar13 = uVar4 >> 0x1d;
      if (uVar4 >> 0x1d == 0) {
        pppcStack_98 = (char ***)0x7470654420656874;
        uVar3 = 0x7368;
LAB_140f0fc1f:
        uStack_90 = CONCAT62((int6)(uStack_90 >> 0x10),uVar3) & 0xffffffffff00ffff;
        uVar10 = 10;
        uStack_88 = uVar10;
      }
      else if (uVar13 == 1) {
        uVar10 = 0xf;
        pppcStack_98 = (char ***)0x65646e5520656874;
        uStack_90 = 0x646e756f726772;
        uStack_88 = uVar10;
      }
      else if (uVar13 == 2) {
        uVar10 = 0xc;
        pppcStack_98 = (char ***)0x6b72614420656874;
        uStack_90 = CONCAT35(uStack_90._5_3_,0x7373656e);
        uStack_88 = uVar10;
      }
      else if (uVar13 == 3) {
        uVar10 = 0xb;
        pppcStack_98 = (char ***)0x6576614320656874;
        uStack_90 = CONCAT44(uStack_90._4_4_,0x736e72);
        uStack_88 = uVar10;
      }
    }
    else {
      uVar10 = uVar11;
      if (sVar1 == 1) {
        uVar4 = FUN_140ed1c30();
        uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff;
        uVar13 = uVar4 >> 0x1d;
        if (uVar4 >> 0x1d == 0) {
          uVar10 = 8;
          pppcStack_98 = (char ***)0x6572694620656874;
          uStack_90 = uStack_90 & 0xffffffffffffff00;
          uStack_88 = uVar10;
        }
        else {
          if (uVar13 == 1) {
            pppcStack_98 = (char ***)0x6d616c4620656874;
            uVar3 = 0x7365;
            goto LAB_140f0fc1f;
          }
          if (uVar13 == 2) {
            uVar10 = 9;
            pppcStack_98 = (char ***)0x6d67614d20656874;
            uStack_90 = CONCAT62(uStack_90._2_6_,0x61);
            uStack_88 = uVar10;
          }
          else if (uVar13 == 3) {
            pppcStack_98 = (char ***)FUN_140071d90(0x20);
            uVar10 = 0x10;
            uVar12 = 0x1f;
            uStack_80 = 0x1f;
            *pppcStack_98 = (char **)0x7265694620656874;
            pppcStack_98[1] = (char **)0x7368747065442079;
            *(char *)(pppcStack_98 + 2) = '\0';
            uStack_88 = uVar10;
          }
        }
      }
      else if (sVar1 == 2) {
        uVar4 = FUN_140ed1c30();
        uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff;
        if (uVar4 >> 0x1e == 0) {
          uVar10 = 0xe;
          pppcStack_98 = (char ***)0x65646e5520656874;
          uStack_90 = CONCAT17(uStack_90._7_1_,0x646c726f7772);
          uStack_88 = uVar10;
        }
        else if (uVar4 >> 0x1e == 1) {
          uVar10 = 4;
          pppcStack_98 = (char ***)CONCAT35(pppcStack_98._5_3_,0x6c6c6548);
          uStack_88 = uVar10;
        }
      }
    }
    ppppcVar8 = &pppcStack_98;
    if (0xf < uVar12) {
      ppppcVar8 = (char ****)pppcStack_98;
    }
    FUN_140070e90(auStack_58,ppppcVar8,uVar10);
  }
  else {
    uVar4 = FUN_140ed1c30();
    uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (0x2aaaaaaa < uVar4) goto LAB_140f0f9fc;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0xf;
    pppuStack_78 = (undefined8 ****)0x0;
    FUN_140ab0eb0(psVar6 + 4,&pppuStack_78,CONCAT71((uint7)(uint3)(uVar4 >> 8),1),0);
    ppppuVar7 = &pppuStack_78;
    if (0xf < uStack_60) {
      ppppuVar7 = (undefined8 ****)pppuStack_78;
    }
    FUN_140070e90(&pppcStack_98,ppppuVar7,uStack_68);
    ppppuVar7 = &pppuStack_78;
    if (0xf < uStack_60) {
      ppppuVar7 = (undefined8 ****)pppuStack_78;
    }
    FUN_140070e90(auStack_58,ppppuVar7,uStack_68);
    if (0xf < uStack_60) {
      uVar12 = uStack_60 + 1;
      ppppuVar7 = (undefined8 ****)pppuStack_78;
      if (0xfff < uVar12) {
        uVar12 = uStack_60 + 0x28;
        ppppuVar7 = (undefined8 ****)pppuStack_78[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar7))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      supplier_0x1415575f0(ppppuVar7,uVar12);
    }
  }
  FUN_140ef96d0(auStack_58);
  FUN_140effbf0(param_3,param_2,&pppcStack_98,auStack_58);
  if (0xf < auStack_58[3]) {
    uVar9 = auStack_58[3] + 1;
    uVar12 = auStack_58[0];
    if (0xfff < uVar9) {
      uVar9 = auStack_58[3] + 0x28;
      uVar12 = *(ulonglong *)(auStack_58[0] - 8);
      if (0x1f < (auStack_58[0] - uVar12) - 8) {
        _invalid_parameter_noinfo_noreturn();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    supplier_0x1415575f0(uVar12,uVar9);
  }
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = auStack_58[0] & 0xffffffffffffff00;
  if (0xf < uStack_80) {
    uVar12 = uStack_80 + 1;
    if ((0xfff < uVar12) &&
       (uVar12 = uStack_80 + 0x28,
       (char *)0x1f < (char *)((longlong)pppcStack_98 + (-8 - (longlong)pppcStack_98[-1])))) {
      _invalid_parameter_noinfo_noreturn();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    supplier_0x1415575f0(0,uVar12);
  }
LAB_140f0fcf8:
  FUN_1415575d0(auStack_58[4] ^ (ulonglong)auStack_b8);
  return;
}

