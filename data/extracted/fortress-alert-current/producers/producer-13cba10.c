/* PE:6aea05a1:02734000; RVA 0x13cba10..0x13cbbff; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_13cba10(longlong param_1)

{
  longlong *plVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  undefined *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_b8 [32];
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined2 uStack_92;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  longlong alStack_48 [6];
  
  alStack_48[4] = _DAT_1418be040 ^ (ulonglong)auStack_b8;
  alStack_48[1] = 0;
  alStack_48[2] = 0;
  alStack_48[3] = 0xf;
  alStack_48[0] = 0;
  iVar9 = 0;
  iVar4 = (int)(_DAT_1423f3c68 - _DAT_1423f3c60 >> 3) + -1;
  lVar8 = (longlong)iVar4;
  lVar5 = _DAT_1423f3c60;
  if (iVar4 < 0) goto LAB_1413cbb9d;
  do {
    plVar1 = *(longlong **)(lVar5 + lVar8 * 8);
    if ((*plVar1 == param_1) && (iVar9 = iVar9 + 1, plVar1 != (longlong *)0x0)) {
      FUN_140a84330();
      lVar5 = _DAT_1423f3c60;
    }
    lVar8 = lVar8 + -1;
  } while (-1 < lVar8);
  if (iVar9 < 1) goto LAB_1413cbb9d;
  if (_DAT_1418be238 == 0) {
    bVar3 = DAT_1423b353c & 0x70;
  }
  else {
    bVar3 = DAT_1423b353c & 8;
  }
  if (bVar3 == 0) goto LAB_1413cbb9d;
  if (iVar9 == 1) {
    FUN_141349540(param_1,alStack_48,0);
    uVar10 = 0x15;
    puVar6 = &UNK_1417a58e0;
LAB_1413cbb10:
    FUN_140071040(alStack_48,puVar6,uVar10);
  }
  else if (1 < iVar9) {
    FUN_141349540(param_1,alStack_48,0);
    uVar10 = 0x17;
    puVar6 = &UNK_1417a58f8;
    goto LAB_1413cbb10;
  }
  uStack_8c = 0;
  uStack_88 = 0x8ad08ad0;
  uStack_84 = 0x8ad0;
  uStack_80 = 0;
  uStack_70 = 0;
  uStack_68 = 0xffffffffffffffff;
  uStack_60 = 0xffffffff;
  uStack_5c = 0;
  uStack_58 = 0xffffffff;
  uStack_98 = 0x10107;
  uStack_94 = 1;
  uStack_7c = 2000;
  uStack_92 = *(undefined2 *)(param_1 + 0xa8);
  uStack_90 = *(undefined2 *)(param_1 + 0xaa);
  uStack_8e = *(undefined2 *)(param_1 + 0xac);
  lStack_78 = param_1;
  FUN_1400e5250(0x142505cd0,alStack_48,&uStack_98);
LAB_1413cbb9d:
  if (0xf < (ulonglong)alStack_48[3]) {
    uVar7 = alStack_48[3] + 1;
    lVar5 = alStack_48[0];
    if (0xfff < uVar7) {
      uVar7 = alStack_48[3] + 0x28;
      lVar5 = *(longlong *)(alStack_48[0] + -8);
      if (0x1f < (alStack_48[0] - lVar5) - 8U) {
        _invalid_parameter_noinfo_noreturn();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x0001415530d0(lVar5,uVar7);
  }
  FUN_1415530b0(alStack_48[4] ^ (ulonglong)auStack_b8);
  return;
}

