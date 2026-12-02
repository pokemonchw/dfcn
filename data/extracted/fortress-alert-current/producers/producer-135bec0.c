/* PE:6aea05a1:02734000; RVA 0x135bec0..0x135d1a8; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_135bec0(longlong param_1,longlong param_2)

{
  char *pcVar1;
  longlong lVar2;
  code *pcVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined2 uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 *******pppppppuVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  undefined *puVar20;
  short sVar21;
  short sVar22;
  ushort *puVar23;
  ushort *puVar24;
  short sVar25;
  ushort uVar26;
  undefined8 ******ppppppuVar27;
  undefined8 uVar28;
  int iVar29;
  ushort uVar30;
  undefined1 auStack_188 [32];
  short *psStack_168;
  longlong *plStack_160;
  ushort *puStack_158;
  short *psStack_150;
  short *psStack_148;
  short asStack_138 [2];
  ushort auStack_134 [2];
  short asStack_130 [2];
  short asStack_12c [2];
  undefined2 auStack_128 [2];
  short asStack_124 [2];
  ushort auStack_120 [4];
  longlong lStack_118;
  uint uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_104;
  short sStack_102;
  ushort uStack_100;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  longlong lStack_b8;
  ushort *puStack_b0;
  ushort *puStack_a8;
  longlong lStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 *******pppppppuStack_60;
  ushort *puStack_58;
  ushort *puStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_188;
  lStack_a0 = param_2;
  lStack_90 = param_1;
  if (*(longlong *)(param_1 + 0x4d8) == 0) goto LAB_14135d168;
  iVar10 = FUN_1413570b0(param_1,0x17);
  uVar11 = FUN_140ece790();
  uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e;
  uVar12 = FUN_140ece790();
  if ((int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff) /
           0x1999999a) < iVar10) {
    uVar11 = uVar11 + 1;
  }
  uVar12 = FUN_140ece790();
  if ((int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff) /
           0xccccccd) < iVar10) {
    uVar11 = uVar11 + 1;
  }
  uVar12 = FUN_140ece790();
  if ((int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff) /
           0x8888889) < iVar10) {
    uVar11 = uVar11 + 1;
  }
  uVar12 = FUN_140ece790();
  if ((int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff) /
           0x6666667) < iVar10) {
    uVar11 = uVar11 + 1;
  }
  uVar12 = FUN_140ece790();
  if (((int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x51eb852) < iVar10) &&
     (uVar12 = FUN_140ece790(),
     uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x2aaaaaab))
  {
    uVar11 = uVar11 + 1;
  }
  if (uVar11 == 0) goto LAB_14135d168;
  if (param_2 != 0) {
    uVar11 = 1;
  }
  lVar15 = *(longlong *)(param_1 + 0x4d8);
  puStack_158 = (ushort *)CONCAT62(puStack_158._2_6_,*(undefined2 *)(lVar15 + 0x20));
  plStack_160 = (longlong *)CONCAT62(plStack_160._2_6_,*(undefined2 *)(lVar15 + 0x1e));
  psStack_168 = (short *)CONCAT62(psStack_168._2_6_,*(undefined2 *)(lVar15 + 0x1c));
  uStack_110 = uVar11;
  FUN_1414bdb90(&DAT_1423f3970,asStack_124,auStack_134,auStack_128);
  sVar25 = asStack_124[0];
  uVar8 = auStack_128[0];
  uVar30 = auStack_134[0];
  if (asStack_124[0] == -30000) goto LAB_14135d168;
  psStack_148 = asStack_12c;
  psStack_150 = asStack_130;
  puStack_158 = auStack_120;
  plStack_160 = &lStack_118;
  psStack_168 = asStack_138;
  FUN_1414bba50(&DAT_1423f3970,asStack_124[0],auStack_134[0],auStack_128[0]);
  sVar22 = asStack_138[0];
  if ((asStack_138[0] == -1) && ((int)lStack_118 == -1)) {
    plStack_160 = (longlong *)CONCAT62(plStack_160._2_6_,uVar8);
    psStack_168 = (short *)CONCAT62(psStack_168._2_6_,uVar30);
    FUN_14007f300(&DAT_1423f3970,asStack_130,asStack_12c,sVar25);
  }
  lStack_b8 = 0;
  puStack_b0 = (ushort *)0x0;
  puVar24 = (ushort *)0x0;
  puStack_a8 = (ushort *)0x0;
  auStack_120[0] = 0;
  puVar23 = (ushort *)0x0;
  if (_DAT_1423f3c30 - _DAT_1423f3c28 >> 3 != 0) {
    uVar19 = 0;
    iVar10 = (int)lStack_118;
    do {
      uVar30 = auStack_120[0];
      pcVar1 = *(char **)(_DAT_1423f3c28 + (longlong)(short)uVar19 * 8);
      if (((((((pcVar1[0xc] & 10U) == 0) &&
             (sVar25 = *(short *)(pcVar1 + 0x10), sVar25 == asStack_130[0])) &&
            (*(short *)(pcVar1 + 0x12) == asStack_12c[0])) &&
           (((*(short *)(pcVar1 + 0x14) == sVar22 && (*(int *)(pcVar1 + 0x18) == iVar10)) &&
            ((*(int *)(pcVar1 + 0x1c) == -1 && ((*(int *)(pcVar1 + 4) != 0 && (*pcVar1 == '\x01'))))
            )))) && (sVar21 = *(short *)(pcVar1 + 2), -1 < sVar21)) &&
         (sVar22 = asStack_138[0],
         (ulonglong)(longlong)sVar21 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
        lVar15 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar21 * 8);
        if ((*(int *)(lVar15 + 0x1b0) < 2) ||
           ((*(byte *)(*(longlong *)(lVar15 + 0x1a8) + 1) & 2) == 0)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        if ((bVar7) && (lVar15 != 0)) {
          lVar16 = *(longlong *)(lVar15 + 0x178);
          sVar21 = (short)(*(longlong *)(lVar15 + 0x180) - lVar16 >> 3);
          do {
            sVar21 = sVar21 + -1;
            sVar22 = asStack_138[0];
            if (sVar21 < 0) goto LAB_14135c327;
            lVar15 = *(longlong *)(lVar16 + (longlong)sVar21 * 8);
            cVar9 = func_0x00014071bc20(lVar15,sVar25);
          } while ((cVar9 != '\0') ||
                  ((4 < *(int *)(lVar15 + 0x6b0) &&
                   ((*(byte *)(*(longlong *)(lVar15 + 0x6a8) + 4) & 0x20) != 0))));
          if (puVar23 == puVar24) {
            FUN_140072670(&lStack_b8,puVar23,auStack_120);
            puVar23 = puStack_b0;
            puVar24 = puStack_a8;
            sVar22 = asStack_138[0];
          }
          else {
            *puVar23 = uVar30;
            puStack_b0 = puVar23 + 1;
            puVar23 = puStack_b0;
            sVar22 = asStack_138[0];
          }
        }
      }
LAB_14135c327:
      auStack_120[0] = uVar30 + 1;
      uVar19 = (ulonglong)(short)auStack_120[0];
      sVar25 = asStack_124[0];
      uVar30 = auStack_134[0];
      iVar10 = (int)lStack_118;
      uVar11 = uStack_110;
    } while (uVar19 < (ulonglong)(_DAT_1423f3c30 - _DAT_1423f3c28 >> 3));
  }
  uVar8 = auStack_128[0];
  puVar24 = (ushort *)0x0;
  plVar14 = (longlong *)FUN_1414bbbe0(&DAT_1423f3970,sVar25,uVar30,auStack_128[0]);
  if (plVar14 == (longlong *)0x0) {
    uVar12 = func_0x00014007f270(&DAT_1423f3970,sVar25,uVar30,uVar8);
    if (((uVar12 >> 0xf & 1) == 0) && (_DAT_1423b38b4 = _DAT_1423b38b4 + 1, 100000 < _DAT_1423b38b4)
       ) {
      _DAT_1423b38b4 = 100000;
    }
  }
  else {
    lVar15 = (**(code **)(*plVar14 + 0x30))(plVar14);
    if ((lVar15 != 0) &&
       (iVar10 = *(int *)(lVar15 + 0x20) + 1, *(int *)(lVar15 + 0x20) = iVar10, 100000 < iVar10)) {
      *(undefined4 *)(lVar15 + 0x20) = 100000;
    }
  }
  lVar15 = lStack_b8;
  uVar19 = (longlong)puVar23 - lStack_b8 >> 1;
  if (uVar19 == 0) {
    if (_DAT_1423b9b30 == _DAT_1423b9b38) {
      FUN_140072670(&DAT_1423b9b28,_DAT_1423b9b30,asStack_130);
      sVar25 = asStack_130[0];
    }
    else {
      *_DAT_1423b9b30 = asStack_130[0];
      _DAT_1423b9b30 = _DAT_1423b9b30 + 1;
      sVar25 = asStack_130[0];
    }
    if (_DAT_1423b9b48 == _DAT_1423b9b50) {
      FUN_140072670(&DAT_1423b9b40,_DAT_1423b9b48,asStack_12c);
      sVar21 = asStack_12c[0];
    }
    else {
      *_DAT_1423b9b48 = asStack_12c[0];
      _DAT_1423b9b48 = _DAT_1423b9b48 + 1;
      sVar21 = asStack_12c[0];
    }
    if (_DAT_1423b9b60 == _DAT_1423b9b68) {
      FUN_140072670(&DAT_1423b9b58,_DAT_1423b9b60,asStack_138);
    }
    else {
      *_DAT_1423b9b60 = sVar22;
      _DAT_1423b9b60 = _DAT_1423b9b60 + 1;
    }
    if (_DAT_1423b9b78 == _DAT_1423b9b80) {
      FUN_140072450(&DAT_1423b9b70,_DAT_1423b9b78,&lStack_118);
      iVar10 = (int)lStack_118;
    }
    else {
      *_DAT_1423b9b78 = (int)lStack_118;
      _DAT_1423b9b78 = _DAT_1423b9b78 + 1;
      iVar10 = (int)lStack_118;
    }
    if (sVar22 == -1) {
      if (iVar10 == -1) {
        if (_DAT_1418be238 == 0) {
          bVar4 = DAT_1423b3560 & 0x70;
        }
        else {
          bVar4 = DAT_1423b3560 & 8;
        }
        if (bVar4 != 0) {
          plStack_160 = (longlong *)CONCAT62(plStack_160._2_6_,auStack_128[0]);
          psStack_168 = (short *)CONCAT62(psStack_168._2_6_,uVar30);
          iVar29 = (int)asStack_124[0];
          FUN_14007f300(&DAT_1423f3970,auStack_120,auStack_134,asStack_124[0]);
          iVar13 = FUN_140f6e8b0(_DAT_14250dfd8,auStack_120[0],auStack_134[0]);
          puStack_88 = (undefined8 *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          puStack_88 = (undefined8 *)FUN_140071e00(0x30);
          uStack_78 = 0x21;
          uStack_70 = 0x2f;
          *puStack_88 = 0x7369206572656854;
          puStack_88[1] = 0x676e6968746f6e20;
          *(undefined4 *)(puStack_88 + 2) = 0x206f7420;
          *(undefined4 *)((longlong)puStack_88 + 0x14) = 0x63746163;
          *(undefined4 *)(puStack_88 + 3) = 0x6e692068;
          *(undefined4 *)((longlong)puStack_88 + 0x1c) = 0x65687420;
          *(undefined1 *)(puStack_88 + 4) = 0x20;
          *(undefined1 *)((longlong)puStack_88 + 0x21) = 0;
          iVar10 = _DAT_14250a560 >> 0x1f;
          if (iVar29 < _DAT_14250a55c / 3) {
            if ((int)(short)uVar30 <
                _DAT_14250a560 / 3 + iVar10 +
                (int)(((longlong)_DAT_14250a560 / 3 + ((longlong)_DAT_14250a560 >> 0x3f) &
                      0xffffffffU) >> 0x1f)) {
              puVar20 = &UNK_1417a2cd0;
              uVar28 = 0xc;
            }
            else {
              iVar5 = _DAT_14250a560 * 2;
              if ((int)(short)uVar30 <=
                  iVar5 / 3 + (iVar5 >> 0x1f) +
                  (int)(((longlong)iVar5 / 3 + ((longlong)iVar5 >> 0x3f) & 0xffffffffU) >> 0x1f))
              goto LAB_14135cb9a;
              puVar20 = &UNK_1417a2ce0;
              uVar28 = 0xc;
            }
          }
          else {
LAB_14135cb9a:
            iVar5 = (_DAT_14250a55c * 2) / 3;
            if (iVar5 < iVar29) {
              if ((int)(short)uVar30 <
                  _DAT_14250a560 / 3 + iVar10 +
                  (int)(((longlong)_DAT_14250a560 / 3 + ((longlong)_DAT_14250a560 >> 0x3f) &
                        0xffffffffU) >> 0x1f)) {
                puVar20 = &UNK_1417a2cb0;
                uVar28 = 0xc;
              }
              else {
                iVar6 = _DAT_14250a560 * 2;
                if ((int)(short)uVar30 <=
                    iVar6 / 3 + (iVar6 >> 0x1f) +
                    (int)(((longlong)iVar6 / 3 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >> 0x1f))
                goto LAB_14135cbff;
                puVar20 = &UNK_1417a2cc0;
                uVar28 = 0xc;
              }
            }
            else {
LAB_14135cbff:
              if (iVar29 < _DAT_14250a55c / 3) {
                puVar20 = &UNK_1416f1e38;
              }
              else {
                if ((int)(short)uVar30 <
                    _DAT_14250a560 / 3 + iVar10 +
                    (int)(((longlong)_DAT_14250a560 / 3 + ((longlong)_DAT_14250a560 >> 0x3f) &
                          0xffffffffU) >> 0x1f)) {
                  puVar20 = &UNK_1417a2d08;
                  uVar28 = 8;
                  goto LAB_14135cc72;
                }
                if (iVar5 < iVar29) {
                  puVar20 = &UNK_1416f1de0;
                }
                else {
                  iVar10 = _DAT_14250a560 * 2;
                  if (iVar10 / 3 + (iVar10 >> 0x1f) +
                      (int)(((longlong)iVar10 / 3 + ((longlong)iVar10 >> 0x3f) & 0xffffffffU) >>
                           0x1f) < (int)(short)uVar30) {
                    puVar20 = &UNK_1417a2d18;
                    uVar28 = 8;
                    goto LAB_14135cc72;
                  }
                  puVar20 = &UNK_1417a2cf0;
                }
              }
              uVar28 = 7;
            }
          }
LAB_14135cc72:
          FUN_140071040(&puStack_88,puVar20,uVar28);
          FUN_140071040(&puStack_88,&UNK_1416039f0,1);
          if (((iVar13 == 0x1b) || (iVar13 == 0x1c)) || (iVar13 == 0x1d)) {
            puVar20 = &UNK_14166cfbc;
            uVar28 = 5;
          }
          else {
            switch(iVar13) {
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
              puVar20 = &UNK_14166cf84;
              uVar28 = 4;
              break;
            default:
              puVar20 = &UNK_1417a2c30;
              uVar28 = 6;
            }
          }
          FUN_140071040(&puStack_88,puVar20,uVar28);
          FUN_140071040(&puStack_88,&UNK_141603844,1);
          uStack_fc = 0;
          uStack_f8 = 0x8ad08ad0;
          uStack_f4 = 0x8ad0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          uStack_e0 = 0;
          uStack_d8 = 0xffffffffffffffff;
          uStack_d0 = 0xffffffff;
          uStack_cc = 0;
          uStack_c8 = 0xffffffff;
          uStack_108 = 0x60110;
          uStack_104 = 0;
          uStack_ec = 2000;
          sStack_102 = asStack_124[0];
          uStack_fe = auStack_128[0];
          uStack_100 = uVar30;
          FUN_1400e5250(0x142505cd0,&puStack_88,&uStack_108);
          FUN_140070e80(&puStack_88);
        }
      }
      else {
        if (_DAT_1418be238 == 0) {
          bVar4 = DAT_1423b3560 & 0x70;
        }
        else {
          bVar4 = DAT_1423b3560 & 8;
        }
        if (bVar4 != 0) {
          puStack_88 = (undefined8 *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          puStack_88 = (undefined8 *)FUN_140071e00(0x30);
          uStack_78 = 0x21;
          uStack_70 = 0x2f;
          *puStack_88 = 0x7369206572656854;
          puStack_88[1] = 0x676e6968746f6e20;
          *(undefined4 *)(puStack_88 + 2) = 0x206f7420;
          *(undefined4 *)((longlong)puStack_88 + 0x14) = 0x63746163;
          *(undefined4 *)(puStack_88 + 3) = 0x6e692068;
          *(undefined4 *)((longlong)puStack_88 + 0x1c) = 0x65687420;
          *(undefined1 *)(puStack_88 + 4) = 0x20;
          *(undefined1 *)((longlong)puStack_88 + 0x21) = 0;
          iVar29 = (int)asStack_124[0];
          iVar13 = _DAT_14250a560 >> 0x1f;
          if (iVar29 < _DAT_14250a55c / 3) {
            if ((int)(short)uVar30 <
                _DAT_14250a560 / 3 + iVar13 +
                (int)(((longlong)_DAT_14250a560 / 3 + ((longlong)_DAT_14250a560 >> 0x3f) &
                      0xffffffffU) >> 0x1f)) {
              puVar20 = &UNK_1417a2cd0;
              uVar28 = 0xc;
            }
            else {
              iVar5 = _DAT_14250a560 * 2;
              if ((int)(short)uVar30 <=
                  iVar5 / 3 + (iVar5 >> 0x1f) +
                  (int)(((longlong)iVar5 / 3 + ((longlong)iVar5 >> 0x3f) & 0xffffffffU) >> 0x1f))
              goto LAB_14135c849;
              puVar20 = &UNK_1417a2ce0;
              uVar28 = 0xc;
            }
          }
          else {
LAB_14135c849:
            iVar5 = (_DAT_14250a55c * 2) / 3;
            if (iVar5 < iVar29) {
              if ((int)(short)uVar30 <
                  _DAT_14250a560 / 3 + iVar13 +
                  (int)(((longlong)_DAT_14250a560 / 3 + ((longlong)_DAT_14250a560 >> 0x3f) &
                        0xffffffffU) >> 0x1f)) {
                puVar20 = &UNK_1417a2cb0;
                uVar28 = 0xc;
              }
              else {
                iVar6 = _DAT_14250a560 * 2;
                if ((int)(short)uVar30 <=
                    iVar6 / 3 + (iVar6 >> 0x1f) +
                    (int)(((longlong)iVar6 / 3 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >> 0x1f))
                goto LAB_14135c8aa;
                puVar20 = &UNK_1417a2cc0;
                uVar28 = 0xc;
              }
            }
            else {
LAB_14135c8aa:
              if (iVar29 < _DAT_14250a55c / 3) {
                puVar20 = &UNK_1416f1e38;
              }
              else {
                if ((int)(short)uVar30 <
                    _DAT_14250a560 / 3 + iVar13 +
                    (int)(((longlong)_DAT_14250a560 / 3 + ((longlong)_DAT_14250a560 >> 0x3f) &
                          0xffffffffU) >> 0x1f)) {
                  puVar20 = &UNK_1417a2d08;
                  uVar28 = 8;
                  goto LAB_14135c91d;
                }
                if (iVar5 < iVar29) {
                  puVar20 = &UNK_1416f1de0;
                }
                else {
                  iVar13 = _DAT_14250a560 * 2;
                  if (iVar13 / 3 + (iVar13 >> 0x1f) +
                      (int)(((longlong)iVar13 / 3 + ((longlong)iVar13 >> 0x3f) & 0xffffffffU) >>
                           0x1f) < (int)(short)uVar30) {
                    puVar20 = &UNK_1417a2d18;
                    uVar28 = 8;
                    goto LAB_14135c91d;
                  }
                  puVar20 = &UNK_1417a2cf0;
                }
              }
              uVar28 = 7;
            }
          }
LAB_14135c91d:
          FUN_140071040(&puStack_88,puVar20,uVar28);
          FUN_140071040(&puStack_88,&UNK_1416039f0,1);
          sVar25 = **(short **)(*(longlong *)(_DAT_14250dfd8 + 0x250) + (longlong)iVar10 * 8);
          if (sVar25 == 0) {
            uVar28 = 6;
            puVar20 = &UNK_14166ce9c;
LAB_14135c990:
            FUN_140071040(&puStack_88,puVar20,uVar28);
          }
          else {
            if (sVar25 == 1) {
              uVar28 = 9;
              puVar20 = &UNK_1417a2cf8;
              goto LAB_14135c990;
            }
            if (sVar25 == 2) {
              uVar28 = 0xc;
              puVar20 = &UNK_1417a2c20;
              goto LAB_14135c990;
            }
          }
          FUN_140071040(&puStack_88,&UNK_141603844,1);
          uStack_fc = 0;
          uStack_f8 = 0x8ad08ad0;
          uStack_f4 = 0x8ad0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          uStack_e0 = 0;
          uStack_d8 = 0xffffffffffffffff;
          uStack_d0 = 0xffffffff;
          uStack_cc = 0;
          uStack_c8 = 0xffffffff;
          uStack_108 = 0x60110;
          uStack_104 = 0;
          uStack_ec = 2000;
          sStack_102 = asStack_124[0];
          uStack_fe = auStack_128[0];
          uStack_100 = uVar30;
          FUN_1400e5250(0x142505cd0,&puStack_88,&uStack_108);
          if (0xf < uStack_70) {
            uVar19 = uStack_70 + 1;
            puVar18 = puStack_88;
            if (0xfff < uVar19) {
              uVar19 = uStack_70 + 0x28;
              puVar18 = (undefined8 *)puStack_88[-1];
              if (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - (longlong)puVar18))) {
                _invalid_parameter_noinfo_noreturn(puVar18,uVar19);
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
LAB_14135ca62:
            func_0x0001415530d0(puVar18,uVar19);
          }
        }
      }
    }
    else {
      uVar11 = (int)sVar25 & 0x8000000f;
      if ((int)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
      }
      uVar12 = (int)sVar21 & 0x8000000f;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffff0) + 1;
      }
      lVar15 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250dfd8 + 0x483c8) + (longlong)(sVar25 >> 4) * 8) + 8 +
                (longlong)(sVar21 >> 4) * 0x20);
      if (lVar15 != 0) {
        lVar16 = (longlong)(short)uVar11 * 0x10 + (longlong)(short)(ushort)uVar12;
        if (-1 < sVar22) {
          lVar2 = *(longlong *)(lVar15 + lVar16 * 0x18);
          if ((ulonglong)(longlong)asStack_138[0] <
              (ulonglong)(*(longlong *)(lVar15 + 8 + lVar16 * 0x18) - lVar2 >> 3)) {
            if (_DAT_1418be238 == 0) {
              bVar4 = DAT_1423b3560 & 0x70;
            }
            else {
              bVar4 = DAT_1423b3560 & 8;
            }
            if (bVar4 != 0) {
              plVar14 = *(longlong **)(lVar2 + (longlong)asStack_138[0] * 8);
              puStack_88 = (undefined8 *)0x0;
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0;
              puStack_88 = (undefined8 *)FUN_140071e00(0x20);
              uStack_78 = 0x1d;
              uStack_70 = 0x1f;
              *puStack_88 = 0x7369206572656854;
              puStack_88[1] = 0x676e6968746f6e20;
              puStack_88[2] = 0x63746163206f7420;
              *(undefined4 *)(puStack_88 + 3) = 0x6e692068;
              *(undefined1 *)((longlong)puStack_88 + 0x1c) = 0x20;
              *(undefined1 *)((longlong)puStack_88 + 0x1d) = 0;
              puStack_58 = (ushort *)0x0;
              puStack_50 = (ushort *)0x0;
              uStack_48 = 0xf;
              pppppppuStack_60 = (undefined8 *******)0x0;
              (**(code **)(*plVar14 + 0x70))(plVar14,&pppppppuStack_60);
              pppppppuVar17 = &pppppppuStack_60;
              if (0xf < uStack_48) {
                pppppppuVar17 = pppppppuStack_60;
              }
              FUN_140071040(&puStack_88,pppppppuVar17,puStack_50);
              FUN_140071040(&puStack_88,&UNK_141603844,1);
              uStack_fc = 0;
              uStack_f8 = 0x8ad08ad0;
              uStack_f4 = 0x8ad0;
              uStack_f0 = 0;
              uStack_e8 = 0;
              uStack_e0 = 0;
              uStack_d8 = 0xffffffffffffffff;
              uStack_d0 = 0xffffffff;
              uStack_cc = 0;
              uStack_c8 = 0xffffffff;
              uStack_108 = 0x60110;
              uStack_104 = 0;
              uStack_ec = 2000;
              uStack_fe = auStack_128[0];
              sStack_102 = (short)uVar11;
              uStack_100 = (ushort)uVar12;
              FUN_1400e5250(0x142505cd0,&puStack_88,&uStack_108);
              if (0xf < uStack_48) {
                uVar19 = uStack_48 + 1;
                pppppppuVar17 = pppppppuStack_60;
                if (0xfff < uVar19) {
                  uVar19 = uStack_48 + 0x28;
                  pppppppuVar17 = (undefined8 *******)pppppppuStack_60[-1];
                  if (0x1f < (ulonglong)
                             ((longlong)pppppppuStack_60 + (-8 - (longlong)pppppppuVar17))) {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar3 = (code *)swi(3);
                    (*pcVar3)();
                    return;
                  }
                }
                func_0x0001415530d0(pppppppuVar17,uVar19);
              }
              puStack_50 = (ushort *)0x0;
              uStack_48 = 0xf;
              pppppppuStack_60 =
                   (undefined8 *******)((ulonglong)pppppppuStack_60 & 0xffffffffffffff00);
              if (uStack_70 < 0x10) goto LAB_14135c580;
              uVar19 = uStack_70 + 1;
              puVar18 = puStack_88;
              if (0xfff < uVar19) {
                uVar19 = uStack_70 + 0x28;
                puVar18 = (undefined8 *)puStack_88[-1];
                if (0x1f < (ulonglong)((longlong)puStack_88 + (-8 - (longlong)puStack_88[-1]))) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              goto LAB_14135ca62;
            }
          }
        }
      }
    }
  }
  else {
    do {
      uVar12 = 0;
      if (1 < (uint)uVar19) {
        uVar12 = FUN_140ece790();
        uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar19 & 0xffffffff)) + 1U);
      }
      lVar16 = (longlong)*(short *)(lVar15 + (longlong)(int)uVar12 * 2);
      sVar25 = *(short *)(*(longlong *)(_DAT_1423f3c28 + lVar16 * 8) + 2);
      if ((sVar25 < 0) ||
         ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar25)) {
        sVar25 = 0;
      }
      else {
        sVar25 = *(short *)(*(longlong *)(_DAT_14250eee8 + (longlong)sVar25 * 8) + 0x12a);
      }
      uVar12 = FUN_140ece790();
    } while ((int)sVar25 <=
             (int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / 0x147ae15));
    lVar15 = *(longlong *)(_DAT_1423f3c28 + lVar16 * 8);
    uVar12 = *(uint *)(lVar15 + 4);
    if (uVar12 != 0x989681) {
      if (uVar12 < uVar11) {
        uVar11 = uVar12;
      }
      *(uint *)(lVar15 + 4) = uVar12 - uVar11;
      uStack_110 = uVar11;
    }
    lStack_98 = lVar15;
    FUN_14144f220(lVar15);
    sVar25 = *(short *)(lVar15 + 2);
    if (sVar25 == -1) goto LAB_14135c580;
    pppppppuStack_60 = (undefined8 *******)0x0;
    puStack_58 = (ushort *)0x0;
    puStack_50 = (ushort *)0x0;
    uVar30 = *(ushort *)(lVar15 + 0x10);
    auStack_120[0] = uVar30;
    if ((sVar25 < 0) ||
       ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar25)) {
LAB_14135cfa7:
      puVar23 = (ushort *)0x0;
    }
    else {
      lVar16 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar25 * 8);
      uVar26 = (short)((longlong)
                       (ulonglong)(uint)(*(int *)(lVar16 + 0x180) - *(int *)(lVar16 + 0x178)) >> 3)
               - 1;
      auStack_134[0] = uVar26;
      lStack_118 = lVar16;
      if ((short)uVar26 < 0) goto LAB_14135cfa7;
      puVar23 = (ushort *)0x0;
      do {
        lVar15 = *(longlong *)(lVar16 + 0x178);
        auStack_134[0] = uVar26;
        cVar9 = func_0x00014071bc20(*(undefined8 *)(lVar15 + (ulonglong)uVar26 * 8),uVar30);
        if ((cVar9 == '\0') &&
           ((lVar15 = *(longlong *)(lVar15 + (ulonglong)uVar26 * 8), *(int *)(lVar15 + 0x6b0) < 5 ||
            ((*(byte *)(*(longlong *)(lVar15 + 0x6a8) + 4) & 0x20) == 0)))) {
          if (puVar23 == puVar24) {
            FUN_140072670(&pppppppuStack_60,puVar23,auStack_134);
            puVar23 = puStack_58;
            puVar24 = puStack_50;
          }
          else {
            *puVar23 = uVar26;
            puStack_58 = puVar23 + 1;
            puVar23 = puStack_58;
          }
        }
        uVar26 = uVar26 - 1;
        lVar15 = lStack_98;
        uVar11 = uStack_110;
        auStack_134[0] = uVar26;
      } while (-1 < (short)uVar26);
    }
    pppppppuVar17 = pppppppuStack_60;
    uVar12 = 0;
    if (lStack_a0 == 0) {
      uVar19 = (longlong)puVar23 - (longlong)pppppppuStack_60 >> 1;
      if (1 < (uint)uVar19) {
        uVar12 = FUN_140ece790();
        uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar19 & 0xffffffff)) + 1U);
      }
      plStack_160._0_1_ = 1;
      psStack_168._0_4_ = 0xffffffff;
      plVar14 = (longlong *)
                FUN_140cb2200(0x32,0xffffffff,*(undefined2 *)(lVar15 + 2),
                              (int)*(short *)((longlong)pppppppuVar17 + (longlong)(int)uVar12 * 2));
      *(uint *)(plVar14 + 0x10) = uVar11;
      (**(code **)(*plVar14 + 0x328))(plVar14,CONCAT71((int7)((ulonglong)*plVar14 >> 8),1));
      plStack_160 = (longlong *)CONCAT71(plStack_160._1_7_,1);
      psStack_168 = (short *)CONCAT44(psStack_168._4_4_,0xffffffff);
      FUN_1413412c0(lStack_90,plVar14,0,0xffffffff);
      (**(code **)(*plVar14 + 0x4a8))(plVar14,1);
    }
    else {
      plVar14 = (longlong *)FUN_14055ed50();
      pppppppuVar17 = pppppppuStack_60;
      *(undefined2 *)(plVar14 + 0x17) = *(undefined2 *)(lVar15 + 2);
      uVar19 = (longlong)puVar23 - (longlong)pppppppuStack_60 >> 1;
      if (1 < (uint)uVar19) {
        uVar12 = FUN_140ece790();
        uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar19 & 0xffffffff)) + 1U);
      }
      *(undefined2 *)((longlong)plVar14 + 0xba) =
           *(undefined2 *)((longlong)pppppppuVar17 + (longlong)(int)uVar12 * 2);
      *(uint *)(plVar14 + 0x10) = uVar11;
      (**(code **)(*plVar14 + 0x328))(plVar14,1);
      FUN_140ca00d0(plVar14,lStack_a0);
      (**(code **)(*plVar14 + 0x4a8))(plVar14,1);
    }
    if (pppppppuVar17 != (undefined8 *******)0x0) {
      uVar19 = ((longlong)puVar24 - (longlong)pppppppuVar17 >> 1) * 2;
      ppppppuVar27 = pppppppuVar17;
      if (0xfff < uVar19) {
        uVar19 = uVar19 + 0x27;
        ppppppuVar27 = pppppppuVar17[-1];
        if (0x1f < (ulonglong)((longlong)pppppppuVar17 + (-8 - (longlong)ppppppuVar27))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x0001415530d0(ppppppuVar27,uVar19);
    }
  }
LAB_14135c580:
  FUN_140070de0(&lStack_b8);
LAB_14135d168:
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_188);
  return;
}

