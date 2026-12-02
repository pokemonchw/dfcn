/* PE:6aea05a1:02734000; RVA 0x58d940..0x58de8e; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_58d940(longlong *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  longlong lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  undefined8 ****ppppuVar12;
  int iVar13;
  undefined *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined1 auStack_f8 [32];
  undefined4 uStack_d8;
  undefined2 uStack_d0;
  short asStack_c8 [2];
  short asStack_c4 [2];
  short asStack_c0 [4];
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
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  undefined8 ***pppuStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418be040 ^ (ulonglong)auStack_f8;
  uVar1 = *(undefined2 *)((longlong)param_1 + 0xc);
  uVar2 = (undefined2)param_1[1];
  uVar10 = func_0x000140069640(&DAT_1423f3970,uVar2,uVar1,(short)param_1[4]);
  if ((((uVar10 & 8) != 0) ||
      (uVar10 = func_0x000140069640(&DAT_1423f3970,uVar2,uVar1), (uVar10 & 0x10) != 0)) ||
     (uVar10 = func_0x000140069640(&DAT_1423f3970,uVar2,uVar1), (uVar10 & 0x20) != 0))
  goto LAB_14058de65;
  *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) | 1;
  uStack_d8 = 7;
  func_0x0001400696d0(&DAT_1423f3970,uVar2,uVar1);
  uStack_d8 = 6;
  func_0x000141455aa0(&DAT_1423f3970,uVar2);
  if (_DAT_1418be238 == 1) {
    DAT_1418f92b6 = 1;
  }
  *(ushort *)(param_1 + 0x29) = *(ushort *)(param_1 + 0x29) & 0xfffd;
  DAT_14252857c = 1;
  sVar3 = (short)param_1[4];
  sVar4 = *(short *)((longlong)param_1 + 0x1c);
  sVar5 = (short)param_1[2];
  if ((((sVar5 < 0) || (_DAT_14250a55c <= sVar5)) ||
      ((sVar4 < 0 || ((_DAT_14250a560 <= sVar4 || (sVar3 < 0)))))) || (_DAT_14250a564 <= sVar3)) {
LAB_14058da88:
    plVar18 = (longlong *)0x142528588;
  }
  else {
    if ((_DAT_14250a528 == 0) ||
       (lVar17 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)(sVar5 >> 4) * 8) +
                    (longlong)(sVar4 >> 4) * 8) + (longlong)sVar3 * 8), lVar17 == 0))
    goto LAB_14058da88;
    plVar18 = (longlong *)(lVar17 + 0x68);
  }
  iVar9 = (int)(plVar18[1] - *plVar18 >> 3) + -1;
  lVar17 = (longlong)iVar9;
  if (-1 < iVar9) {
    do {
      lVar6 = *(longlong *)(*plVar18 + lVar17 * 8);
      if (((((*(byte *)(lVar6 + 0x17) & 1) == 0) && ((int)*(short *)(lVar6 + 10) == (int)param_1[2])
           ) && ((int)*(short *)(lVar6 + 0xc) == *(int *)((longlong)param_1 + 0x1c))) &&
         ((int)*(short *)(lVar6 + 0xe) == (int)param_1[4])) {
        func_0x000140a6cfc0();
      }
      lVar17 = lVar17 + -1;
    } while (-1 < lVar17);
  }
  FUN_140564e30(&DAT_1423f3970,(short)param_1[2],*(undefined2 *)((longlong)param_1 + 0x1c),
                (short)param_1[4]);
  uStack_d0 = 100;
  uStack_d8 = CONCAT22(uStack_d8._2_2_,(short)param_1[4]);
  FUN_140dddeb0(0x14266bbb0,3,(short)param_1[2],*(undefined2 *)((longlong)param_1 + 0x1c));
  if (((_DAT_1418be238 == 0) || ((DAT_1423b33ec & 8) == 0)) ||
     ((_DAT_1418be238 != 1 || ((_DAT_142407550 - _DAT_142407548 >> 3 == 0 || (_DAT_142407590 == 0)))
      ))) goto LAB_14058de65;
  asStack_c8[0] = -30000;
  if ((*(uint *)(_DAT_142407590 + 0x110) & 0x2000000) == 0) {
    asStack_c8[0] = *(short *)(_DAT_142407590 + 0xa8);
    asStack_c4[0] = *(short *)(_DAT_142407590 + 0xaa);
    asStack_c0[0] = *(short *)(_DAT_142407590 + 0xac);
  }
  else {
    puVar7 = *(undefined8 **)(_DAT_142407590 + 0x1e0);
    for (puVar15 = *(undefined8 **)(_DAT_142407590 + 0x1d8); puVar15 < puVar7; puVar15 = puVar15 + 1
        ) {
      iVar9 = (**(code **)(*(longlong *)*puVar15 + 0x10))();
      if ((iVar9 == 0xb) && (lVar17 = (**(code **)(*(longlong *)*puVar15 + 0x18))(), lVar17 != 0)) {
        FUN_140ca3790(lVar17,asStack_c8,asStack_c4,asStack_c0);
        break;
      }
    }
  }
  if (asStack_c8[0] == -30000) goto LAB_14058de65;
  iVar11 = *(uint *)(param_1 + 2) - (int)asStack_c8[0];
  iVar13 = *(uint *)((longlong)param_1 + 0x1c) - (int)asStack_c4[0];
  iVar9 = iVar13 + 0x1a;
  if (((0x34 < iVar11 + 0x1aU) || (iVar9 < 0)) || (0x34 < iVar9)) goto LAB_14058de65;
  iVar9 = (int)*(short *)(((longlong)iVar11 * 0x35 + (longlong)iVar13) * 2 + 0x14250b06c);
  iVar13 = (int)param_1[4] - (int)asStack_c0[0];
  iVar11 = -iVar13;
  if (iVar11 < 0) {
    iVar11 = iVar13;
  }
  if (iVar9 < iVar11) {
    iVar9 = iVar11;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0xf;
  lStack_68 = 0;
  uVar10 = func_0x00014007f270(&DAT_1423f3970,*(uint *)(param_1 + 2) & 0xffff,
                               *(uint *)((longlong)param_1 + 0x1c) & 0xffff);
  if ((uVar10 & 8) == 0) {
    uStack_58 = 9;
    lStack_68 = 0x7261656820756f59;
    uStack_60 = CONCAT62(uStack_60._2_6_,0x20);
    if (iVar9 < 0x14) {
      if (iVar9 < 10) {
        uVar16 = 7;
        puVar14 = &UNK_14167e030;
        goto LAB_14058dd94;
      }
    }
    else {
      uVar16 = 8;
      puVar14 = &UNK_14167e020;
LAB_14058dd94:
      FUN_140071040(&lStack_68,puVar14,uVar16);
    }
    FUN_140071040(&lStack_68,&UNK_14167e038,9);
  }
  else {
    FUN_140071040(&lStack_68,&DAT_141608c3c,4);
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0xf;
    pppuStack_48 = (undefined8 ****)0x0;
    (**(code **)(*param_1 + 0x188))(param_1,&pppuStack_48);
    ppppuVar12 = &pppuStack_48;
    if (0xf < uStack_30) {
      ppppuVar12 = (undefined8 ****)pppuStack_48;
    }
    FUN_140071040(&lStack_68,ppppuVar12,uStack_38);
    FUN_140071040(&lStack_68,&UNK_14167e000,8);
    if (0xf < uStack_30) {
      uVar10 = uStack_30 + 1;
      ppppuVar12 = (undefined8 ****)pppuStack_48;
      if (0xfff < uVar10) {
        uVar10 = uStack_30 + 0x28;
        ppppuVar12 = (undefined8 ****)pppuStack_48[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_48 + (-8 - (longlong)ppppuVar12))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
      }
      func_0x0001415530d0(ppppuVar12,uVar10);
    }
  }
  uStack_ac = 0;
  uStack_a8 = 0x8ad08ad0;
  uStack_a4 = 0x8ad0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0xffffffffffffffff;
  uStack_80 = 0xffffffff;
  uStack_7c = 0;
  uStack_78 = 0xffffffff;
  uStack_b8 = 0x200b3;
  uStack_b4 = 1;
  uStack_9c = 2000;
  uStack_b2 = (undefined2)param_1[2];
  uStack_b0 = *(undefined2 *)((longlong)param_1 + 0x1c);
  uStack_ae = (undefined2)param_1[4];
  FUN_1400e5250(0x142505cd0,&lStack_68,&uStack_b8);
  if (0xf < uStack_50) {
    uVar10 = uStack_50 + 1;
    lVar17 = lStack_68;
    if (0xfff < uVar10) {
      uVar10 = uStack_50 + 0x28;
      lVar17 = *(longlong *)(lStack_68 + -8);
      if (0x1f < (lStack_68 - lVar17) - 8U) {
        _invalid_parameter_noinfo_noreturn();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
    }
    func_0x0001415530d0(lVar17,uVar10);
  }
LAB_14058de65:
  FUN_1415530b0(uStack_28 ^ (ulonglong)auStack_f8);
  return;
}

