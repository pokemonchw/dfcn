/* Actual Ghidra decompilation; Steam	select	0x140effbf0	0x140effcf4	0x140effd1a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140effbf0(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined1 auStack_68 [32];
  undefined8 ***pppuStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418c4040 ^ (ulonglong)auStack_68;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0xf;
  pppuStack_48 = (undefined8 ****)0x0;
  if (param_2 < 0x1a) {
                    /* WARNING: Switch is manually overridden */
    switch((&UNK_140effd00)[(int)param_2]) {
    case 0:
      uVar3 = 0;
      break;
    case 1:
      uVar3 = 1;
      break;
    case 2:
      goto override_jmp_140effc52_case_2;
    }
    FUN_14133a9e0(&DAT_142520340,uVar3,&pppuStack_48);
  }
  ppppuVar2 = &pppuStack_48;
  if (0xf < uStack_30) {
    ppppuVar2 = (undefined8 ****)pppuStack_48;
  }
  FUN_140070fd0(param_1,ppppuVar2,uStack_38);
  FUN_140efe970(param_1,param_3,param_4);
override_jmp_140effc52_case_2:
  if (0xf < uStack_30) {
    uVar4 = uStack_30 + 1;
    ppppuVar2 = (undefined8 ****)pppuStack_48;
    if (0xfff < uVar4) {
      uVar4 = uStack_30 + 0x28;
      ppppuVar2 = (undefined8 ****)pppuStack_48[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_48 + (-8 - (longlong)ppppuVar2))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(ppppuVar2,uVar4);
  }
  FUN_1415575d0(uStack_28 ^ (ulonglong)auStack_68);
  return;
}

