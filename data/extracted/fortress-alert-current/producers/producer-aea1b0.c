/* PE:6aea05a1:02734000; RVA 0xaea1b0..0xaea659; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_aea1b0(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined8 *******pppppppuVar10;
  ulonglong uVar11;
  undefined1 auStack_118 [32];
  undefined4 uStack_f8;
  undefined1 uStack_f4;
  undefined2 uStack_f2;
  undefined2 uStack_f0;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  longlong *plStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  longlong *plStack_78;
  longlong alStack_70 [4];
  undefined8 ******ppppppuStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  if (param_2 == (longlong *)0x0) {
    return;
  }
  uStack_30 = _DAT_1418be040 ^ (ulonglong)auStack_118;
  if (*(short *)((longlong)param_1 + 0xc2) != 5) goto LAB_140aea631;
  if (_DAT_1418be238 == 0) {
    bVar2 = DAT_1423b3520 & 0x70;
  }
  else {
    bVar2 = DAT_1423b3520 & 8;
  }
  if (bVar2 != 0) {
    alStack_70[1] = 0;
    alStack_70[2] = 0;
    alStack_70[3] = 0xf;
    alStack_70[0] = 0;
    if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
      alStack_70[2] = 8;
      alStack_70[0] = 0x6576616820756f59;
      alStack_70[1] = 0;
    }
    else {
      lVar6 = FUN_1413fea70(param_2);
      if ((lVar6 != 0) && (*(char *)(lVar6 + 0x72) != '\0')) {
        FUN_140aadad0(lVar6,alStack_70);
      }
      FUN_140071040(alStack_70,&UNK_141609dac,4);
    }
    FUN_140071040(alStack_70,&UNK_1416f1630,0x17);
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0xf;
    ppppppuStack_50 = (undefined8 *******)0x0;
    FUN_140c7d140(param_1,&ppppppuStack_50,0,0xffffffff);
    pppppppuVar10 = &ppppppuStack_50;
    if (0xf < uStack_38) {
      pppppppuVar10 = (undefined8 *******)ppppppuStack_50;
    }
    FUN_140071040(alStack_70,pppppppuVar10,uStack_40);
    FUN_140071040(alStack_70,&DAT_1416096b8,1);
    uStack_ec = 0;
    uStack_e8 = 0x8ad08ad0;
    uStack_e4 = 0x8ad0;
    uStack_e0 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0xffffffffffffffff;
    uStack_c0 = 0xffffffff;
    uStack_bc = 0;
    uStack_b8 = 0xffffffff;
    uStack_f8 = 0x30100;
    uStack_f4 = 1;
    uStack_dc = 2000;
    uStack_f2 = (undefined2)param_2[0x15];
    uStack_f0 = *(undefined2 *)((longlong)param_2 + 0xaa);
    uStack_ee = *(undefined2 *)((longlong)param_2 + 0xac);
    plStack_d8 = param_2;
    FUN_1400e5250(0x142505cd0,alStack_70,&uStack_f8);
    if (0xf < uStack_38) {
      uVar11 = uStack_38 + 1;
      pppppppuVar10 = (undefined8 *******)ppppppuStack_50;
      if (0xfff < uVar11) {
        uVar11 = uStack_38 + 0x28;
        pppppppuVar10 = (undefined8 *******)ppppppuStack_50[-1];
        if (0x1f < (ulonglong)((longlong)ppppppuStack_50 + (-8 - (longlong)pppppppuVar10))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      func_0x0001415530d0(pppppppuVar10,uVar11);
    }
    uStack_40 = 0;
    uStack_38 = 0xf;
    ppppppuStack_50 = (undefined8 ******)((ulonglong)ppppppuStack_50 & 0xffffffffffffff00);
    if (0xf < (ulonglong)alStack_70[3]) {
      uVar11 = alStack_70[3] + 1;
      lVar6 = alStack_70[0];
      if (0xfff < uVar11) {
        uVar11 = alStack_70[3] + 0x28;
        lVar6 = *(longlong *)(alStack_70[0] + -8);
        if (0x1f < (alStack_70[0] - lVar6) - 8U) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      func_0x0001415530d0(lVar6,uVar11);
    }
  }
  uStack_a4 = 0xffffffff;
  uStack_a0 = 0;
  uStack_9c = 100;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 9;
  func_0x000141408f60(param_2,&uStack_a8);
  (**(code **)(*param_2 + 0x20))(param_2,0,1,0);
  lVar6 = FUN_140b6ad70(0x14251c138,(int)param_2[0x186],(longlong)param_2 + 0x1274);
  if (lVar6 == 0) goto LAB_140aea631;
  plVar7 = (longlong *)FUN_1415530e0(0x48);
  *plVar7 = (longlong)&UNK_1416f8818;
  *(undefined4 *)(plVar7 + 3) = 0;
  plVar7[2] = 0;
  *(undefined4 *)(plVar7 + 1) = 0;
  *(undefined4 *)((longlong)plVar7 + 0xc) = 0xffffffff;
  plStack_78 = plVar7;
  puVar8 = (undefined1 *)func_0x000141553434();
  plVar7[2] = (longlong)puVar8;
  *puVar8 = 0;
  *(undefined4 *)(plVar7 + 3) = 1;
  if ((_DAT_14251c0f0 == 0) && (0 < (int)plVar7[3])) {
    *(byte *)plVar7[2] = *(byte *)plVar7[2] | 1;
  }
  *(int *)(plVar7 + 4) = _DAT_14216c58c;
  _DAT_14216c58c = _DAT_14216c58c + 1;
  FUN_1400bbd00(plVar7,0x14251c138);
  iVar4 = (int)(_DAT_14251c778 - _DAT_14251c770 >> 3);
  if (0 < iVar4) {
    FUN_1400bb4a0((int)plVar7[4],*(longlong *)(_DAT_14251c770 + -8 + (longlong)iVar4 * 8) + 8);
  }
  if (_DAT_14251c798 != 0) {
    FUN_1400ffe80(_DAT_14251c798,(int)plVar7[4],_DAT_142167754,_DAT_1423aa348);
  }
  plVar7[5] = -1;
  *(undefined4 *)(plVar7 + 6) = 0xffffffff;
  *(undefined4 *)((longlong)plVar7 + 0x34) = 10;
  *plVar7 = (longlong)&UNK_1416ee490;
  *(undefined4 *)(plVar7 + 7) = 0xffffffff;
  *(undefined8 *)((longlong)plVar7 + 0x3c) = 0xffffffffffffffff;
  *(undefined4 *)(plVar7 + 5) = *(undefined4 *)(lVar6 + 0xe0);
  *(undefined4 *)((longlong)plVar7 + 0x34) = *(undefined4 *)((longlong)param_1 + 0xc4);
  if (_DAT_1418be238 == 0) {
    *(undefined4 *)((longlong)plVar7 + 0x2c) = _DAT_1423b5af8;
    uVar5 = _DAT_1423b5af4;
LAB_140aea5b4:
    *(undefined4 *)(plVar7 + 6) = uVar5;
  }
  else {
    lVar9 = FUN_1413bdf60(param_2);
    if (lVar9 != 0) {
      uVar5 = *(undefined4 *)(lVar9 + 0x88);
      goto LAB_140aea5b4;
    }
  }
  uVar3 = (**(code **)*param_1)(param_1);
  *(undefined2 *)(plVar7 + 7) = uVar3;
  uVar3 = (**(code **)(*param_1 + 8))(param_1);
  *(undefined2 *)((longlong)plVar7 + 0x3a) = uVar3;
  uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  *(undefined2 *)((longlong)plVar7 + 0x3c) = uVar3;
  uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
  *(undefined2 *)((longlong)plVar7 + 0x3e) = uVar3;
  *(undefined4 *)(plVar7 + 8) = *(undefined4 *)((longlong)param_1 + 0x1c);
  *(undefined4 *)(plVar7 + 1) = _DAT_142167754;
  *(undefined4 *)((longlong)plVar7 + 0xc) = _DAT_1423aa348;
  if (*(code **)(*plVar7 + 0x128) != _guard_check_icall) {
    (**(code **)(*plVar7 + 0x128))(plVar7);
  }
  *(int *)((longlong)param_1 + 0xcc) = (int)plVar7[4];
  FUN_140bceab0(lVar6,(int)plVar7[4]);
LAB_140aea631:
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_118);
  return;
}

