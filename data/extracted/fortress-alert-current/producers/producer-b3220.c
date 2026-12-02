/* PE:6aea05a1:02734000; RVA 0xb3220..0xb5419; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Removing unreachable block (ram,0x0001400b36a5) */
/* WARNING: Removing unreachable block (ram,0x0001400b36c5) */
/* WARNING: Removing unreachable block (ram,0x0001400b36cd) */
/* WARNING: Removing unreachable block (ram,0x0001400b36c0) */
/* WARNING: Removing unreachable block (ram,0x0001400b36d1) */
/* WARNING: Removing unreachable block (ram,0x0001400b3687) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_b3220(longlong param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  undefined *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  undefined8 *****pppppuVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  longlong *plVar23;
  undefined8 uVar24;
  ulonglong in_R10;
  longlong lVar25;
  bool bVar26;
  undefined1 auStack_1a8 [32];
  undefined4 uStack_188;
  undefined4 uStack_180;
  longlong lStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined2 uStack_160;
  int iStack_158;
  short asStack_148 [2];
  char cStack_144;
  longlong lStack_140;
  char cStack_138;
  uint uStack_134;
  uint uStack_130;
  undefined4 *puStack_128;
  ushort auStack_120 [2];
  undefined2 auStack_11c [2];
  undefined2 auStack_118 [2];
  undefined2 auStack_114 [2];
  undefined2 auStack_110 [2];
  undefined2 auStack_10c [2];
  undefined2 auStack_108 [2];
  undefined2 auStack_104 [2];
  undefined2 auStack_100 [2];
  undefined2 auStack_fc [2];
  undefined2 auStack_f8 [2];
  undefined2 auStack_f4 [2];
  int *piStack_f0;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e2;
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
  undefined8 uStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 ****ppppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  plVar23 = _DAT_142407550;
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_1a8;
  plVar21 = _DAT_142407548;
  lStack_140 = param_1;
  if (*(short *)(param_1 + 0x166) != -30000) {
    while (plVar21 < plVar23) {
      lVar10 = *plVar21;
      if (((((*(uint *)(lVar10 + 0x110) & 0x2000002) == 0) && (*(short *)(lVar10 + 0x800) < 1)) &&
          (*(short *)(param_1 + 0x166) != -30000)) &&
         (*(short *)(param_1 + 0x16a) == *(short *)(lVar10 + 0xac))) {
        sVar14 = *(short *)(lVar10 + 0xa8) - *(short *)(param_1 + 0x166);
        sVar12 = *(short *)(lVar10 + 0xaa) - *(short *)(param_1 + 0x168);
        if (((6 < (ushort)(sVar14 + 3U)) || (6 < (ushort)(sVar12 + 3U))) ||
           ((*(char *)((longlong)(sVar14 + 0x18 + sVar12 * 7) + 0x134 + param_1) == '\0' ||
            (*(longlong *)(lVar10 + 0xd80) != 0)))) goto LAB_1400b3436;
        if ((*(int *)(lVar10 + 0x1280) < 8) ||
           ((*(byte *)(*(longlong *)(lVar10 + 0x1278) + 7) & 4) == 0)) {
          if (((*(uint *)(lVar10 + 0x82c) & 0x2000000) == 0) &&
             ((*(uint *)(lVar10 + 0x828) & 0x2000000) != 0)) goto LAB_1400b337b;
          goto LAB_1400b3436;
        }
        if ((*(uint *)(lVar10 + 0x82c) & 0x2000000) != 0) goto LAB_1400b3436;
LAB_1400b337b:
        if (*(longlong *)(lVar10 + 0x2d8) - *(longlong *)(lVar10 + 0x2d0) >> 2 != 0)
        goto LAB_1400b3436;
        for (plVar9 = *(longlong **)(param_1 + 0xe0); plVar9 < *(longlong **)(param_1 + 0xe8);
            plVar9 = plVar9 + 1) {
          if (*(int *)(*plVar9 + 8) == *(int *)(lVar10 + 0x130)) goto LAB_1400b3436;
        }
        puStack_128 = (undefined4 *)FUN_1415530e0(0x30);
        puStack_128[6] = 0x8ad08ad0;
        *(undefined2 *)(puStack_128 + 7) = 0x8ad0;
        *(undefined8 *)(puStack_128 + 4) = 0xffffffffffffffff;
        *(undefined8 *)(puStack_128 + 8) = 0;
        *(undefined8 *)(puStack_128 + 10) = 0;
        *puStack_128 = 5;
        puStack_128[3] = *(undefined4 *)(lVar10 + 0xc30);
        puStack_128[2] = *(undefined4 *)(lVar10 + 0x130);
        puVar22 = *(undefined8 **)(param_1 + 0xe8);
        if (puVar22 == *(undefined8 **)(param_1 + 0xf0)) {
          FUN_1400bc360((undefined8 *)(param_1 + 0xe0),puVar22,&puStack_128);
          goto LAB_1400b3436;
        }
        *puVar22 = puStack_128;
        *(longlong *)(param_1 + 0xe8) = *(longlong *)(param_1 + 0xe8) + 8;
        plVar21 = plVar21 + 1;
      }
      else {
LAB_1400b3436:
        plVar21 = plVar21 + 1;
      }
    }
  }
  cStack_138 = '\0';
  puVar22 = *(undefined8 **)(param_1 + 0xe0);
  puVar1 = *(undefined8 **)(param_1 + 0xe8);
  lVar10 = _DAT_142407530;
  do {
    while( true ) {
      while( true ) {
        if (puVar1 <= puVar22) {
          if (cStack_138 == '\0') {
            *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
          }
          else {
            *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + 1;
          }
          FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_1a8);
          return;
        }
        piVar2 = (int *)*puVar22;
        piStack_f0 = piVar2;
        if ((*piVar2 != 4) && (*piVar2 != 5)) break;
        piVar2[8] = piVar2[8] | 0x20;
        puVar22 = puVar22 + 1;
        lVar10 = _DAT_142407530;
      }
      iVar7 = piVar2[2];
      iVar8 = (int)(_DAT_142407538 - lVar10 >> 3);
      if ((iVar8 != 0) && (iVar7 != -1)) break;
LAB_1400b53cc:
      puVar22 = puVar22 + 1;
    }
    iVar15 = 0;
    uVar6 = iVar8 - 1;
    uVar11 = (ulonglong)uVar6;
    if (-1 < (int)uVar6) {
      do {
        in_R10 = uVar11;
        iVar13 = iVar15 + (int)in_R10 >> 1;
        lVar25 = *(longlong *)(lVar10 + (longlong)iVar13 * 8);
        iVar8 = *(int *)(lVar25 + 0x130);
        if (iVar8 == iVar7) goto LAB_1400b34ec;
        if (iVar8 < iVar7) {
          iVar15 = iVar13 + 1;
        }
        uVar11 = (ulonglong)(iVar13 - 1);
        if (iVar8 < iVar7) {
          uVar11 = in_R10;
        }
      } while (iVar15 <= (int)uVar11);
    }
    lVar25 = 0;
LAB_1400b34ec:
    param_1 = lStack_140;
    if ((lVar25 == 0) || ((*(byte *)(lVar25 + 0x110) & 2) != 0)) goto LAB_1400b53cc;
    cStack_144 = '\0';
    if (_DAT_1418be238 == 1) {
      if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
LAB_1400b35f3:
        cStack_144 = '\x01';
        cStack_138 = '\x01';
      }
      else {
        cVar5 = FUN_141394660(lVar25);
        if (cVar5 == '\0') {
          asStack_148[0] = -30000;
          if ((*(uint *)(lVar25 + 0x110) & 0x2000000) == 0) {
            asStack_148[0] = *(short *)(lVar25 + 0xa8);
            auStack_11c[0] = *(undefined2 *)(lVar25 + 0xaa);
            auStack_120[0] = *(ushort *)(lVar25 + 0xac);
          }
          else {
            puVar3 = *(undefined8 **)(lVar25 + 0x1e0);
            for (puVar19 = *(undefined8 **)(lVar25 + 0x1d8); puVar19 < puVar3; puVar19 = puVar19 + 1
                ) {
              iVar7 = (**(code **)(*(longlong *)*puVar19 + 0x10))();
              if ((iVar7 == 0xb) &&
                 (lVar10 = (**(code **)(*(longlong *)*puVar19 + 0x18))(), lVar10 != 0)) {
                FUN_140ca3790(lVar10,asStack_148,auStack_11c,auStack_120);
                break;
              }
            }
          }
          uVar11 = func_0x00014007f270(&DAT_1423f3970,asStack_148[0],auStack_11c[0],auStack_120[0]);
          if ((uVar11 & 8) != 0) goto LAB_1400b35f3;
        }
      }
    }
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0xf;
    ppppuStack_78 = (undefined8 *****)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0xf;
    uStack_58 = (undefined8 *)0x0;
    uStack_90 = 0;
    lStack_88 = 0;
    uStack_80 = 0xf;
    uStack_98 = 0;
    if (cStack_144 != '\0') {
      if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
        uStack_68 = 3;
        ppppuStack_78 = (undefined8 *****)0x756f59;
        uStack_48 = 4;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_58._0_4_ = 0x72756f59;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_58._4_1_ = 0;
      }
      else {
        uStack_188 = CONCAT31(uStack_188._1_3_,1);
        FUN_141346d40(lVar25,&ppppuStack_78,1,1);
        pppppuVar20 = &ppppuStack_78;
        if (0xf < uStack_60) {
          pppppuVar20 = (undefined8 *****)ppppuStack_78;
        }
        FUN_140070f00(&uStack_58,pppppuVar20,uStack_68);
        FUN_140071040(&uStack_58,&UNK_1416044e4,2);
      }
    }
    param_1 = lStack_140;
    in_R10 = in_R10 & 0xffffffffffffff00;
    uStack_130 = (uint)in_R10;
    iVar7 = *piVar2;
    if (iVar7 == 2) {
      if ((piVar2[8] & 0x40U) == 0) {
        bVar26 = (piVar2[8] & 0x80U) != 0;
        in_R10 = (ulonglong)bVar26;
        uStack_130 = (uint)bVar26;
        goto LAB_1400b377f;
      }
LAB_1400b4b2a:
      if (*(int *)(lStack_140 + 0xbc) != -1) {
        uStack_160 = 0xffff;
        uStack_168 = 0;
        uStack_170 = 0;
        lStack_178 = 0;
        uStack_180 = 1;
        uStack_188 = 10;
        iStack_158 = *(int *)(lStack_140 + 0xbc);
        iVar7 = FUN_1413812a0(lVar25,0x28,0xb,5);
        if (10000 < iVar7) {
          iVar7 = 10000;
        }
        piVar2[9] = piVar2[9] + iVar7;
        piVar2[10] = piVar2[10] + 1;
        piVar2[0xb] = iVar7;
        if (_DAT_1418be238 == 1) {
          asStack_148[0] = -30000;
          if ((*(uint *)(lVar25 + 0x110) & 0x2000000) == 0) {
            asStack_148[0] = *(short *)(lVar25 + 0xa8);
            auStack_fc[0] = *(undefined2 *)(lVar25 + 0xaa);
            auStack_100[0] = *(undefined2 *)(lVar25 + 0xac);
          }
          else {
            puVar3 = *(undefined8 **)(lVar25 + 0x1e0);
            for (puVar19 = *(undefined8 **)(lVar25 + 0x1d8); puVar19 < puVar3; puVar19 = puVar19 + 1
                ) {
              iVar7 = (**(code **)(*(longlong *)*puVar19 + 0x10))();
              if ((iVar7 == 0xb) &&
                 (lVar10 = (**(code **)(*(longlong *)*puVar19 + 0x18))(), lVar10 != 0)) {
                FUN_140ca3790(lVar10,asStack_148,auStack_fc,auStack_100);
                break;
              }
            }
          }
          if (asStack_148[0] != -30000) {
            uStack_180 = CONCAT22(uStack_180._2_2_,10);
            uStack_188 = CONCAT22(uStack_188._2_2_,auStack_100[0]);
            FUN_140dddeb0(0x14266bbb0,5,asStack_148[0],auStack_fc[0]);
          }
          if (cStack_144 != '\0') {
            iVar7 = piVar2[0xb];
            if (iVar7 < 0x32) {
              if (iVar7 < 0x25) {
                if (iVar7 < 0x19) {
                  if (iVar7 < 10) {
                    if ((iVar7 < 5) && (*(int *)(param_1 + 0xbc) != -1)) {
                      pppppuVar20 = &ppppuStack_78;
                      if (0xf < uStack_60) {
                        pppppuVar20 = (undefined8 *****)ppppuStack_78;
                      }
                      FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                      FUN_140071040(&uStack_98,&UNK_141604720,7);
                      if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                        FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                      }
                      FUN_140071040(&uStack_98,&UNK_1416046f0,0x28);
                    }
                    else {
                      pppppuVar20 = &ppppuStack_78;
                      if (0xf < uStack_60) {
                        pppppuVar20 = (undefined8 *****)ppppuStack_78;
                      }
                      FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                      FUN_140071040(&uStack_98,&UNK_1416046d0,10);
                      if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                        FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                      }
                      FUN_140071040(&uStack_98,&UNK_141604738,8);
                    }
                  }
                }
                else {
                  pppppuVar20 = &ppppuStack_78;
                  if (0xf < uStack_60) {
                    pppppuVar20 = (undefined8 *****)ppppuStack_78;
                  }
                  FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                  FUN_140071040(&uStack_98,&UNK_1416046e4,6);
                  if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                    FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                  }
                  FUN_140071040(&uStack_98,&UNK_1416046dc,6);
                }
              }
              else if (*(int *)(param_1 + 0xbc) == -1) {
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_1416046d0,10);
                if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                  FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                }
                FUN_140071040(&uStack_98,&UNK_1416046c0,9);
              }
              else {
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_1416046b8,7);
                if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                  FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                }
                FUN_140071040(&uStack_98,&UNK_1416046a0,0x17);
              }
            }
            else if (*(int *)(param_1 + 0xbc) == -1) {
              pppppuVar20 = &ppppuStack_78;
              if (0xf < uStack_60) {
                pppppuVar20 = (undefined8 *****)ppppuStack_78;
              }
              FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
              FUN_140071040(&uStack_98,&UNK_141604698,7);
              if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                FUN_140071040(&uStack_98,&UNK_1416044f0,1);
              }
              FUN_140071040(&uStack_98,&UNK_141604680,0x16);
            }
            else {
              pppppuVar20 = &ppppuStack_78;
              if (0xf < uStack_60) {
                pppppuVar20 = (undefined8 *****)ppppuStack_78;
              }
              FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
              FUN_140071040(&uStack_98,&UNK_141604674,6);
              if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                FUN_140071040(&uStack_98,&UNK_1416044f0,1);
              }
              FUN_140071040(&uStack_98,&UNK_141604640,0x30);
            }
          }
        }
      }
      goto LAB_1400b5301;
    }
LAB_1400b377f:
    if (iVar7 == 0) {
      iStack_158 = -1;
      uStack_160 = 0xffff;
      uStack_168 = 0;
      uStack_170 = 0;
      lStack_178 = 0;
      uStack_180 = 1;
      uStack_188 = 10;
      iVar7 = FUN_1413812a0(lVar25,0x29,0xb,5);
      if (10000 < iVar7) {
        iVar7 = 10000;
      }
      piVar2[9] = piVar2[9] + iVar7;
      piVar2[10] = piVar2[10] + 1;
      piVar2[0xb] = iVar7;
      param_1 = lStack_140;
      if (_DAT_1418be238 == 1) {
        asStack_148[0] = -30000;
        if ((*(uint *)(lVar25 + 0x110) & 0x2000000) == 0) {
          asStack_148[0] = *(short *)(lVar25 + 0xa8);
          auStack_f4[0] = *(undefined2 *)(lVar25 + 0xaa);
          auStack_f8[0] = *(undefined2 *)(lVar25 + 0xac);
        }
        else {
          puVar3 = *(undefined8 **)(lVar25 + 0x1e0);
          for (puVar19 = *(undefined8 **)(lVar25 + 0x1d8); puVar19 < puVar3; puVar19 = puVar19 + 1)
          {
            iVar7 = (**(code **)(*(longlong *)*puVar19 + 0x10))();
            if ((iVar7 == 0xb) &&
               (lVar10 = (**(code **)(*(longlong *)*puVar19 + 0x18))(), lVar10 != 0)) {
              FUN_140ca3790(lVar10,asStack_148,auStack_f4,auStack_f8);
              break;
            }
          }
        }
        if (asStack_148[0] != -30000) {
          uStack_180 = CONCAT22(uStack_180._2_2_,10);
          uStack_188 = CONCAT22(uStack_188._2_2_,auStack_f8[0]);
          FUN_140dddeb0(0x14266bbb0,4,asStack_148[0],auStack_f4[0]);
        }
        param_1 = lStack_140;
        if (cStack_144 != '\0') {
          iVar7 = piVar2[0xb];
          if (iVar7 < 0x32) {
            if (iVar7 < 0x25) {
              if (iVar7 < 0x19) {
                if (9 < iVar7) goto LAB_1400b5301;
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_141604630,8);
                if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                  FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                }
                uVar24 = 0x12;
                puVar17 = &UNK_141604618;
              }
              else {
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                puVar17 = &UNK_141603f50;
                if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                  puVar17 = &UNK_141603f34;
                }
                FUN_140071040(&uStack_98,puVar17,
                              (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) +
                              '\x02');
                uVar24 = 0x1d;
                puVar17 = &UNK_1416045d8;
              }
            }
            else {
              pppppuVar20 = &ppppuStack_78;
              if (0xf < uStack_60) {
                pppppuVar20 = (undefined8 *****)ppppuStack_78;
              }
              FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
              FUN_140071040(&uStack_98,&UNK_1416045b8,5);
              if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                FUN_140071040(&uStack_98,&UNK_1416044f0,1);
              }
              uVar24 = 0x1b;
              puVar17 = &UNK_1416045f8;
            }
          }
          else {
            pppppuVar20 = &ppppuStack_78;
            if (0xf < uStack_60) {
              pppppuVar20 = (undefined8 *****)ppppuStack_78;
            }
            FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
            FUN_140071040(&uStack_98,&UNK_141604588,6);
            if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
              FUN_140071040(&uStack_98,&UNK_1416044f0,1);
            }
            uVar24 = 0x14;
            puVar17 = &UNK_1416045c0;
          }
          goto LAB_1400b52f2;
        }
      }
      goto LAB_1400b5301;
    }
    if (iVar7 == 1) goto LAB_1400b4b2a;
    if (iVar7 == 2) {
      if (*(int *)(lStack_140 + 0xc0) != -1) {
        puStack_128 = (undefined4 *)0x0;
        plVar23 = (longlong *)0x0;
        uStack_134 = 0;
        iVar7 = piVar2[5];
        if (iVar7 == -1) {
          if (piVar2[4] == -1) {
            plVar23 = (longlong *)0x0;
            if ((*(byte *)(piVar2 + 8) & 4) != 0) {
              plVar23 = (longlong *)0x1;
            }
          }
          else {
            for (plVar21 = *(longlong **)(lVar25 + 0x408); plVar21 < *(longlong **)(lVar25 + 0x410);
                plVar21 = plVar21 + 1) {
              sVar12 = (short)((longlong *)*plVar21)[1];
              if (((sVar12 == 1) || (sVar12 == 0)) &&
                 (lStack_178 = *(longlong *)*plVar21, *(int *)(lStack_178 + 0x1c) == piVar2[4])) {
                iStack_158 = *(int *)(lStack_140 + 0xc0);
                uStack_160 = 0xffff;
                uStack_168 = 0;
                uStack_170 = 0;
                uStack_180 = 1;
                uStack_188 = 10;
                iVar7 = FUN_1413812a0(lVar25,0x26,0xb,5);
                sVar12 = (**(code **)**(undefined8 **)*plVar21)();
                if (((sVar12 == 0xd) &&
                    (sVar12 = (**(code **)(**(longlong **)*plVar21 + 8))(), -1 < sVar12)) &&
                   ((ulonglong)(longlong)sVar12 < (ulonglong)(_DAT_14250f280 - _DAT_14250f278 >> 3))
                   ) {
                  puStack_128 = *(undefined4 **)(_DAT_14250f278 + (longlong)sVar12 * 8);
                }
                goto LAB_1400b4209;
              }
              uStack_130 = (uint)in_R10;
            }
            plVar23 = (longlong *)0x1;
            piVar2[4] = -1;
            piVar2[5] = -1;
            piVar2[8] = piVar2[8] | 4;
          }
LAB_1400b40d7:
          uStack_134 = (uint)plVar23;
          iStack_158 = *(int *)(param_1 + 0xc0);
          uStack_160 = 0xffff;
          uStack_168 = 0;
          uStack_170 = 0;
          lStack_178 = 0;
          uStack_180 = 1;
          uStack_188 = 10;
          iVar7 = FUN_1413812a0(lVar25,0x25,0xb,5);
          if ((char)plVar23 != '\0') {
            iVar7 = (int)((iVar7 >> 0x1f & 3U) + iVar7) >> 2;
            uVar11 = _DAT_14250a380 - _DAT_14250a378 >> 3;
            uVar6 = (uint)uVar11;
            if (uVar6 == 0) {
              iVar8 = -1;
              in_R10 = 0xffffffff;
            }
            else {
              in_R10 = 0;
              while (0x40 < (int)uVar6) {
                uVar6 = (uint)(uVar11 >> 1) & 0x7fffffff;
                uVar16 = uVar6 + (int)in_R10;
                uVar18 = (ulonglong)uVar16;
                if (*(int *)(param_1 + 0xc0) <
                    **(int **)(_DAT_14250a378 + (longlong)(int)uVar16 * 8)) {
                  uVar18 = in_R10;
                }
                uVar6 = (int)uVar11 - uVar6;
                uVar11 = (ulonglong)uVar6;
                in_R10 = uVar18;
              }
              iVar8 = uVar6 + (int)in_R10;
            }
            if ((iVar8 != -1) && ((int)in_R10 < iVar8)) {
              lVar10 = (longlong)(int)in_R10;
              do {
                if (*(int *)(param_1 + 0xc0) == **(int **)(_DAT_14250a378 + lVar10 * 8)) {
                  lVar10 = *(longlong *)(_DAT_14250a378 + (longlong)(int)in_R10 * 8);
                  if (((lVar10 != 0) && (iVar8 = piStack_f0[1], -1 < iVar8)) &&
                     (((ulonglong)(longlong)iVar8 <
                       (ulonglong)(*(longlong *)(lVar10 + 0xa8) - *(longlong *)(lVar10 + 0xa0) >> 3)
                      && (iVar8 = **(int **)(*(longlong *)(lVar10 + 0xa0) + (longlong)iVar8 * 8),
                         uVar11 = (ulonglong)iVar8, -1 < iVar8)))) goto LAB_1400b3f75;
                  break;
                }
                in_R10 = (ulonglong)((int)in_R10 + 1);
                lVar10 = lVar10 + 1;
              } while (lVar10 < iVar8);
            }
          }
        }
        else {
          lVar10 = _DAT_142410398 - _DAT_142410390 >> 3;
          if (lVar10 == 0) {
LAB_1400b3fa0:
            plVar23 = (longlong *)CONCAT71((int7)((ulonglong)plVar23 >> 8),1);
            piVar2[4] = -1;
            piVar2[5] = -1;
            piVar2[8] = piVar2[8] | 4;
            goto LAB_1400b40d7;
          }
          iVar8 = 0;
          uVar6 = (int)lVar10 - 1;
          if (-1 < (int)uVar6) {
            do {
              in_R10 = (ulonglong)uVar6;
              iVar13 = (int)(uVar6 + iVar8) >> 1;
              plVar23 = *(longlong **)(_DAT_142410390 + (longlong)iVar13 * 8);
              iVar15 = (int)plVar23[10];
              if (iVar15 == iVar7) goto LAB_1400b3e4c;
              if (iVar15 < iVar7) {
                iVar8 = iVar13 + 1;
              }
              uVar16 = iVar13 - 1;
              if (iVar15 <= iVar7) {
                uVar16 = uVar6;
              }
              uVar6 = uVar16;
            } while (iVar8 <= (int)uVar6);
          }
          plVar23 = (longlong *)0x0;
LAB_1400b3e4c:
          if (plVar23 == (longlong *)0x0) goto LAB_1400b3fa0;
          iVar7 = (**(code **)(*plVar23 + 0x120))(plVar23);
          iVar8 = (**(code **)(*plVar23 + 0x118))(plVar23);
          if (((iVar8 != iVar7) || ((int)plVar23[2] != (int)*(short *)(lVar25 + 0xa8))) ||
             ((*(int *)((longlong)plVar23 + 0x1c) != (int)*(short *)(lVar25 + 0xaa) ||
              ((((int)plVar23[4] != (int)*(short *)(lVar25 + 0xac) ||
                (iVar7 = (**(code **)(*plVar23 + 0xd0))(plVar23), iVar7 != 0x33)) ||
               (plVar23[0x26] - plVar23[0x25] >> 3 == 0)))))) goto LAB_1400b3fa0;
          iStack_158 = *(int *)(param_1 + 0xc0);
          lStack_178 = **(longlong **)plVar23[0x25];
          uStack_160 = 0xffff;
          uStack_168 = 0;
          uStack_170 = 0;
          uStack_180 = 1;
          uStack_188 = 10;
          iVar7 = FUN_1413812a0(lVar25,0x26,0xb,5);
          sVar12 = (*(code *)**(undefined8 **)**(undefined8 **)plVar23[0x25])();
          if (sVar12 == 0xd) {
            sVar12 = (**(code **)(*(longlong *)**(undefined8 **)plVar23[0x25] + 8))();
            plVar23 = (longlong *)(ulonglong)uStack_134;
            if (-1 < sVar12) {
              uVar11 = (ulonglong)sVar12;
LAB_1400b3f75:
              if (uVar11 < (ulonglong)(_DAT_14250f280 - _DAT_14250f278 >> 3)) {
                puStack_128 = *(undefined4 **)(_DAT_14250f278 + uVar11 * 8);
              }
            }
          }
          else {
            plVar23 = (longlong *)(ulonglong)uStack_134;
          }
        }
LAB_1400b4209:
        cVar5 = (char)plVar23;
        if (10000 < iVar7) {
          iVar7 = 10000;
        }
        piStack_f0[9] = piStack_f0[9] + iVar7;
        piStack_f0[10] = piStack_f0[10] + 1;
        piStack_f0[0xb] = iVar7;
        iVar8 = iVar7 * 4;
        if (cVar5 == '\0') {
          iVar8 = iVar7;
        }
        param_1 = lStack_140;
        if (_DAT_1418be238 == 1) {
          asStack_148[0] = -30000;
          if ((*(uint *)(lVar25 + 0x110) & 0x2000000) == 0) {
            asStack_148[0] = *(short *)(lVar25 + 0xa8);
            auStack_104[0] = *(undefined2 *)(lVar25 + 0xaa);
            auStack_108[0] = *(undefined2 *)(lVar25 + 0xac);
          }
          else {
            puVar3 = *(undefined8 **)(lVar25 + 0x1e0);
            for (puVar19 = *(undefined8 **)(lVar25 + 0x1d8); puVar19 < puVar3; puVar19 = puVar19 + 1
                ) {
              iVar7 = (**(code **)(*(longlong *)*puVar19 + 0x10))();
              if ((iVar7 == 0xb) &&
                 (lVar10 = (**(code **)(*(longlong *)*puVar19 + 0x18))(), lVar10 != 0)) {
                FUN_140ca3790(lVar10,asStack_148,auStack_104,auStack_108);
                break;
              }
            }
            cVar5 = (char)uStack_134;
          }
          if (asStack_148[0] != -30000) {
            uStack_180 = CONCAT22(uStack_180._2_2_,10);
            uStack_188 = CONCAT22(uStack_188._2_2_,auStack_108[0]);
            FUN_140dddeb0(0x14266bbb0,6,asStack_148[0],auStack_104[0]);
          }
          puVar4 = puStack_128;
          param_1 = lStack_140;
          if (cStack_144 != '\0') {
            if (iVar8 < 0x32) {
              if (iVar8 < 0x25) {
                if (iVar8 < 0x19) {
                  if (iVar8 < 10) {
                    if (cVar5 != '\0') {
                      pppppuVar20 = &ppppuStack_78;
                      if (0xf < uStack_60) {
                        pppppuVar20 = (undefined8 *****)ppppuStack_78;
                      }
                      FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                      FUN_140071040(&uStack_98,&UNK_141604880,5);
                      if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                        FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                      }
                      FUN_140071040(&uStack_98,&UNK_1416048b8,0x12);
                      if (puStack_128 == (undefined4 *)0x0) {
                        puVar19 = (undefined8 *)&UNK_141604760;
                        uVar24 = 10;
                      }
                      else {
                        puVar19 = (undefined8 *)(puStack_128 + 0x1a);
                        uVar24 = *(undefined8 *)(puStack_128 + 0x1e);
                        if (0xf < *(ulonglong *)(puStack_128 + 0x20)) {
                          puVar19 = (undefined8 *)*puVar19;
                        }
                      }
                      FUN_140071040(&uStack_98,puVar19,uVar24);
                      uVar24 = 0x20;
                      puVar17 = &UNK_141604890;
                      goto LAB_1400b52f2;
                    }
                    if (puStack_128 == (undefined4 *)0x0) {
                      pppppuVar20 = &ppppuStack_78;
                      if (0xf < uStack_60) {
                        pppppuVar20 = (undefined8 *****)ppppuStack_78;
                      }
                      FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                      FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                      if ((char)uStack_130 == '\0') {
                        uVar24 = 4;
                        puVar17 = &UNK_141604830;
                      }
                      else {
                        uVar24 = 5;
                        puVar17 = &UNK_14160476c;
                      }
                      FUN_140071040(&uStack_98,puVar17,uVar24);
                      if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                        FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                      }
                      FUN_140071040(&uStack_98,&UNK_1416048e0,9);
                      param_1 = lStack_140;
                      if (*(int *)(lStack_140 + 0xbc) == -1) {
                        FUN_140071040(&uStack_98,&UNK_141603844,1);
                      }
                      else {
                        FUN_140071040(&uStack_98,&UNK_141604928,0x10);
                        if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                          FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                        }
                        FUN_140071040(&uStack_98,&UNK_141604910,0x13);
                      }
                    }
                    else {
                      pppppuVar20 = &ppppuStack_78;
                      if (0xf < uStack_60) {
                        pppppuVar20 = (undefined8 *****)ppppuStack_78;
                      }
                      FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                      FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                      if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                        uVar24 = 5;
                        puVar17 = &UNK_1416048cc;
                      }
                      else {
                        uVar24 = 7;
                        puVar17 = &UNK_1416048d8;
                      }
                      FUN_140071040(&uStack_98,puVar17,uVar24);
                      FUN_140071040(&uStack_98,&UNK_1416048f0,0x1e);
                      puVar19 = (undefined8 *)(puVar4 + 0x1a);
                      if (0xf < *(ulonglong *)(puVar4 + 0x20)) {
                        puVar19 = (undefined8 *)*puVar19;
                      }
                      FUN_140071040(&uStack_98,puVar19,*(undefined8 *)(puVar4 + 0x1e));
                      FUN_140071040(&uStack_98,&UNK_141603844,1);
                      param_1 = lStack_140;
                    }
                  }
                  goto LAB_1400b5301;
                }
                if (cVar5 == '\0') {
                  if (puStack_128 == (undefined4 *)0x0) {
                    pppppuVar20 = &ppppuStack_78;
                    if (0xf < uStack_60) {
                      pppppuVar20 = (undefined8 *****)ppppuStack_78;
                    }
                    FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                    FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                    puVar17 = &UNK_141603f50;
                    if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                      puVar17 = &UNK_141603f34;
                    }
                    FUN_140071040(&uStack_98,puVar17,
                                  (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) +
                                  '\x02');
                    FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                    puVar19 = (undefined8 *)&UNK_141604860;
                    if ((char)uStack_130 == '\0') {
                      puVar19 = (undefined8 *)&UNK_141604888;
                    }
                    lVar10 = (ulonglong)((char)uStack_130 != '\0') + 7;
                  }
                  else {
                    pppppuVar20 = &ppppuStack_78;
                    if (0xf < uStack_60) {
                      pppppuVar20 = (undefined8 *****)ppppuStack_78;
                    }
                    FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                    FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                    puVar17 = &UNK_141603f50;
                    if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                      puVar17 = &UNK_141603f34;
                    }
                    FUN_140071040(&uStack_98,puVar17,
                                  (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) +
                                  '\x02');
                    FUN_140071040(&uStack_98,&UNK_141604870,0xd);
                    puVar19 = (undefined8 *)(puVar4 + 0x1a);
                    lVar10 = *(longlong *)(puVar4 + 0x1e);
                    if (0xf < *(ulonglong *)(puVar4 + 0x20)) {
                      puVar19 = (undefined8 *)*puVar19;
                      uVar24 = 6;
                      puVar17 = &UNK_1416046dc;
                      goto LAB_1400b44a2;
                    }
                  }
                  uVar24 = 6;
                  puVar17 = &UNK_1416046dc;
                }
                else {
                  pppppuVar20 = &ppppuStack_78;
                  if (0xf < uStack_60) {
                    pppppuVar20 = (undefined8 *****)ppppuStack_78;
                  }
                  FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                  FUN_140071040(&uStack_98,&UNK_141604854,6);
                  uVar24 = 1;
                  if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                    FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                  }
                  FUN_140071040(&uStack_98,&UNK_141604838,0x1b);
                  if (puStack_128 == (undefined4 *)0x0) {
                    puVar19 = (undefined8 *)&UNK_141604760;
                    lVar10 = 10;
                  }
                  else {
                    puVar19 = (undefined8 *)(puStack_128 + 0x1a);
                    lVar10 = *(longlong *)(puStack_128 + 0x1e);
                    if (0xf < *(ulonglong *)(puStack_128 + 0x20)) {
                      puVar19 = (undefined8 *)*puVar19;
                      puVar17 = &UNK_141603844;
                      goto LAB_1400b44a2;
                    }
                  }
                  puVar17 = &UNK_141603844;
                }
                goto LAB_1400b44a2;
              }
              if (cVar5 == '\0') {
                if (puStack_128 == (undefined4 *)0x0) {
                  pppppuVar20 = &ppppuStack_78;
                  if (0xf < uStack_60) {
                    pppppuVar20 = (undefined8 *****)ppppuStack_78;
                  }
                  FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                  FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                  puVar17 = &UNK_14160476c;
                  if ((char)uStack_130 == '\0') {
                    puVar17 = &UNK_141604830;
                  }
                  FUN_140071040(&uStack_98,puVar17,((char)uStack_130 != '\0') + '\x04');
                  if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                    FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                  }
                  puVar17 = &UNK_141604820;
                  uVar24 = 0xd;
                }
                else {
                  pppppuVar20 = &ppppuStack_78;
                  if (0xf < uStack_60) {
                    pppppuVar20 = (undefined8 *****)ppppuStack_78;
                  }
                  FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                  FUN_140071040(&uStack_98,&UNK_1416047cc,5);
                  if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                    FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                  }
                  FUN_140071040(&uStack_98,&UNK_141604818,5);
                  puVar19 = (undefined8 *)(puVar4 + 0x1a);
                  if (0xf < *(ulonglong *)(puVar4 + 0x20)) {
                    puVar19 = (undefined8 *)*puVar19;
                  }
                  FUN_140071040(&uStack_98,puVar19,*(undefined8 *)(puVar4 + 0x1e));
                  puVar17 = &UNK_141604808;
                  uVar24 = 0xc;
                }
              }
              else {
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_1416047d8,0x28);
                if (puStack_128 == (undefined4 *)0x0) {
                  puVar19 = (undefined8 *)&UNK_141604760;
                  uVar24 = 10;
                }
                else {
                  puVar19 = (undefined8 *)(puStack_128 + 0x1a);
                  uVar24 = *(undefined8 *)(puStack_128 + 0x1e);
                  if (0xf < *(ulonglong *)(puStack_128 + 0x20)) {
                    puVar19 = (undefined8 *)*puVar19;
                  }
                }
                FUN_140071040(&uStack_98,puVar19,uVar24);
                puVar17 = &UNK_141603844;
                uVar24 = 1;
              }
            }
            else {
              if (cVar5 == '\0') {
                if (puStack_128 == (undefined4 *)0x0) {
                  puVar19 = &uStack_58;
                  if (0xf < uStack_40) {
                    puVar19 = uStack_58;
                  }
                  FUN_140070f00(&uStack_98,puVar19,uStack_48);
                  FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                  puVar17 = &UNK_1416047a8;
                  uVar24 = 0x18;
                  puVar19 = (undefined8 *)&UNK_14160476c;
                  if ((char)uStack_130 == '\0') {
                    puVar19 = (undefined8 *)&UNK_1416047c4;
                  }
                  lVar10 = (ulonglong)((char)uStack_130 != '\0') + 4;
                }
                else {
                  pppppuVar20 = &ppppuStack_78;
                  if (0xf < uStack_60) {
                    pppppuVar20 = (undefined8 *****)ppppuStack_78;
                  }
                  FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                  uVar24 = 1;
                  FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                  puVar17 = &UNK_141603f50;
                  if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                    puVar17 = &UNK_141603f34;
                  }
                  FUN_140071040(&uStack_98,puVar17,
                                (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) +
                                '\x02');
                  FUN_140071040(&uStack_98,&UNK_141604778,0x2a);
                  puVar19 = (undefined8 *)(puVar4 + 0x1a);
                  lVar10 = *(longlong *)(puVar4 + 0x1e);
                  if (0xf < *(ulonglong *)(puVar4 + 0x20)) {
                    puVar19 = (undefined8 *)*puVar19;
                  }
                  puVar17 = &UNK_141603844;
                }
              }
              else {
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_141604728,9);
                if (puStack_128 == (undefined4 *)0x0) {
                  puVar19 = (undefined8 *)&UNK_141604760;
                  lVar10 = 10;
                }
                else {
                  puVar19 = (undefined8 *)(puStack_128 + 0x1a);
                  lVar10 = *(longlong *)(puStack_128 + 0x1e);
                  if (0xf < *(ulonglong *)(puStack_128 + 0x20)) {
                    puVar19 = (undefined8 *)*puVar19;
                    puVar17 = &UNK_141604748;
                    uVar24 = 0x17;
                    goto LAB_1400b44a2;
                  }
                }
                puVar17 = &UNK_141604748;
                uVar24 = 0x17;
              }
LAB_1400b44a2:
              FUN_140071040(&uStack_98,puVar19,lVar10);
            }
LAB_1400b52f2:
            FUN_140071040(&uStack_98,puVar17,uVar24);
            param_1 = lStack_140;
          }
        }
      }
    }
    else if (iVar7 == 3) {
      if (*(int *)(lStack_140 + 0xc4) != -1) {
        uStack_160 = 0xffff;
        uStack_168 = 0;
        uStack_170 = 0;
        lStack_178 = 0;
        uStack_180 = 1;
        uStack_188 = 10;
        iStack_158 = *(int *)(lStack_140 + 0xc4);
        iVar7 = FUN_1413812a0(lVar25,0x27,0xb,5);
        if (10000 < iVar7) {
          iVar7 = 10000;
        }
        piVar2[9] = piVar2[9] + iVar7;
        piVar2[10] = piVar2[10] + 1;
        piVar2[0xb] = iVar7;
        param_1 = lStack_140;
        if (_DAT_1418be238 == 1) {
          asStack_148[0] = -30000;
          if ((*(uint *)(lVar25 + 0x110) & 0x2000000) == 0) {
            asStack_148[0] = *(short *)(lVar25 + 0xa8);
            auStack_10c[0] = *(undefined2 *)(lVar25 + 0xaa);
            auStack_110[0] = *(undefined2 *)(lVar25 + 0xac);
          }
          else {
            puVar3 = *(undefined8 **)(lVar25 + 0x1e0);
            for (puVar19 = *(undefined8 **)(lVar25 + 0x1d8); puVar19 < puVar3; puVar19 = puVar19 + 1
                ) {
              iVar7 = (**(code **)(*(longlong *)*puVar19 + 0x10))();
              if ((iVar7 == 0xb) &&
                 (lVar10 = (**(code **)(*(longlong *)*puVar19 + 0x18))(), lVar10 != 0)) {
                FUN_140ca3790(lVar10,asStack_148,auStack_10c,auStack_110);
                break;
              }
            }
          }
          if (asStack_148[0] != -30000) {
            uStack_180 = CONCAT22(uStack_180._2_2_,10);
            uStack_188 = CONCAT22(uStack_188._2_2_,auStack_110[0]);
            FUN_140dddeb0(0x14266bbb0,7,asStack_148[0],auStack_10c[0]);
          }
          param_1 = lStack_140;
          if (cStack_144 != '\0') {
            iVar7 = piVar2[0xb];
            if (iVar7 < 0x32) {
              if (iVar7 < 0x25) {
                if (iVar7 < 0x19) {
                  if (9 < iVar7) goto LAB_1400b5301;
                  pppppuVar20 = &ppppuStack_78;
                  if (0xf < uStack_60) {
                    pppppuVar20 = (undefined8 *****)ppppuStack_78;
                  }
                  FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                  FUN_140071040(&uStack_98,&UNK_1416049b0,4);
                  if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                    FUN_140071040(&uStack_98,&UNK_1416044f0,1);
                  }
                  uVar24 = 0xc;
                  puVar17 = &UNK_1416049a0;
                }
                else {
                  pppppuVar20 = &ppppuStack_78;
                  if (0xf < uStack_60) {
                    pppppuVar20 = (undefined8 *****)ppppuStack_78;
                  }
                  FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                  FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                  if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                    uVar24 = 3;
                    puVar17 = &UNK_141603f34;
                  }
                  else {
                    uVar24 = 2;
                    puVar17 = &UNK_141603f50;
                  }
                  FUN_140071040(&uStack_98,puVar17,uVar24);
                  uVar24 = 0xe;
                  puVar17 = &UNK_141604978;
                }
              }
              else {
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                  uVar24 = 3;
                  puVar17 = &UNK_141603f34;
                }
                else {
                  uVar24 = 2;
                  puVar17 = &UNK_141603f50;
                }
                FUN_140071040(&uStack_98,puVar17,uVar24);
                uVar24 = 0x17;
                puVar17 = &UNK_141604988;
              }
            }
            else {
              pppppuVar20 = &ppppuStack_78;
              if (0xf < uStack_60) {
                pppppuVar20 = (undefined8 *****)ppppuStack_78;
              }
              FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
              FUN_140071040(&uStack_98,&UNK_14160496c,6);
              if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                FUN_140071040(&uStack_98,&UNK_1416044f0,1);
              }
              uVar24 = 0x2a;
              puVar17 = &UNK_141604940;
            }
            goto LAB_1400b52f2;
          }
        }
      }
    }
    else if (iVar7 == 6) {
      iStack_158 = -1;
      uStack_160 = 0xffff;
      uStack_168 = 0;
      uStack_170 = 0;
      lStack_178 = 0;
      uStack_180 = 1;
      uStack_188 = 10;
      iVar7 = FUN_1413812a0(lVar25,0x38,0xb,5);
      if (10000 < iVar7) {
        iVar7 = 10000;
      }
      piVar2[9] = piVar2[9] + iVar7;
      piVar2[10] = piVar2[10] + 1;
      piVar2[0xb] = iVar7;
      param_1 = lStack_140;
      if (_DAT_1418be238 == 1) {
        asStack_148[0] = -30000;
        if ((*(uint *)(lVar25 + 0x110) & 0x2000000) == 0) {
          asStack_148[0] = *(short *)(lVar25 + 0xa8);
          auStack_114[0] = *(undefined2 *)(lVar25 + 0xaa);
          auStack_118[0] = *(undefined2 *)(lVar25 + 0xac);
        }
        else {
          puVar3 = *(undefined8 **)(lVar25 + 0x1e0);
          for (puVar19 = *(undefined8 **)(lVar25 + 0x1d8); puVar19 < puVar3; puVar19 = puVar19 + 1)
          {
            iVar7 = (**(code **)(*(longlong *)*puVar19 + 0x10))();
            if ((iVar7 == 0xb) &&
               (lVar10 = (**(code **)(*(longlong *)*puVar19 + 0x18))(), lVar10 != 0)) {
              FUN_140ca3790(lVar10,asStack_148,auStack_114,auStack_118);
              break;
            }
          }
        }
        if (asStack_148[0] != -30000) {
          uStack_180 = CONCAT22(uStack_180._2_2_,10);
          uStack_188 = CONCAT22(uStack_188._2_2_,auStack_118[0]);
          FUN_140dddeb0(0x14266bbb0,8,asStack_148[0],auStack_114[0]);
        }
        param_1 = lStack_140;
        if (cStack_144 != '\0') {
          iVar7 = piVar2[0xb];
          if (iVar7 < 0x32) {
            if (iVar7 < 0x25) {
              if (iVar7 < 0x19) {
                if (9 < iVar7) goto LAB_1400b5301;
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                uVar24 = 0x24;
                puVar17 = &UNK_141604590;
              }
              else {
                pppppuVar20 = &ppppuStack_78;
                if (0xf < uStack_60) {
                  pppppuVar20 = (undefined8 *****)ppppuStack_78;
                }
                FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
                FUN_140071040(&uStack_98,&UNK_1416039f0,1);
                puVar17 = &UNK_141603f50;
                if (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) {
                  puVar17 = &UNK_141603f34;
                }
                FUN_140071040(&uStack_98,puVar17,
                              (*(int *)(lVar25 + 0x130) == *(int *)(_DAT_142407590 + 0x130)) +
                              '\x02');
                uVar24 = 0x1c;
                puVar17 = &UNK_141604548;
              }
            }
            else {
              pppppuVar20 = &ppppuStack_78;
              if (0xf < uStack_60) {
                pppppuVar20 = (undefined8 *****)ppppuStack_78;
              }
              FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
              FUN_140071040(&uStack_98,&UNK_141604500,0x11);
              if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
                FUN_140071040(&uStack_98,&UNK_1416044f0,1);
              }
              uVar24 = 0x1d;
              puVar17 = &UNK_141604568;
            }
          }
          else {
            pppppuVar20 = &ppppuStack_78;
            if (0xf < uStack_60) {
              pppppuVar20 = (undefined8 *****)ppppuStack_78;
            }
            FUN_140070f00(&uStack_98,pppppuVar20,uStack_68);
            FUN_140071040(&uStack_98,&UNK_1416044f4,4);
            if (*(int *)(lVar25 + 0x130) != *(int *)(_DAT_142407590 + 0x130)) {
              FUN_140071040(&uStack_98,&UNK_1416044f0,1);
            }
            uVar24 = 0x2c;
            puVar17 = &UNK_141604518;
          }
          goto LAB_1400b52f2;
        }
      }
    }
LAB_1400b5301:
    if (lStack_88 != 0) {
      uStack_e2 = 0x8ad08ad0;
      uStack_de = 0x8ad0;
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
      uStack_e8 = 0x30138;
      uStack_e4 = 1;
      uStack_cc = 2000;
      FUN_1400e5250(0x142505cd0,&uStack_98,&uStack_e8);
    }
    FUN_140070e80(&uStack_98);
    FUN_140070e80(&uStack_58);
    FUN_140070e80(&ppppuStack_78);
    puVar22 = puVar22 + 1;
    lVar10 = _DAT_142407530;
  } while( true );
}

