/* Actual Ghidra decompilation; Steam	sphere	0x140f0c850	0x140f0cae3	0x140f0cae3 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f0c850(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong ****pppplVar4;
  longlong *****ppppplVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_c8 [32];
  longlong ****pppplStack_a8;
  undefined8 uStack_a0;
  ulonglong uStack_98;
  ulonglong uStack_90;
  longlong ***ppplStack_88;
  longlong ***ppplStack_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  longlong ***ppplStack_68;
  longlong ***ppplStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418c4040 ^ (ulonglong)auStack_c8;
  param_3[2] = 0;
  puVar2 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar2 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar2 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0xf;
  pppplStack_a8 = (longlong ****)0x0;
  supplier_0x140772740(*(undefined2 *)(param_1 + 8),&pppplStack_a8);
  FUN_140549370(&pppplStack_a8);
  uVar6 = uStack_98;
  ppplStack_68 = (longlong ***)0x0;
  ppplStack_60 = (longlong ***)0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  ppppplVar5 = &pppplStack_a8;
  if (0xf < uStack_90) {
    ppppplVar5 = (longlong *****)pppplStack_a8;
  }
  if (uStack_98 < 0x8000000000000000) {
    if (uStack_98 < 0x10) {
      uStack_58 = uStack_98;
      uStack_50 = 0xf;
      ppplStack_68 = (longlong ***)*ppppplVar5;
      ppplStack_60 = (longlong ***)ppppplVar5[1];
    }
    else {
      uVar7 = uStack_98 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppplStack_68 = (longlong ***)FUN_140071d90(uVar7 + 1);
      uStack_58 = uVar6;
      uStack_50 = uVar7;
      supplier_0x141558a6e(ppplStack_68,ppppplVar5,uVar6 + 1);
    }
    uVar6 = uStack_98;
    ppplStack_88 = (longlong ***)0x0;
    ppplStack_80 = (longlong ***)0x0;
    uStack_78 = 0;
    uStack_70 = 0;
    ppppplVar5 = &pppplStack_a8;
    if (0xf < uStack_90) {
      ppppplVar5 = (longlong *****)pppplStack_a8;
    }
    if (uStack_98 < 0x8000000000000000) {
      if (uStack_98 < 0x10) {
        uStack_78 = uStack_98;
        uStack_70 = 0xf;
        ppplStack_88 = (longlong ***)*ppppplVar5;
        ppplStack_80 = (longlong ***)ppppplVar5[1];
      }
      else {
        uVar3 = uStack_98 | 0xf;
        uVar7 = 0x7fffffffffffffff;
        if ((uVar3 < 0x8000000000000000) && (uVar7 = uVar3, uVar3 < 0x16)) {
          uVar7 = 0x16;
        }
        ppplStack_88 = (longlong ***)FUN_140071d90(uVar7 + 1);
        uStack_78 = uVar6;
        uStack_70 = uVar7;
        supplier_0x141558a6e(ppplStack_88,ppppplVar5,uVar6 + 1);
      }
      FUN_140effbf0(param_3,param_2,&ppplStack_68,&ppplStack_88);
      if (0xf < uStack_70) {
        uVar6 = uStack_70 + 1;
        pppplVar4 = (longlong ****)ppplStack_88;
        if (0xfff < uVar6) {
          uVar6 = uStack_70 + 0x28;
          pppplVar4 = (longlong ****)ppplStack_88[-1];
          if (0x1f < (ulonglong)((longlong)ppplStack_88 + (-8 - (longlong)pppplVar4))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        supplier_0x1415575f0(pppplVar4,uVar6);
      }
      if (0xf < uStack_50) {
        uVar6 = uStack_50 + 1;
        pppplVar4 = (longlong ****)ppplStack_68;
        if (0xfff < uVar6) {
          uVar6 = uStack_50 + 0x28;
          pppplVar4 = (longlong ****)ppplStack_68[-1];
          if (0x1f < (ulonglong)((longlong)ppplStack_68 + (-8 - (longlong)pppplVar4))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        supplier_0x1415575f0(pppplVar4,uVar6);
      }
      if (0xf < uStack_90) {
        uVar6 = uStack_90 + 1;
        ppppplVar5 = (longlong *****)pppplStack_a8;
        if (0xfff < uVar6) {
          uVar6 = uStack_90 + 0x28;
          ppppplVar5 = (longlong *****)pppplStack_a8[-1];
          if (0x1f < (ulonglong)((longlong)pppplStack_a8 + (-8 - (longlong)ppppplVar5))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        supplier_0x1415575f0(ppppplVar5,uVar6);
      }
      FUN_1415575d0(uStack_48 ^ (ulonglong)auStack_c8);
      return;
    }
    FUN_140066e50();
  }
  FUN_140066e50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

