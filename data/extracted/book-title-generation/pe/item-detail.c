/* Actual Ghidra decompilation; Steam	item-detail	0x140cbbd70	0x140cbbe9a	0x140cbbe9a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140cbbd70(longlong param_1,undefined8 param_2,char param_3)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined1 auStack_58 [32];
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418c4040 ^ (ulonglong)auStack_58;
  if ((*(longlong *)(param_1 + 0xf8) == 0) || (param_3 != '\0')) {
    FUN_140cc0d50();
  }
  else {
    plVar3 = (longlong *)(param_1 + 0xe8);
    if (0xf < *(ulonglong *)(param_1 + 0x100)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140070fd0(param_2,plVar3,*(undefined8 *)(param_1 + 0xf8));
    FUN_140070fd0(param_2," (",2);
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    FUN_140cc0d50(param_1,&pppuStack_38,0);
    ppppuVar2 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar2 = (undefined8 ****)pppuStack_38;
    }
    FUN_140070fd0(param_2,ppppuVar2,uStack_28);
    FUN_140070fd0(param_2,")",1);
    if (0xf < uStack_20) {
      uVar4 = uStack_20 + 1;
      ppppuVar2 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar4) {
        uVar4 = uStack_20 + 0x28;
        ppppuVar2 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar2))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      supplier_0x1415575f0(ppppuVar2,uVar4);
    }
  }
  FUN_1415575d0(uStack_18 ^ (ulonglong)auStack_58);
  return;
}

