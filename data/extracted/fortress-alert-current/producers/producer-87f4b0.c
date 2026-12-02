/* PE:6aea05a1:02734000; RVA 0x87f4b0..0x881525; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_87f4b0
               (undefined8 param_1,undefined8 *param_2,undefined8 param_3,int param_4,ushort param_5
               ,ushort param_6,ushort param_7)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  int *piVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined8 *****pppppuVar21;
  ulonglong uVar22;
  short sVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong *plVar26;
  longlong *plVar27;
  short sVar28;
  uint uVar29;
  uint uVar30;
  longlong *plVar31;
  bool bVar32;
  undefined1 auStack_1a8 [32];
  ushort uStack_188;
  ushort uStack_180;
  ushort uStack_178;
  ushort auStack_168 [2];
  ushort auStack_164 [2];
  ushort auStack_160 [2];
  undefined2 auStack_15c [2];
  undefined2 auStack_158 [2];
  ushort auStack_154 [2];
  ushort auStack_150 [4];
  undefined8 *puStack_148;
  short asStack_140 [2];
  ushort auStack_13c [2];
  int iStack_138;
  longlong *plStack_130;
  longlong *plStack_128;
  longlong *plStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_112;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  longlong *plStack_c8;
  longlong *plStack_c0;
  longlong *plStack_b8;
  longlong *plStack_b0;
  longlong *plStack_a8;
  longlong *plStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 ****ppppuStack_68;
  undefined8 uStack_60;
  longlong lStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_1a8;
  plStack_b0 = (longlong *)0x0;
  plStack_a8 = (longlong *)0x0;
  plVar11 = (longlong *)0x0;
  plStack_a0 = (longlong *)0x0;
  plStack_c8 = (longlong *)0x0;
  plStack_c0 = (longlong *)0x0;
  plStack_b8 = (longlong *)0x0;
  plStack_130 = (longlong *)0x0;
  plStack_128 = (longlong *)0x0;
  plStack_120 = (longlong *)0x0;
  auStack_150[0] = 0x8ad0;
  puStack_148 = param_2;
  iStack_138 = param_4;
  uStack_90 = param_1;
  if ((*(uint *)(_DAT_142407590 + 0x110) & 0x2000000) == 0) {
    auStack_150[0] = *(ushort *)(_DAT_142407590 + 0xa8);
    asStack_140[0] = *(short *)(_DAT_142407590 + 0xaa);
    auStack_154[0] = *(ushort *)(_DAT_142407590 + 0xac);
    plVar26 = _DAT_142407548;
    plVar31 = plStack_a8;
    plVar27 = _DAT_142407550;
  }
  else {
    puVar17 = *(undefined8 **)(_DAT_142407590 + 0x1e0);
    for (puVar20 = *(undefined8 **)(_DAT_142407590 + 0x1d8); plVar26 = _DAT_142407548,
        plVar31 = plStack_a8, plVar27 = _DAT_142407550, puVar20 < puVar17; puVar20 = puVar20 + 1) {
      iVar8 = (**(code **)(*(longlong *)*puVar20 + 0x10))();
      if ((iVar8 == 0xb) && (lVar12 = (**(code **)(*(longlong *)*puVar20 + 0x18))(), lVar12 != 0)) {
        FUN_140ca3790(lVar12,auStack_150,asStack_140,auStack_154);
        plVar26 = _DAT_142407548;
        plVar31 = plStack_a8;
        plVar27 = _DAT_142407550;
        break;
      }
    }
  }
LAB_14087f5c0:
  if (plVar26 < plVar27) {
    lVar12 = *plVar26;
    lStack_98 = lVar12;
    if ((lVar12 != _DAT_142407590) && ((*(uint *)(lVar12 + 0x110) & 0x2010002) == 0)) {
      auStack_164[0] = 0x8ad0;
      if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
        auStack_164[0] = *(ushort *)(lVar12 + 0xa8);
        auStack_160[0] = *(ushort *)(lVar12 + 0xaa);
        auStack_168[0] = *(ushort *)(lVar12 + 0xac);
      }
      else {
        puVar17 = *(undefined8 **)(lVar12 + 0x1e0);
        for (puVar20 = *(undefined8 **)(lVar12 + 0x1d8); puVar20 < puVar17; puVar20 = puVar20 + 1) {
          iVar8 = (**(code **)(*(longlong *)*puVar20 + 0x10))();
          if ((iVar8 == 0xb) &&
             (lVar13 = (**(code **)(*(longlong *)*puVar20 + 0x18))(), lVar13 != 0)) {
            FUN_140ca3790(lVar13,auStack_164,auStack_160,auStack_168);
            break;
          }
        }
      }
      if (((param_5 == 0x8ad0) ||
          (((param_5 == auStack_164[0] && (param_6 == auStack_160[0])) &&
           (param_7 == auStack_168[0])))) &&
         (uStack_188 = auStack_164[0], uStack_180 = auStack_160[0], uStack_178 = auStack_168[0],
         cVar5 = FUN_141465cd0(&DAT_1423f3970,auStack_150[0],asStack_140[0],auStack_154[0]),
         cVar5 != '\0')) {
        iVar8 = *(int *)(lVar12 + 0xc30);
        for (piVar14 = _DAT_14266ba88; piVar15 = _DAT_14266bab8, piVar14 < _DAT_14266ba90;
            piVar14 = piVar14 + 1) {
          if (*piVar14 == iVar8) {
            if ((int)((longlong)piVar14 - (longlong)_DAT_14266ba88 >> 2) != -1) goto LAB_14087f94a;
            break;
          }
        }
        do {
          piVar14 = _DAT_14266bad0;
          if (_DAT_14266bac0 <= piVar15) goto LAB_14087f772;
          if (*piVar15 == iVar8) {
            if ((int)((longlong)piVar15 - (longlong)_DAT_14266bab8 >> 2) != -1) goto LAB_14087f94a;
            goto LAB_14087f772;
          }
          piVar15 = piVar15 + 1;
        } while( true );
      }
    }
    goto LAB_14087fa73;
  }
  iVar8 = FUN_14140c3d0(_DAT_142407590,0);
  plVar26 = plStack_a8;
  plVar27 = plStack_b0;
  plVar11 = plStack_c8;
  puVar20 = puStack_148;
  if (iVar8 == 0) {
LAB_140880b4a:
    FUN_1408557c0(uStack_90,param_5,param_6,param_7);
    while (plVar11 = plStack_c0, plVar27 < plVar26) {
      puVar17 = (undefined8 *)FUN_1415530e0(0x28);
      *(undefined4 *)(puVar17 + 1) = 0;
      *(undefined4 *)((longlong)puVar17 + 0xc) = 0xffffffff;
      *(undefined4 *)(puVar17 + 2) = 0x8ad08ad0;
      *(undefined4 *)((longlong)puVar17 + 0x14) = 0x8ad08ad0;
      *(undefined4 *)(puVar17 + 3) = 0x8ad08ad0;
      *puVar17 = &UNK_1416d45e0;
      *(undefined2 *)((longlong)puVar17 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
      *(undefined2 *)(puVar17 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
      *(undefined2 *)((longlong)puVar17 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
      lVar12 = *plVar27;
      auStack_168[0] = 0x8ad0;
      if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
        auStack_168[0] = *(ushort *)(lVar12 + 0xa8);
        auStack_158[0] = *(undefined2 *)(lVar12 + 0xaa);
        auStack_15c[0] = *(undefined2 *)(lVar12 + 0xac);
      }
      else {
        puVar2 = *(undefined8 **)(lVar12 + 0x1e0);
        puStack_148 = puVar17;
        for (puVar16 = *(undefined8 **)(lVar12 + 0x1d8); plVar26 = plStack_a8, puVar16 < puVar2;
            puVar16 = puVar16 + 1) {
          iVar8 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
          if ((iVar8 == 0xb) &&
             (lVar12 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar12 != 0)) {
            FUN_140ca3790(lVar12,auStack_168,auStack_158,auStack_15c);
            plVar26 = plStack_a8;
            break;
          }
        }
      }
      *(ushort *)(puVar17 + 2) = auStack_168[0];
      *(undefined2 *)((longlong)puVar17 + 0x12) = auStack_158[0];
      *(undefined2 *)((longlong)puVar17 + 0x14) = auStack_15c[0];
      puVar17[4] = *plVar27;
      puVar16 = (undefined8 *)puVar20[1];
      if (puVar16 == (undefined8 *)puVar20[2]) {
        puStack_148 = puVar17;
        FUN_1400bc360(puVar20,puVar16,&puStack_148);
        plVar27 = plVar27 + 1;
      }
      else {
        *puVar16 = puVar17;
        puVar20[1] = puVar20[1] + 8;
        plVar27 = plVar27 + 1;
        puStack_148 = puVar17;
      }
    }
    plVar27 = plStack_c8;
    if ((longlong)plStack_c0 - (longlong)plStack_c8 >> 3 != 0) {
      while (plVar27 < plVar11) {
        puVar17 = (undefined8 *)FUN_1415530e0(0x30);
        *(undefined4 *)(puVar17 + 1) = 0;
        *(undefined4 *)((longlong)puVar17 + 0xc) = 0xffffffff;
        *(undefined4 *)(puVar17 + 2) = 0x8ad08ad0;
        *(undefined4 *)((longlong)puVar17 + 0x14) = 0x8ad08ad0;
        *(undefined4 *)(puVar17 + 3) = 0x8ad08ad0;
        *puVar17 = &UNK_1416ced08;
        *(undefined2 *)((longlong)puVar17 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
        *(undefined2 *)(puVar17 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
        *(undefined2 *)((longlong)puVar17 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
        lVar12 = *plVar27;
        auStack_168[0] = 0x8ad0;
        if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
          auStack_168[0] = *(ushort *)(lVar12 + 0xa8);
          auStack_158[0] = *(undefined2 *)(lVar12 + 0xaa);
          auStack_15c[0] = *(undefined2 *)(lVar12 + 0xac);
        }
        else {
          puVar2 = *(undefined8 **)(lVar12 + 0x1e0);
          puStack_148 = puVar17;
          for (puVar16 = *(undefined8 **)(lVar12 + 0x1d8); puVar16 < puVar2; puVar16 = puVar16 + 1)
          {
            iVar8 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
            if ((iVar8 == 0xb) &&
               (lVar12 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar12 != 0)) {
              FUN_140ca3790(lVar12,auStack_168,auStack_158,auStack_15c);
              break;
            }
          }
        }
        *(ushort *)(puVar17 + 2) = auStack_168[0];
        *(undefined2 *)((longlong)puVar17 + 0x12) = auStack_158[0];
        *(undefined2 *)((longlong)puVar17 + 0x14) = auStack_15c[0];
        puVar17[4] = *plVar27;
        *(undefined2 *)(puVar17 + 5) = 0;
        puVar16 = (undefined8 *)puVar20[1];
        if (puVar16 == (undefined8 *)puVar20[2]) {
          puStack_148 = puVar17;
          FUN_1400bc360(puVar20,puVar16,&puStack_148);
          plVar27 = plVar27 + 1;
        }
        else {
          *puVar16 = puVar17;
          puVar20[1] = puVar20[1] + 8;
          plVar27 = plVar27 + 1;
          puStack_148 = puVar17;
        }
      }
    }
    if ((((*(uint *)(_DAT_142407590 + 0x110) & 0x200) != 0) && (param_5 == 0x8ad0)) &&
       (uVar30 = (uint)(short)auStack_150[0], auStack_150[0] != 0x8ad0)) {
      uVar29 = uVar30 - 1;
      iVar8 = (int)(short)uVar29;
      if (iVar8 <= (int)(uVar30 + 1)) {
        uVar24 = (ulonglong)auStack_154[0];
        sVar6 = asStack_140[0];
        do {
          sVar23 = sVar6 + -1;
          iVar18 = (int)sVar23;
          sVar28 = (short)uVar29;
          if (iVar18 <= sVar6 + 1) {
            do {
              if ((sVar28 == (short)uVar30) && (sVar23 == sVar6)) {
LAB_140881028:
                puStack_148 = (undefined8 *)FUN_1415530e0(0x20);
                *(undefined4 *)(puStack_148 + 1) = 0;
                *(undefined4 *)((longlong)puStack_148 + 0xc) = 0xffffffff;
                *(undefined4 *)(puStack_148 + 2) = 0x8ad08ad0;
                *(undefined4 *)((longlong)puStack_148 + 0x14) = 0x8ad08ad0;
                *(undefined4 *)(puStack_148 + 3) = 0x8ad08ad0;
                *puStack_148 = &UNK_1416cf3f8;
                *(undefined2 *)((longlong)puStack_148 + 0x16) =
                     *(undefined2 *)(_DAT_142407590 + 0xa8);
                *(undefined2 *)(puStack_148 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
                *(undefined2 *)((longlong)puStack_148 + 0x1a) =
                     *(undefined2 *)(_DAT_142407590 + 0xac);
                *(short *)(puStack_148 + 2) = sVar28;
                *(short *)((longlong)puStack_148 + 0x12) = sVar23;
                *(ushort *)((longlong)puStack_148 + 0x14) = auStack_154[0];
                puVar17 = (undefined8 *)puVar20[1];
                if (puVar17 == (undefined8 *)puVar20[2]) {
                  FUN_1400bc360(puVar20,puVar17,&puStack_148);
                }
                else {
                  *puVar17 = puStack_148;
                  puVar20[1] = puVar20[1] + 8;
                }
                uVar30 = (uint)auStack_150[0];
                uVar24 = (ulonglong)auStack_154[0];
                sVar6 = asStack_140[0];
LAB_1408810df:
                iVar8 = (int)sVar28;
              }
              else if (((-1 < sVar28) && ((iVar8 < _DAT_14250a55c && (-1 < sVar23)))) &&
                      ((iVar18 < _DAT_14250a560 &&
                       ((-1 < (short)uVar24 && ((short)uVar24 < _DAT_14250a564)))))) {
                uVar7 = func_0x0001400695b0(&DAT_1423f3970,uVar29 & 0xffff,sVar23);
                cVar5 = FUN_1414c3aa0(&DAT_1423f3970,uVar29 & 0xffff,sVar23);
                if (cVar5 != '\0') {
                  if (uVar7 < 0x165) {
                    if (((uVar7 != 0x164) && (uVar7 != 0x41)) && (uVar7 != 0x142)) {
                      bVar32 = uVar7 == 0x143;
LAB_140880fb1:
                      if (!bVar32) {
                        uVar10 = func_0x000140069640(&DAT_1423f3970,uVar29 & 0xffff);
                        if (((uVar10 & 7) != 6) &&
                           (((uVar10 & 7) != 7 ||
                            (((cVar5 = FUN_1405c1940(0x142410388,uVar29 & 0xffff,sVar23),
                              cVar5 == '\0' &&
                              (cVar5 = FUN_1405c1a20(0x142410388,uVar29 & 0xffff,sVar23),
                              cVar5 == '\0')) &&
                             (cVar5 = FUN_1405c17f0(0x142410388,uVar29 & 0xffff,sVar23),
                             cVar5 == '\0')))))) goto LAB_140881028;
                      }
                    }
                  }
                  else if (uVar7 != 0x1b0) {
                    bVar32 = uVar7 == 0x1ea;
                    goto LAB_140880fb1;
                  }
                }
                goto LAB_1408810df;
              }
              sVar23 = sVar23 + 1;
              iVar18 = (int)sVar23;
            } while (iVar18 <= sVar6 + 1);
          }
          uVar29 = (uint)(ushort)(sVar28 + 1U);
          iVar8 = (int)(short)(sVar28 + 1U);
        } while (iVar8 <= (short)uVar30 + 1);
      }
    }
    plVar11 = plStack_130;
    if ((longlong)plStack_128 - (longlong)plStack_130 >> 3 != 0) {
      while (plVar11 < plStack_128) {
        puVar17 = (undefined8 *)FUN_1415530e0(0x28);
        *(undefined4 *)(puVar17 + 1) = 0;
        *(undefined4 *)((longlong)puVar17 + 0xc) = 0xffffffff;
        *(undefined4 *)(puVar17 + 2) = 0x8ad08ad0;
        *(undefined4 *)((longlong)puVar17 + 0x14) = 0x8ad08ad0;
        *(undefined4 *)(puVar17 + 3) = 0x8ad08ad0;
        *puVar17 = &UNK_1416d25b8;
        *(undefined2 *)((longlong)puVar17 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
        *(undefined2 *)(puVar17 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
        *(undefined2 *)((longlong)puVar17 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
        lVar12 = *plVar11;
        auStack_168[0] = 0x8ad0;
        if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
          auStack_168[0] = *(ushort *)(lVar12 + 0xa8);
          auStack_158[0] = *(undefined2 *)(lVar12 + 0xaa);
          auStack_15c[0] = *(undefined2 *)(lVar12 + 0xac);
        }
        else {
          puVar2 = *(undefined8 **)(lVar12 + 0x1e0);
          puStack_148 = puVar17;
          for (puVar16 = *(undefined8 **)(lVar12 + 0x1d8); puVar16 < puVar2; puVar16 = puVar16 + 1)
          {
            iVar8 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
            if ((iVar8 == 0xb) &&
               (lVar12 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar12 != 0)) {
              FUN_140ca3790(lVar12,auStack_168,auStack_158,auStack_15c);
              break;
            }
          }
        }
        *(ushort *)(puVar17 + 2) = auStack_168[0];
        *(undefined2 *)((longlong)puVar17 + 0x12) = auStack_158[0];
        *(undefined2 *)((longlong)puVar17 + 0x14) = auStack_15c[0];
        puVar17[4] = *plVar11;
        puVar16 = (undefined8 *)puVar20[1];
        if (puVar16 == (undefined8 *)puVar20[2]) {
          puStack_148 = puVar17;
          FUN_1400bc360(puVar20,puVar16,&puStack_148);
          plVar11 = plVar11 + 1;
        }
        else {
          *puVar16 = puVar17;
          puVar20[1] = puVar20[1] + 8;
          plVar11 = plVar11 + 1;
          puStack_148 = puVar17;
        }
      }
    }
    iVar8 = *(int *)(_DAT_142407590 + 0x3d4);
    if ((iVar8 != -1) && (iVar18 = (int)(_DAT_142407538 - _DAT_142407530 >> 3), iVar18 != 0)) {
      uVar25 = 0;
      iVar18 = iVar18 + -1;
      uVar22 = uVar25;
      uVar24 = uVar25;
      if (-1 < iVar18) {
        do {
          iVar19 = (int)uVar22 + iVar18 >> 1;
          uVar24 = *(ulonglong *)(_DAT_142407530 + (longlong)iVar19 * 8);
          iVar1 = *(int *)(uVar24 + 0x130);
          if (iVar1 == iVar8) break;
          iVar4 = iVar19 + -1;
          if (iVar1 < iVar8) {
            uVar22 = (ulonglong)(iVar19 + 1);
            iVar4 = iVar18;
          }
          iVar18 = iVar4;
          uVar24 = uVar25;
        } while ((int)uVar22 <= iVar18);
      }
      if (uVar24 != 0) {
        auStack_164[0] = 0x8ad0;
        if ((*(uint *)(uVar24 + 0x110) & 0x2000000) == 0) {
          auStack_164[0] = *(ushort *)(uVar24 + 0xa8);
          auStack_168[0] = *(ushort *)(uVar24 + 0xaa);
          auStack_160[0] = *(ushort *)(uVar24 + 0xac);
        }
        else {
          puVar16 = *(undefined8 **)(uVar24 + 0x1e0);
          for (puVar17 = *(undefined8 **)(uVar24 + 0x1d8); puVar17 < puVar16; puVar17 = puVar17 + 1)
          {
            iVar8 = (**(code **)(*(longlong *)*puVar17 + 0x10))();
            if ((iVar8 == 0xb) &&
               (lVar12 = (**(code **)(*(longlong *)*puVar17 + 0x18))(), lVar12 != 0)) {
              FUN_140ca3790(lVar12,auStack_164,auStack_168,auStack_160);
              break;
            }
          }
        }
        if ((param_5 == 0x8ad0) ||
           (((param_5 == auStack_164[0] && (param_6 == auStack_168[0])) &&
            (param_7 == auStack_160[0])))) {
          puStack_148 = (undefined8 *)FUN_1415530e0(0x28);
          *(undefined4 *)(puStack_148 + 1) = 0;
          *(undefined4 *)((longlong)puStack_148 + 0xc) = 0xffffffff;
          *(undefined4 *)(puStack_148 + 2) = 0x8ad08ad0;
          *(undefined4 *)((longlong)puStack_148 + 0x14) = 0x8ad08ad0;
          *(undefined4 *)(puStack_148 + 3) = 0x8ad08ad0;
          *puStack_148 = &UNK_1416d58f0;
          *(undefined2 *)((longlong)puStack_148 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
          *(undefined2 *)(puStack_148 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
          *(undefined2 *)((longlong)puStack_148 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
          *(ushort *)(puStack_148 + 2) = auStack_164[0];
          *(ushort *)((longlong)puStack_148 + 0x12) = auStack_168[0];
          *(ushort *)((longlong)puStack_148 + 0x14) = auStack_160[0];
          puStack_148[4] = uVar24;
          puVar17 = (undefined8 *)puVar20[1];
          if (puVar17 == (undefined8 *)puVar20[2]) goto LAB_14088148e;
          *puVar17 = puStack_148;
          puVar20[1] = puVar20[1] + 8;
        }
      }
    }
  }
  else {
    if ((*(short *)(_DAT_142407590 + 0x4cc) == -30000) || (param_5 != 0x8ad0)) {
      if ((((*(int *)(_DAT_142407590 + 0x4d4) == -1) || (param_5 != 0x8ad0)) &&
          (((((longlong)plStack_a8 - (longlong)plStack_b0 >> 3 == 0 &&
             ((longlong)plStack_c0 - (longlong)plStack_c8 >> 3 == 0)) &&
            ((longlong)plStack_128 - (longlong)plStack_130 >> 3 == 0)) &&
           ((*(int *)(_DAT_142407590 + 0x3d4) == -1 || (param_5 != 0x8ad0)))))) &&
         (((*(uint *)(_DAT_142407590 + 0x110) & 0x200) == 0 || (param_5 != 0x8ad0)))) {
        if (iVar8 == 0) goto LAB_140880b4a;
        if (iVar8 == 1) {
          if ((iStack_138 - 6U < 2) || (iStack_138 == 3)) goto LAB_1408814b5;
          if (_DAT_1418be238 == 0) {
            if ((DAT_1423b3470 & 0x70) == 0) {
              _DAT_14250a090 = _DAT_14250a090 | 4;
              goto LAB_1408814b5;
            }
          }
          else if ((DAT_1423b3470 & 8) == 0) goto LAB_140880015;
          uStack_112 = 0x8ad08ad0;
          uStack_10e = 0x8ad0;
          uStack_10c = 0;
          uStack_108 = 0x8ad08ad0;
          uStack_104 = 0x8ad0;
          uStack_100 = 0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0xffffffffffffffff;
          uStack_e0 = 0xffffffff;
          uStack_dc = 0;
          uStack_d8 = 0xffffffff;
          uStack_118 = 0x600d4;
          uStack_114 = 0;
          uStack_fc = 0;
          puStack_88 = (undefined8 *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          puStack_88 = (undefined8 *)FUN_140071e00(0x30);
          uStack_78 = 0x2a;
          uStack_70 = 0x2f;
          *puStack_88 = 0x6465656e20756f59;
          puStack_88[1] = 0x2065657266206120;
          *(undefined4 *)(puStack_88 + 2) = 0x73617267;
          *(undefined4 *)((longlong)puStack_88 + 0x14) = 0x6f742070;
          *(undefined4 *)(puStack_88 + 3) = 0x6c6f6820;
          *(undefined4 *)((longlong)puStack_88 + 0x1c) = 0x68742064;
          puStack_88[4] = 0x6961727265742065;
          *(undefined2 *)(puStack_88 + 5) = 0x2e6e;
          *(undefined1 *)((longlong)puStack_88 + 0x2a) = 0;
          FUN_1400e5250(0x142505cd0,&puStack_88,&uStack_118);
          FUN_140070e80(&puStack_88);
        }
        else {
          if (iVar8 != 2) {
            if (iVar8 != 3) goto LAB_140880b4a;
            if ((iStack_138 - 6U < 2) || (iStack_138 == 3)) goto LAB_1408814b5;
            if (_DAT_1418be238 == 0) {
              if ((DAT_1423b3470 & 0x70) == 0) {
                _DAT_14250a090 = _DAT_14250a090 | 4;
                goto LAB_1408814b5;
              }
            }
            else if ((DAT_1423b3470 & 8) == 0) goto LAB_140880015;
            uStack_60 = 0;
            uStack_50 = 0xf;
            sVar6 = *(short *)(_DAT_142407590 + 300);
            sVar23 = *(short *)(_DAT_142407590 + 0xa4);
            uVar24 = (ulonglong)sVar23;
            lStack_58 = 0;
            ppppuStack_68 = (undefined8 *****)0x0;
            if (sVar6 == -1) {
LAB_14087fc59:
              if (-1 < sVar23) goto LAB_14087fc6c;
            }
            else if (-1 < sVar23) {
              if (((uVar24 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3)) && (-1 < sVar6)) &&
                 (lVar12 = *(longlong *)(_DAT_14250eee8 + uVar24 * 8),
                 lVar13 = *(longlong *)(lVar12 + 0x178),
                 (ulonglong)(longlong)sVar6 <
                 (ulonglong)(*(longlong *)(lVar12 + 0x180) - lVar13 >> 3))) {
                lVar12 = *(longlong *)(lVar13 + (longlong)sVar6 * 8);
                pppppuVar21 = (undefined8 *****)(lVar12 + 0x20);
                if (&ppppuStack_68 != pppppuVar21) {
                  if (0xf < *(ulonglong *)(lVar12 + 0x38)) {
                    pppppuVar21 = (undefined8 *****)*pppppuVar21;
                  }
                  FUN_140070f00(&ppppuStack_68,pppppuVar21,*(undefined8 *)(lVar12 + 0x30));
                  if (lStack_58 == 0) goto LAB_14087fc59;
                  goto LAB_14087fca4;
                }
              }
LAB_14087fc6c:
              if (uVar24 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3)) {
                lVar12 = *(longlong *)(_DAT_14250eee8 + uVar24 * 8);
                pppppuVar21 = (undefined8 *****)(lVar12 + 0x20);
                if (&ppppuStack_68 != pppppuVar21) {
                  if (0xf < *(ulonglong *)(lVar12 + 0x38)) {
                    pppppuVar21 = (undefined8 *****)*pppppuVar21;
                  }
                  FUN_140070f00(&ppppuStack_68,pppppuVar21,*(undefined8 *)(lVar12 + 0x30));
                }
              }
            }
LAB_14087fca4:
            uStack_80 = 0;
            uStack_78 = 2;
            uStack_70 = 0xf;
            puStack_88 = (undefined8 *)0x2041;
            pppppuVar21 = &ppppuStack_68;
            if (0xf < uStack_50) {
              pppppuVar21 = (undefined8 *****)ppppuStack_68;
            }
            FUN_140071040(&puStack_88,pppppuVar21,lStack_58);
            FUN_140071040(&puStack_88,&UNK_1416dbf90,0x19);
            uStack_112 = 0x8ad08ad0;
            uStack_10e = 0x8ad0;
            uStack_10c = 0;
            uStack_108 = 0x8ad08ad0;
            uStack_104 = 0x8ad0;
            uStack_100 = 0;
            uStack_f8 = 0;
            uStack_f0 = 0;
            uStack_e8 = 0xffffffffffffffff;
            uStack_e0 = 0xffffffff;
            uStack_dc = 0;
            uStack_d8 = 0xffffffff;
            uStack_118 = 0x600d4;
            uStack_114 = 0;
            uStack_fc = 0;
            FUN_1400e5250(0x142505cd0,&puStack_88,&uStack_118);
            if (0xf < uStack_70) {
              uVar24 = uStack_70 + 1;
              puVar20 = puStack_88;
              if (0xfff < uVar24) {
                uVar24 = uStack_70 + 0x28;
                puVar20 = (undefined8 *)puStack_88[-1];
                if (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - (longlong)puVar20))) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              func_0x0001415530d0(puVar20,uVar24);
            }
            uStack_78 = 0;
            uStack_70 = 0xf;
            puStack_88 = (undefined8 *)((ulonglong)puStack_88 & 0xffffffffffffff00);
            FUN_140070e80(&ppppuStack_68);
            _DAT_14250a090 = _DAT_14250a090 | 4;
            goto LAB_1408814b5;
          }
          if ((iStack_138 - 6U < 2) || (iStack_138 == 3)) goto LAB_1408814b5;
          if (_DAT_1418be238 == 0) {
            if ((DAT_1423b3470 & 0x70) == 0) {
              _DAT_14250a090 = _DAT_14250a090 | 4;
              goto LAB_1408814b5;
            }
          }
          else if ((DAT_1423b3470 & 8) == 0) goto LAB_140880015;
          uStack_112 = 0x8ad08ad0;
          uStack_10e = 0x8ad0;
          uStack_10c = 0;
          uStack_108 = 0x8ad08ad0;
          uStack_104 = 0x8ad0;
          uStack_100 = 0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0xffffffffffffffff;
          uStack_e0 = 0xffffffff;
          uStack_dc = 0;
          uStack_d8 = 0xffffffff;
          uStack_118 = 0x600d4;
          uStack_114 = 0;
          uStack_fc = 0;
          puStack_88 = (undefined8 *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          puStack_88 = (undefined8 *)FUN_140071e00(0x30);
          uStack_78 = 0x28;
          uStack_70 = 0x2f;
          *puStack_88 = 0x2065726120756f59;
          puStack_88[1] = 0x756a6e69206f6f74;
          *(undefined4 *)(puStack_88 + 2) = 0x20646572;
          *(undefined4 *)((longlong)puStack_88 + 0x14) = 0x68206f74;
          *(undefined4 *)(puStack_88 + 3) = 0x20646c6f;
          *(undefined4 *)((longlong)puStack_88 + 0x1c) = 0x20656874;
          puStack_88[4] = 0x2e6e696172726574;
          *(undefined1 *)(puStack_88 + 5) = 0;
          FUN_1400e5250(0x142505cd0,&puStack_88,&uStack_118);
          if (0xf < uStack_70) {
            uVar24 = uStack_70 + 1;
            puVar20 = puStack_88;
            if (0xfff < uVar24) {
              uVar24 = uStack_70 + 0x28;
              puVar20 = (undefined8 *)puStack_88[-1];
              if (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - (longlong)puVar20))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            func_0x0001415530d0(puVar20,uVar24);
            _DAT_14250a090 = _DAT_14250a090 | 4;
            goto LAB_1408814b5;
          }
        }
LAB_140880015:
        _DAT_14250a090 = _DAT_14250a090 | 4;
        goto LAB_1408814b5;
      }
      if ((*(short *)(_DAT_142407590 + 0x4cc) != -30000) && (param_5 == 0x8ad0)) goto LAB_140880041;
    }
    else {
LAB_140880041:
      puStack_148 = (undefined8 *)FUN_1415530e0(0x20);
      *(undefined4 *)(puStack_148 + 1) = 0;
      *(undefined4 *)((longlong)puStack_148 + 0xc) = 0xffffffff;
      *(undefined4 *)(puStack_148 + 2) = 0x8ad08ad0;
      *(undefined4 *)((longlong)puStack_148 + 0x14) = 0x8ad08ad0;
      *(undefined4 *)(puStack_148 + 3) = 0x8ad08ad0;
      *puStack_148 = &UNK_1416d0c50;
      *(undefined2 *)((longlong)puStack_148 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
      *(undefined2 *)(puStack_148 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
      *(undefined2 *)((longlong)puStack_148 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
      *(undefined2 *)(puStack_148 + 2) = *(undefined2 *)(_DAT_142407590 + 0x4cc);
      *(undefined2 *)((longlong)puStack_148 + 0x12) = *(undefined2 *)(_DAT_142407590 + 0x4ce);
      *(undefined2 *)((longlong)puStack_148 + 0x14) = *(undefined2 *)(_DAT_142407590 + 0x4d0);
      puVar17 = (undefined8 *)puVar20[1];
      if (puVar17 == (undefined8 *)puVar20[2]) {
        FUN_1400bc360(puVar20,puVar17,&puStack_148);
      }
      else {
        *puVar17 = puStack_148;
        puVar20[1] = puVar20[1] + 8;
      }
    }
    plVar26 = plStack_a8;
    if ((*(int *)(_DAT_142407590 + 0x4d4) != -1) && (param_5 == 0x8ad0)) {
      puStack_148 = (undefined8 *)FUN_1415530e0(0x20);
      *(undefined4 *)(puStack_148 + 1) = 0;
      *(undefined4 *)((longlong)puStack_148 + 0xc) = 0xffffffff;
      *(undefined4 *)(puStack_148 + 2) = 0x8ad08ad0;
      *(undefined4 *)((longlong)puStack_148 + 0x14) = 0x8ad08ad0;
      *(undefined4 *)(puStack_148 + 3) = 0x8ad08ad0;
      *puStack_148 = &UNK_1416cf648;
      puVar17 = (undefined8 *)puVar20[1];
      if (puVar17 == (undefined8 *)puVar20[2]) {
        FUN_1400bc360(puVar20,puVar17,&puStack_148);
        plVar26 = plStack_a8;
      }
      else {
        *puVar17 = puStack_148;
        puVar20[1] = puVar20[1] + 8;
        plVar26 = plStack_a8;
      }
    }
    while (plVar31 = plStack_c0, plVar27 < plVar26) {
      puVar17 = (undefined8 *)FUN_1415530e0(0x28);
      *(undefined4 *)(puVar17 + 1) = 0;
      *(undefined4 *)((longlong)puVar17 + 0xc) = 0xffffffff;
      *(undefined4 *)(puVar17 + 2) = 0x8ad08ad0;
      *(undefined4 *)((longlong)puVar17 + 0x14) = 0x8ad08ad0;
      *(undefined4 *)(puVar17 + 3) = 0x8ad08ad0;
      *puVar17 = &UNK_1416d45e0;
      *(undefined2 *)((longlong)puVar17 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
      *(undefined2 *)(puVar17 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
      *(undefined2 *)((longlong)puVar17 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
      lVar12 = *plVar27;
      auStack_168[0] = 0x8ad0;
      if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
        auStack_168[0] = *(ushort *)(lVar12 + 0xa8);
        auStack_160[0] = *(ushort *)(lVar12 + 0xaa);
        auStack_164[0] = *(ushort *)(lVar12 + 0xac);
      }
      else {
        puVar2 = *(undefined8 **)(lVar12 + 0x1e0);
        puStack_148 = puVar17;
        for (puVar16 = *(undefined8 **)(lVar12 + 0x1d8); puVar16 < puVar2; puVar16 = puVar16 + 1) {
          iVar8 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
          if ((iVar8 == 0xb) &&
             (lVar12 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar12 != 0)) {
            FUN_140ca3790(lVar12,auStack_168,auStack_160,auStack_164);
            break;
          }
        }
      }
      *(ushort *)(puVar17 + 2) = auStack_168[0];
      *(ushort *)((longlong)puVar17 + 0x12) = auStack_160[0];
      *(ushort *)((longlong)puVar17 + 0x14) = auStack_164[0];
      puVar17[4] = *plVar27;
      puVar16 = (undefined8 *)puVar20[1];
      if (puVar16 == (undefined8 *)puVar20[2]) {
        puStack_148 = puVar17;
        FUN_1400bc360(puVar20,puVar16,&puStack_148);
        plVar27 = plVar27 + 1;
      }
      else {
        *puVar16 = puVar17;
        puVar20[1] = puVar20[1] + 8;
        plVar27 = plVar27 + 1;
        puStack_148 = puVar17;
      }
    }
    if ((longlong)plStack_c0 - (longlong)plVar11 >> 3 != 0) {
      while (plVar11 < plVar31) {
        puVar17 = (undefined8 *)FUN_1415530e0(0x30);
        *(undefined4 *)(puVar17 + 1) = 0;
        *(undefined4 *)((longlong)puVar17 + 0xc) = 0xffffffff;
        *(undefined4 *)(puVar17 + 2) = 0x8ad08ad0;
        *(undefined4 *)((longlong)puVar17 + 0x14) = 0x8ad08ad0;
        *(undefined4 *)(puVar17 + 3) = 0x8ad08ad0;
        *puVar17 = &UNK_1416ced08;
        *(undefined2 *)((longlong)puVar17 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
        *(undefined2 *)(puVar17 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
        *(undefined2 *)((longlong)puVar17 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
        lVar12 = *plVar11;
        auStack_168[0] = 0x8ad0;
        if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
          auStack_168[0] = *(ushort *)(lVar12 + 0xa8);
          auStack_160[0] = *(ushort *)(lVar12 + 0xaa);
          auStack_164[0] = *(ushort *)(lVar12 + 0xac);
        }
        else {
          puVar2 = *(undefined8 **)(lVar12 + 0x1e0);
          puStack_148 = puVar17;
          for (puVar16 = *(undefined8 **)(lVar12 + 0x1d8); puVar16 < puVar2; puVar16 = puVar16 + 1)
          {
            iVar8 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
            if ((iVar8 == 0xb) &&
               (lVar12 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar12 != 0)) {
              FUN_140ca3790(lVar12,auStack_168,auStack_160,auStack_164);
              break;
            }
          }
        }
        *(ushort *)(puVar17 + 2) = auStack_168[0];
        *(ushort *)((longlong)puVar17 + 0x12) = auStack_160[0];
        *(ushort *)((longlong)puVar17 + 0x14) = auStack_164[0];
        puVar17[4] = *plVar11;
        *(undefined2 *)(puVar17 + 5) = 0;
        puVar16 = (undefined8 *)puVar20[1];
        if (puVar16 == (undefined8 *)puVar20[2]) {
          puStack_148 = puVar17;
          FUN_1400bc360(puVar20,puVar16,&puStack_148);
          plVar11 = plVar11 + 1;
        }
        else {
          *puVar16 = puVar17;
          puVar20[1] = puVar20[1] + 8;
          plVar11 = plVar11 + 1;
          puStack_148 = puVar17;
        }
      }
    }
    if ((((*(uint *)(_DAT_142407590 + 0x110) & 0x200) != 0) && (param_5 == 0x8ad0)) &&
       (uVar30 = (uint)(short)auStack_150[0], auStack_150[0] != 0x8ad0)) {
      uVar29 = uVar30 - 1;
      iVar8 = (int)(short)uVar29;
      if (iVar8 <= (int)(uVar30 + 1)) {
        uVar24 = (ulonglong)auStack_154[0];
        sVar6 = asStack_140[0];
        do {
          sVar23 = sVar6 + -1;
          iVar18 = (int)sVar23;
          sVar28 = (short)uVar29;
          if (iVar18 <= sVar6 + 1) {
            do {
              if ((sVar28 == (short)uVar30) && (sVar23 == sVar6)) {
LAB_14088064a:
                puStack_148 = (undefined8 *)FUN_1415530e0(0x20);
                *(undefined4 *)(puStack_148 + 1) = 0;
                *(undefined4 *)((longlong)puStack_148 + 0xc) = 0xffffffff;
                *(undefined4 *)(puStack_148 + 2) = 0x8ad08ad0;
                *(undefined4 *)((longlong)puStack_148 + 0x14) = 0x8ad08ad0;
                *(undefined4 *)(puStack_148 + 3) = 0x8ad08ad0;
                *puStack_148 = &UNK_1416cf3f8;
                *(undefined2 *)((longlong)puStack_148 + 0x16) =
                     *(undefined2 *)(_DAT_142407590 + 0xa8);
                *(undefined2 *)(puStack_148 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
                *(undefined2 *)((longlong)puStack_148 + 0x1a) =
                     *(undefined2 *)(_DAT_142407590 + 0xac);
                *(short *)(puStack_148 + 2) = sVar28;
                *(short *)((longlong)puStack_148 + 0x12) = sVar23;
                *(ushort *)((longlong)puStack_148 + 0x14) = auStack_154[0];
                puVar17 = (undefined8 *)puVar20[1];
                if (puVar17 == (undefined8 *)puVar20[2]) {
                  FUN_1400bc360(puVar20,puVar17,&puStack_148);
                }
                else {
                  *puVar17 = puStack_148;
                  puVar20[1] = puVar20[1] + 8;
                }
                uVar30 = (uint)auStack_150[0];
                uVar24 = (ulonglong)auStack_154[0];
                sVar6 = asStack_140[0];
LAB_140880701:
                iVar8 = (int)sVar28;
              }
              else if ((((-1 < sVar28) && ((iVar8 < _DAT_14250a55c && (-1 < sVar23)))) &&
                       (iVar18 < _DAT_14250a560)) &&
                      ((-1 < (short)uVar24 && ((short)uVar24 < _DAT_14250a564)))) {
                uVar7 = func_0x0001400695b0(&DAT_1423f3970,uVar29 & 0xffff,sVar23);
                cVar5 = FUN_1414c3aa0(&DAT_1423f3970,uVar29 & 0xffff,sVar23);
                if (cVar5 != '\0') {
                  if (uVar7 < 0x165) {
                    if (((uVar7 != 0x164) && (uVar7 != 0x41)) && (uVar7 != 0x142)) {
                      bVar32 = uVar7 == 0x143;
LAB_1408805d3:
                      if (!bVar32) {
                        uVar10 = func_0x000140069640(&DAT_1423f3970,uVar29 & 0xffff);
                        if (((uVar10 & 7) != 6) &&
                           (((uVar10 & 7) != 7 ||
                            (((cVar5 = FUN_1405c1940(0x142410388,uVar29 & 0xffff,sVar23),
                              cVar5 == '\0' &&
                              (cVar5 = FUN_1405c1a20(0x142410388,uVar29 & 0xffff,sVar23),
                              cVar5 == '\0')) &&
                             (cVar5 = FUN_1405c17f0(0x142410388,uVar29 & 0xffff,sVar23),
                             cVar5 == '\0')))))) goto LAB_14088064a;
                      }
                    }
                  }
                  else if (uVar7 != 0x1b0) {
                    bVar32 = uVar7 == 0x1ea;
                    goto LAB_1408805d3;
                  }
                }
                goto LAB_140880701;
              }
              sVar23 = sVar23 + 1;
              iVar18 = (int)sVar23;
            } while (iVar18 <= sVar6 + 1);
          }
          uVar29 = (uint)(ushort)(sVar28 + 1U);
          iVar8 = (int)(short)(sVar28 + 1U);
        } while (iVar8 <= (short)uVar30 + 1);
      }
    }
    plVar11 = plStack_130;
    if ((longlong)plStack_128 - (longlong)plStack_130 >> 3 != 0) {
      while (plVar11 < plStack_128) {
        puVar17 = (undefined8 *)FUN_1415530e0(0x28);
        *(undefined4 *)(puVar17 + 1) = 0;
        *(undefined4 *)((longlong)puVar17 + 0xc) = 0xffffffff;
        *(undefined4 *)(puVar17 + 2) = 0x8ad08ad0;
        *(undefined4 *)((longlong)puVar17 + 0x14) = 0x8ad08ad0;
        *(undefined4 *)(puVar17 + 3) = 0x8ad08ad0;
        *puVar17 = &UNK_1416d25b8;
        *(undefined2 *)((longlong)puVar17 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
        *(undefined2 *)(puVar17 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
        *(undefined2 *)((longlong)puVar17 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
        lVar12 = *plVar11;
        auStack_168[0] = 0x8ad0;
        if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
          auStack_168[0] = *(ushort *)(lVar12 + 0xa8);
          auStack_160[0] = *(ushort *)(lVar12 + 0xaa);
          auStack_164[0] = *(ushort *)(lVar12 + 0xac);
        }
        else {
          puVar2 = *(undefined8 **)(lVar12 + 0x1e0);
          puStack_148 = puVar17;
          for (puVar16 = *(undefined8 **)(lVar12 + 0x1d8); puVar16 < puVar2; puVar16 = puVar16 + 1)
          {
            iVar8 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
            if ((iVar8 == 0xb) &&
               (lVar12 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar12 != 0)) {
              FUN_140ca3790(lVar12,auStack_168,auStack_160,auStack_164);
              break;
            }
          }
        }
        *(ushort *)(puVar17 + 2) = auStack_168[0];
        *(ushort *)((longlong)puVar17 + 0x12) = auStack_160[0];
        *(ushort *)((longlong)puVar17 + 0x14) = auStack_164[0];
        puVar17[4] = *plVar11;
        puVar16 = (undefined8 *)puVar20[1];
        if (puVar16 == (undefined8 *)puVar20[2]) {
          puStack_148 = puVar17;
          FUN_1400bc360(puVar20,puVar16,&puStack_148);
          plVar11 = plVar11 + 1;
        }
        else {
          *puVar16 = puVar17;
          puVar20[1] = puVar20[1] + 8;
          plVar11 = plVar11 + 1;
          puStack_148 = puVar17;
        }
      }
    }
    iVar8 = *(int *)(_DAT_142407590 + 0x3d4);
    if ((iVar8 != -1) && (iVar18 = (int)(_DAT_142407538 - _DAT_142407530 >> 3), iVar18 != 0)) {
      uVar25 = 0;
      iVar18 = iVar18 + -1;
      uVar24 = uVar25;
      uVar22 = uVar25;
      if (-1 < iVar18) {
        do {
          iVar19 = iVar18 + (int)uVar22 >> 1;
          uVar24 = *(ulonglong *)(_DAT_142407530 + (longlong)iVar19 * 8);
          iVar1 = *(int *)(uVar24 + 0x130);
          if (iVar1 == iVar8) break;
          iVar4 = iVar19 + -1;
          if (iVar1 < iVar8) {
            uVar22 = (ulonglong)(iVar19 + 1);
            iVar4 = iVar18;
          }
          iVar18 = iVar4;
          uVar24 = uVar25;
        } while ((int)uVar22 <= iVar18);
      }
      if (uVar24 != 0) {
        auStack_168[0] = 0x8ad0;
        if ((*(uint *)(uVar24 + 0x110) & 0x2000000) == 0) {
          auStack_168[0] = *(ushort *)(uVar24 + 0xa8);
          auStack_164[0] = *(ushort *)(uVar24 + 0xaa);
          auStack_13c[0] = *(ushort *)(uVar24 + 0xac);
        }
        else {
          puVar16 = *(undefined8 **)(uVar24 + 0x1e0);
          for (puVar17 = *(undefined8 **)(uVar24 + 0x1d8); puVar17 < puVar16; puVar17 = puVar17 + 1)
          {
            iVar8 = (**(code **)(*(longlong *)*puVar17 + 0x10))();
            if ((iVar8 == 0xb) &&
               (lVar12 = (**(code **)(*(longlong *)*puVar17 + 0x18))(), lVar12 != 0)) {
              FUN_140ca3790(lVar12,auStack_168,auStack_164,auStack_13c);
              break;
            }
          }
        }
        if ((param_5 == 0x8ad0) ||
           (((param_5 == auStack_168[0] && (param_6 == auStack_164[0])) &&
            (param_7 == auStack_13c[0])))) {
          puVar16 = (undefined8 *)FUN_1415530e0(0x28);
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined4 *)((longlong)puVar16 + 0xc) = 0xffffffff;
          *(undefined4 *)(puVar16 + 2) = 0x8ad08ad0;
          *(undefined4 *)((longlong)puVar16 + 0x14) = 0x8ad08ad0;
          *(undefined4 *)(puVar16 + 3) = 0x8ad08ad0;
          *puVar16 = &UNK_1416d58f0;
          *(undefined2 *)((longlong)puVar16 + 0x16) = *(undefined2 *)(_DAT_142407590 + 0xa8);
          *(undefined2 *)(puVar16 + 3) = *(undefined2 *)(_DAT_142407590 + 0xaa);
          *(undefined2 *)((longlong)puVar16 + 0x1a) = *(undefined2 *)(_DAT_142407590 + 0xac);
          auStack_160[0] = 0x8ad0;
          if ((*(uint *)(uVar24 + 0x110) & 0x2000000) == 0) {
            auStack_160[0] = *(ushort *)(uVar24 + 0xa8);
            auStack_15c[0] = *(undefined2 *)(uVar24 + 0xaa);
            auStack_158[0] = *(undefined2 *)(uVar24 + 0xac);
          }
          else {
            puVar2 = *(undefined8 **)(uVar24 + 0x1e0);
            puStack_148 = puVar16;
            for (puVar17 = *(undefined8 **)(uVar24 + 0x1d8); puVar17 < puVar2; puVar17 = puVar17 + 1
                ) {
              iVar8 = (**(code **)(*(longlong *)*puVar17 + 0x10))();
              if ((iVar8 == 0xb) &&
                 (lVar12 = (**(code **)(*(longlong *)*puVar17 + 0x18))(), lVar12 != 0)) {
                FUN_140ca3790(lVar12,auStack_160,auStack_15c,auStack_158);
                break;
              }
            }
          }
          *(ushort *)(puVar16 + 2) = auStack_160[0];
          *(undefined2 *)((longlong)puVar16 + 0x12) = auStack_15c[0];
          *(undefined2 *)((longlong)puVar16 + 0x14) = auStack_158[0];
          puVar16[4] = uVar24;
          puVar17 = (undefined8 *)puVar20[1];
          puStack_148 = puVar16;
          if (puVar17 == (undefined8 *)puVar20[2]) {
LAB_14088148e:
            FUN_1400bc360(puVar20,puVar17,&puStack_148);
          }
          else {
            *puVar17 = puVar16;
            puVar20[1] = puVar20[1] + 8;
          }
        }
      }
    }
  }
  if ((iStack_138 != 3) && (iStack_138 != 6)) {
    FUN_140855270(uStack_90,1);
  }
LAB_1408814b5:
  FUN_1400681a0(&plStack_130);
  FUN_1400681a0(&plStack_c8);
  FUN_1400681a0(&plStack_b0);
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_1a8);
  return;
LAB_14087f772:
  piVar15 = _DAT_14266baa0;
  if (_DAT_14266bad8 <= piVar14) goto LAB_14087f7a3;
  if (*piVar14 == iVar8) {
    if ((int)((longlong)piVar14 - (longlong)_DAT_14266bad0 >> 2) != -1) goto LAB_14087f94a;
    goto LAB_14087f7a3;
  }
  piVar14 = piVar14 + 1;
  goto LAB_14087f772;
LAB_14087f7a3:
  if (_DAT_14266baa8 <= piVar15) goto LAB_14087f7c3;
  if (*piVar15 == iVar8) {
    if ((int)((longlong)piVar15 - (longlong)_DAT_14266baa0 >> 2) != -1) goto LAB_14087f94a;
    goto LAB_14087f7c3;
  }
  piVar15 = piVar15 + 1;
  goto LAB_14087f7a3;
LAB_14087f7c3:
  if (*(int *)(lVar12 + 0x3d0) != *(int *)(_DAT_142407590 + 0x130)) {
    if ((*(uint *)(lVar12 + 0x110) & 0x4000000) == 0) goto LAB_14087fa73;
    lVar13 = FUN_140b6ad70(0x14251c138,iVar8,lVar12 + 0x1274);
    if ((lVar13 == 0) || (sVar6 = FUN_140bb0a50(lVar13,0xd,0xffffffff), sVar6 == 0)) {
      uVar9 = FUN_14140bab0(lVar12);
      switch(uVar9) {
      case 2:
      case 8:
      case 0xe:
      case 0x10:
      case 0x11:
      case 0x13:
      case 0x15:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x22:
        goto LAB_14087fa73;
      }
      if (*(longlong *)(lVar12 + 0xd80) == 0) {
        if ((*(int *)(lVar12 + 0x1280) < 8) ||
           ((*(byte *)(*(longlong *)(lVar12 + 0x1278) + 7) & 4) == 0)) {
          if (((*(uint *)(lVar12 + 0x82c) & 0x2000000) != 0) ||
             ((*(uint *)(lVar12 + 0x828) & 0x2000000) == 0)) goto LAB_14087f8a3;
        }
        else if ((*(uint *)(lVar12 + 0x82c) & 0x2000000) != 0) goto LAB_14087f8a3;
      }
      else {
LAB_14087f8a3:
        if ((6 < *(int *)(lVar12 + 0x1280)) &&
           (((*(byte *)(*(longlong *)(lVar12 + 0x1278) + 6) & 0x40) != 0 ||
            (*(char *)(*(longlong *)(lVar12 + 0x1278) + 6) < '\0')))) {
          if (((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
             ((*(int *)(lVar12 + 0x140) != -1 && (lVar13 = FUN_1400bb6d0(), lVar13 != 0)))) {
            if ((*(int *)(*(longlong *)(lVar13 + 8) + 0x3a8) < 8) ||
               ((*(byte *)(*(longlong *)(*(longlong *)(lVar13 + 8) + 0x3a0) + 7) & 0x10) == 0)) {
              bVar32 = false;
            }
            else {
              bVar32 = true;
            }
            if (bVar32) goto LAB_14087fa73;
          }
          if (plVar31 == plStack_a0) {
            FUN_1400bc360(&plStack_b0,plVar31,&lStack_98);
            plVar31 = plStack_a8;
          }
          else {
            *plVar31 = lVar12;
            plStack_a8 = plVar31 + 1;
            plVar31 = plStack_a8;
          }
        }
      }
    }
  }
LAB_14087f94a:
  if (((*(uint *)(lVar12 + 0x110) & 0x1000000) == 0) && ((*(uint *)(lVar12 + 0x11c) & 0x40000) == 0)
     ) {
    if ((((*(short *)(lVar12 + 0xa0) != 0x67) &&
         ((*(short *)(lVar12 + 0xa0) != 0x68 && (0xc < *(int *)(lVar12 + 0x1280))))) &&
        (((*(byte *)(*(longlong *)(lVar12 + 0x1278) + 0xc) & 0x10) != 0 ||
         ((*(byte *)(*(longlong *)(lVar12 + 0x1278) + 0xc) & 0x20) != 0)))) &&
       (*(int *)(_DAT_142407590 + 0x3dc) != *(int *)(lVar12 + 0x130))) {
      if (plStack_c0 == plStack_b8) {
        FUN_1400bc360(&plStack_c8,plStack_c0,&lStack_98);
      }
      else {
        *plStack_c0 = lVar12;
        plStack_c0 = plStack_c0 + 1;
      }
    }
    if (*(longlong *)(lVar12 + 0xd80) == 0) {
      if ((*(int *)(lVar12 + 0x1280) < 8) ||
         ((*(byte *)(*(longlong *)(lVar12 + 0x1278) + 7) & 4) == 0)) {
        if (((*(uint *)(lVar12 + 0x82c) & 0x2000000) == 0) &&
           ((*(uint *)(lVar12 + 0x828) & 0x2000000) != 0)) goto LAB_14087fa73;
      }
      else if ((*(uint *)(lVar12 + 0x82c) & 0x2000000) == 0) {
        plVar26 = plVar26 + 1;
        goto LAB_14087f5c0;
      }
    }
    if (*(int *)(_DAT_142407590 + 0x3d4) != *(int *)(lVar12 + 0x130)) {
      if (plStack_128 != plVar11) {
        *plStack_128 = lVar12;
        plStack_128 = plStack_128 + 1;
        plVar26 = plVar26 + 1;
        goto LAB_14087f5c0;
      }
      FUN_1400bc360(&plStack_130,plStack_128,&lStack_98);
      plVar11 = plStack_120;
    }
  }
LAB_14087fa73:
  plVar26 = plVar26 + 1;
  goto LAB_14087f5c0;
}

