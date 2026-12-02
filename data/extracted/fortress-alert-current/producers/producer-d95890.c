/* PE:6aea05a1:02734000; RVA 0xd95890..0xd95c1e; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_d95890
               (longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,int param_5,
               short param_6,short param_7)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  byte bVar6;
  bool bVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong ****ppppuVar11;
  int iVar12;
  longlong *plVar13;
  undefined *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong *****pppppuVar17;
  undefined8 uVar18;
  int iVar19;
  undefined1 auStack_e8 [32];
  undefined1 uStack_c8;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined4 uStack_a0;
  undefined2 uStack_9c;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  ulonglong ***pppuStack_68;
  ulonglong ***pppuStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong ****ppppuStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418be040 ^ (ulonglong)auStack_e8;
  bVar7 = false;
  iVar12 = (param_5 * *(int *)(param_1 + 0x98)) / 100 + 1;
  plVar2 = *(longlong **)(param_2 + 0x5b8);
  for (plVar13 = *(longlong **)(param_2 + 0x5b0); plVar13 < plVar2; plVar13 = plVar13 + 1) {
    lVar3 = *plVar13;
    if (param_6 == -1) {
      piVar1 = (int *)(lVar3 + 0x40);
      *piVar1 = *piVar1 - iVar12;
      if (*piVar1 < 0) {
        *(undefined4 *)(lVar3 + 0x40) = 0;
      }
    }
    plVar4 = *(longlong **)(lVar3 + 0x10);
    for (plVar8 = *(longlong **)(lVar3 + 8); plVar8 < plVar4; plVar8 = plVar8 + 1) {
      lVar3 = *plVar8;
      if ((((*(short *)(lVar3 + 4) == param_6) || (param_6 == -1)) &&
          ((*(short *)(lVar3 + 6) == param_7 || (param_7 == -1)))) && (0 < *(int *)(lVar3 + 0x7c)))
      {
        iVar19 = *(int *)(lVar3 + 0x7c) - iVar12;
        *(int *)(lVar3 + 0x7c) = iVar19;
        if (iVar19 < 0) {
          *(undefined4 *)(lVar3 + 0x7c) = 0;
        }
        bVar7 = true;
      }
    }
  }
  if (bVar7) {
    if (_DAT_1418be238 == 0) {
      bVar6 = DAT_1423b3374 & 0x70;
    }
    else {
      bVar6 = DAT_1423b3374 & 8;
    }
    if (bVar6 != 0) {
      for (puVar9 = *(undefined8 **)(param_2 + 0x9a8); puVar9 < *(undefined8 **)(param_2 + 0x9b0);
          puVar9 = puVar9 + 1) {
        if (*(short *)*puVar9 == 0x4d) {
          if ((short *)*puVar9 != (short *)0xfffffffffffffffc) goto LAB_140d95bef;
          break;
        }
      }
      FUN_140074e10(param_2,0x4d,1);
      uStack_40 = 0;
      uStack_38 = 0;
      uStack_30 = 0xf;
      ppppuStack_48 = (ulonglong ****)0x0;
      uStack_c8 = 1;
      FUN_141346d40(param_2,&ppppuStack_48,1,1);
      uVar15 = uStack_38;
      pppuStack_68 = (ulonglong ***)0x0;
      pppuStack_60 = (ulonglong ***)0x0;
      uStack_58 = 0;
      uStack_50 = 0;
      pppppuVar17 = &ppppuStack_48;
      if (0xf < uStack_30) {
        pppppuVar17 = (ulonglong *****)ppppuStack_48;
      }
      if (0x7fffffffffffffff < uStack_38) {
        FUN_140066ec0();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (uStack_38 < 0x10) {
        uStack_58 = uStack_38;
        uStack_50 = 0xf;
        pppuStack_68 = (ulonglong ***)*pppppuVar17;
        pppuStack_60 = (ulonglong ***)pppppuVar17[1];
      }
      else {
        uVar10 = uStack_38 | 0xf;
        uVar16 = 0x7fffffffffffffff;
        if ((uVar10 < 0x8000000000000000) && (uVar16 = uVar10, uVar10 < 0x16)) {
          uVar16 = 0x16;
        }
        pppuStack_68 = (ulonglong ***)FUN_140071e00(uVar16 + 1);
        uStack_58 = uVar15;
        uStack_50 = uVar16;
        func_0x00014155454e(pppuStack_68,pppppuVar17,uVar15 + 1);
      }
      if (param_2 == _DAT_142407590) {
        puVar14 = &DAT_141609e50;
        uVar18 = 4;
      }
      else {
        puVar14 = &UNK_141609f04;
        uVar18 = 6;
      }
      FUN_140071040(&pppuStack_68,puVar14,uVar18);
      FUN_140071040(&pppuStack_68,&UNK_141736f18,0xf);
      uStack_ac = 0;
      uStack_a8 = 0x8ad08ad0;
      uStack_a4 = 0x8ad0;
      uStack_a0 = 0;
      uStack_90 = 0;
      uStack_88 = 0xffffffffffffffff;
      uStack_80 = 0xffffffff;
      uStack_7c = 0;
      uStack_78 = 0xffffffff;
      uStack_b8 = 0x70095;
      uStack_b4 = param_2 == _DAT_142407590;
      uStack_9c = 0;
      uStack_b2 = *(undefined2 *)(param_2 + 0xa8);
      uStack_b0 = *(undefined2 *)(param_2 + 0xaa);
      uStack_ae = *(undefined2 *)(param_2 + 0xac);
      lStack_98 = param_2;
      FUN_1400e5250(0x142505cd0,&pppuStack_68,&uStack_b8);
      if (0xf < uStack_50) {
        uVar15 = uStack_50 + 1;
        ppppuVar11 = (ulonglong ****)pppuStack_68;
        if (0xfff < uVar15) {
          uVar15 = uStack_50 + 0x28;
          ppppuVar11 = (ulonglong ****)pppuStack_68[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_68 + (-8 - (longlong)ppppuVar11))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x0001415530d0(ppppuVar11,uVar15);
      }
      uStack_58 = 0;
      uStack_50 = 0xf;
      pppuStack_68 = (ulonglong ***)((ulonglong)pppuStack_68 & 0xffffffffffffff00);
      if (0xf < uStack_30) {
        uVar15 = uStack_30 + 1;
        if (0xfff < uVar15) {
          uVar15 = uStack_30 + 0x28;
          if (0x1f < (ulonglong)((longlong)ppppuStack_48 + (-8 - (longlong)ppppuStack_48[-1]))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x0001415530d0(0,uVar15);
      }
    }
  }
LAB_140d95bef:
  FUN_1415530b0(uStack_28 ^ (ulonglong)auStack_e8);
  return;
}

