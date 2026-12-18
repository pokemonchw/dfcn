/* Actual Ghidra decompilation; Steam	language	0x140f00980	0x140f00c93	0x140f00c93 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f00980(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong *****pppppuVar3;
  ulonglong uVar4;
  ulonglong *****pppppuVar5;
  ulonglong ****ppppuVar6;
  undefined8 *****pppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_b8 [32];
  ulonglong ****ppppuStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  ulonglong ***pppuStack_78;
  ulonglong ***pppuStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  undefined8 ****appppuStack_58 [2];
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418c4040 ^ (ulonglong)auStack_b8;
  if (*(int *)(param_1 + 8) != -1) {
    param_3[2] = 0;
    puVar2 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar2 = (undefined8 *)*param_3;
    }
    *(undefined1 *)puVar2 = 0;
    uStack_90 = 0;
    uStack_88 = 4;
    uStack_80 = 0xf;
    ppppuStack_98 = (ulonglong ****)0x20656874;
    FUN_140070b90(appppuStack_58,
                  *(undefined8 *)(_DAT_142516600 + (longlong)*(int *)(param_1 + 8) * 8));
    supplier_0x140549030(appppuStack_58);
    FUN_140549370(appppuStack_58);
    pppppuVar7 = appppuStack_58;
    if (0xf < uStack_40) {
      pppppuVar7 = (undefined8 *****)appppuStack_58[0];
    }
    FUN_140070fd0(&ppppuStack_98,pppppuVar7,uStack_48);
    FUN_140070fd0(&ppppuStack_98," Language",9);
    uVar8 = uStack_80;
    if (uStack_88 == 0) {
      if (uStack_80 < 8) {
        if (0x7fffffffffffffff - (uStack_80 >> 1) < uStack_80) {
          uVar4 = 0x7fffffffffffffff;
        }
        else {
          uVar9 = (uStack_80 >> 1) + uStack_80;
          uVar4 = 0xf;
          if (0xf < uVar9) {
            uVar4 = uVar9;
          }
        }
        pppppuVar3 = (ulonglong *****)FUN_140071d90(uVar4 + 1);
        uStack_88 = 8;
        uStack_80 = uVar4;
        *pppppuVar3 = (ulonglong ****)0x65676175676e614c;
        *(undefined1 *)(pppppuVar3 + 1) = 0;
        if (0xf < uVar8) {
          uVar9 = uVar8 + 1;
          pppppuVar5 = (ulonglong *****)ppppuStack_98;
          if (0xfff < uVar9) {
            uVar9 = uVar8 + 0x28;
            pppppuVar5 = (ulonglong *****)ppppuStack_98[-1];
            if (0x1f < (ulonglong)((longlong)ppppuStack_98 + (-8 - (longlong)pppppuVar5)))
            goto LAB_140f00c00;
          }
          supplier_0x1415575f0(pppppuVar5,uVar9);
        }
        ppppuStack_98 = (ulonglong ****)pppppuVar3;
      }
      else {
        pppppuVar3 = &ppppuStack_98;
        if (0xf < uStack_80) {
          pppppuVar3 = (ulonglong *****)ppppuStack_98;
        }
        uStack_88 = 8;
        *pppppuVar3 = (ulonglong ****)0x65676175676e614c;
        *(undefined1 *)(pppppuVar3 + 1) = 0;
      }
    }
    uVar8 = uStack_88;
    pppuStack_78 = (ulonglong ***)0x0;
    pppuStack_70 = (ulonglong ***)0x0;
    uStack_68 = 0;
    uStack_60 = 0;
    pppppuVar3 = &ppppuStack_98;
    if (0xf < uStack_80) {
      pppppuVar3 = (ulonglong *****)ppppuStack_98;
    }
    if (0x7fffffffffffffff < uStack_88) {
      FUN_140066e50();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (uStack_88 < 0x10) {
      uStack_68 = uStack_88;
      uStack_60 = 0xf;
      pppuStack_78 = (ulonglong ***)*pppppuVar3;
      pppuStack_70 = (ulonglong ***)pppppuVar3[1];
    }
    else {
      uVar4 = uStack_88 | 0xf;
      uVar9 = 0x7fffffffffffffff;
      if ((uVar4 < 0x8000000000000000) && (uVar9 = uVar4, uVar4 < 0x16)) {
        uVar9 = 0x16;
      }
      pppuStack_78 = (ulonglong ***)FUN_140071d90(uVar9 + 1);
      uStack_68 = uVar8;
      uStack_60 = uVar9;
      supplier_0x141558a6e(pppuStack_78,pppppuVar3,uVar8 + 1);
    }
    FUN_140ef96d0(&pppuStack_78);
    FUN_140effbf0(param_3,param_2,&ppppuStack_98,&pppuStack_78);
    if (0xf < uStack_60) {
      uVar8 = uStack_60 + 1;
      ppppuVar6 = (ulonglong ****)pppuStack_78;
      if (0xfff < uVar8) {
        uVar8 = uStack_60 + 0x28;
        ppppuVar6 = (ulonglong ****)pppuStack_78[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar6))) {
LAB_140f00c00:
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      supplier_0x1415575f0(ppppuVar6,uVar8);
    }
    uStack_68 = 0;
    uStack_60 = 0xf;
    pppuStack_78 = (ulonglong ***)((ulonglong)pppuStack_78 & 0xffffffffffffff00);
    FUN_140070e10(appppuStack_58);
    if (0xf < uStack_80) {
      uVar8 = uStack_80 + 1;
      pppppuVar3 = (ulonglong *****)ppppuStack_98;
      if (0xfff < uVar8) {
        uVar8 = uStack_80 + 0x28;
        pppppuVar3 = (ulonglong *****)ppppuStack_98[-1];
        if (0x1f < (ulonglong)((longlong)ppppuStack_98 + (-8 - (longlong)pppppuVar3))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      supplier_0x1415575f0(pppppuVar3,uVar8);
    }
  }
  FUN_1415575d0(uStack_38 ^ (ulonglong)auStack_b8);
  return;
}

