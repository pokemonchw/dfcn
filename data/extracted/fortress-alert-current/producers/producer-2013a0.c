/* PE:6aea05a1:02734000; RVA 0x2013a0..0x2027d2; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_2013a0
               (undefined1 *param_1,longlong *param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined8 *puVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  longlong lVar23;
  int iVar24;
  undefined1 auStack_198 [32];
  int *piStack_178;
  int *piStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined2 uStack_150;
  undefined4 uStack_148;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  uint uStack_124;
  int aiStack_120 [2];
  undefined8 uStack_118;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  uint uStack_104;
  int iStack_100;
  int iStack_fc;
  uint uStack_f8;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined2 uStack_e2;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_198;
  iStack_138 = param_3;
  if ((DAT_1423b2a55 == '\0') || (DAT_1423b2a4d == '\0')) {
    puVar13 = (undefined8 *)((undefined8 *)*param_2)[1];
    cVar4 = *(char *)((longlong)puVar13 + 0x19);
    puVar1 = (undefined8 *)*param_2;
    while (cVar4 == '\0') {
      if (*(int *)((longlong)puVar13 + 0x1c) < 5) {
        puVar7 = (undefined8 *)puVar13[2];
        puVar13 = puVar1;
      }
      else {
        puVar7 = (undefined8 *)*puVar13;
      }
      puVar1 = puVar13;
      puVar13 = puVar7;
      cVar4 = *(char *)((longlong)puVar7 + 0x19);
    }
    if ((*(char *)((longlong)puVar1 + 0x19) != '\0') || (5 < *(int *)((longlong)puVar1 + 0x1c))) {
      uStack_160 = CONCAT44(uStack_160._4_4_,param_6);
      uStack_168 = CONCAT44(uStack_168._4_4_,param_5);
      piStack_170 = &iStack_134;
      piStack_178 = &iStack_fc;
      FUN_140217330(param_1,&iStack_100,aiStack_120,&uStack_104);
      uStack_f8 = uStack_104 - 2;
      iStack_110 = aiStack_120[0] + 2;
      iVar24 = aiStack_120[0] + 5;
      iStack_f0 = iStack_100 + 0x28;
      iVar5 = iStack_100 + 0x18;
      iStack_130 = iStack_100 + 0x1f;
      iStack_134 = iStack_100 + 0x20;
      iStack_12c = iStack_100 + 0x26;
      iStack_128 = iStack_100 + 0x2a;
      if (*(int *)(param_1 + 0x18) == 0) {
        iVar24 = aiStack_120[0] + 8;
        iVar17 = aiStack_120[0] + 0xb;
      }
      else {
        iVar17 = aiStack_120[0] + 8;
      }
      iVar16 = aiStack_120[0] + 8;
      iStack_108 = ((iStack_fc - iVar17) + 1) / 3;
      uStack_118 = (undefined4 *)
                   (*(longlong *)(param_1 + 0x150) - *(longlong *)(param_1 + 0x148) >> 2);
      uStack_124 = uStack_104;
      if (iStack_108 < (int)uStack_118) {
        uStack_124 = uStack_f8;
      }
      iStack_10c = iVar5;
      if (param_1[0x17e] == '\0') {
        if (param_1[0x17d] != '\0') {
          piStack_178 = (int *)&DAT_1423b2a9d;
          cVar4 = FUN_140c513f0(*(undefined8 *)(param_1 + 0x10),0x27,0x17,param_2);
          if (cVar4 != '\0') {
            _DAT_1423b2a9d = 0;
            uRam00000001423b2aa5 = 0;
            _DAT_1423b2aad = 0;
            uRam00000001423b2ab5 = 0;
            FUN_1400e27a0(param_2);
            goto LAB_1402015c2;
          }
          puVar13 = (undefined8 *)((undefined8 *)*param_2)[1];
          cVar4 = *(char *)((longlong)puVar13 + 0x19);
          puVar1 = (undefined8 *)*param_2;
          while (cVar4 == '\0') {
            if (*(int *)((longlong)puVar13 + 0x1c) < 1) {
              puVar7 = (undefined8 *)puVar13[2];
              puVar13 = puVar1;
            }
            else {
              puVar7 = (undefined8 *)*puVar13;
            }
            puVar1 = puVar13;
            puVar13 = puVar7;
            iStack_10c = iVar5;
            cVar4 = *(char *)((longlong)puVar7 + 0x19);
          }
          if ((*(char *)((longlong)puVar1 + 0x19) == '\0') &&
             (*(int *)((longlong)puVar1 + 0x1c) < 2)) {
            FUN_1400e27a0(param_2);
            param_1[0x17d] = 0;
            goto LAB_1402015c2;
          }
        }
      }
      else {
        piStack_178 = (int *)&DAT_1423b2a9d;
        cVar4 = FUN_140c513f0(param_1 + 0x180,10,0xb,param_2);
        if (cVar4 != '\0') {
          _DAT_1423b2a9d = 0;
          uRam00000001423b2aa5 = 0;
          _DAT_1423b2aad = 0;
          uRam00000001423b2ab5 = 0;
          FUN_1400e27a0(param_2);
LAB_1402015b8:
          FUN_1401ff110(param_1);
          goto LAB_1402015c2;
        }
        puVar13 = (undefined8 *)((undefined8 *)*param_2)[1];
        cVar4 = *(char *)((longlong)puVar13 + 0x19);
        puVar1 = (undefined8 *)*param_2;
        while (cVar4 == '\0') {
          if (*(int *)((longlong)puVar13 + 0x1c) < 1) {
            puVar7 = (undefined8 *)puVar13[2];
            puVar13 = puVar1;
          }
          else {
            puVar7 = (undefined8 *)*puVar13;
          }
          puVar1 = puVar13;
          puVar13 = puVar7;
          iStack_10c = iVar5;
          cVar4 = *(char *)((longlong)puVar7 + 0x19);
        }
        if ((*(char *)((longlong)puVar1 + 0x19) == '\0') && (*(int *)((longlong)puVar1 + 0x1c) < 2))
        {
          FUN_1400e27a0(param_2);
          param_1[0x17e] = 0;
          goto LAB_1402015c2;
        }
      }
      uVar21 = 0;
      uVar22 = 0;
      if ((((DAT_1423b2a55 != '\0') && (iStack_108 < (int)uStack_118)) &&
          (iStack_f0 + 1 <= iStack_138)) &&
         (((iStack_138 <= (int)uStack_104 && (iVar16 <= param_4)) && (param_4 <= iStack_fc)))) {
        uStack_50 = 0;
        puStack_68 = (undefined8 *)(ulonglong)*(uint *)(param_1 + 0x178);
        uStack_58 = CONCAT44(iVar17 + iStack_108 * 3 + -2,iVar17 + 1);
        uStack_60 = CONCAT44(iStack_108,(int)uStack_118 + -1);
        FUN_1400bc9e0(&puStack_68);
        cVar4 = FUN_141428290(&puStack_68,param_2,param_1 + 0x178,param_1 + 0x17c);
        if (cVar4 != '\0') goto LAB_1402015c2;
      }
      iVar5 = (int)uStack_118;
      if (param_1[0x17c] == '\0') {
        if ((DAT_1423b2a55 != '\0') && (DAT_1423b2a4c != '\0')) {
          if (iStack_108 < iVar5) {
            iVar16 = iVar17 + iStack_108 * 3 + -2;
            if (((((int)(uStack_124 + 1) <= iStack_138) && (iStack_138 <= (int)(uStack_124 + 2))) &&
                (iVar17 <= param_4)) && (param_4 <= iVar16 + 1)) {
              _DAT_1423b2a4c = (ushort)DAT_1423b2a4d << 8;
              uStack_70 = 0;
              uStack_88 = (undefined8 *)(ulonglong)*(uint *)(param_1 + 0x178);
              uStack_78 = CONCAT44(iVar16,iVar17 + 1);
              uStack_80 = CONCAT44(iStack_108,iVar5 + -1);
              FUN_1400bc9e0(&uStack_88);
              param_1[0x17c] = 0;
              if (param_4 == (int)uStack_78 + -1) {
                iVar24 = (int)uStack_88 + -1;
                if ((int)uStack_88 + -1 < uStack_88._4_4_) {
                  iVar24 = uStack_88._4_4_;
                }
                *(int *)(param_1 + 0x178) = iVar24;
              }
              else if (param_4 == uStack_78._4_4_ + 1) {
                iVar5 = ((int)uStack_80 - uStack_80._4_4_) + 1;
                iVar24 = (int)uStack_88 + 1;
                if (iVar5 < (int)uStack_88 + 1) {
                  iVar24 = iVar5;
                }
                *(int *)(param_1 + 0x178) = iVar24;
              }
              else if (param_4 < (int)uStack_70) {
                iVar24 = (int)uStack_88 - uStack_80._4_4_;
                if ((int)uStack_88 - uStack_80._4_4_ < uStack_88._4_4_) {
                  iVar24 = uStack_88._4_4_;
                }
                *(int *)(param_1 + 0x178) = iVar24;
              }
              else if (uStack_70._4_4_ < param_4) {
                iVar5 = ((int)uStack_80 - uStack_80._4_4_) + 1;
                iVar24 = (int)uStack_88 + uStack_80._4_4_;
                if (iVar5 < (int)uStack_88 + uStack_80._4_4_) {
                  iVar24 = iVar5;
                }
                *(int *)(param_1 + 0x178) = iVar24;
              }
              else {
                param_1[0x17c] = 1;
              }
              goto LAB_1402015c2;
            }
          }
          if ((((int)(uStack_104 - 9) <= iStack_138) && (iStack_138 <= (int)uStack_f8)) &&
             ((aiStack_120[0] <= param_4 && (param_4 <= iStack_110)))) {
            if (DAT_1426bb010 != '\0') {
              FUN_1404fb530(_DAT_1426baff0,0x4c);
            }
            _DAT_1423b2a4c = 0;
            FUN_1400e27a0(param_2);
            *param_1 = 0;
            if (_DAT_14266cf78 < 2) {
              _DAT_14266cf78 = 2;
            }
            if (((*(int *)(param_1 + 4) == 6) &&
                (plVar14 = *(longlong **)(param_1 + 0x1a0), plVar14 != (longlong *)0x0)) &&
               (param_1[0x21a] != '\0')) {
              (**(code **)(*plVar14 + 0x330))(plVar14);
              uStack_118 = (undefined4 *)FUN_1415530e0(0x128);
              puVar8 = (undefined4 *)FUN_140cb0660(uStack_118,0);
              uStack_118 = puVar8 + 2;
              FUN_14014ee00(uStack_118,param_1 + 0x1a8);
              *(longlong **)(puVar8 + 0x24) = plVar14;
              FUN_140073c90(plVar14,1,*puVar8);
              *(uint *)(plVar14 + 2) = *(uint *)(plVar14 + 2) | 0x40000;
              (**(code **)(*plVar14 + 0x328))(plVar14,1);
              plVar9 = (longlong *)FUN_14007e7a0();
              *(undefined4 *)(plVar9 + 1) = _DAT_142167754;
              *(undefined4 *)((longlong)plVar9 + 0xc) = _DAT_1423aa348;
              *(undefined4 *)(plVar9 + 5) = *puVar8;
              *(undefined4 *)((longlong)plVar9 + 0x2c) = *(undefined4 *)(_DAT_142407590 + 0x130);
              lVar10 = FUN_1413bdf60(_DAT_142407590);
              uVar6 = 0xffffffff;
              if (lVar10 != 0) {
                uVar6 = *(undefined4 *)(lVar10 + 0x88);
              }
              *(undefined4 *)(plVar9 + 7) = uVar6;
              *(undefined4 *)(plVar9 + 6) = *(undefined4 *)(_DAT_142407590 + 0xc30);
              if ((_DAT_1418be238 == 1) && (0 < (int)plVar9[3])) {
                *(byte *)plVar9[2] = *(byte *)plVar9[2] & 0xfe;
              }
              *(uint *)((longlong)plVar9 + 0x3c) = *(uint *)((longlong)plVar9 + 0x3c) | 1;
              (**(code **)(*plVar9 + 0x128))(plVar9);
              iStack_134 = CONCAT22(iStack_134._2_2_,0x8ad0);
              if ((*(uint *)(_DAT_142407590 + 0x110) & 0x2000000) == 0) {
                iStack_134 = CONCAT22(iStack_134._2_2_,*(undefined2 *)(_DAT_142407590 + 0xa8));
                iStack_130 = CONCAT22(iStack_130._2_2_,*(undefined2 *)(_DAT_142407590 + 0xaa));
                iStack_138 = CONCAT22(iStack_138._2_2_,*(undefined2 *)(_DAT_142407590 + 0xac));
              }
              else {
                puVar1 = *(undefined8 **)(_DAT_142407590 + 0x1e0);
                for (puVar13 = *(undefined8 **)(_DAT_142407590 + 0x1d8); puVar13 < puVar1;
                    puVar13 = puVar13 + 1) {
                  iVar24 = (**(code **)(*(longlong *)*puVar13 + 0x10))();
                  if ((iVar24 == 0xb) &&
                     (lVar10 = (**(code **)(*(longlong *)*puVar13 + 0x18))(), lVar10 != 0)) {
                    FUN_140ca3790(lVar10,&iStack_134,&iStack_130,&iStack_138);
                    break;
                  }
                }
              }
              puStack_68 = (undefined8 *)0x0;
              uStack_60 = 0;
              uStack_58 = 0;
              uStack_50 = 0;
              puStack_68 = (undefined8 *)FUN_140071e00(0x20);
              uStack_58 = 0x1b;
              uStack_50 = 0x1f;
              *puStack_68 = 0x6576616820756f59;
              puStack_68[1] = 0x65776f7473656220;
              puStack_68[2] = 0x616e206568742064;
              *(undefined2 *)(puStack_68 + 3) = 0x656d;
              *(undefined1 *)((longlong)puStack_68 + 0x1a) = 0x20;
              *(undefined1 *)((longlong)puStack_68 + 0x1b) = 0;
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0xf;
              uStack_88 = (undefined8 *)0x0;
              FUN_140aadad0(uStack_118,&uStack_88);
              puVar13 = &uStack_88;
              if (0xf < uStack_70) {
                puVar13 = uStack_88;
              }
              FUN_140071040(&puStack_68,puVar13,uStack_78);
              FUN_140071040(&puStack_68,&UNK_141631290,6);
              FUN_140c7d140(plVar14,&uStack_88,1,1);
              puVar13 = &uStack_88;
              if (0xf < uStack_70) {
                puVar13 = uStack_88;
              }
              FUN_140071040(&puStack_68,puVar13,uStack_78);
              FUN_140071040(&puStack_68,&UNK_141603844,1);
              uStack_dc = 0;
              uStack_d8 = 0x8ad08ad0;
              uStack_d4 = 0x8ad0;
              uStack_d0 = 0;
              uStack_c8 = 0;
              uStack_c0 = 0;
              uStack_b8 = 0xffffffffffffffff;
              uStack_b0 = 0xffffffff;
              uStack_ac = 0;
              uStack_a8 = 0xffffffff;
              uStack_e8 = 0x30057;
              uStack_e4 = 1;
              uStack_cc = 5000;
              uStack_e2 = (undefined2)iStack_134;
              uStack_e0 = (undefined2)iStack_130;
              uStack_de = (undefined2)iStack_138;
              FUN_1400e5250(0x142505cd0,&puStack_68,&uStack_e8);
              FUN_140070e80(&uStack_88);
              if (0xf < uStack_50) {
                uVar18 = uStack_50 + 1;
                puVar13 = puStack_68;
                if (0xfff < uVar18) {
                  uVar18 = uStack_50 + 0x28;
                  puVar13 = (undefined8 *)puStack_68[-1];
                  if (0x1f < (ulonglong)((longlong)puStack_68 + (-8 - (longlong)puVar13))) {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar2 = (code *)swi(3);
                    (*pcVar2)();
                    return;
                  }
                }
                func_0x0001415530d0(puVar13,uVar18);
              }
            }
            if (((*(int *)(param_1 + 4) == 7) && (*(longlong *)(param_1 + 0x228) != 0)) &&
               (*(longlong *)(param_1 + 0x240) != 0)) {
              uVar18 = uVar21;
              uVar20 = uVar21;
              if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
                do {
                  *(undefined4 *)(*(longlong *)(uVar18 + _DAT_142505ce8) + 0x2c) = 0;
                  uVar22 = (int)uVar20 + 1;
                  uVar18 = uVar18 + 8;
                  uVar20 = (ulonglong)uVar22;
                } while ((ulonglong)(longlong)(int)uVar22 <
                         (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
              }
              _DAT_14250a090 = _DAT_14250a090 | 5;
              uStack_ec = *(undefined4 *)(_DAT_142407590 + 0xc30);
              iStack_f0 = *(int *)(_DAT_142407590 + 0x130);
              uStack_118 = (undefined4 *)
                           CONCAT44(*(undefined4 *)(*(longlong *)(param_1 + 0x240) + 0xc30),
                                    *(undefined4 *)(*(longlong *)(param_1 + 0x240) + 0x130));
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0xf;
              uStack_88 = (undefined8 *)0x0;
              FUN_140aae180(*(undefined8 *)(param_1 + 0x10),&uStack_88,1,0);
              uVar18 = uStack_78;
              puStack_68 = (undefined8 *)0x0;
              uStack_60 = 0;
              uStack_58 = 0;
              uStack_50 = 0;
              puVar13 = &uStack_88;
              if (0xf < uStack_70) {
                puVar13 = uStack_88;
              }
              if (0x7fffffffffffffff < uStack_78) {
                FUN_140066ec0();
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              if (uStack_78 < 0x10) {
                uStack_58 = uStack_78;
                uStack_50 = 0xf;
                puStack_68 = (undefined8 *)*puVar13;
                uStack_60 = puVar13[1];
              }
              else {
                uVar11 = uStack_78 | 0xf;
                uVar20 = 0x7fffffffffffffff;
                if ((uVar11 < 0x8000000000000000) && (uVar20 = uVar11, uVar11 < 0x16)) {
                  uVar20 = 0x16;
                }
                puStack_68 = (undefined8 *)FUN_140071e00(uVar20 + 1);
                uStack_58 = uVar18;
                uStack_50 = uVar20;
                func_0x00014155454e(puStack_68,puVar13,uVar18 + 1);
              }
              FUN_140071040(&puStack_68,&UNK_1416312c8,0x25);
              uStack_e8 = 0xf5;
              uStack_a4 = 10;
              puStack_158 = &uStack_e8;
              uStack_160 = 0;
              uStack_168 = CONCAT62(uStack_168._2_6_,1);
              piStack_170 = (int *)((ulonglong)piStack_170 & 0xffffffffffff0000);
              piStack_178 = (int *)CONCAT62(piStack_178._2_6_,3);
              alert_producer_69e000
                        (*(undefined8 *)(param_1 + 0x228),&iStack_f0,&uStack_118,&puStack_68);
              iVar24 = *(int *)(*(longlong *)(param_1 + 0x240) + 0xc30);
              lVar10 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
              if (((lVar10 != 0) && (iVar24 != -1)) && (iVar5 = (int)lVar10 + -1, -1 < iVar5)) {
                do {
                  iVar17 = (int)uVar21 + iVar5 >> 1;
                  lVar10 = *(longlong *)(_DAT_14251c198 + (longlong)iVar17 * 8);
                  if (*(int *)(lVar10 + 0xe0) == iVar24) {
                    if (lVar10 != 0) {
                      FUN_14014ee00(lVar10 + 0x38,*(undefined8 *)(param_1 + 0x10));
                    }
                    break;
                  }
                  iVar16 = iVar17 + -1;
                  if (*(int *)(lVar10 + 0xe0) < iVar24) {
                    uVar21 = (ulonglong)(iVar17 + 1);
                    iVar16 = iVar5;
                  }
                  iVar5 = iVar16;
                } while ((int)uVar21 <= iVar5);
              }
              lVar10 = _DAT_142407590;
              iVar24 = *(int *)(*(longlong *)(param_1 + 0x240) + 0xc30);
              if (((iVar24 != -1) &&
                  (lVar12 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(_DAT_142407590 + 0xc30),
                                          _DAT_142407590 + 0x1274), lVar12 != 0)) &&
                 (lVar10 = FUN_140c34410(lVar12,iVar24,lVar10), lVar10 != 0)) {
                *(uint *)(lVar10 + 4) = *(uint *)(lVar10 + 4) | 1;
              }
              *(undefined4 *)(*(longlong *)(param_1 + 0x228) + 0x60) = 1;
              *(undefined4 *)(*(longlong *)(param_1 + 0x228) + 0x160) = 0xffffffff;
              *(undefined4 *)(*(longlong *)(param_1 + 0x228) + 0x164) = 0xffffffff;
              DAT_1418ca538 = 0;
              FUN_140672270(&DAT_1418ca538);
              FUN_140070e80(&puStack_68);
              FUN_140070e80(&uStack_88);
            }
            bVar3 = false;
            if (*(int *)(param_1 + 4) == 8) {
              lVar10 = *(longlong *)(param_1 + 8);
              if (((lVar10 != 0) &&
                  (lVar12 = FUN_1406968c0(*(undefined8 *)(param_1 + 0x228),_DAT_142407590),
                  lVar12 != 0)) &&
                 (lVar12 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(lVar12 + 0xc30),lVar12 + 0x1274
                                        ), lVar12 != 0)) {
                piStack_178 = (int *)((ulonglong)piStack_178 & 0xffffffffffffff00);
                FUN_140bae090(lVar12,0xffffffff,0xffffffff,0);
                iVar24 = (int)(*(longlong *)(lVar12 + 0x108) - *(longlong *)(lVar12 + 0x100) >> 3) +
                         -1;
                if (-1 < iVar24) {
                  lVar23 = (longlong)iVar24 * 8;
                  do {
                    (**(code **)**(undefined8 **)(lVar23 + *(longlong *)(lVar12 + 0x100)))();
                    FUN_140bb0300(lVar12,iVar24,0);
                    lVar23 = lVar23 + -8;
                    iVar24 = iVar24 + -1;
                  } while (-1 < iVar24);
                }
                if (((*(longlong *)(lVar12 + 0x130) != 0) &&
                    (lVar23 = *(longlong *)(*(longlong *)(lVar12 + 0x130) + 8), lVar23 != 0)) &&
                   (*(short *)(lVar23 + 0x60) != 0x66)) {
                  FUN_140bd2d90(lVar12,0x66,0);
                }
                *(undefined4 *)(lVar12 + 0xb0) = *(undefined4 *)(lVar10 + 4);
                piStack_178 = (int *)CONCAT71(piStack_178._1_7_,1);
                FUN_140bafbb0(lVar12,0,*(undefined4 *)(lVar10 + 4),100);
              }
              bVar3 = true;
            }
            if ((*(int *)(param_1 + 4) != 9) && (!bVar3)) goto LAB_1402015c2;
            puVar1 = *(undefined8 **)(_DAT_142407590 + 0x7d8);
            for (puVar13 = *(undefined8 **)(_DAT_142407590 + 2000); puVar13 < puVar1;
                puVar13 = puVar13 + 1) {
              *(undefined4 *)*puVar13 = 0xffffffff;
            }
            _DAT_142666164 = _DAT_142666164 & 0xfffffffe;
            puVar8 = (undefined4 *)FUN_140660420(_DAT_142407590);
            *puVar8 = 7;
            puVar8[3] = **(undefined4 **)(param_1 + 0x220);
            puVar8[4] = *(undefined4 *)(*(longlong *)(param_1 + 0x228) + 8);
            puVar8[0x13] = 10000;
            if ((**(int **)(param_1 + 0x230) == 0xe2) || (**(int **)(param_1 + 0x230) == 0xe3)) {
              iVar24 = *(int *)(param_1 + 0x238);
              puVar8[0x14] = iVar24;
              if (iVar24 == -1) {
                puVar8[0x14] = 0;
LAB_1402022f2:
                uVar19 = 0x2e;
              }
              else {
                if (iVar24 == 0) goto LAB_1402022f2;
                if (iVar24 != 1) goto LAB_14020233c;
                uVar19 = 0x2f;
              }
              uStack_148 = 0xffffffff;
              uStack_150 = 0xffff;
              puStack_158 = (undefined4 *)((ulonglong)puStack_158 & 0xffffffff00000000);
              uStack_160 = 0;
              uStack_168 = 0;
              piStack_170 = (int *)CONCAT44(piStack_170._4_4_,10);
              piStack_178 = (int *)CONCAT44(piStack_178._4_4_,10);
              uVar6 = FUN_1413812a0(_DAT_142407590,uVar19,0xb,5);
              puVar8[0x15] = uVar6;
            }
            else {
              puVar8[0x14] = 0xffffffff;
              puVar8[0x15] = 0;
            }
LAB_14020233c:
            puVar8[0x10] = 10;
            func_0x0001414042f0(puVar8 + 2,*(undefined8 *)(param_1 + 0x230));
            *(undefined8 *)(puVar8 + 0x11) = 0xffffffffffffffff;
            for (plVar14 = *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x48);
                plVar14 < *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x50);
                plVar14 = plVar14 + 1) {
              if (*(int *)*plVar14 != *(int *)(_DAT_142407590 + 0x130)) {
                puVar8[0x11] = *(int *)*plVar14;
                puVar8[0x12] = *(undefined4 *)(*plVar14 + 4);
                break;
              }
            }
            DAT_1418ca538 = 0;
            FUN_140672270(&DAT_1418ca538);
            goto LAB_1402015c2;
          }
          if (((((int)(uStack_104 - 0x14) <= iStack_138) && (iStack_138 <= (int)(uStack_104 - 0xb)))
              && (aiStack_120[0] <= param_4)) && (param_4 <= iStack_110)) {
            if (DAT_1426bb010 != '\0') {
              FUN_1404fb530(_DAT_1426baff0,0x4c);
            }
            _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
            if (*(longlong *)(param_1 + 8) == 0) {
              piStack_178 = (int *)(param_1 + 0x28);
              FUN_140aac300(*(undefined8 *)(param_1 + 0x10),0xffffffff,
                            *(undefined2 *)(param_1 + 0x18));
            }
            else {
              FUN_14094b310(*(longlong *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
            }
            goto LAB_1402015c2;
          }
          if (((*(int *)(param_1 + 0x18) == 0) && ((int)(uStack_104 - 0x29) <= iStack_138)) &&
             ((iStack_138 <= (int)uStack_f8 &&
              ((aiStack_120[0] + 3 <= param_4 && (param_4 <= aiStack_120[0] + 5)))))) {
            if (DAT_1426bb010 != '\0') {
              FUN_1404fb530(_DAT_1426baff0,0x4c);
            }
            _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
            param_1[0x17d] = param_1[0x17d] == '\0';
            goto LAB_1402015c2;
          }
          uVar18 = uVar21;
          do {
            iVar16 = (int)uVar18;
            if ((((iStack_10c <= iStack_138) && (iStack_138 <= iStack_130)) && (iVar24 <= param_4))
               && (param_4 <= iVar24 + 2)) {
              if (DAT_1426bb010 != '\0') {
                FUN_1404fb530(_DAT_1426baff0,0x4c);
              }
              _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
              uVar21 = *(longlong *)(param_1 + 0x150) - *(longlong *)(param_1 + 0x148) >> 2;
              if (1 < (uint)uVar21) {
                uVar22 = FUN_140ece790();
                uVar22 = (uVar22 + (int)((longlong)((ulonglong)uVar22 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / ((int)(0x7fffffff / (uVar21 & 0xffffffff)) + 1U);
              }
              *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x40 + (longlong)iVar16 * 4) =
                   *(undefined4 *)((longlong)(int)uVar22 * 4 + *(longlong *)(param_1 + 0x148));
              *(undefined2 *)(*(longlong *)(param_1 + 0x10) + 0x5c + (longlong)iVar16 * 2) =
                   *(undefined2 *)((longlong)(int)uVar22 * 4 + *(longlong *)(param_1 + 0x160));
              goto LAB_1402015c2;
            }
            if (((iStack_134 <= iStack_138) && (iStack_138 <= iStack_12c)) &&
               ((iVar24 <= param_4 && (param_4 <= iVar24 + 2)))) {
              if (DAT_1426bb010 != '\0') {
                FUN_1404fb530(_DAT_1426baff0,0x1f);
              }
              _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
              *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x40 + (longlong)iVar16 * 4) =
                   0xffffffff;
              *(undefined2 *)(*(longlong *)(param_1 + 0x10) + 0x5c + (longlong)iVar16 * 2) = 0;
              goto LAB_1402015c2;
            }
            if (((iStack_100 <= iStack_138) && (iStack_138 <= iStack_100 + 0x16)) &&
               ((iVar24 <= param_4 && (param_4 <= iVar24 + 2)))) {
              _DAT_1423b2a4c = (ushort)DAT_1423b2a4d << 8;
              if (*(int *)(param_1 + 0x1c) == iVar16) goto LAB_1402015c2;
              if (DAT_1426bb010 != '\0') {
                FUN_1404fb530(_DAT_1426baff0,0x4c);
              }
              *(int *)(param_1 + 0x1c) = iVar16;
              goto LAB_1402015b8;
            }
            iVar24 = iVar24 + 3;
            uVar18 = (ulonglong)(iVar16 + 1U);
          } while ((int)(iVar16 + 1U) < 7);
          uVar15 = 2;
          if (iVar5 <= iStack_108) {
            uVar15 = uVar22;
          }
          if ((((iStack_128 <= iStack_138) && (iStack_138 <= (int)(uVar15 + uStack_124))) &&
              (iVar17 + -3 <= param_4)) && (param_4 <= iVar17 + -1)) {
            if (DAT_1426bb010 != '\0') {
              FUN_1404fb530(_DAT_1426baff0,0x4c);
            }
            _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
            param_1[0x17e] = param_1[0x17e] == '\0';
            goto LAB_1402015c2;
          }
          uVar22 = iVar5 - iStack_108;
          if ((int)*(uint *)(param_1 + 0x178) <= iVar5 - iStack_108) {
            uVar22 = *(uint *)(param_1 + 0x178);
          }
          if (-1 < (int)uVar22) {
            uVar21 = (ulonglong)uVar22;
          }
          uVar22 = (uint)uVar21;
          iVar24 = uVar22 + iStack_108;
          while (((int)uVar22 < iVar24 && (iVar16 = (int)uVar21, iVar16 < iVar5))) {
            if (((iStack_128 <= iStack_138) &&
                ((iStack_138 <= (int)uStack_124 && (iVar17 <= param_4)))) && (param_4 <= iVar17 + 2)
               ) {
              if (DAT_1426bb010 != '\0') {
                FUN_1404fb530(_DAT_1426baff0,0x4c);
              }
              _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
              *(undefined4 *)
               (*(longlong *)(param_1 + 0x10) + 0x40 + (longlong)*(int *)(param_1 + 0x1c) * 4) =
                   *(undefined4 *)((longlong)iVar16 * 4 + *(longlong *)(param_1 + 0x148));
              *(undefined2 *)
               (*(longlong *)(param_1 + 0x10) + 0x5c + (longlong)*(int *)(param_1 + 0x1c) * 2) =
                   *(undefined2 *)((longlong)iVar16 * 4 + *(longlong *)(param_1 + 0x160));
              goto LAB_1402015c2;
            }
            iVar17 = iVar17 + 3;
            uVar22 = iVar16 + 1;
            uVar21 = (ulonglong)uVar22;
          }
        }
      }
      else if ((DAT_1423b2a55 == '\0') || (DAT_1423b2a4e == '\0')) {
        param_1[0x17c] = 0;
      }
      else {
        uStack_70 = 0;
        uStack_88 = (undefined8 *)(ulonglong)*(uint *)(param_1 + 0x178);
        uStack_78 = CONCAT44(iVar17 + iStack_108 * 3 + -2,iVar17 + 1);
        uStack_80 = CONCAT44(iStack_108,iVar5 + -1);
        FUN_1400bc9e0(&uStack_88);
        if ((int)uStack_78 < param_4) {
          if (param_4 < uStack_78._4_4_) {
            if ((int)uStack_78 < uStack_78._4_4_) {
              uVar15 = (((int)uStack_80 - uStack_80._4_4_) - uStack_88._4_4_) + 1;
              if (-1 < (int)uVar15) {
                uVar22 = uVar15;
              }
              iVar5 = (int)(uVar22 * (param_4 - (int)uStack_78)) /
                      ((uStack_78._4_4_ - (int)uStack_78) + 1) + uStack_88._4_4_;
              iVar24 = ((int)uStack_80 - uStack_80._4_4_) + 1;
              if (iVar24 < iVar5) {
                iVar5 = iVar24;
              }
              if (iVar5 < uStack_88._4_4_) {
                iVar5 = uStack_88._4_4_;
              }
              goto LAB_1402018d1;
            }
          }
          else {
            iVar24 = ((int)uStack_80 - uStack_80._4_4_) + 1;
            uStack_88 = (undefined8 *)CONCAT44(uStack_88._4_4_,iVar24);
            iVar5 = uStack_88._4_4_;
            if (iVar24 < uStack_88._4_4_) {
LAB_1402018d1:
              uStack_88 = (undefined8 *)CONCAT44(uStack_88._4_4_,iVar5);
            }
          }
        }
        else {
          uStack_88 = (undefined8 *)CONCAT44(uStack_88._4_4_,uStack_88._4_4_);
        }
        FUN_1400bc9e0(&uStack_88);
        *(int *)(param_1 + 0x178) = (int)uStack_88;
      }
      if ((((iStack_138 < iStack_100 + -2) || ((int)(uStack_104 + 2) < iStack_138)) ||
          (param_4 < aiStack_120[0] + -1)) || (iStack_fc + 1 < param_4)) {
        if (DAT_1423b2a4c != '\0') {
          if (DAT_1426bb010 != '\0') {
            FUN_1404fb530(_DAT_1426baff0,0x3f);
          }
          _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
          *param_1 = 0;
          if (_DAT_14266cf78 < 2) {
            _DAT_14266cf78 = 2;
          }
        }
      }
      else {
        _DAT_1423b2a4c = 0;
      }
      goto LAB_1402015c2;
    }
  }
  if (DAT_1426bb010 != '\0') {
    FUN_1404fb530(_DAT_1426baff0,0x3f);
  }
  _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff;
  FUN_1400e27a0(param_2);
  *param_1 = 0;
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
LAB_1402015c2:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_198);
  return;
}

