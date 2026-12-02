/* PE:6aea05a1:02734000; RVA 0x1363520..0x136442c; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_1363520(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  short *psVar5;
  code *pcVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined2 *puVar12;
  ulonglong uVar13;
  ushort uVar14;
  int iVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  undefined2 *puVar22;
  undefined4 *puVar23;
  short sVar24;
  undefined2 uVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined1 auStack_168 [32];
  undefined8 uStack_148;
  short asStack_138 [4];
  longlong lStack_130;
  undefined2 *puStack_128;
  undefined2 *puStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined2 uStack_112;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  longlong lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  longlong lStack_c8;
  undefined2 *puStack_c0;
  undefined2 *puStack_b8;
  longlong lStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a0;
  longlong lStack_98;
  undefined2 *puStack_90;
  undefined2 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  ulonglong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _DAT_1418be040 ^ (ulonglong)auStack_168;
  if (*(longlong *)(param_1 + 0xa98) == 0) goto LAB_141364375;
  puVar23 = (undefined4 *)0x0;
  iVar15 = (int)(*(longlong *)(param_1 + 0xaa8) - *(longlong *)(param_1 + 0xaa0) >> 3) + -1;
  if (-1 < iVar15) {
    lVar20 = (longlong)iVar15 * 8;
    do {
      piVar1 = (int *)(*(longlong *)(lVar20 + *(longlong *)(param_1 + 0xaa0)) + 0x10);
      *piVar1 = *piVar1 + 1;
      lVar21 = *(longlong *)(lVar20 + *(longlong *)(param_1 + 0xaa0));
      if (*(int *)(lVar21 + 0x14) < *(int *)(lVar21 + 0x10)) {
        if (_DAT_1418be238 == 0) {
          bVar7 = DAT_1423b3564 & 0x70;
        }
        else {
          bVar7 = DAT_1423b3564 & 8;
        }
        if (bVar7 != 0) {
          uStack_58 = (undefined4 *)0x0;
          puStack_50 = (undefined4 *)0x0;
          uStack_48 = 0xf;
          lStack_60 = 0;
          FUN_141349540(param_1,&lStack_60,0);
          FUN_140071040(&lStack_60,&UNK_1417a2c38,0x18);
          uStack_10c = 0;
          uStack_108 = 0x8ad08ad0;
          uStack_104 = 0x8ad0;
          uStack_100 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0xffffffffffffffff;
          uStack_e0 = 0xffffffff;
          uStack_dc = 0;
          uStack_d8 = 0xffffffff;
          uStack_118 = 0x10111;
          uStack_114 = 1;
          uStack_fc = 2000;
          uStack_112 = *(undefined2 *)(param_1 + 0xa8);
          uStack_110 = *(undefined2 *)(param_1 + 0xaa);
          uStack_10e = *(undefined2 *)(param_1 + 0xac);
          lStack_f8 = param_1;
          FUN_1400e5250(0x142505cd0,&lStack_60,&uStack_118);
          if (0xf < uStack_48) {
            if (0xfff < uStack_48 + 1) {
              if (0x1f < (lStack_60 - *(longlong *)(lStack_60 + -8)) - 8U) {
                _invalid_parameter_noinfo_noreturn(*(longlong *)(lStack_60 + -8),uStack_48 + 0x28);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
            }
            func_0x0001415530d0();
          }
        }
        func_0x0001415530d0(*(undefined8 *)(lVar20 + *(longlong *)(param_1 + 0xaa0)),0x18);
        lVar2 = *(longlong *)(param_1 + 0xaa0) + (longlong)iVar15 * 8;
        lVar21 = lVar2 + 8;
        func_0x00014155486a(lVar2,lVar21,*(longlong *)(param_1 + 0xaa8) - lVar21);
        *(longlong *)(param_1 + 0xaa8) = *(longlong *)(param_1 + 0xaa8) + -8;
      }
      lVar20 = lVar20 + -8;
      iVar15 = iVar15 + -1;
    } while (-1 < iVar15);
  }
  if ((((((*(int *)(param_1 + 0x9c8) != 0) || ((*(uint *)(param_1 + 0x110) & 0x2010102) != 0)) ||
        (*(short *)(param_1 + 0x360) != -1)) ||
       (((*(short *)(param_1 + 0x814) == 3 || (*(short *)(param_1 + 0x814) == 4)) ||
        ((0 < *(short *)(param_1 + 0x800) ||
         ((9 < *(short *)(param_1 + 0x804) || (99 < *(int *)(param_1 + 0x978))))))))) ||
      (0 < *(int *)(param_1 + 0x81c))) ||
     (((((0 < *(short *)(param_1 + 0x7fc) || (0 < *(short *)(param_1 + 0x7fe))) ||
        (0 < *(int *)(param_1 + 0x820))) ||
       ((0 < *(int *)(param_1 + 0x980) || (iVar15 = FUN_14014efe0(param_1), 0 < iVar15)))) ||
      (cVar8 = func_0x0001413a7620(param_1), cVar8 == '\0')))) goto LAB_141364375;
  *(undefined4 *)(param_1 + 0x9c8) = 1000;
  uVar14 = 0;
  lVar20 = *(longlong *)(param_1 + 0xaa0);
  puVar17 = puVar23;
  puVar26 = puVar23;
  if (*(longlong *)(param_1 + 0xaa8) - lVar20 >> 3 != 0) {
    do {
      if (4999 < *(int *)(*(longlong *)((longlong)puVar26 + lVar20) + 0x10)) {
        cVar8 = FUN_141363230(param_1,puVar17);
        if (cVar8 == '\0') {
          uVar14 = uVar14 - 1;
        }
        else {
          uVar14 = uVar14 + 1;
        }
      }
      uVar18 = (int)puVar17 + 1;
      lVar20 = *(longlong *)(param_1 + 0xaa0);
      puVar17 = (undefined4 *)(ulonglong)uVar18;
      puVar26 = puVar26 + 2;
    } while ((ulonglong)(longlong)(int)uVar18 <
             (ulonglong)(*(longlong *)(param_1 + 0xaa8) - lVar20 >> 3));
  }
  iVar19 = (int)(short)uVar14;
  iVar15 = FUN_141364890(param_1);
  if ((iVar19 < iVar15) || ((short)uVar14 < 3)) {
    iVar15 = FUN_141364890(param_1);
    if ((iVar15 >> 1 <= iVar19) && (1 < (short)uVar14)) {
      iVar15 = 2;
      goto LAB_14136393d;
    }
    iVar15 = FUN_141364890(param_1);
    if ((iVar15 >> 2 <= iVar19) && (0 < (short)uVar14)) {
      iVar15 = 1;
      goto LAB_14136393d;
    }
    iVar15 = FUN_141364890(param_1);
    if ((iVar19 <= -iVar15) && ((short)uVar14 < -2)) {
      iVar15 = -3;
      goto LAB_14136393d;
    }
    iVar15 = FUN_141364890(param_1);
    if ((iVar19 <= -(iVar15 >> 1)) && ((short)uVar14 < -1)) {
      iVar15 = -2;
      goto LAB_14136393d;
    }
    iVar15 = FUN_141364890(param_1);
    if ((iVar19 <= -(iVar15 >> 2)) && (0x7fff < uVar14)) {
      iVar15 = -1;
      goto LAB_14136393d;
    }
  }
  else {
    iVar15 = 3;
LAB_14136393d:
    puStack_50 = (undefined4 *)((ulonglong)puStack_50 & 0xffffffff00000000);
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    lStack_60 = -0xffffffc1;
    uStack_58 = (undefined4 *)CONCAT44(iVar15 * 10,iVar15);
    func_0x000141408f60(param_1,&lStack_60);
  }
  lVar20 = *(longlong *)(param_1 + 0xaa8);
  lVar21 = *(longlong *)(param_1 + 0xaa0);
  iVar15 = FUN_141364890(param_1);
  uVar18 = _DAT_1423bc65c;
  if (((ulonglong)(longlong)iVar15 <= (ulonglong)(lVar20 - lVar21 >> 3)) ||
     ((1 < _DAT_1423bc65c &&
      (uVar10 = FUN_140ece790(),
      (uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff) /
      ((int)(0x7fffffff / (ulonglong)uVar18) + 1U) != 0)))) goto LAB_141364375;
  for (puVar11 = *(undefined8 **)(param_1 + 0x9a8); puVar11 < *(undefined8 **)(param_1 + 0x9b0);
      puVar11 = puVar11 + 1) {
    if (*(short *)*puVar11 == 8) {
      if ((short *)*puVar11 != (short *)0xfffffffffffffffc) goto LAB_141364375;
      break;
    }
  }
  lStack_b0 = 0;
  puStack_a8 = (undefined4 *)0x0;
  puStack_a0 = (undefined4 *)0x0;
  lStack_60 = 0;
  uStack_58 = (undefined4 *)0x0;
  puStack_50 = (undefined4 *)0x0;
  lStack_c8 = 0;
  puStack_c0 = (undefined2 *)0x0;
  puStack_b8 = (undefined2 *)0x0;
  lStack_98 = 0;
  puStack_90 = (undefined2 *)0x0;
  puStack_88 = (undefined2 *)0x0;
  lStack_130 = 0;
  puStack_128 = (undefined2 *)0x0;
  puStack_120 = (undefined2 *)0x0;
  uStack_148 = 0;
  FUN_141362ef0(param_1,&uStack_80,0,0);
  puVar12 = (undefined2 *)0x0;
  if (0 < (int)uStack_80) {
    asStack_138[0] = 0;
    FUN_140072670(&lStack_130,0,asStack_138);
    puVar12 = puStack_120;
  }
  if (0 < uStack_80._4_4_) {
    asStack_138[0] = 1;
    if (puStack_128 == puVar12) {
      FUN_140072670(&lStack_130,puStack_128,asStack_138);
      puVar12 = puStack_120;
    }
    else {
      *puStack_128 = 1;
      puStack_128 = puStack_128 + 1;
    }
  }
  if (0 < (int)uStack_78) {
    asStack_138[0] = 2;
    if (puStack_128 == puVar12) {
      FUN_140072670(&lStack_130,puStack_128,asStack_138);
      puVar12 = puStack_120;
    }
    else {
      *puStack_128 = 2;
      puStack_128 = puStack_128 + 1;
    }
  }
  if (0 < uStack_78._4_4_) {
    asStack_138[0] = 3;
    if (puStack_128 == puVar12) {
      FUN_140072670(&lStack_130,puStack_128,asStack_138);
    }
    else {
      *puStack_128 = 3;
      puStack_128 = puStack_128 + 1;
    }
  }
  lVar20 = lStack_130;
  uVar16 = (longlong)puStack_128 - lStack_130 >> 1;
  if (uVar16 != 0) {
    if ((uint)uVar16 < 2) {
      uVar18 = 0;
    }
    else {
      uVar18 = FUN_140ece790();
      uVar18 = (uVar18 + (int)((longlong)((ulonglong)uVar18 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               ((int)(0x7fffffff / (uVar16 & 0xffffffff)) + 1U);
    }
    asStack_138[0] = *(short *)(lVar20 + (longlong)(int)uVar18 * 2);
    iVar15 = 0;
    lVar20 = *(longlong *)(param_1 + 0xa98);
    puVar17 = puStack_a8;
    if (*(longlong *)(lVar20 + 0x238) - *(longlong *)(lVar20 + 0x230) >> 3 != 0) {
      lVar21 = 0;
      puVar26 = puVar23;
      puVar27 = uStack_58;
      do {
        psVar5 = *(short **)(lVar21 + *(longlong *)(lVar20 + 0x230));
        if ((*psVar5 == 4) && ((*(byte *)(psVar5 + 0xb) & 1) != 0)) {
          uVar4 = *(undefined4 *)(psVar5 + 2);
          switch(uVar4) {
          case 6:
          case 8:
          case 9:
          case 0xf:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x1e:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x57:
            uStack_80 = (undefined2 *)CONCAT44(uStack_80._4_4_,uVar4);
            if (puVar17 == puVar23) {
              FUN_14028ae70(&lStack_b0,puVar17,&uStack_80);
              puVar23 = puStack_a0;
            }
            else {
              *puVar17 = uVar4;
              puStack_a8 = puVar17 + 1;
            }
            puVar17 = puStack_a8;
            uVar25 = *(undefined2 *)
                      (*(longlong *)(lVar21 + *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x230))
                      + 8);
            uStack_80 = (undefined2 *)CONCAT62(uStack_80._2_6_,uVar25);
            if (puVar27 == puVar26) {
              FUN_140072670(&lStack_60,puVar27,&uStack_80);
              puVar26 = puStack_50;
              puVar27 = uStack_58;
            }
            else {
              *(undefined2 *)puVar27 = uVar25;
              uStack_58 = (undefined4 *)((longlong)puVar27 + 2);
              puVar27 = uStack_58;
            }
          }
        }
        iVar15 = iVar15 + 1;
        lVar21 = lVar21 + 8;
        lVar20 = *(longlong *)(param_1 + 0xa98);
      } while ((ulonglong)(longlong)iVar15 <
               (ulonglong)(*(longlong *)(lVar20 + 0x238) - *(longlong *)(lVar20 + 0x230) >> 3));
    }
    lVar20 = lStack_b0;
    uVar16 = (longlong)puVar17 - lStack_b0 >> 2;
    if ((uVar16 == 0) ||
       (uVar18 = FUN_140ece790(),
       0x3fffffff < uVar18 + (int)((longlong)((ulonglong)uVar18 * 0x100000003) >> 0x3f) * 0x7fffffff
       )) {
      uVar18 = FUN_140ece790();
      uVar18 = uVar18 + (int)((longlong)((ulonglong)uVar18 * 0x100000003) >> 0x3f) * 0x7fffffff;
      if (uVar18 < 0x6492492e) {
                    /* WARNING: Could not recover jumptable at 0x000141363dbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
                  *(uint *)((ulonglong)(uVar18 / 0x924924a) * 4 + 0x141364400)))
                  (IMAGE_DOS_HEADER_140000000.e_magic +
                   *(uint *)((ulonglong)(uVar18 / 0x924924a) * 4 + 0x141364400));
        return;
      }
      uVar25 = 0xffff;
      sVar24 = -1;
    }
    else {
      if ((uint)uVar16 < 2) {
        sVar9 = 0;
      }
      else {
        uVar18 = FUN_140ece790();
        sVar9 = (short)((uVar18 + (int)((longlong)((ulonglong)uVar18 * 0x100000003) >> 0x3f) *
                                  0x7fffffff) / ((int)(0x7fffffff / (uVar16 & 0xffffffff)) + 1U));
      }
      sVar24 = *(short *)(lVar20 + (longlong)sVar9 * 4);
      uVar25 = *(undefined2 *)(lStack_60 + (longlong)sVar9 * 2);
    }
    uVar13 = 0;
    lVar20 = *(longlong *)(param_1 + 0xa98);
    puVar12 = puStack_c0;
    puVar22 = puStack_90;
    uVar16 = uVar13;
    if (*(longlong *)(lVar20 + 0x238) - *(longlong *)(lVar20 + 0x230) >> 3 != 0) {
      do {
        psVar5 = *(short **)(uVar16 + *(longlong *)(lVar20 + 0x230));
        if ((((*psVar5 == 0) && ((*(byte *)(psVar5 + 0xb) & 1) != 0)) &&
            (cVar8 = FUN_1408d9d80(sVar24,uVar25,psVar5[6],*(undefined4 *)(psVar5 + 8)),
            cVar8 != '\0')) &&
           (lVar20 = *(longlong *)(uVar16 + *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x230)),
           cVar8 = FUN_141458af0(&DAT_1423f3970,*(undefined2 *)(lVar20 + 0xc),
                                 *(undefined4 *)(lVar20 + 0x10)), cVar8 != '\0')) {
          uVar3 = *(undefined2 *)
                   (*(longlong *)(uVar16 + *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x230)) +
                   0xc);
          if (puVar12 == puStack_b8) {
            uStack_80._0_2_ = uVar3;
            FUN_140072670(&lStack_c8,puVar12,&uStack_80);
          }
          else {
            *puVar12 = uVar3;
            puStack_c0 = puVar12 + 1;
          }
          puVar12 = puStack_c0;
          uVar3 = *(undefined2 *)
                   (*(longlong *)(uVar16 + *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x230)) +
                   0x10);
          uStack_80 = (undefined2 *)CONCAT62(uStack_80._2_6_,uVar3);
          if (puVar22 == puStack_88) {
            FUN_140072670(&lStack_98,puVar22,&uStack_80);
            puVar22 = puStack_90;
          }
          else {
            *puVar22 = uVar3;
            puStack_90 = puVar22 + 1;
            puVar22 = puStack_90;
          }
        }
        uVar18 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar18;
        lVar20 = *(longlong *)(param_1 + 0xa98);
        uVar16 = uVar16 + 8;
      } while ((ulonglong)(longlong)(int)uVar18 <
               (ulonglong)(*(longlong *)(lVar20 + 0x238) - *(longlong *)(lVar20 + 0x230) >> 3));
    }
    lVar20 = lStack_c8;
    uVar16 = (longlong)puVar12 - lStack_c8 >> 1;
    if (uVar16 == 0) {
      uVar18 = 0xffffffff;
      uVar10 = uVar18;
      if (sVar24 != 0xf) goto LAB_14136407d;
      uVar10 = FUN_140ece790();
      uVar14 = 3;
      if (0x2aaaaaaa <
          uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff) {
        uVar10 = FUN_140ece790();
        if (uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff <
            0x6666667) {
          uVar14 = 5;
          uVar18 = 0xffffffff;
        }
        else {
          uVar14 = 4;
        }
      }
LAB_141364183:
      sVar9 = asStack_138[0];
      if (_DAT_1418be238 == 0) {
        bVar7 = DAT_1423b3568 & 0x70;
      }
      else {
        bVar7 = DAT_1423b3568 & 8;
      }
      if (bVar7 != 0) {
        uStack_78 = 0;
        uStack_70 = 0;
        uStack_68 = 0xf;
        uStack_80 = (undefined2 *)0x0;
        FUN_141349540(param_1,&uStack_80,0);
        FUN_140071040(&uStack_80,&UNK_1417a2c58,0x12);
        uStack_10c = 0;
        uStack_108 = 0x8ad08ad0;
        uStack_104 = 0x8ad0;
        uStack_100 = 0;
        uStack_f0 = 0;
        uStack_e8 = 0xffffffffffffffff;
        uStack_e0 = 0xffffffff;
        uStack_dc = 0;
        uStack_d8 = 0xffffffff;
        uStack_118 = 0x60112;
        uStack_114 = 1;
        uStack_fc = 2000;
        uStack_112 = *(undefined2 *)(param_1 + 0xa8);
        uStack_110 = *(undefined2 *)(param_1 + 0xaa);
        uStack_10e = *(undefined2 *)(param_1 + 0xac);
        lStack_f8 = param_1;
        FUN_1400e5250(0x142505cd0,&uStack_80,&uStack_118);
        if (0xf < uStack_68) {
          uVar16 = uStack_68 + 1;
          puVar12 = uStack_80;
          if (0xfff < uVar16) {
            uVar16 = uStack_68 + 0x28;
            puVar12 = *(undefined2 **)(uStack_80 + -4);
            if (0x1f < (ulonglong)((longlong)uStack_80 + (-8 - (longlong)puVar12))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
          }
          func_0x0001415530d0(puVar12,uVar16);
        }
      }
      puVar12 = (undefined2 *)FUN_1415530e0(0x18);
      *puVar12 = 0;
      puVar12[1] = sVar9;
      puVar12[2] = sVar24;
      puVar12[3] = uVar25;
      puVar12[4] = uVar14;
      *(uint *)(puVar12 + 6) = uVar18;
      *(undefined4 *)(puVar12 + 8) = 0;
      uStack_80 = puVar12;
      uVar18 = FUN_140ece790();
      *(uint *)(puVar12 + 10) =
           (uVar18 + (int)((longlong)((ulonglong)uVar18 * 0x100000003) >> 0x3f) * 0x7fffffff) /
           0x4ba8 + 0x2760;
      puVar11 = *(undefined8 **)(param_1 + 0xaa8);
      if (puVar11 == *(undefined8 **)(param_1 + 0xab0)) {
        FUN_1400bc360(param_1 + 0xaa0,puVar11,&uStack_80);
      }
      else {
        *puVar11 = puVar12;
        *(longlong *)(param_1 + 0xaa8) = *(longlong *)(param_1 + 0xaa8) + 8;
      }
    }
    else {
      if ((uint)uVar16 < 2) {
        sVar9 = 0;
      }
      else {
        uVar18 = FUN_140ece790();
        sVar9 = (short)((uVar18 + (int)((longlong)((ulonglong)uVar18 * 0x100000003) >> 0x3f) *
                                  0x7fffffff) / ((int)(0x7fffffff / (uVar16 & 0xffffffff)) + 1U));
      }
      uVar14 = *(ushort *)((longlong)sVar9 * 2 + lVar20);
      uVar18 = (uint)*(short *)((longlong)sVar9 * 2 + lStack_98);
      uVar10 = (uint)uVar14;
      if (uVar14 == 0xffff) {
LAB_14136407d:
        uVar14 = (ushort)uVar10;
        if (sVar24 == 9) {
          if (asStack_138[0] != 0) goto LAB_141364183;
        }
        else if (sVar24 == 8) {
          if (asStack_138[0] != 1) goto LAB_141364183;
        }
        else if (sVar24 == 0x14) {
          if (asStack_138[0] != 2) goto LAB_141364183;
        }
        else {
          if (sVar24 != 0x15) goto LAB_14136416c;
          if (asStack_138[0] != 3) goto LAB_141364183;
        }
      }
      else {
LAB_14136416c:
        if ((sVar24 != -1) || (uVar14 != 0xffff)) goto LAB_141364183;
      }
    }
  }
  FUN_140070de0(&lStack_130);
  FUN_140070de0(&lStack_98);
  FUN_140070de0(&lStack_c8);
  FUN_140070de0(&lStack_60);
  FUN_140070d80(&lStack_b0);
LAB_141364375:
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_168);
  return;
}

