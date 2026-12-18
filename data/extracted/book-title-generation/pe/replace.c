/* Actual Ghidra decompilation; Steam	replace	0x14054b0b0	0x14054b24c	0x14054b24c */

undefined8 *
FUN_14054b0b0(undefined8 *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
             ulonglong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
    FUN_1400712c0();
    pcVar4 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar4)();
    return puVar5;
  }
  uVar7 = uVar2 - param_2;
  if (uVar7 < param_3) {
    param_3 = uVar7;
  }
  if (param_3 == param_5) {
    puVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    supplier_0x141558d8a((longlong)puVar5 + param_2,param_4,param_5);
  }
  else if (param_5 < param_3) {
    puVar5 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar5 = (undefined8 *)*param_1;
    }
    lVar1 = (longlong)puVar5 + param_2;
    supplier_0x141558d8a(lVar1,param_4,param_5);
    supplier_0x141558d8a(lVar1 + param_5,lVar1 + param_3,(uVar7 - param_3) + 1);
    param_1[2] = (uVar2 - param_3) + param_5;
  }
  else {
    uVar3 = param_1[3];
    uVar8 = param_5 - param_3;
    if (uVar3 - uVar2 < uVar8) {
      param_1 = (undefined8 *)FUN_14054b3b0(param_1,uVar8,uVar3,param_2,param_3,param_4,param_5);
    }
    else {
      param_1[2] = uVar2 + uVar8;
      puVar5 = param_1;
      if (0xf < uVar3) {
        puVar5 = (undefined8 *)*param_1;
      }
      param_2 = (longlong)puVar5 + param_2;
      uVar3 = param_2 + param_3;
      uVar6 = param_5;
      if ((param_2 < param_4 + param_5) && (param_4 <= (longlong)puVar5 + uVar2)) {
        if (param_4 < uVar3) {
          uVar6 = uVar3 - param_4;
        }
        else {
          uVar6 = 0;
        }
      }
      supplier_0x141558d8a(uVar3 + uVar8,uVar3,(uVar7 - param_3) + 1);
      supplier_0x141558d8a(param_2,param_4,uVar6);
      supplier_0x141558a6e(uVar6 + param_2,uVar6 + uVar8 + param_4,param_5 - uVar6);
    }
  }
  return param_1;
}

