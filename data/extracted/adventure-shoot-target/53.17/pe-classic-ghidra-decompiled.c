/* classic PE:6aea11a5:0272d000; adventure_movement_shoot_tilest-prefix; RVA 0x73810..0x73813; actual Ghidra 12.1.4 C output. */

void adventure_choice_adventure_movement_shoot_tilest_prefix(void)

{
  return;
}


/* classic PE:6aea11a5:0272d000; draw-character; RVA 0xbc750..0xbc8fc; actual Ghidra 12.1.4 C output. */

void adventure_choice_draw_character(longlong param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  
  iVar1 = *(int *)(param_1 + 0x84);
  iVar2 = *(int *)(param_1 + 0x88);
  puVar6 = (undefined1 *)
           ((longlong)(iVar1 * *(int *)(param_1 + 0x714) * 8) + (longlong)(iVar2 * 8) +
           *(longlong *)(param_1 + 0x1e0));
  if ((((puVar6 < *(undefined1 **)(param_1 + 0x1e8)) && (*(int *)(param_1 + 0x288) <= iVar1)) &&
      (iVar1 <= *(int *)(param_1 + 0x28c))) &&
     ((*(int *)(param_1 + 0x290) <= iVar2 && (iVar2 <= *(int *)(param_1 + 0x294))))) {
    *puVar6 = param_2;
    if (*(char *)(param_1 + 0x8f) == '\0') {
      puVar6[1] = *(undefined1 *)(param_1 + 0x90);
      puVar6[2] = *(undefined1 *)(param_1 + 0x91);
      puVar6[3] = *(undefined1 *)(param_1 + 0x92);
      puVar6[4] = *(undefined1 *)(param_1 + 0x93);
      puVar6[5] = *(undefined1 *)(param_1 + 0x94);
      uVar4 = *(undefined1 *)(param_1 + 0x95);
    }
    else {
      lVar3 = (longlong)
              (int)((-(uint)(*(char *)(param_1 + 0x8e) != '\0') & 8) +
                   (int)*(char *)(param_1 + 0x8c));
      lVar5 = param_1 + lVar3 * 2 + lVar3;
      puVar6[1] = *(undefined1 *)(lVar5 + 0x158);
      puVar6[2] = *(undefined1 *)(lVar3 * 3 + 0x159 + param_1);
      puVar6[3] = *(undefined1 *)(lVar5 + 0x15a);
      puVar6[4] = *(undefined1 *)((longlong)*(char *)(param_1 + 0x8d) * 3 + 0x158 + param_1);
      lVar3 = (longlong)*(char *)(param_1 + 0x8d) + 0x73;
      puVar6[5] = *(undefined1 *)(lVar3 + param_1 + lVar3 * 2);
      uVar4 = *(undefined1 *)((longlong)*(char *)(param_1 + 0x8d) * 3 + 0x15a + param_1);
    }
    puVar6[6] = uVar4;
    *(undefined4 *)
     (*(longlong *)(param_1 + 0x1f0) +
     (longlong)(*(int *)(param_1 + 0x714) * *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x88)) * 4
     ) = 0;
  }
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + (int)param_3;
  return;
}


/* classic PE:6aea11a5:0272d000; construction-capitalization; RVA 0x5440a0..0x5442e0; actual Ghidra 12.1.4 C output. */

void adventure_choice_construction_capitalization(undefined8 *param_1)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  
  uVar7 = 0;
  bVar2 = true;
  uVar8 = uVar7;
  uVar10 = uVar7;
  if (param_1[2] != 0) {
    do {
      uVar1 = param_1[3];
      puVar5 = param_1;
      if (0xf < uVar1) {
        puVar5 = (undefined8 *)*param_1;
      }
      iVar9 = (int)uVar10;
      iVar6 = (int)uVar7;
      if (*(char *)(uVar8 + (longlong)puVar5) == '[') {
        uVar10 = (ulonglong)(iVar9 + 1);
      }
      else {
        puVar5 = param_1;
        if (0xf < uVar1) {
          puVar5 = (undefined8 *)*param_1;
        }
        if (*(char *)(uVar8 + (longlong)puVar5) == ']') {
          uVar10 = (ulonglong)(iVar9 - 1);
        }
        else if (iVar9 < 1) {
          bVar3 = false;
          if (!bVar2) {
            puVar5 = param_1;
            if (0xf < uVar1) {
              puVar5 = (undefined8 *)*param_1;
            }
            if (*(char *)((uVar8 - 1) + (longlong)puVar5) == ' ') {
LAB_140544149:
              bVar3 = true;
            }
            else {
              puVar5 = param_1;
              if (0xf < uVar1) {
                puVar5 = (undefined8 *)*param_1;
              }
              if (*(char *)((longlong)puVar5 + (uVar8 - 1)) == '\"') goto LAB_140544149;
            }
            puVar5 = param_1;
            if (0xf < uVar1) {
              puVar5 = (undefined8 *)*param_1;
            }
            if (*(char *)((longlong)puVar5 + (uVar8 - 1)) == '\'') {
              if (0 < iVar6) {
                if (iVar6 < 2) goto LAB_14054419c;
                puVar5 = param_1;
                if (0xf < uVar1) {
                  puVar5 = (undefined8 *)*param_1;
                }
                if (*(char *)((longlong)puVar5 + (uVar8 - 2)) != ' ') {
                  puVar5 = param_1;
                  if (0xf < uVar1) {
                    puVar5 = (undefined8 *)*param_1;
                  }
                  if (*(char *)((longlong)puVar5 + (uVar8 - 2)) != ',') goto LAB_14054419c;
                }
              }
            }
            else {
LAB_14054419c:
              if (!bVar3) goto LAB_1405442c0;
            }
          }
          puVar5 = param_1;
          if (0xf < uVar1) {
            puVar5 = (undefined8 *)*param_1;
          }
          if ('`' < *(char *)(uVar8 + (longlong)puVar5)) {
            puVar5 = param_1;
            if (0xf < uVar1) {
              puVar5 = (undefined8 *)*param_1;
            }
            if (*(char *)((longlong)puVar5 + uVar8) < '{') {
              puVar5 = param_1;
              if (0xf < uVar1) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(char *)((longlong)puVar5 + uVar8) = *(char *)((longlong)puVar5 + uVar8) + -0x61;
              puVar5 = param_1;
              if (0xf < (ulonglong)param_1[3]) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(char *)((longlong)puVar5 + uVar8) = *(char *)((longlong)puVar5 + uVar8) + 'A';
            }
          }
          uVar7 = param_1[3];
          puVar5 = param_1;
          if (0xf < uVar7) {
            puVar5 = (undefined8 *)*param_1;
          }
          uVar4 = (int)*(char *)(uVar8 + (longlong)puVar5) + 0x7f;
          if (uVar4 < 0x24) {
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140544304)[(int)uVar4]) {
            case 0:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0x9a;
              break;
            case 1:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0x90;
              break;
            case 2:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0x8e;
              break;
            case 3:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0x8f;
              break;
            case 4:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0x80;
              break;
            case 5:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0x92;
              break;
            case 6:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0x99;
              break;
            case 7:
              puVar5 = param_1;
              if (0xf < uVar7) {
                puVar5 = (undefined8 *)*param_1;
              }
              *(undefined1 *)((longlong)puVar5 + uVar8) = 0xa5;
            }
          }
          bVar2 = false;
        }
      }
LAB_1405442c0:
      uVar7 = (ulonglong)(iVar6 + 1U);
      uVar8 = uVar8 + 1;
    } while ((ulonglong)(longlong)(int)(iVar6 + 1U) < (ulonglong)param_1[2]);
  }
  return;
}


/* classic PE:6aea11a5:0272d000; adventure_movement_throw_item_at_creaturest-detail; RVA 0x7f8020..0x7f8036; actual Ghidra 12.1.4 C output. */

void adventure_choice_adventure_movement_throw_item_at_creaturest_detail(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001407f8023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}


/* classic PE:6aea11a5:0272d000; conflict-prefix-renderer; RVA 0x7fb630..0x7fbc44; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_conflict_prefix_renderer(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong *plVar14;
  int iVar15;
  longlong lVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  undefined1 auStack_f8 [32];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong lStack_b8;
  longlong lStack_b0;
  longlong *plStack_a8;
  int *piStack_a0;
  undefined1 auStack_98 [8];
  char cStack_90;
  undefined1 auStack_88 [8];
  char cStack_80;
  undefined1 auStack_78 [8];
  char cStack_70;
  undefined1 auStack_68 [8];
  char cStack_60;
  longlong alStack_58 [6];
  
  alStack_58[4] = _DAT_1418b8040 ^ (ulonglong)auStack_f8;
  lStack_b8 = param_1;
  if (param_1 != _DAT_142401490) {
    uVar5 = adventure_choice_conflict_level_selection(param_1,_DAT_142401490,param_1);
    if (uVar5 == 0xffffffff) {
      piVar17 = *(int **)(_DAT_142401490 + 0x308);
      iVar18 = -1;
      lVar10 = _DAT_1424ffba0;
      piStack_a0 = piVar17;
      for (piVar20 = *(int **)(_DAT_142401490 + 0x300); piVar20 < piVar17; piVar20 = piVar20 + 1) {
        iVar7 = *piVar20;
        lVar16 = _DAT_1424ffba8 - lVar10 >> 3;
        if ((lVar16 != 0) && (iVar7 != -1)) {
          iVar11 = 0;
          iVar15 = (int)lVar16 + -1;
          if (-1 < iVar15) {
            do {
              iVar9 = iVar11 + iVar15 >> 1;
              piVar19 = *(int **)(lVar10 + (longlong)iVar9 * 8);
              if (*piVar19 == iVar7) goto LAB_1407fba09;
              iVar6 = iVar9 + -1;
              if (*piVar19 < iVar7) {
                iVar6 = iVar15;
                iVar11 = iVar9 + 1;
              }
              iVar15 = iVar6;
            } while (iVar11 <= iVar6);
          }
          piVar19 = (int *)0x0;
LAB_1407fba09:
          if ((piVar19 != (int *)0x0) && ((short)piVar19[1] == 2)) {
            plVar8 = *(longlong **)(piVar19 + 4);
            plStack_a8 = plVar8;
            for (plVar14 = *(longlong **)(piVar19 + 2); lVar10 = _DAT_1424ffba0,
                piVar17 = piStack_a0, plVar14 < plVar8; plVar14 = plVar14 + 1) {
              sVar4 = (*(code *)**(undefined8 **)*plVar14)();
              lVar16 = lStack_b8;
              lVar10 = _DAT_142401490;
              if ((sVar4 == 8) && (lVar1 = *plVar14, (*(byte *)(lVar1 + 0x14) & 1) == 0)) {
                plVar2 = *(longlong **)(lVar1 + 0x50);
                for (plVar13 = *(longlong **)(lVar1 + 0x48); plVar8 = plStack_a8, plVar13 < plVar2;
                    plVar13 = plVar13 + 1) {
                  lStack_b0 = *plVar13 + 8;
                  FUN_1400bc1a0(auStack_98,lStack_b0,*(undefined4 *)(lVar10 + 0xc30));
                  uStack_d8 = 0xffffffff;
                  uStack_d4 = 0;
                  iVar7 = -1;
                  if (cStack_90 != '\0') {
                    iVar7 = auStack_98._0_4_;
                  }
                  if (iVar7 == -1) {
                    FUN_1400bc1a0(auStack_88,*plVar13 + 0x20,*(undefined4 *)(lVar10 + 0x130));
                    uStack_d0 = 0xffffffff;
                    uStack_cc = 0;
                    iVar7 = -1;
                    if (cStack_80 != '\0') {
                      iVar7 = auStack_88._0_4_;
                    }
                    if (iVar7 != -1) goto LAB_1407fbaf4;
                  }
                  else {
LAB_1407fbaf4:
                    FUN_1400bc1a0(auStack_78,lStack_b0,*(undefined4 *)(lVar16 + 0xc30));
                    uStack_c8 = 0xffffffff;
                    uStack_c4 = 0;
                    iVar7 = -1;
                    if (cStack_70 != '\0') {
                      iVar7 = auStack_78._0_4_;
                    }
                    if (iVar7 == -1) {
                      FUN_1400bc1a0(auStack_68,*plVar13 + 0x20,*(undefined4 *)(lVar16 + 0x130));
                      uStack_c0 = 0xffffffff;
                      uStack_bc = 0;
                      iVar7 = -1;
                      if (cStack_60 != '\0') {
                        iVar7 = auStack_68._0_4_;
                      }
                      if (iVar7 == -1) goto LAB_1407fbb91;
                    }
                    for (plVar8 = *(longlong **)(*plVar13 + 0x38);
                        plVar8 < *(longlong **)(*plVar13 + 0x40); plVar8 = plVar8 + 1) {
                      if ((iVar18 == -1) || (iVar18 < *(int *)(*plVar8 + 4))) {
                        iVar18 = *(int *)(*plVar8 + 4);
                      }
                    }
                  }
LAB_1407fbb91:
                }
              }
            }
          }
        }
      }
      if (iVar18 == -1) goto LAB_1407fbc14;
      _DAT_1426667fc = 0x1010001;
      alStack_58[1] = 0;
      alStack_58[2] = 6;
      alStack_58[3] = 0xf;
      alStack_58[0] = 0x203a796c6c41;
      adventure_choice_draw_string(0x142666770,alStack_58);
    }
    else {
      if (uVar5 < 7) {
                    /* WARNING: Switch is manually overridden */
        switch(uVar5) {
        case 0:
          _DAT_1426667fc = 0x1000007;
          alStack_58[2] = 9;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x65746e756f636e45;
          alStack_58[1] = 0x72;
          adventure_choice_draw_string(0x142666770,alStack_58);
          FUN_140070e10(alStack_58);
          break;
        case 1:
          _DAT_1426667fc = 0x1010002;
          alStack_58[2] = 9;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x616c706573726f48;
          alStack_58[1] = 0x79;
          adventure_choice_draw_string(0x142666770,alStack_58);
          FUN_140070e10(alStack_58);
          break;
        case 2:
          _DAT_1426667fc = 0x1010007;
          alStack_58[2] = 8;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x676e696e69617254;
          alStack_58[1] = 0;
          adventure_choice_draw_string(0x142666770,alStack_58);
          FUN_140070e10(alStack_58);
          break;
        case 3:
          _DAT_1426667fc = 0x1010003;
          alStack_58[1] = 0;
          alStack_58[2] = 5;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x6c77617242;
          adventure_choice_draw_string(0x142666770,alStack_58);
          FUN_140070e10(alStack_58);
          break;
        case 4:
          _DAT_1426667fc = 0x1010006;
          alStack_58[2] = 10;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x6874656c2d6e6f4e;
          alStack_58[1] = 0x6c61;
          adventure_choice_draw_string(0x142666770,alStack_58);
          FUN_140070e10(alStack_58);
          break;
        case 5:
          _DAT_1426667fc = 0x1010004;
          alStack_58[1] = 0;
          alStack_58[2] = 6;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x6c616874654c;
          adventure_choice_draw_string(0x142666770,alStack_58);
          FUN_140070e10(alStack_58);
          break;
        case 6:
          _DAT_1426667fc = 0x1010005;
          alStack_58[2] = 10;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x7472617551206f4e;
          alStack_58[1] = 0x7265;
          adventure_choice_draw_string(0x142666770,alStack_58);
          if (0xf < (ulonglong)alStack_58[3]) {
            uVar12 = alStack_58[3] + 1;
            lVar10 = alStack_58[0];
            if (0xfff < uVar12) {
              uVar12 = alStack_58[3] + 0x28;
              lVar10 = *(longlong *)(alStack_58[0] + -8);
              if (0x1f < (alStack_58[0] - lVar10) - 8U) {
                _invalid_parameter_noinfo_noreturn();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            choice_supplier_0x154de20(lVar10,uVar12);
          }
        }
      }
      alStack_58[1] = 0;
      alStack_58[2] = 2;
      alStack_58[3] = 0xf;
      alStack_58[0] = 0x203a;
      adventure_choice_draw_string(0x142666770,alStack_58);
    }
    FUN_140070e10(alStack_58);
  }
LAB_1407fbc14:
  FUN_14154de00(alStack_58[4] ^ (ulonglong)auStack_f8);
  return;
}


/* classic PE:6aea11a5:0272d000; ranged-target-option-population-87a090; RVA 0x87a090..0x87b6ca; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_ranged_target_option_population_87a090
               (undefined1 *param_1,undefined8 param_2,uint param_3,ushort param_4,ushort param_5,
               ushort param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  code *pcVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  longlong *plVar23;
  undefined8 *puVar24;
  ulonglong uVar25;
  undefined4 *puVar26;
  ulonglong uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined1 auStack_158 [32];
  uint uStack_138;
  uint uStack_130;
  ushort uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined8 *puStack_108;
  ushort auStack_100 [2];
  uint uStack_fc;
  ushort auStack_f8 [2];
  ushort auStack_f4 [2];
  ushort uStack_f0;
  undefined1 *puStack_e8;
  uint uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined1 auStack_d4 [4];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined4 uStack_c2;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418b8040 ^ (ulonglong)auStack_158;
  uVar29 = (uint)(short)param_4;
  uStack_fc = param_3;
  puStack_e8 = param_1;
  uStack_d0 = param_2;
  uVar31 = FUN_140874f40(0x1418c4380,0);
  if ((*(byte *)(_DAT_142401490 + 0x110) & 2) == 0) {
    iStack_dc = 0;
    uStack_f0 = param_6;
    uStack_d8 = uVar29;
    do {
      uVar28 = (uint)param_6;
      uVar25 = 0;
      uVar30 = (uint)(short)param_5;
      if (((((short)param_4 < 0) || (_DAT_14250445c <= (int)uStack_d8)) || ((short)param_5 < 0)) ||
         (((_DAT_142504460 <= (int)uVar30 || ((short)param_6 < 0)) ||
          ((_DAT_142504464 <= (short)param_6 ||
           ((_DAT_142504428 == 0 ||
            (lVar18 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_142504428 + (ulonglong)(param_4 >> 4) * 8) +
                         ((ulonglong)(longlong)(short)param_5 >> 4) * 8) +
                       (longlong)(short)param_6 * 8), lVar18 == 0)))))))) {
        uStack_e0 = 0;
      }
      else {
        uVar15 = uStack_d8 & 0x8000000f;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
        }
        uStack_e0 = (uint)*(ushort *)
                           (lVar18 + (((longlong)(int)uVar15 + 5) * 0x10 + (ulonglong)(uVar30 & 0xf)
                                     ) * 2);
      }
      uVar27 = uVar25;
      if (_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3 != 0) {
        do {
          *(undefined4 *)(*(longlong *)(uVar25 + _DAT_1424ffbe8) + 0x2c) = 0;
          uVar15 = (int)uVar27 + 1;
          uVar25 = uVar25 + 8;
          uVar27 = (ulonglong)uVar15;
        } while ((ulonglong)(longlong)(int)uVar15 <
                 (ulonglong)(_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3));
      }
      _DAT_142503f90 = _DAT_142503f90 | 5;
      iVar16 = *(int *)(_DAT_142401490 + 0xd98);
      if (iVar16 != -1) {
        if ((-1 < iVar16) &&
           ((ulonglong)(longlong)iVar16 <
            (ulonglong)
            (*(longlong *)(*(longlong *)(_DAT_142401490 + 0x5f8) + 0x38) -
             *(longlong *)(*(longlong *)(_DAT_142401490 + 0x5f8) + 0x30) >> 3))) {
          iVar17 = 0;
          if (_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3 != 0) {
            lVar18 = 0;
            do {
              *(undefined4 *)(*(longlong *)(lVar18 + _DAT_1424ffbe8) + 0x2c) = 0;
              iVar17 = iVar17 + 1;
              lVar18 = lVar18 + 8;
            } while ((ulonglong)(longlong)iVar17 < (ulonglong)(_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3)
                    );
          }
          if (_DAT_1418b821c == 0) {
            bVar8 = DAT_1423ad378 & 0x70;
          }
          else {
            bVar8 = DAT_1423ad378 & 8;
          }
          if (bVar8 != 0) {
            lVar18 = *(longlong *)
                      (*(longlong *)(*(longlong *)(_DAT_142401490 + 0x5f8) + 0x30) +
                      (longlong)iVar16 * 8);
            puStack_68 = (undefined4 *)0x9;
            uStack_60 = 0xf;
            puStack_78 = (undefined4 *)0x7473756d20756f59;
            puStack_70 = (undefined4 *)0x20;
            puVar24 = (undefined8 *)(lVar18 + 0x160);
            if (0xf < *(ulonglong *)(lVar18 + 0x178)) {
              puVar24 = (undefined8 *)*puVar24;
            }
            FUN_140070fd0(&puStack_78,puVar24,*(undefined8 *)(lVar18 + 0x170));
            FUN_1413fbf10(_DAT_142401490,&puStack_78);
            FUN_140070fd0(&puStack_78,".",1);
            uStack_c2 = 0x8ad08ad0;
            uStack_be = 0x8ad0;
            uStack_bc = 0;
            uStack_b8 = 0x8ad08ad0;
            uStack_b4 = 0x8ad0;
            uStack_b0 = 0;
            uStack_a8 = 0;
            uStack_a0 = 0;
            uStack_98 = 0xffffffffffffffff;
            uStack_90 = 0xffffffff;
            uStack_8c = 0;
            uStack_88 = 0xffffffff;
            uStack_c8 = 0x600d6;
            uStack_c4 = 1;
            uStack_ac = 0;
            FUN_1400e51e0(0x1424ffbd0,&puStack_78,&uStack_c8);
            if (0xf < uStack_60) {
              uVar25 = uStack_60 + 1;
              puVar21 = puStack_78;
              if (0xfff < uVar25) {
                uVar25 = uStack_60 + 0x28;
                puVar21 = *(undefined4 **)(puStack_78 + -2);
                if (0x1f < (ulonglong)((longlong)puStack_78 + (-8 - (longlong)puVar21))) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
              }
              choice_supplier_0x154de20(puVar21,uVar25);
            }
          }
        }
        goto LAB_14087b6aa;
      }
      auStack_100[0] = 0x8ad0;
      if ((*(uint *)(_DAT_142401490 + 0x110) & 0x2000000) == 0) {
        auStack_100[0] = *(ushort *)(_DAT_142401490 + 0xa8);
        auStack_f8[0] = *(ushort *)(_DAT_142401490 + 0xaa);
        auStack_f4[0] = *(ushort *)(_DAT_142401490 + 0xac);
      }
      else {
        puVar5 = *(undefined8 **)(_DAT_142401490 + 0x1e0);
        for (puVar24 = *(undefined8 **)(_DAT_142401490 + 0x1d8); param_2 = uStack_d0,
            puVar24 < puVar5; puVar24 = puVar24 + 1) {
          iVar16 = (**(code **)(*(longlong *)*puVar24 + 0x10))();
          uVar31 = extraout_XMM0_Da;
          if ((iVar16 == 0xb) &&
             (lVar18 = (**(code **)(*(longlong *)*puVar24 + 0x18))(), uVar31 = extraout_XMM0_Da_00,
             lVar18 != 0)) {
            uVar31 = FUN_140ca05b0(lVar18,auStack_100,auStack_f8,auStack_f4);
            param_2 = uStack_d0;
            break;
          }
        }
      }
      uVar15 = uStack_d8;
      if (uStack_fc != 6) {
        uStack_138 = CONCAT22(uStack_138._2_2_,param_6);
        FUN_1408b4300(uVar31,param_1 + 0x18,param_4,param_5);
      }
      FUN_140852a20(param_1,param_4,param_5,uVar28);
      uVar11 = uStack_fc;
      iVar16 = -(uVar15 - (int)(short)auStack_100[0]);
      if (iVar16 < 0) {
        iVar16 = uVar15 - (int)(short)auStack_100[0];
      }
      if (iVar16 < 2) {
        iVar16 = -((int)(short)param_5 - (int)(short)auStack_f8[0]);
        if (iVar16 < 0) {
          iVar16 = (int)(short)param_5 - (int)(short)auStack_f8[0];
        }
        if (iVar16 < 2) {
          iVar16 = -((int)(short)param_6 - (int)(short)auStack_f4[0]);
          if (iVar16 < 0) {
            iVar16 = (int)(short)param_6 - (int)(short)auStack_f4[0];
          }
          if (iVar16 < 2) {
            if (uStack_fc != 6) {
              uStack_118 = CONCAT22(uStack_118._2_2_,param_6);
              uStack_120 = CONCAT22(uStack_120._2_2_,param_5);
              uStack_130._0_2_ = auStack_f4[0];
              uStack_138._0_2_ = auStack_f8[0];
              uStack_128 = param_4;
              FUN_140875070(0x1418c4380,param_1 + 0x18,_DAT_142401490);
              uStack_130 = CONCAT22(uStack_130._2_2_,param_5);
              uStack_138 = CONCAT22(uStack_138._2_2_,param_4);
              uStack_128 = param_6;
              FUN_14087cb10(param_1,param_1 + 0x18,param_2,uVar11);
            }
            uStack_130 = uVar11;
            uStack_138 = CONCAT31(uStack_138._1_3_,1);
            FUN_140855850(param_1,param_4,param_5,uVar28);
            if ((((uVar11 - 6 < 2) || (uVar11 == 3)) && (param_4 == auStack_100[0])) &&
               ((param_5 == auStack_f8[0] && (param_6 == auStack_f4[0])))) {
              if (uVar11 != 6) {
                uStack_128 = param_6 + 1;
                uStack_130._0_2_ = param_5;
                uStack_138._0_2_ = param_4;
                FUN_14087cb10(param_1,param_1 + 0x18,param_2,uVar11);
                uStack_128 = param_6 - 1;
                uStack_130 = CONCAT22(uStack_130._2_2_,param_5);
                uStack_138 = CONCAT22(uStack_138._2_2_,param_4);
                FUN_14087cb10(param_1,param_1 + 0x18,param_2,uVar11);
              }
              uStack_130 = uVar11;
              uStack_138._0_1_ = 1;
              FUN_140855850(param_1,param_4,param_5,uVar28 + 1);
              uStack_130 = uVar11;
              uStack_138 = CONCAT31(uStack_138._1_3_,1);
              FUN_140855850(param_1,param_4,param_5,uVar28 - 1);
            }
          }
        }
      }
      if ((((((-1 < (short)param_4) && ((int)uVar29 < _DAT_14250445c)) &&
            ((-1 < (short)param_5 &&
             ((((int)uVar30 < _DAT_142504460 && (-1 < (short)param_6)) &&
              ((short)param_6 < _DAT_142504464)))))) &&
           ((_DAT_142504428 != 0 &&
            (lVar18 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_142504428 + (ulonglong)(param_4 >> 4) * 8) +
                         ((ulonglong)(longlong)(short)param_5 >> 4) * 8) +
                       (longlong)(short)param_6 * 8), lVar18 != 0)))) &&
          ((*(byte *)(lVar18 + ((ulonglong)(uVar29 & 0xf) * 0x10 + (ulonglong)(uVar30 & 0xf) + 0x1a8
                               ) * 4) & 0x18) != 0)) && (uVar11 != 6)) {
        puStack_78 = (undefined4 *)0x0;
        puStack_70 = (undefined4 *)0x0;
        puVar26 = (undefined4 *)0x0;
        puStack_68 = (undefined4 *)0x0;
        iVar16 = 0;
        puVar21 = (undefined4 *)0x0;
        if (_DAT_142401450 - _DAT_142401448 >> 3 != 0) {
          lVar18 = 0;
          do {
            lVar19 = *(longlong *)(lVar18 + _DAT_142401448);
            if (((lVar19 != _DAT_142401490) && ((*(uint *)(lVar19 + 0x110) & 0x2010102) == 0)) &&
               (((*(uint *)(lVar19 + 0x118) & 0x1000) == 0 &&
                ((cVar14 = FUN_141400940(), cVar14 != '\0' &&
                 (cVar14 = FUN_14014f050(*(undefined8 *)(lVar18 + _DAT_142401448),param_4,param_5,
                                         uVar28), cVar14 != '\0')))))) {
              if (puVar21 == puVar26) {
                FUN_1400723e0(&puStack_78,puVar21);
                puVar21 = puStack_70;
                puVar26 = puStack_68;
              }
              else {
                *puVar21 = *(undefined4 *)(*(longlong *)(lVar18 + _DAT_142401448) + 0x130);
                puStack_70 = puVar21 + 1;
                puVar21 = puStack_70;
              }
            }
            iVar16 = iVar16 + 1;
            lVar18 = lVar18 + 8;
          } while ((ulonglong)(longlong)iVar16 < (ulonglong)(_DAT_142401450 - _DAT_142401448 >> 3));
        }
        puVar26 = puStack_78;
        if (((longlong)puVar21 - (longlong)puStack_78 >> 2 != 0) &&
           (iStack_dc = iStack_dc + 100, (uStack_fc - 3 & 0xfffffffb) == 0)) {
          lVar18 = FUN_141351990(_DAT_142401490,1);
          lVar19 = 0;
          if (lVar18 != 0) {
            lVar19 = FUN_141352b70(_DAT_142401490,lVar18,0,auStack_d4);
          }
LAB_14087a6a0:
          do {
            if (puVar21 <= puVar26) break;
            if ((lVar18 != 0) && (lVar19 != 0)) {
              puStack_108 = (undefined8 *)FUN_14154de30(0x40);
              puVar1 = puStack_e8;
              *(undefined4 *)(puStack_108 + 1) = 0;
              *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
              *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
              *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
              *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
              *puStack_108 = &UNK_1416cefc0;
              *(undefined1 *)(puStack_108 + 4) = 1;
              *(undefined4 *)((longlong)puStack_108 + 0x24) = *puVar26;
              *(undefined2 *)((longlong)puStack_108 + 0x16) = *(undefined2 *)(_DAT_142401490 + 0xa8)
              ;
              *(undefined2 *)(puStack_108 + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
              *(undefined2 *)((longlong)puStack_108 + 0x1a) = *(undefined2 *)(_DAT_142401490 + 0xac)
              ;
              *(ushort *)(puStack_108 + 2) = param_4;
              *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
              *(ushort *)((longlong)puStack_108 + 0x14) = param_6;
              puStack_108[5] = lVar18;
              puStack_108[6] = lVar19;
              *(undefined1 *)(puStack_108 + 7) = 1;
              puVar24 = *(undefined8 **)(puStack_e8 + 0x20);
              if (puVar24 == *(undefined8 **)(puStack_e8 + 0x28)) {
                FUN_1400bc2f0(puStack_e8 + 0x18,puVar24,&puStack_108);
              }
              else {
                *puVar24 = puStack_108;
                *(longlong *)(puStack_e8 + 0x20) = *(longlong *)(puStack_e8 + 0x20) + 8;
              }
              puStack_108 = (undefined8 *)FUN_14154de30(0x40);
              *(undefined4 *)(puStack_108 + 1) = 0;
              *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
              *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
              *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
              *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
              *puStack_108 = &UNK_1416cefc0;
              *(undefined1 *)(puStack_108 + 4) = 1;
              *(undefined4 *)((longlong)puStack_108 + 0x24) = *puVar26;
              *(undefined2 *)((longlong)puStack_108 + 0x16) = *(undefined2 *)(_DAT_142401490 + 0xa8)
              ;
              *(undefined2 *)(puStack_108 + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
              *(undefined2 *)((longlong)puStack_108 + 0x1a) = *(undefined2 *)(_DAT_142401490 + 0xac)
              ;
              *(ushort *)(puStack_108 + 2) = param_4;
              *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
              *(ushort *)((longlong)puStack_108 + 0x14) = param_6;
              puStack_108[5] = lVar18;
              puStack_108[6] = lVar19;
              *(undefined1 *)(puStack_108 + 7) = 0;
              puVar24 = *(undefined8 **)(puVar1 + 0x20);
              if (puVar24 != *(undefined8 **)(puVar1 + 0x28)) {
                *puVar24 = puStack_108;
                *(longlong *)(puVar1 + 0x20) = *(longlong *)(puVar1 + 0x20) + 8;
                puVar26 = puVar26 + 1;
                goto LAB_14087a6a0;
              }
              FUN_1400bc2f0(puVar1 + 0x18,puVar24,&puStack_108);
            }
            puVar26 = puVar26 + 1;
          } while( true );
        }
        FUN_140070d10(&puStack_78);
        param_1 = puStack_e8;
      }
      cVar14 = FUN_140e97550(_DAT_142401490,param_4,param_5,param_6);
      if ((cVar14 != '\0') ||
         (cVar14 = FUN_140e97550(_DAT_142401490,param_4,param_5,
                                 *(undefined2 *)(_DAT_142401490 + 0xac)), cVar14 != '\0')) {
        lVar18 = _DAT_142401490;
        bVar9 = true;
        if ((*(uint *)(_DAT_142401490 + 0x110) & 0x2000000) == 0) {
          sVar2 = *(short *)(_DAT_142401490 + 0xac);
          sVar3 = *(short *)(_DAT_142401490 + 0xaa);
          sVar4 = *(short *)(_DAT_142401490 + 0xa8);
          if ((((sVar4 < 0) || (_DAT_14250445c <= sVar4)) || (sVar3 < 0)) ||
             (((_DAT_142504460 <= sVar3 || (sVar2 < 0)) || (_DAT_142504464 <= sVar2))))
          goto LAB_14087aaca;
          if ((_DAT_142504428 == 0) ||
             (lVar19 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(_DAT_142504428 + (longlong)(sVar4 >> 4) * 8) +
                          (longlong)(sVar3 >> 4) * 8) + (longlong)sVar2 * 8), lVar19 == 0))
          goto LAB_14087aaca;
          uVar28 = (int)sVar3 & 0x8000000f;
          if ((int)uVar28 < 0) {
            uVar28 = (uVar28 - 1 | 0xfffffff0) + 1;
          }
          uVar15 = (int)sVar4 & 0x8000000f;
          if ((int)uVar15 < 0) {
            uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
          }
          uStack_120 = 0;
          uStack_128 = uStack_128 & 0xff00;
          uStack_130 = uStack_130 & 0xffffff00;
          uStack_138 = uStack_138 & 0xffffff00;
          cVar14 = FUN_14054ba80(lVar19,uVar15,uVar28,0);
          if (cVar14 == '\0') goto LAB_14087aaca;
          sVar2 = *(short *)(lVar18 + 0xac);
          sVar3 = *(short *)(lVar18 + 0xaa);
          sVar4 = *(short *)(lVar18 + 0xa8);
          if (((((sVar4 < 0) || (_DAT_14250445c <= sVar4)) || (sVar3 < 0)) ||
              ((_DAT_142504460 <= sVar3 || (sVar2 < 1)))) || (_DAT_142504464 <= sVar2 + -1))
          goto LAB_14087aaca;
          if (((_DAT_142504428 == 0) ||
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_142504428 + (longlong)(sVar4 >> 4) * 8) +
                  (longlong)(sVar3 >> 4) * 8) + -8 + (longlong)sVar2 * 8) == 0)) ||
             ((_DAT_14250445c <= sVar4 ||
              (((_DAT_142504460 <= sVar3 || (_DAT_142504464 <= (short)(sVar2 + -1))) ||
               (cVar14 = FUN_1414be7f0(0x1423ed870,sVar4,sVar3), cVar14 == '\0'))))))
          goto LAB_14087aaca;
          uVar28 = choice_supplier_0x695d0(0x1423ed870);
          if (((uVar28 & 7) == 6) ||
             (((uVar28 & 7) == 7 &&
              (cVar14 = FUN_1405beff0(0x14240a288,sVar4,sVar3), cVar14 != '\0'))))
          goto LAB_14087aaca;
        }
        else {
LAB_14087aaca:
          bVar9 = false;
        }
        sVar2 = *(short *)(_DAT_142401490 + 300);
        sVar3 = *(short *)(_DAT_142401490 + 0xa4);
        param_1 = puStack_e8;
        if (((-1 < sVar3) &&
            ((ulonglong)(longlong)sVar3 < (ulonglong)(_DAT_142508df0 - _DAT_142508de8 >> 3))) &&
           ((-1 < sVar2 &&
            (lVar18 = *(longlong *)(_DAT_142508de8 + (longlong)sVar3 * 8),
            lVar19 = *(longlong *)(lVar18 + 0x178),
            (ulonglong)(longlong)sVar2 < (ulonglong)(*(longlong *)(lVar18 + 0x180) - lVar19 >> 3))))
           ) {
          lVar18 = *(longlong *)(lVar19 + (longlong)sVar2 * 8);
          if ((*(int *)(lVar18 + 0x6b0) < 0x15) ||
             ((*(byte *)(*(longlong *)(lVar18 + 0x6a8) + 0x14) & 0x40) == 0)) {
            bVar10 = false;
          }
          else {
            bVar10 = true;
          }
          if (bVar10) goto LAB_14087acb4;
        }
        if (((((*(byte *)(_DAT_142401490 + 0x114) & 1) == 0) &&
             ((*(uint *)(_DAT_142401490 + 0x118) & 0x40000) == 0)) &&
            ((*(uint *)(_DAT_142401490 + 0x110) & 0x8000) == 0)) &&
           (((!bVar9 || (*(short *)(_DAT_142401490 + 0x4cc) != -30000)) ||
            (*(int *)(_DAT_142401490 + 0x4d4) != -1)))) {
          FUN_141399160(_DAT_142401490);
          param_1 = puStack_e8;
          if (((*(short *)(_DAT_142401490 + 0xc38) < 1) ||
              (*(short *)(_DAT_142401490 + 0xc38) <= *(short *)(_DAT_142401490 + 0xc3a))) &&
             (*(longlong *)(_DAT_142401490 + 0xb20) - *(longlong *)(_DAT_142401490 + 0xb18) >> 4 ==
              0)) {
            puStack_108 = (undefined8 *)FUN_14154de30(0x28);
            param_1 = puStack_e8;
            *(undefined4 *)(puStack_108 + 1) = 0;
            *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
            *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
            *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
            *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
            *puStack_108 = &UNK_1416cd7b0;
            *(undefined1 *)(puStack_108 + 4) = 1;
            *(undefined2 *)((longlong)puStack_108 + 0x16) = *(undefined2 *)(_DAT_142401490 + 0xa8);
            *(undefined2 *)(puStack_108 + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
            *(undefined2 *)((longlong)puStack_108 + 0x1a) = *(undefined2 *)(_DAT_142401490 + 0xac);
            *(ushort *)(puStack_108 + 2) = param_4;
            *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
            *(undefined2 *)((longlong)puStack_108 + 0x14) = *(undefined2 *)(_DAT_142401490 + 0xac);
            puVar24 = *(undefined8 **)(puStack_e8 + 0x20);
            if (puVar24 == *(undefined8 **)(puStack_e8 + 0x28)) {
              FUN_1400bc2f0(puStack_e8 + 0x18,puVar24,&puStack_108);
            }
            else {
              *puVar24 = puStack_108;
              *(longlong *)(puStack_e8 + 0x20) = *(longlong *)(puStack_e8 + 0x20) + 8;
            }
          }
        }
      }
LAB_14087acb4:
      iVar16 = *(int *)(_DAT_142401490 + 0x3dc);
      iVar17 = (int)(_DAT_142401438 - _DAT_142401430 >> 3);
      if ((iVar17 == 0) || (iVar16 == -1)) {
LAB_14087ad11:
        lVar18 = _DAT_142401490;
      }
      else {
        iVar22 = 0;
        iVar17 = iVar17 + -1;
        if (-1 < iVar17) {
          do {
            iVar20 = iVar22 + iVar17 >> 1;
            lVar18 = *(longlong *)(_DAT_142401430 + (longlong)iVar20 * 8);
            if (*(int *)(lVar18 + 0x130) == iVar16) goto LAB_14087ad0c;
            iVar13 = iVar20 + -1;
            if (*(int *)(lVar18 + 0x130) < iVar16) {
              iVar13 = iVar17;
              iVar22 = iVar20 + 1;
            }
            iVar17 = iVar13;
          } while (iVar22 <= iVar17);
        }
        lVar18 = 0;
LAB_14087ad0c:
        if (lVar18 == 0) goto LAB_14087ad11;
      }
      cVar14 = FUN_14137adf0(lVar18,param_4,param_5,param_6);
      uVar31 = extraout_XMM0_Da_01;
      uVar28 = uStack_e0;
      if (cVar14 == '\0') {
        uStack_130 = FUN_14135b6c0(lVar18,1,0);
        uStack_138 = CONCAT31(uStack_138._1_3_,1);
        cVar14 = FUN_1414c1e60(0x1423ed870,param_4,param_5,param_6);
        uVar28 = uStack_e0;
        uVar31 = extraout_XMM0_Da_02;
        if (((cVar14 != '\0') &&
            (((short)uStack_e0 != 0x20 || (*(ushort *)(lVar18 + 0xac) == param_6)))) &&
           ((param_4 != *(ushort *)(lVar18 + 0xa8) ||
            ((param_5 != *(ushort *)(lVar18 + 0xaa) || (param_6 != *(ushort *)(lVar18 + 0xac)))))))
        {
          puStack_108 = (undefined8 *)FUN_14154de30(0x28);
          uVar12 = uStack_f0;
          *(undefined4 *)(puStack_108 + 1) = 0;
          *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
          *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
          *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
          *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
          *puStack_108 = &UNK_1416cec48;
          *(undefined2 *)((longlong)puStack_108 + 0x22) = 0;
          *(ushort *)(puStack_108 + 2) = param_4;
          *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
          *(ushort *)((longlong)puStack_108 + 0x14) = param_6;
          *(ushort *)(puStack_108 + 4) = uStack_f0;
          *(undefined1 *)((longlong)puStack_108 + 0x22) = 1;
          puVar24 = *(undefined8 **)(param_1 + 0x20);
          if (puVar24 == *(undefined8 **)(param_1 + 0x28)) {
            uVar31 = FUN_1400bc2f0(param_1 + 0x18,puVar24,&puStack_108);
          }
          else {
            *puVar24 = puStack_108;
            *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
            uVar31 = extraout_XMM0_Da_03;
          }
          if ((*(uint *)(_DAT_142401490 + 0x110) & 0x200) == 0) {
            puStack_108 = (undefined8 *)FUN_14154de30(0x28);
            *(undefined4 *)(puStack_108 + 1) = 0;
            *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
            *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
            *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
            *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
            *puStack_108 = &UNK_1416cec48;
            *(undefined2 *)((longlong)puStack_108 + 0x22) = 0;
            *(ushort *)(puStack_108 + 2) = param_4;
            *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
            *(ushort *)((longlong)puStack_108 + 0x14) = param_6;
            *(ushort *)(puStack_108 + 4) = uVar12;
            puVar24 = *(undefined8 **)(param_1 + 0x20);
            if (puVar24 == *(undefined8 **)(param_1 + 0x28)) {
              uVar31 = FUN_1400bc2f0(param_1 + 0x18,puVar24,&puStack_108);
            }
            else {
              *puVar24 = puStack_108;
              *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
              uVar31 = extraout_XMM0_Da_04;
            }
          }
          if (((((-1 < (short)param_4) && ((int)uVar29 < _DAT_14250445c)) && (-1 < (short)param_5))
              && (((int)uVar30 < _DAT_142504460 && (-1 < (short)param_6)))) &&
             ((short)param_6 < _DAT_142504464)) {
            if (((_DAT_142504428 != 0) &&
                (lVar18 = *(longlong *)
                           (*(longlong *)
                             (*(longlong *)(_DAT_142504428 + (ulonglong)(param_4 >> 4) * 8) +
                             (ulonglong)(param_5 >> 4) * 8) + (longlong)(short)param_6 * 8),
                lVar18 != 0)) &&
               (((*(byte *)(lVar18 + 0x2a0 +
                           ((ulonglong)(uVar29 & 0xf) * 0x10 + (ulonglong)(uVar30 & 0xf)) * 4) & 8)
                 != 0 && (plVar23 = _DAT_14240ad58, 0 < (short)param_6)))) {
              for (; plVar23 != _DAT_14240ad60; plVar23 = plVar23 + 1) {
                lVar18 = *plVar23;
                if (((*(uint *)(lVar18 + 0x10) == uVar29) && (*(uint *)(lVar18 + 0x1c) == uVar30))
                   && (*(int *)(lVar18 + 0x20) == (int)(short)param_6)) {
                  puStack_108 = (undefined8 *)FUN_14154de30(0x28);
                  *(undefined4 *)(puStack_108 + 1) = 0;
                  *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
                  *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
                  *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
                  *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
                  *puStack_108 = &UNK_1416cec48;
                  *(undefined2 *)((longlong)puStack_108 + 0x22) = 0;
                  *(ushort *)(puStack_108 + 2) = param_4;
                  *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
                  *(ushort *)((longlong)puStack_108 + 0x14) = param_6 - 1;
                  *(ushort *)(puStack_108 + 4) = uVar12;
                  *(undefined2 *)((longlong)puStack_108 + 0x22) = 0x101;
                  puVar24 = *(undefined8 **)(param_1 + 0x20);
                  if (puVar24 == *(undefined8 **)(param_1 + 0x28)) {
                    uVar31 = FUN_1400bc2f0(param_1 + 0x18,puVar24,&puStack_108);
                  }
                  else {
                    *puVar24 = puStack_108;
                    *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
                    uVar31 = extraout_XMM0_Da_05;
                  }
                  if ((*(uint *)(_DAT_142401490 + 0x110) & 0x200) == 0) {
                    puStack_108 = (undefined8 *)FUN_14154de30(0x28);
                    *(undefined4 *)(puStack_108 + 1) = 0;
                    *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
                    *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
                    *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
                    *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
                    *puStack_108 = &UNK_1416cec48;
                    *(undefined2 *)((longlong)puStack_108 + 0x22) = 0;
                    *(ushort *)(puStack_108 + 2) = param_4;
                    *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
                    *(ushort *)((longlong)puStack_108 + 0x14) = param_6 - 1;
                    *(ushort *)(puStack_108 + 4) = uVar12;
                    *(undefined1 *)((longlong)puStack_108 + 0x23) = 1;
                    puVar24 = *(undefined8 **)(param_1 + 0x20);
                    if (puVar24 == *(undefined8 **)(param_1 + 0x28)) {
                      uVar31 = FUN_1400bc2f0(param_1 + 0x18,puVar24,&puStack_108);
                    }
                    else {
                      *puVar24 = puStack_108;
                      *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
                      uVar31 = extraout_XMM0_Da_06;
                    }
                  }
                  break;
                }
              }
            }
          }
        }
      }
      uVar12 = uStack_f0;
      uVar25 = 0;
      param_6 = param_6 - 1;
      iVar16 = 100;
      if ((short)uVar28 == 0x20) {
        iVar16 = 1;
      }
      iStack_dc = iStack_dc + iVar16;
      param_2 = uStack_d0;
    } while (iStack_dc < 100);
    if (uStack_fc != 6) {
      plVar23 = (longlong *)(_DAT_142401490 + 0x408);
      if (*(longlong *)(_DAT_142401490 + 0x410) - *plVar23 >> 3 != 0) {
        puVar1 = param_1 + 0x18;
        uVar27 = uVar25;
        do {
          uStack_118 = CONCAT22(uStack_118._2_2_,uVar12);
          uStack_120._0_2_ = param_5;
          uStack_130 = CONCAT31(uStack_130._1_3_,1);
          uStack_138 = 0;
          uStack_128 = param_4;
          FUN_1408ae5b0(0x1418c43f0,puVar1,**(undefined8 **)(uVar25 + *plVar23),
                        *(undefined8 **)(uVar25 + *plVar23));
          uStack_120 = CONCAT22(uStack_120._2_2_,uVar12);
          uStack_128 = param_5;
          uStack_130 = CONCAT22(uStack_130._2_2_,param_4);
          uStack_138 = CONCAT31(uStack_138._1_3_,1);
          FUN_140878c50(0x1418c43f0,
                        **(undefined8 **)(uVar25 + *(longlong *)(_DAT_142401490 + 0x408)),1,7);
          uVar29 = (int)uVar27 + 1;
          uVar27 = (ulonglong)uVar29;
          uVar25 = uVar25 + 8;
          plVar23 = (longlong *)(_DAT_142401490 + 0x408);
          param_1 = puStack_e8;
        } while ((ulonglong)(longlong)(int)uVar29 <
                 (ulonglong)(*(longlong *)(_DAT_142401490 + 0x410) - *plVar23 >> 3));
      }
      uVar12 = uStack_f0;
      uStack_128 = uStack_f0;
      uStack_130 = CONCAT22(uStack_130._2_2_,param_5);
      uStack_138 = CONCAT22(uStack_138._2_2_,param_4);
      cVar14 = FUN_141460a20(0x1423ed870,*(undefined2 *)(_DAT_142401490 + 0xa8),
                             *(undefined2 *)(_DAT_142401490 + 0xaa),
                             *(undefined2 *)(_DAT_142401490 + 0xac));
      if (cVar14 != '\0') {
        cVar14 = choice_supplier_0x24b920(0x1423ed870,param_4,param_5,uVar12);
        if ('\x01' < cVar14) {
          puStack_108 = (undefined8 *)FUN_14154de30(0x30);
          *(undefined4 *)(puStack_108 + 1) = 0;
          *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
          *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
          *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
          *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
          *puStack_108 = &UNK_1416cd688;
          *(undefined4 *)((longlong)puStack_108 + 0x24) = 0xffffffff;
          *(undefined2 *)(puStack_108 + 4) = 6;
          *(undefined2 *)(puStack_108 + 5) = 1;
          *(ushort *)(puStack_108 + 2) = param_4;
          *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
          *(ushort *)((longlong)puStack_108 + 0x14) = uVar12;
          *(ushort *)((longlong)puStack_108 + 0x16) = param_4;
          *(ushort *)(puStack_108 + 3) = param_5;
          *(ushort *)((longlong)puStack_108 + 0x1a) = uVar12;
          puVar24 = *(undefined8 **)(param_1 + 0x20);
          if (puVar24 == *(undefined8 **)(param_1 + 0x28)) {
            FUN_1400bc2f0(param_1 + 0x18,puVar24,&puStack_108);
          }
          else {
            *puVar24 = puStack_108;
            *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
          }
        }
        cVar14 = choice_supplier_0x24b920(0x1423ed870,param_4,param_5,uVar12);
        if ((cVar14 == '\0') &&
           (cVar14 = choice_supplier_0x2c5280(0x1423ed870,param_4,param_5), cVar14 == '\0')) {
          uStack_130 = CONCAT31(uStack_130._1_3_,1);
          uStack_138 = uStack_138 & 0xffffff00;
          cVar14 = FUN_1414ddba0(0x1423ed870,param_4,param_5);
          if (cVar14 != '\0') {
            uStack_118 = 0;
            uStack_120 = CONCAT31(uStack_120._1_3_,1);
            uStack_128 = uStack_128 & 0xff00;
            uStack_130 = CONCAT31(uStack_130._1_3_,1);
            uStack_138 = uStack_138 & 0xffffff00;
            cVar14 = FUN_14145b1c0(0x1423ed870,param_4,param_5,uVar12);
            if (cVar14 != '\0') {
              cVar14 = choice_supplier_0x24b920(0x1423ed870,param_4,param_5,uVar12 - 1);
              if ('\x01' < cVar14) {
                puStack_108 = (undefined8 *)FUN_14154de30(0x30);
                *(undefined4 *)(puStack_108 + 1) = 0;
                *(undefined4 *)((longlong)puStack_108 + 0xc) = 0xffffffff;
                *(undefined4 *)(puStack_108 + 2) = 0x8ad08ad0;
                *(undefined4 *)((longlong)puStack_108 + 0x14) = 0x8ad08ad0;
                *(undefined4 *)(puStack_108 + 3) = 0x8ad08ad0;
                *puStack_108 = &UNK_1416cd688;
                *(undefined4 *)((longlong)puStack_108 + 0x24) = 0xffffffff;
                *(undefined2 *)(puStack_108 + 4) = 6;
                *(undefined2 *)(puStack_108 + 5) = 1;
                *(ushort *)(puStack_108 + 2) = param_4;
                *(ushort *)((longlong)puStack_108 + 0x12) = param_5;
                *(ushort *)((longlong)puStack_108 + 0x14) = uVar12 - 1;
                *(ushort *)((longlong)puStack_108 + 0x16) = param_4;
                *(ushort *)(puStack_108 + 3) = param_5;
                *(ushort *)((longlong)puStack_108 + 0x1a) = uVar12;
                puVar24 = *(undefined8 **)(param_1 + 0x20);
                if (puVar24 == *(undefined8 **)(param_1 + 0x28)) {
                  FUN_1400bc2f0(param_1 + 0x18,puVar24,&puStack_108);
                }
                else {
                  *puVar24 = puStack_108;
                  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
                }
              }
            }
          }
        }
        FUN_140853eb0(param_1,param_4,param_5,uVar12);
        FUN_140854cf0(param_1,param_4,param_5,uVar12);
      }
    }
    plVar23 = *(longlong **)(param_1 + 0x18);
    if (*(longlong *)(param_1 + 0x20) - (longlong)plVar23 >> 3 != 0) {
      *param_1 = 1;
      *(uint *)(param_1 + 4) = uStack_fc;
      *(ushort *)(param_1 + 8) = param_4;
      *(ushort *)(param_1 + 10) = param_5;
      *(ushort *)(param_1 + 0xc) = param_6;
      *(undefined4 *)(param_1 + 0x10) = param_7;
      *(undefined4 *)(param_1 + 0x14) = param_8;
      plVar6 = *(longlong **)(param_1 + 0x20);
      for (; plVar23 != plVar6; plVar23 = plVar23 + 1) {
        *(undefined4 *)(*plVar23 + 0xc) = *(undefined4 *)(param_1 + 4);
      }
    }
  }
LAB_14087b6aa:
  FUN_14154de00(uStack_58 ^ (ulonglong)auStack_158);
  return;
}


/* classic PE:6aea11a5:0272d000; ranged-target-option-population-87b8e0; RVA 0x87b8e0..0x87cb06; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_ranged_target_option_population_87b8e0
               (undefined1 *param_1,undefined8 param_2,int param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  char *pcVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ushort uVar13;
  uint uVar14;
  undefined8 *puVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  uint uVar19;
  ulonglong uVar20;
  short sVar21;
  undefined1 auStack_128 [32];
  short sStack_108;
  short sStack_100;
  short sStack_f8;
  undefined2 uStack_f0;
  undefined2 uStack_e8;
  ushort auStack_d8 [2];
  short asStack_d4 [2];
  short asStack_d0 [4];
  undefined8 *apuStack_c8 [2];
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined4 uStack_b2;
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
  char *pcStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418b8040 ^ (ulonglong)auStack_128;
  if (_DAT_142401490 == 0) goto LAB_14087cadf;
  uVar12 = 0;
  if (param_3 == 4) {
    FUN_1407f87d0(0x1418c4380);
  }
  else {
    FUN_140874f40(0x1418c4380,0);
    if ((*(byte *)(_DAT_142401490 + 0x110) & 2) != 0) goto LAB_14087cadf;
    uVar10 = uVar12;
    uVar20 = uVar12;
    if (_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3 != 0) {
      do {
        *(undefined4 *)(*(longlong *)(uVar10 + _DAT_1424ffbe8) + 0x2c) = 0;
        uVar19 = (int)uVar20 + 1;
        uVar10 = uVar10 + 8;
        uVar20 = (ulonglong)uVar19;
      } while ((ulonglong)(longlong)(int)uVar19 < (ulonglong)(_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3))
      ;
    }
    _DAT_142503f90 = _DAT_142503f90 | 5;
    iVar6 = *(int *)(_DAT_142401490 + 0xd98);
    if (iVar6 != -1) {
      if ((-1 < iVar6) &&
         ((ulonglong)(longlong)iVar6 <
          (ulonglong)
          (*(longlong *)(*(longlong *)(_DAT_142401490 + 0x5f8) + 0x38) -
           *(longlong *)(*(longlong *)(_DAT_142401490 + 0x5f8) + 0x30) >> 3))) {
        uVar10 = uVar12;
        if (_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3 != 0) {
          do {
            *(undefined4 *)(*(longlong *)(uVar12 + _DAT_1424ffbe8) + 0x2c) = 0;
            uVar19 = (int)uVar10 + 1;
            uVar12 = uVar12 + 8;
            uVar10 = (ulonglong)uVar19;
          } while ((ulonglong)(longlong)(int)uVar19 <
                   (ulonglong)(_DAT_1424ffbf0 - _DAT_1424ffbe8 >> 3));
        }
        if (_DAT_1418b821c == 0) {
          bVar4 = DAT_1423ad378 & 0x70;
        }
        else {
          bVar4 = DAT_1423ad378 & 8;
        }
        if (bVar4 != 0) {
          lVar7 = *(longlong *)
                   (*(longlong *)(*(longlong *)(_DAT_142401490 + 0x5f8) + 0x30) +
                   (longlong)iVar6 * 8);
          uStack_58 = 9;
          uStack_50 = 0xf;
          pcStack_68 = (char *)0x7473756d20756f59;
          uStack_60 = 0x20;
          puVar11 = (undefined8 *)(lVar7 + 0x160);
          if (0xf < *(ulonglong *)(lVar7 + 0x178)) {
            puVar11 = (undefined8 *)*puVar11;
          }
          FUN_140070fd0(&pcStack_68,puVar11,*(undefined8 *)(lVar7 + 0x170));
          FUN_1413fbf10(_DAT_142401490,&pcStack_68);
          FUN_140070fd0(&pcStack_68,".",1);
          uStack_b2 = 0x8ad08ad0;
          uStack_ae = 0x8ad0;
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
          uStack_b8 = 0x600d6;
          uStack_b4 = 1;
          uStack_9c = 0;
          FUN_1400e51e0(0x1424ffbd0,&pcStack_68,&uStack_b8);
          if (0xf < uStack_50) {
            uVar12 = uStack_50 + 1;
            pcVar9 = pcStack_68;
            if (0xfff < uVar12) {
              uVar12 = uStack_50 + 0x28;
              pcVar9 = *(char **)(pcStack_68 + -8);
              if ((char *)0x1f < pcStack_68 + (-8 - (longlong)pcVar9)) {
                _invalid_parameter_noinfo_noreturn();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            choice_supplier_0x154de20(pcVar9,uVar12);
          }
        }
      }
      goto LAB_14087cadf;
    }
  }
  auStack_d8[0] = 0x8ad0;
  if ((*(uint *)(_DAT_142401490 + 0x110) & 0x2000000) == 0) {
    auStack_d8[0] = *(ushort *)(_DAT_142401490 + 0xa8);
    asStack_d4[0] = *(short *)(_DAT_142401490 + 0xaa);
    asStack_d0[0] = *(short *)(_DAT_142401490 + 0xac);
  }
  else {
    puVar15 = *(undefined8 **)(_DAT_142401490 + 0x1e0);
    for (puVar11 = *(undefined8 **)(_DAT_142401490 + 0x1d8); puVar11 < puVar15;
        puVar11 = puVar11 + 1) {
      iVar6 = (**(code **)(*(longlong *)*puVar11 + 0x10))();
      if ((iVar6 == 0xb) && (lVar7 = (**(code **)(*(longlong *)*puVar11 + 0x18))(), lVar7 != 0)) {
        FUN_140ca05b0(lVar7,auStack_d8,asStack_d4,asStack_d0);
        break;
      }
    }
  }
  puVar11 = _DAT_1418c4aa8;
  uVar19 = (uint)auStack_d8[0];
  if (param_3 == 0) {
    uStack_e8 = 0x8ad0;
    uStack_f0 = 0x8ad0;
    sStack_f8 = -30000;
    sStack_108 = asStack_d4[0];
    sStack_100 = asStack_d0[0];
    FUN_140875070(0x1418c4380,param_1 + 0x18,_DAT_142401490);
    plVar8 = *(longlong **)(param_1 + 0x18);
    if (*(longlong *)(param_1 + 0x20) - (longlong)plVar8 >> 3 == 0) {
      if (_DAT_1418b821c == 0) {
        bVar4 = DAT_1423ad34c & 0x70;
      }
      else {
        bVar4 = DAT_1423ad34c & 8;
      }
      if (bVar4 != 0) {
        uStack_b2 = 0x8ad08ad0;
        uStack_ae = 0x8ad0;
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
        uStack_b8 = 0x600cb;
        uStack_b4 = 0;
        uStack_9c = 0;
        pcStack_68 = (char *)0x0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        pcStack_68 = (char *)FUN_140071d90(0x30);
        uStack_58 = 0x21;
        uStack_50 = 0x2f;
        builtin_strncpy(pcStack_68,"There is nothing to pick up here.",0x22);
        FUN_1400e51e0(0x1424ffbd0,&pcStack_68,&uStack_b8);
        if (0xf < uStack_50) {
          uVar12 = uStack_50 + 1;
          pcVar9 = pcStack_68;
          if (0xfff < uVar12) {
            uVar12 = uStack_50 + 0x28;
            pcVar9 = *(char **)(pcStack_68 + -8);
            if ((char *)0x1f < pcStack_68 + (-8 - (longlong)pcVar9)) {
              _invalid_parameter_noinfo_noreturn(pcVar9,uVar12);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
LAB_14087cad3:
          choice_supplier_0x154de20(pcVar9,uVar12);
        }
      }
    }
    else {
      *param_1 = 1;
      *(undefined4 *)(param_1 + 4) = 0;
      plVar1 = *(longlong **)(param_1 + 0x20);
      for (; plVar8 != plVar1; plVar8 = plVar8 + 1) {
        *(undefined4 *)(*plVar8 + 0xc) = *(undefined4 *)(param_1 + 4);
      }
      if ((((1 < (ulonglong)
                 (*(longlong *)(param_1 + 0x20) - (longlong)*(undefined8 **)(param_1 + 0x18) >> 3))
           || (lVar7 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x18) + 0x90))(),
              lVar7 == 0)) ||
          (iVar6 = (*(code *)**(undefined8 **)**(undefined8 **)(param_1 + 0x18))(), iVar6 == 0xd))
         || (iVar6 = (*(code *)**(undefined8 **)**(undefined8 **)(param_1 + 0x18))(), iVar6 == 0xe))
      goto LAB_14087cadf;
      cVar5 = FUN_14081a750(param_1,_DAT_142401490,0,0);
      if (cVar5 != '\0') {
        if (_DAT_14265cef0 == 0x19) {
          FUN_1400e2730(param_2);
          goto LAB_14087cadf;
        }
        *(undefined2 *)(_DAT_142401490 + 0xbe0) = 1;
      }
      if (param_1[0x38] != '\0') goto LAB_14087cadf;
      FUN_1407f87d0(param_1);
    }
  }
  else {
    if (param_3 != 1) {
      if (param_3 == 2) {
        plVar8 = *(longlong **)(param_1 + 0x18);
        if (*(longlong *)(param_1 + 0x20) - (longlong)plVar8 >> 3 != 0) {
          *param_1 = 1;
          *(undefined4 *)(param_1 + 4) = 2;
          plVar1 = *(longlong **)(param_1 + 0x20);
          for (; plVar8 != plVar1; plVar8 = plVar8 + 1) {
            *(undefined4 *)(*plVar8 + 0xc) = *(undefined4 *)(param_1 + 4);
          }
        }
        goto LAB_14087cadf;
      }
      if (param_3 != 4) {
        if (param_3 != 5) goto LAB_14087cadf;
        sVar21 = asStack_d0[0] + -1;
        lVar7 = _DAT_142401490;
        sVar18 = asStack_d0[0];
        sVar17 = asStack_d4[0];
        if ((int)sVar21 <= asStack_d0[0] + 1) {
          do {
            sVar16 = sVar17 + -1;
            if ((int)sVar16 <= sVar17 + 1) {
              do {
                uVar14 = uVar19 - 1;
                if ((int)(short)uVar14 <= (short)uVar19 + 1) {
                  do {
                    sStack_108 = (short)uVar14;
                    sStack_100 = sVar16;
                    sStack_f8 = sVar21;
                    cVar5 = FUN_141460a20(0x1423ed870,*(undefined2 *)(lVar7 + 0xa8),
                                          *(undefined2 *)(lVar7 + 0xaa),
                                          *(undefined2 *)(lVar7 + 0xac));
                    if (cVar5 != '\0') {
                      FUN_140853eb0(param_1,uVar14 & 0xffff,sVar16,sVar21);
                    }
                    uVar13 = (short)uVar14 + 1;
                    uVar14 = (uint)uVar13;
                    uVar19 = (uint)(short)auStack_d8[0];
                    lVar7 = _DAT_142401490;
                    sVar17 = asStack_d4[0];
                  } while ((int)(short)uVar13 <= (int)(uVar19 + 1));
                }
                sVar16 = sVar16 + 1;
                sVar18 = asStack_d0[0];
              } while ((int)sVar16 <= sVar17 + 1);
            }
            sVar21 = sVar21 + 1;
          } while ((int)sVar21 <= sVar18 + 1);
        }
        sVar21 = sVar18 + -1;
        if ((int)sVar21 <= sVar18 + 1) {
          do {
            sVar16 = sVar17 + -1;
            if ((int)sVar16 <= sVar17 + 1) {
              do {
                uVar14 = uVar19 - 1;
                if ((int)(short)uVar14 <= (short)uVar19 + 1) {
                  do {
                    sStack_108 = (short)uVar14;
                    sStack_100 = sVar16;
                    sStack_f8 = sVar21;
                    cVar5 = FUN_141460a20(0x1423ed870,*(undefined2 *)(lVar7 + 0xa8),
                                          *(undefined2 *)(lVar7 + 0xaa),
                                          *(undefined2 *)(lVar7 + 0xac));
                    if (cVar5 != '\0') {
                      FUN_140854cf0(param_1,uVar14 & 0xffff,sVar16,sVar21);
                    }
                    uVar13 = (short)uVar14 + 1;
                    uVar14 = (uint)uVar13;
                    uVar19 = (uint)(short)auStack_d8[0];
                    lVar7 = _DAT_142401490;
                    sVar17 = asStack_d4[0];
                  } while ((int)(short)uVar13 <= (int)(uVar19 + 1));
                }
                sVar16 = sVar16 + 1;
                sVar18 = asStack_d0[0];
              } while ((int)sVar16 <= sVar17 + 1);
            }
            sVar21 = sVar21 + 1;
          } while ((int)sVar21 <= sVar18 + 1);
        }
        plVar8 = *(longlong **)(param_1 + 0x18);
        if (*(longlong *)(param_1 + 0x20) - (longlong)plVar8 >> 3 != 0) {
          *param_1 = 1;
          *(undefined4 *)(param_1 + 4) = 5;
          plVar1 = *(longlong **)(param_1 + 0x20);
          for (; plVar8 != plVar1; plVar8 = plVar8 + 1) {
            *(undefined4 *)(*plVar8 + 0xc) = *(undefined4 *)(param_1 + 4);
          }
          goto LAB_14087cadf;
        }
        if (_DAT_1418b821c == 0) {
          bVar4 = DAT_1423ad370 & 0x70;
        }
        else {
          bVar4 = DAT_1423ad370 & 8;
        }
        if (bVar4 != 0) {
          uStack_b2 = 0x8ad08ad0;
          uStack_ae = 0x8ad0;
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
          uStack_b8 = 0x600d4;
          uStack_b4 = 0;
          uStack_9c = 0;
          pcStack_68 = (char *)0x0;
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          pcStack_68 = (char *)FUN_140071d90(0x50);
          uStack_58 = 0x42;
          uStack_50 = 0x4f;
          builtin_strncpy(pcStack_68,
                          "There is no furniture, building, or vehicle to interact with here.",0x43)
          ;
          FUN_1400e51e0(0x1424ffbd0,&pcStack_68,&uStack_b8);
          if (0xf < uStack_50) {
            uVar12 = uStack_50 + 1;
            pcVar9 = pcStack_68;
            if (0xfff < uVar12) {
              uVar12 = uStack_50 + 0x28;
              pcVar9 = *(char **)(pcStack_68 + -8);
              if ((char *)0x1f < pcStack_68 + (-8 - (longlong)*(char **)(pcStack_68 + -8))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            goto LAB_14087cad3;
          }
        }
        goto LAB_14087cad8;
      }
      puVar15 = _DAT_1418c4aa0;
      if (DAT_1418c4a78 == '\0') {
        if (_DAT_1418c4a90 != 0) {
          while ((puVar15 != puVar11 && (puVar15 < puVar11))) {
            apuStack_c8[0] = (undefined8 *)FUN_14154de30(0x38);
            *(undefined4 *)(apuStack_c8[0] + 1) = 0;
            *(undefined4 *)((longlong)apuStack_c8[0] + 0xc) = 0xffffffff;
            *(undefined4 *)(apuStack_c8[0] + 2) = 0x8ad08ad0;
            *(undefined4 *)((longlong)apuStack_c8[0] + 0x14) = 0x8ad08ad0;
            *(undefined4 *)(apuStack_c8[0] + 3) = 0x8ad08ad0;
            *apuStack_c8[0] = &UNK_1416cbe48;
            *(undefined1 *)(apuStack_c8[0] + 4) = 0;
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x16) =
                 *(undefined2 *)(_DAT_142401490 + 0xa8);
            *(undefined2 *)(apuStack_c8[0] + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x1a) =
                 *(undefined2 *)(_DAT_142401490 + 0xac);
            *(undefined2 *)(apuStack_c8[0] + 2) = _DAT_1418c4a72;
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x12) = _DAT_1418c4a74;
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x14) = _DAT_1418c4a76;
            *(undefined4 *)((longlong)apuStack_c8[0] + 0x24) = *(undefined4 *)*puVar15;
            apuStack_c8[0][5] = _DAT_1418c4a90;
            *(undefined1 *)(apuStack_c8[0] + 6) = 1;
            puVar2 = *(undefined8 **)(param_1 + 0x20);
            if (puVar2 == *(undefined8 **)(param_1 + 0x28)) {
              FUN_1400bc2f0(param_1 + 0x18,puVar2,apuStack_c8);
            }
            else {
              *puVar2 = apuStack_c8[0];
              *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
            }
            apuStack_c8[0] = (undefined8 *)FUN_14154de30(0x38);
            *(undefined4 *)(apuStack_c8[0] + 1) = 0;
            *(undefined4 *)((longlong)apuStack_c8[0] + 0xc) = 0xffffffff;
            *(undefined4 *)(apuStack_c8[0] + 2) = 0x8ad08ad0;
            *(undefined4 *)((longlong)apuStack_c8[0] + 0x14) = 0x8ad08ad0;
            *(undefined4 *)(apuStack_c8[0] + 3) = 0x8ad08ad0;
            *apuStack_c8[0] = &UNK_1416cbe48;
            *(undefined1 *)(apuStack_c8[0] + 4) = 0;
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x16) =
                 *(undefined2 *)(_DAT_142401490 + 0xa8);
            *(undefined2 *)(apuStack_c8[0] + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x1a) =
                 *(undefined2 *)(_DAT_142401490 + 0xac);
            *(undefined2 *)(apuStack_c8[0] + 2) = _DAT_1418c4a72;
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x12) = _DAT_1418c4a74;
            *(undefined2 *)((longlong)apuStack_c8[0] + 0x14) = _DAT_1418c4a76;
            *(undefined4 *)((longlong)apuStack_c8[0] + 0x24) = *(undefined4 *)*puVar15;
            apuStack_c8[0][5] = _DAT_1418c4a90;
            *(undefined1 *)(apuStack_c8[0] + 6) = 0;
            puVar2 = *(undefined8 **)(param_1 + 0x20);
            if (puVar2 == *(undefined8 **)(param_1 + 0x28)) {
              FUN_1400bc2f0(param_1 + 0x18,puVar2,apuStack_c8);
              puVar15 = puVar15 + 1;
            }
            else {
              *puVar2 = apuStack_c8[0];
              *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
              puVar15 = puVar15 + 1;
            }
          }
          apuStack_c8[0] = (undefined8 *)FUN_14154de30(0x30);
          *(undefined4 *)(apuStack_c8[0] + 1) = 0;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0xc) = 0xffffffff;
          *(undefined4 *)(apuStack_c8[0] + 2) = 0x8ad08ad0;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0x14) = 0x8ad08ad0;
          *(undefined4 *)(apuStack_c8[0] + 3) = 0x8ad08ad0;
          *apuStack_c8[0] = &UNK_1416c9dd8;
          *(undefined1 *)(apuStack_c8[0] + 4) = 0;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x16) = *(undefined2 *)(_DAT_142401490 + 0xa8);
          *(undefined2 *)(apuStack_c8[0] + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x1a) = *(undefined2 *)(_DAT_142401490 + 0xac);
          *(undefined2 *)(apuStack_c8[0] + 2) = _DAT_1418c4a72;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x12) = _DAT_1418c4a74;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x14) = _DAT_1418c4a76;
          apuStack_c8[0][5] = _DAT_1418c4a90;
          goto LAB_14087c535;
        }
      }
      else {
        while ((puVar15 != puVar11 && (puVar15 < puVar11))) {
          apuStack_c8[0] = (undefined8 *)FUN_14154de30(0x40);
          *(undefined4 *)(apuStack_c8[0] + 1) = 0;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0xc) = 0xffffffff;
          *(undefined4 *)(apuStack_c8[0] + 2) = 0x8ad08ad0;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0x14) = 0x8ad08ad0;
          *(undefined4 *)(apuStack_c8[0] + 3) = 0x8ad08ad0;
          *apuStack_c8[0] = &UNK_1416cefc0;
          *(undefined1 *)(apuStack_c8[0] + 4) = 0;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x16) = *(undefined2 *)(_DAT_142401490 + 0xa8);
          *(undefined2 *)(apuStack_c8[0] + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x1a) = *(undefined2 *)(_DAT_142401490 + 0xac);
          *(undefined2 *)(apuStack_c8[0] + 2) = _DAT_1418c4a72;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x12) = _DAT_1418c4a74;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x14) = _DAT_1418c4a76;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0x24) = *(undefined4 *)*puVar15;
          apuStack_c8[0][5] = _DAT_1418c4a80;
          apuStack_c8[0][6] = _DAT_1418c4a88;
          *(undefined1 *)(apuStack_c8[0] + 7) = 1;
          puVar2 = *(undefined8 **)(param_1 + 0x20);
          if (puVar2 == *(undefined8 **)(param_1 + 0x28)) {
            FUN_1400bc2f0(param_1 + 0x18,puVar2,apuStack_c8);
          }
          else {
            *puVar2 = apuStack_c8[0];
            *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
          }
          apuStack_c8[0] = (undefined8 *)FUN_14154de30(0x40);
          *(undefined4 *)(apuStack_c8[0] + 1) = 0;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0xc) = 0xffffffff;
          *(undefined4 *)(apuStack_c8[0] + 2) = 0x8ad08ad0;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0x14) = 0x8ad08ad0;
          *(undefined4 *)(apuStack_c8[0] + 3) = 0x8ad08ad0;
          *apuStack_c8[0] = &UNK_1416cefc0;
          *(undefined1 *)(apuStack_c8[0] + 4) = 0;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x16) = *(undefined2 *)(_DAT_142401490 + 0xa8);
          *(undefined2 *)(apuStack_c8[0] + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x1a) = *(undefined2 *)(_DAT_142401490 + 0xac);
          *(undefined2 *)(apuStack_c8[0] + 2) = _DAT_1418c4a72;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x12) = _DAT_1418c4a74;
          *(undefined2 *)((longlong)apuStack_c8[0] + 0x14) = _DAT_1418c4a76;
          *(undefined4 *)((longlong)apuStack_c8[0] + 0x24) = *(undefined4 *)*puVar15;
          apuStack_c8[0][5] = _DAT_1418c4a80;
          apuStack_c8[0][6] = _DAT_1418c4a88;
          *(undefined1 *)(apuStack_c8[0] + 7) = 0;
          puVar2 = *(undefined8 **)(param_1 + 0x20);
          if (puVar2 == *(undefined8 **)(param_1 + 0x28)) {
            FUN_1400bc2f0(param_1 + 0x18,puVar2,apuStack_c8);
            puVar15 = puVar15 + 1;
          }
          else {
            *puVar2 = apuStack_c8[0];
            *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
            puVar15 = puVar15 + 1;
          }
        }
        apuStack_c8[0] = (undefined8 *)FUN_14154de30(0x38);
        *(undefined4 *)(apuStack_c8[0] + 1) = 0;
        *(undefined4 *)((longlong)apuStack_c8[0] + 0xc) = 0xffffffff;
        *(undefined4 *)(apuStack_c8[0] + 2) = 0x8ad08ad0;
        *(undefined4 *)((longlong)apuStack_c8[0] + 0x14) = 0x8ad08ad0;
        *(undefined4 *)(apuStack_c8[0] + 3) = 0x8ad08ad0;
        *apuStack_c8[0] = &UNK_1416cf0e8;
        *(undefined1 *)(apuStack_c8[0] + 4) = 0;
        *(undefined2 *)((longlong)apuStack_c8[0] + 0x16) = *(undefined2 *)(_DAT_142401490 + 0xa8);
        *(undefined2 *)(apuStack_c8[0] + 3) = *(undefined2 *)(_DAT_142401490 + 0xaa);
        *(undefined2 *)((longlong)apuStack_c8[0] + 0x1a) = *(undefined2 *)(_DAT_142401490 + 0xac);
        *(undefined2 *)(apuStack_c8[0] + 2) = _DAT_1418c4a72;
        *(undefined2 *)((longlong)apuStack_c8[0] + 0x12) = _DAT_1418c4a74;
        *(undefined2 *)((longlong)apuStack_c8[0] + 0x14) = _DAT_1418c4a76;
        apuStack_c8[0][5] = _DAT_1418c4a80;
        apuStack_c8[0][6] = _DAT_1418c4a88;
LAB_14087c535:
        puVar11 = *(undefined8 **)(param_1 + 0x20);
        if (puVar11 == *(undefined8 **)(param_1 + 0x28)) {
          FUN_1400bc2f0(param_1 + 0x18,puVar11,apuStack_c8);
        }
        else {
          *puVar11 = apuStack_c8[0];
          *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 8;
        }
      }
      plVar8 = *(longlong **)(param_1 + 0x18);
      if (*(longlong *)(param_1 + 0x20) - (longlong)plVar8 >> 3 != 0) {
        *param_1 = 1;
        *(undefined4 *)(param_1 + 4) = 4;
        plVar1 = *(longlong **)(param_1 + 0x20);
        for (; plVar8 != plVar1; plVar8 = plVar8 + 1) {
          *(undefined4 *)(*plVar8 + 0xc) = *(undefined4 *)(param_1 + 4);
        }
      }
      goto LAB_14087cadf;
    }
    if ((*(short *)(_DAT_142401490 + 0x4cc) == -30000) &&
       ((*(uint *)(_DAT_142401490 + 0x110) & 0x8000) != 0)) {
      if (_DAT_1418b821c == 0) {
        bVar4 = DAT_1423ad370 & 0x70;
      }
      else {
        bVar4 = DAT_1423ad370 & 8;
      }
      if (bVar4 != 0) {
        uStack_b2 = 0x8ad08ad0;
        uStack_ae = 0x8ad0;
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
        uStack_b8 = 0x600d4;
        uStack_b4 = 0;
        uStack_9c = 0;
        pcStack_68 = (char *)0x0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        pcStack_68 = (char *)FUN_140071d90(0x30);
        uStack_58 = 0x26;
        uStack_50 = 0x2f;
        builtin_strncpy(pcStack_68,"You cannot climb or mount while prone.",0x27);
        FUN_1400e51e0(0x1424ffbd0,&pcStack_68,&uStack_b8);
        if (0xf < uStack_50) {
          uVar12 = uStack_50 + 1;
          pcVar9 = pcStack_68;
          if (0xfff < uVar12) {
            uVar12 = uStack_50 + 0x28;
            pcVar9 = *(char **)(pcStack_68 + -8);
            if ((char *)0x1f < pcStack_68 + (-8 - (longlong)pcVar9)) {
              _invalid_parameter_noinfo_noreturn(pcVar9,uVar12);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          goto LAB_14087cad3;
        }
      }
    }
    else {
      sStack_f8 = -30000;
      sStack_100 = -30000;
      sStack_108 = -30000;
      FUN_14087cb10(param_1,param_1 + 0x18,param_2,1);
      plVar8 = *(longlong **)(param_1 + 0x18);
      if (*(longlong *)(param_1 + 0x20) - (longlong)plVar8 >> 3 != 0) {
        *param_1 = 1;
        *(undefined4 *)(param_1 + 4) = 1;
        plVar1 = *(longlong **)(param_1 + 0x20);
        for (; plVar8 != plVar1; plVar8 = plVar8 + 1) {
          *(undefined4 *)(*plVar8 + 0xc) = *(undefined4 *)(param_1 + 4);
        }
        goto LAB_14087cadf;
      }
      if (_DAT_1418b821c == 0) {
        bVar4 = DAT_1423ad370 & 0x70;
      }
      else {
        bVar4 = DAT_1423ad370 & 8;
      }
      if (bVar4 != 0) {
        uStack_b2 = 0x8ad08ad0;
        uStack_ae = 0x8ad0;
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
        uStack_b8 = 0x600d4;
        uStack_b4 = 0;
        uStack_9c = 0;
        pcStack_68 = (char *)0x0;
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        pcStack_68 = (char *)FUN_140071d90(0x20);
        uStack_58 = 0x1e;
        uStack_50 = 0x1f;
        builtin_strncpy(pcStack_68,"There is nothing to hold here.",0x1f);
        FUN_1400e51e0(0x1424ffbd0,&pcStack_68,&uStack_b8);
        FUN_140070e10(&pcStack_68);
      }
    }
  }
LAB_14087cad8:
  _DAT_142503f90 = _DAT_142503f90 | 4;
LAB_14087cadf:
  FUN_14154de00(uStack_48 ^ (ulonglong)auStack_128);
  return;
}


/* classic PE:6aea11a5:0272d000; chooser-renderer; RVA 0x89b1f0..0x89c4d8; actual Ghidra 12.1.4 C output. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_chooser_renderer(longlong param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  char *******pppppppcVar7;
  undefined4 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar19;
  undefined1 auStack_148 [32];
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_118;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  longlong lStack_f8;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  uint uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  longlong lStack_d0;
  char *******pppppppcStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  char *pcStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulonglong uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  
  iVar12 = _DAT_1423e9b08;
  uStack_60 = _DAT_1418b8040 ^ (ulonglong)auStack_148;
  iStack_100 = -1;
  iStack_ec = -1;
  if (DAT_1423ac955 != '\0') {
    iStack_100 = _DAT_142666930;
    iStack_ec = _DAT_142666934;
  }
  iVar2 = (param_4 + param_3) / 2;
  iStack_104 = iVar2 + -0x23;
  iVar2 = iVar2 + 0x23;
  iVar14 = 0x14;
  iVar16 = _DAT_1423e9b08 + -5;
  iVar3 = ((int)(*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 3) + 2) * 3;
  iVar17 = 0x27;
  if (iVar3 < 0x27) {
    iVar17 = iVar3;
  }
  if (iVar17 < _DAT_1423e9b08 + -0x18) {
    iVar14 = (iVar16 - iVar17) + 1;
  }
  if ((*(int *)(param_1 + 4) == 3) || (iStack_108 = iVar16, *(int *)(param_1 + 4) == 6)) {
    iVar3 = *(int *)(param_1 + 0x10);
    iStack_104 = iVar3 + 4;
    iVar2 = iVar3 + 0x4a;
    iVar14 = *(int *)(param_1 + 0x14) + -2;
    iStack_108 = iVar17 + iVar14;
    if (_DAT_1423e9b04 <= iVar2) {
      iVar2 = iVar3 + -4;
      iStack_104 = iVar3 + -0x4a;
    }
    if (iVar16 < iStack_108) {
      iVar3 = (iStack_108 - _DAT_1423e9b08) + 5;
      iVar14 = iVar14 - iVar3;
      iStack_108 = iStack_108 - iVar3;
    }
    if (iVar14 < 4) {
      iVar3 = 4 - iVar14;
      iVar14 = 4;
      iStack_108 = iStack_108 + iVar3;
    }
  }
  iVar5 = iStack_104;
  iVar17 = iStack_108;
  lStack_f8 = param_1;
  uStack_dc = param_2;
  iVar3 = iVar14;
  if (*(char *)(param_1 + 0x38) != '\0') {
    for (iVar14 = _DAT_1423e9b08 + -0x13; iVar3 = iVar5, iVar14 <= iVar16; iVar14 = iVar14 + 1) {
      for (; iVar3 <= iVar2; iVar3 = iVar3 + 1) {
        _DAT_1426667f4 = iVar3;
        _DAT_1426667f8 = iVar14;
        adventure_choice_draw_character(0x142666770,0,0);
        choice_supplier_0xaf1390(0x142666770);
      }
    }
    iVar14 = iVar12 + -0xd;
    iVar3 = iVar12 + -0xe;
    iStack_ec = iVar2 + -4;
    iStack_104 = iVar12 + -9;
    iVar17 = iVar5 + 2;
    iStack_f0 = iVar2 + -0xd;
    _DAT_1426667fc = 0x1010007;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0xf;
    pcStack_a8 = (char *)0x0;
    iStack_108 = iVar3;
    iStack_100 = iVar17;
    lVar6 = (**(code **)(**(longlong **)
                           (*(longlong *)(lStack_f8 + 0x18) +
                           (longlong)*(int *)(lStack_f8 + 0x3c) * 8) + 0x90))();
    if (lVar6 != 0) {
      FUN_140c79f60(lVar6,&pcStack_a8,0,0xffffffff);
      _DAT_1426667f4 = iVar17;
      _DAT_1426667f8 = iVar12 + -0x11;
      adventure_choice_draw_string(0x142666770,&pcStack_a8);
      _DAT_1426667f8 = iVar12 + -0x10;
      pppppppcStack_c8 = (char *******)0x0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      _DAT_1426667f4 = iVar17;
      pppppppcStack_c8 = (char *******)FUN_140071d90(0x20);
      uStack_b8 = 0x15;
      uStack_b0 = 0x1f;
      *pppppppcStack_c8 = (char ******)0x207075206b636950;
      pppppppcStack_c8[1] = (char ******)0x796e616d20776f68;
      *(undefined4 *)(pppppppcStack_c8 + 2) = 0x3028203f;
      *(char *)((longlong)pppppppcStack_c8 + 0x14) = '-';
      *(char *)((longlong)pppppppcStack_c8 + 0x15) = '\0';
      FUN_140542fb0(*(undefined4 *)(lStack_f8 + 0x40),&pppppppcStack_c8);
      FUN_140070fd0(&pppppppcStack_c8,")",1);
      adventure_choice_draw_string(0x142666770,&pppppppcStack_c8);
      FUN_140070e10(&pppppppcStack_c8);
    }
    _DAT_1426667f4 = (iVar2 + iVar5) / 2 + -1;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0xf;
    uStack_80 = 0;
    _DAT_1426667f8 = iVar14;
    if (*(char *)(lStack_f8 + 0x48) == '\0') {
      FUN_140543070(*(undefined4 *)(lStack_f8 + 0x44),&uStack_80);
    }
    else {
      plVar9 = (longlong *)(lStack_f8 + 0x50);
      if (&uStack_80 != plVar9) {
        if (0xf < *(ulonglong *)(lStack_f8 + 0x68)) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_140070e90(&uStack_80,plVar9,*(undefined8 *)(lStack_f8 + 0x60));
      }
      uVar4 = GetTickCount();
      if (uVar4 % 1000 < 500) {
        FUN_140070fd0(&uStack_80,"_",1);
      }
    }
    adventure_choice_draw_string(0x142666770,&uStack_80);
    puVar11 = (undefined4 *)0x14266bff0;
    do {
      _DAT_1426667f4 = iVar2 + -0xc;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,puVar11[-6]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -0xb;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,puVar11[-3]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -10;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,*puVar11);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -9;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,puVar11[3]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      iVar3 = iVar3 + 1;
      puVar11 = puVar11 + 1;
    } while ((longlong)puVar11 < 0x14266bffc);
    puVar11 = (undefined4 *)0x14266c020;
    iVar12 = iStack_108;
    do {
      _DAT_1426667f4 = iVar2 + -8;
      _DAT_1426667f8 = iVar12;
      choice_supplier_0xaf1390(0x142666770,puVar11[-6]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -7;
      _DAT_1426667f8 = iVar12;
      choice_supplier_0xaf1390(0x142666770,puVar11[-3]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -6;
      _DAT_1426667f8 = iVar12;
      choice_supplier_0xaf1390(0x142666770,*puVar11);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -5;
      _DAT_1426667f8 = iVar12;
      choice_supplier_0xaf1390(0x142666770,puVar11[3]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      iVar14 = iStack_100;
      iVar12 = iVar12 + 1;
      puVar11 = puVar11 + 1;
    } while ((longlong)puVar11 < 0x14266c02c);
    puVar11 = (undefined4 *)0x14266c050;
    iVar12 = iStack_100 + 9;
    iVar3 = iStack_108;
    do {
      _DAT_1426667f4 = iStack_ec;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,puVar11[-6]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -3;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,puVar11[-3]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -2;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,*puVar11);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      _DAT_1426667f4 = iVar2 + -1;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,puVar11[3]);
      if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
        adventure_choice_draw_character(0x142666770,0,1);
      }
      iVar17 = iStack_104;
      iVar3 = iVar3 + 1;
      puVar11 = puVar11 + 1;
      iVar16 = iVar14;
    } while ((longlong)puVar11 < 0x14266c05c);
    for (; iVar16 <= iVar12; iVar16 = iVar16 + 1) {
      puVar11 = (undefined4 *)0x142670f8c;
      iVar2 = iVar17;
      do {
        if (iVar16 == iVar14) {
          uVar8 = puVar11[-6];
        }
        else if (iVar16 == iVar12) {
          uVar8 = *puVar11;
        }
        else {
          uVar8 = puVar11[-3];
        }
        _DAT_1426667f4 = iVar16;
        _DAT_1426667f8 = iVar2;
        choice_supplier_0xaf1390(0x142666770,uVar8);
        iVar2 = iVar2 + 1;
        puVar11 = puVar11 + 1;
      } while ((longlong)puVar11 < 0x142670f98);
    }
    _DAT_1426667fc = 0x1010007;
    _DAT_1426667f4 = iVar14 + 3;
    iVar17 = iVar17 + 1;
    uStack_c0 = 0;
    uStack_b8 = 4;
    uStack_b0 = 0xf;
    pppppppcStack_c8 = (char *******)0x79616b4f;
    _DAT_1426667f8 = iVar17;
    iStack_100 = iVar17;
    adventure_choice_draw_string(0x142666770,&pppppppcStack_c8);
    if (0xf < uStack_b0) {
      uVar10 = uStack_b0 + 1;
      pppppppcVar7 = pppppppcStack_c8;
      if (0xfff < uVar10) {
        uVar10 = uStack_b0 + 0x28;
        pppppppcVar7 = (char *******)pppppppcStack_c8[-1];
        if (0x1f < (ulonglong)((longlong)pppppppcStack_c8 + (-8 - (longlong)pppppppcVar7)))
        goto LAB_14089bbe3;
      }
      choice_supplier_0x154de20(pppppppcVar7,uVar10);
    }
    iVar3 = iStack_f0;
    iVar14 = iStack_104;
    iVar12 = iStack_f0 + 0xb;
    _DAT_1426667f8 = iVar17;
    for (iVar2 = iStack_f0; iVar2 <= iVar12; iVar2 = iVar2 + 1) {
      puVar11 = (undefined4 *)0x142670f68;
      iVar17 = iVar14;
      do {
        if (iVar2 == iVar3) {
          uVar8 = puVar11[-6];
        }
        else if (iVar2 == iVar12) {
          uVar8 = *puVar11;
        }
        else {
          uVar8 = puVar11[-3];
        }
        _DAT_1426667f4 = iVar2;
        _DAT_1426667f8 = iVar17;
        choice_supplier_0xaf1390(0x142666770,uVar8);
        iVar17 = iVar17 + 1;
        puVar11 = puVar11 + 1;
      } while ((longlong)puVar11 < 0x142670f74);
      _DAT_1426667f8 = iStack_100;
    }
    _DAT_1426667fc = 0x1010007;
    _DAT_1426667f4 = iVar3 + 3;
    uStack_c0 = 0;
    uStack_b8 = 6;
    uStack_b0 = 0xf;
    pppppppcStack_c8 = (char *******)0x6c65636e6143;
    adventure_choice_draw_string(0x142666770,&pppppppcStack_c8);
    if (0xf < uStack_b0) {
      uVar10 = uStack_b0 + 1;
      pppppppcVar7 = pppppppcStack_c8;
      if (0xfff < uVar10) {
        uVar10 = uStack_b0 + 0x28;
        pppppppcVar7 = (char *******)pppppppcStack_c8[-1];
        if (0x1f < (ulonglong)((longlong)pppppppcStack_c8 + (-8 - (longlong)pppppppcVar7))) {
LAB_14089bbe3:
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      choice_supplier_0x154de20(pppppppcVar7,uVar10);
    }
    FUN_140070e10(&uStack_80);
    FUN_140070e10(&pcStack_a8);
    goto LAB_14089c4ad;
  }
  for (; iVar12 = iVar5, iVar3 <= iVar17; iVar3 = iVar3 + 1) {
    for (; iVar12 <= iVar2; iVar12 = iVar12 + 1) {
      _DAT_1426667f4 = iVar12;
      _DAT_1426667f8 = iVar3;
      adventure_choice_draw_character(0x142666770,0,0);
      choice_supplier_0xaf1390(0x142666770);
    }
  }
  iVar12 = 0;
  do {
    puVar11 = (undefined4 *)0x142670f68;
    iVar3 = iVar14;
    do {
      iVar3 = iVar3 + 1;
      if (iVar12 == 0) {
        uVar8 = puVar11[-6];
      }
      else if (iVar12 == 0xb) {
        uVar8 = *puVar11;
      }
      else {
        uVar8 = puVar11[-3];
      }
      _DAT_1426667f4 = iVar12 + -0xc + iVar2;
      _DAT_1426667f8 = iVar3;
      choice_supplier_0xaf1390(0x142666770,uVar8);
      puVar11 = puVar11 + 1;
    } while ((longlong)puVar11 < 0x142670f74);
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0xc);
  _DAT_1426667fc = 0x1010007;
  _DAT_1426667f4 = iVar2 + -9;
  iVar3 = iVar14 + 2;
  uStack_c0 = 0;
  uStack_b8 = 6;
  uStack_b0 = 0xf;
  pppppppcStack_c8 = (char *******)0x6c65636e6143;
  _DAT_1426667f8 = iVar3;
  adventure_choice_draw_string(0x142666770,&pppppppcStack_c8);
  iVar12 = iStack_104;
  if (0xf < uStack_b0) {
    uVar10 = uStack_b0 + 1;
    pppppppcVar7 = pppppppcStack_c8;
    if (0xfff < uVar10) {
      uVar10 = uStack_b0 + 0x28;
      pppppppcVar7 = (char *******)pppppppcStack_c8[-1];
      if (0x1f < (ulonglong)((longlong)pppppppcStack_c8 + (-8 - (longlong)pppppppcVar7)))
      goto LAB_14089c166;
    }
    choice_supplier_0x154de20(pppppppcVar7,uVar10);
  }
  _DAT_1426667fc = 0x1010007;
  _DAT_1426667f4 = iVar12 + 2;
  _DAT_1426667f8 = iVar3;
  if (*(uint *)(lStack_f8 + 4) < 8) {
                    /* WARNING: Switch is manually overridden */
    switch(*(uint *)(lStack_f8 + 4)) {
    default:
      pcStack_a8 = (char *)0x0;
      uStack_a0 = 0;
      pcStack_a8 = (char *)FUN_140071d90(0x20);
      uStack_98 = 0x17;
      uStack_90 = 0x1f;
      builtin_strncpy(pcStack_a8,"What do you want to do?",0x18);
      adventure_choice_draw_string(0x142666770,&pcStack_a8);
      break;
    case 1:
    case 2:
      pcStack_a8 = (char *)0x0;
      uStack_a0 = 0;
      pcStack_a8 = (char *)FUN_140071d90(0x20);
      uStack_98 = 0x1d;
      uStack_90 = 0x1f;
      builtin_strncpy(pcStack_a8,"Where would you like to move?",0x1e);
      adventure_choice_draw_string(0x142666770,&pcStack_a8);
      break;
    case 4:
      pcStack_a8 = (char *)0x0;
      uStack_a0 = 0;
      if (DAT_1418c4a78 != '\0') {
        pcStack_a8 = (char *)FUN_140071d90(0x30);
        uStack_98 = 0x24;
        uStack_90 = 0x2f;
        builtin_strncpy(pcStack_a8,"Who or what would you like to shoot?",0x25);
        adventure_choice_draw_string(0x142666770,&pcStack_a8);
        break;
      }
      pcStack_a8 = (char *)FUN_140071d90(0x30);
      uStack_98 = 0x28;
      uStack_90 = 0x2f;
      builtin_strncpy(pcStack_a8,"At whom or what would you like to throw?",0x29);
      adventure_choice_draw_string(0x142666770,&pcStack_a8);
      if (uStack_90 < 0x10) goto LAB_14089bec1;
      if (0xfff < uStack_90 + 1) {
        pppppppcVar7 = *(char ********)(pcStack_a8 + -8);
        lVar6 = (longlong)pcStack_a8 - (longlong)pppppppcVar7;
        goto joined_r0x00014089c160;
      }
      goto LAB_14089bebc;
    }
    if (0xf < uStack_90) {
      if (0xfff < uStack_90 + 1) {
        pppppppcVar7 = *(char ********)(pcStack_a8 + -8);
        lVar6 = (longlong)pcStack_a8 - (longlong)pppppppcVar7;
joined_r0x00014089c160:
        uVar10 = uStack_90 + 0x28;
        if (0x1f < lVar6 - 8U) {
LAB_14089c166:
          _invalid_parameter_noinfo_noreturn(pppppppcVar7,uVar10);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
LAB_14089bebc:
      choice_supplier_0x154de20();
    }
  }
LAB_14089bec1:
  iVar3 = iVar2 + -1;
  iVar14 = iVar14 + 4;
  iStack_e0 = (iStack_108 - iVar14) / 3;
  iVar17 = (int)(*(longlong *)(lStack_f8 + 0x20) - *(longlong *)(lStack_f8 + 0x18) >> 3);
  if (iStack_e0 < iVar17) {
    iVar3 = iVar2 + -3;
  }
  uVar4 = iVar17 - iStack_e0;
  if (*(int *)(lStack_f8 + 0x34) <= (int)uVar4) {
    uVar4 = *(uint *)(lStack_f8 + 0x34);
  }
  uStack_e4 = 0;
  if (-1 < (int)uVar4) {
    uStack_e4 = uVar4;
  }
  uVar10 = (ulonglong)(int)uStack_e4;
  iStack_d4 = uStack_e4 + iStack_e0;
  iStack_108 = iVar14;
  iStack_104 = iVar3;
  iStack_f0 = iVar14;
  uStack_d8 = uStack_e4;
  if ((int)uStack_e4 < iStack_d4) {
    lVar18 = (longlong)iVar3;
    lVar15 = (longlong)(iVar12 + 1);
    lVar6 = uVar10 * 8;
    do {
      lStack_d0 = lVar6;
      if ((ulonglong)(*(longlong *)(lStack_f8 + 0x20) - *(longlong *)(lStack_f8 + 0x18) >> 3) <=
          (ulonglong)(longlong)(int)uVar10) break;
      plVar9 = *(longlong **)(*(longlong *)(lStack_f8 + 0x18) + lVar6);
      iStack_e8 = (**(code **)(*plVar9 + 200))(plVar9,uStack_dc);
      _DAT_1426667fc = 0x1010007;
      iVar2 = iVar12 + 1;
      uVar19 = extraout_XMM0_Qa;
      iVar17 = iStack_e8;
      if (iVar2 <= iVar3) {
        iVar5 = iVar14 + 3;
        lVar13 = lVar15;
        iVar16 = iStack_104;
        do {
          iVar3 = iVar14;
          if (iVar14 < iVar5) {
            puVar11 = (undefined4 *)0x14266831c;
            do {
              if (iVar17 == 0) {
                if (lVar13 == lVar15) {
                  uVar8 = puVar11[-0x81];
                }
                else {
LAB_14089c1ab:
                  if (lVar13 == lVar18) {
                    uVar8 = puVar11[-0x7b];
                  }
                  else {
                    uVar8 = puVar11[-0x7e];
                  }
                }
              }
              else if (lVar13 == lVar15) {
                uVar8 = puVar11[-3];
              }
              else if (iVar2 == iVar12 + 2) {
                uVar8 = *puVar11;
              }
              else if (iVar2 == iVar12 + 3) {
                uVar8 = *puVar11;
              }
              else if (iVar2 == iVar12 + 4) {
                uVar8 = *puVar11;
              }
              else {
                if (iVar2 != iVar12 + 5) goto LAB_14089c1ab;
                uVar8 = puVar11[3];
              }
              _DAT_1426667f4 = iVar2;
              _DAT_1426667f8 = iVar14;
              uVar19 = choice_supplier_0xaf1390(0x142666770,uVar8);
              if ((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) {
                uVar19 = adventure_choice_draw_character(0x142666770,0,1);
              }
              iVar14 = iVar14 + 1;
              puVar11 = puVar11 + 1;
              iVar5 = iStack_108 + 3;
              iVar16 = iStack_104;
              iVar3 = iStack_108;
              iVar17 = iStack_e8;
            } while (iVar14 < iVar5);
          }
          iVar14 = iVar3;
          iVar2 = iVar2 + 1;
          lVar13 = lVar13 + 1;
          lVar6 = lStack_d0;
          iVar3 = iStack_104;
        } while (iVar2 <= iVar16);
      }
      _DAT_1426667f4 = iVar12 + 1;
      if (iVar17 != 0) {
        _DAT_1426667f8 = iStack_108;
        uStack_118 = 0;
        uStack_120 = 3;
        uStack_128 = 5;
        uVar19 = FUN_140af1630(0x142666770,iVar17,2);
      }
      uVar4 = uStack_e4;
      _DAT_1426667f4 = iVar12 + 8;
      _DAT_1426667f8 = iVar14 + 1;
      adventure_choice_current_key_draw(uVar19,(uStack_e4 - uStack_d8) + 0x52);
      lVar13 = lStack_f8;
      _DAT_1426667f4 = iVar12 + 10;
      _DAT_1426667f8 = iVar14 + 1;
      (**(code **)(**(longlong **)(lVar6 + *(longlong *)(lStack_f8 + 0x18)) + 0x118))();
      _DAT_1426667fc = 0x1010007;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0xf;
      pppppppcStack_c8 = (char *******)0x0;
      if ((*(int *)(lVar13 + 4) - 6U < 2) || (*(int *)(lVar13 + 4) == 3)) {
        plVar9 = *(longlong **)(lVar6 + *(longlong *)(lVar13 + 0x18));
        (**(code **)(*plVar9 + 0x10))(plVar9,&pppppppcStack_c8);
      }
      else {
        plVar9 = *(longlong **)(lVar6 + *(longlong *)(lVar13 + 0x18));
        (**(code **)(*plVar9 + 8))(plVar9,&pppppppcStack_c8);
      }
      if ((ulonglong)(longlong)((iVar3 - (iVar12 + 1)) + -0xe) <= uStack_b8) {
        lVar13 = lVar18 - lVar15;
        uVar10 = lVar13 - 0xd;
        if (-1 < (longlong)uVar10) {
          if (uStack_b8 < uVar10) {
            FUN_1400e2870(&pppppppcStack_c8,uVar10 - uStack_b8,0);
          }
          else {
            pppppppcVar7 = (char *******)&pppppppcStack_c8;
            if (0xf < uStack_b0) {
              pppppppcVar7 = pppppppcStack_c8;
            }
            uStack_b8 = uVar10;
            *(undefined1 *)((longlong)pppppppcVar7 + uVar10) = 0;
          }
        }
        if (3 < (longlong)uVar10) {
          pppppppcVar7 = (char *******)&pppppppcStack_c8;
          if (0xf < uStack_b0) {
            pppppppcVar7 = pppppppcStack_c8;
          }
          *(undefined1 *)(lVar13 + -0x10 + (longlong)pppppppcVar7) = 0x2e;
          pppppppcVar7 = (char *******)&pppppppcStack_c8;
          if (0xf < uStack_b0) {
            pppppppcVar7 = pppppppcStack_c8;
          }
          *(undefined1 *)((longlong)pppppppcVar7 + lVar13 + -0xf) = 0x2e;
          pppppppcVar7 = (char *******)&pppppppcStack_c8;
          if (0xf < uStack_b0) {
            pppppppcVar7 = pppppppcStack_c8;
          }
          *(undefined1 *)(lVar13 + -0xe + (longlong)pppppppcVar7) = 0x2e;
        }
      }
      adventure_choice_draw_string(0x142666770,&pppppppcStack_c8);
      iVar14 = iStack_108 + 3;
      iStack_108 = iVar14;
      if (0xf < uStack_b0) {
        if (0xfff < uStack_b0 + 1) {
          if (0x1f < (ulonglong)((longlong)pppppppcStack_c8 + (-8 - (longlong)pppppppcStack_c8[-1]))
             ) {
            _invalid_parameter_noinfo_noreturn(pppppppcStack_c8[-1],uStack_b0 + 0x28);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        choice_supplier_0x154de20();
      }
      uStack_e4 = uVar4 + 1;
      uVar10 = (ulonglong)uStack_e4;
      lVar6 = lVar6 + 8;
      lStack_d0 = lVar6;
    } while ((int)uStack_e4 < iStack_d4);
  }
  iVar12 = (int)(*(longlong *)(lStack_f8 + 0x20) - *(longlong *)(lStack_f8 + 0x18) >> 3);
  if (iStack_e0 < iVar12) {
    uStack_b0 = 0;
    pppppppcStack_c8 = (char *******)(ulonglong)*(uint *)(lStack_f8 + 0x34);
    uStack_b8 = CONCAT44(iStack_f0 + -2 + iStack_e0 * 3,iStack_f0 + 1);
    uStack_c0 = CONCAT44(iStack_e0,iVar12 + -1);
    FUN_1400bc970(&pppppppcStack_c8);
    uStack_120 = 0;
    uStack_128 = CONCAT31(uStack_128._1_3_,*(undefined1 *)(lStack_f8 + 0x30));
    FUN_141423200(&pppppppcStack_c8,iStack_100,iStack_ec,iVar3 + 1);
  }
LAB_14089c4ad:
  FUN_14154de00(uStack_60 ^ (ulonglong)auStack_148);
  return;
}


/* classic PE:6aea11a5:0272d000; adventure_movement_shoot_creaturest-caption; RVA 0x8bb620..0x8bb78f; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_adventure_movement_shoot_creaturest_caption
               (longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  int iVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined1 auStack_68 [32];
  undefined1 uStack_48;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418b8040 ^ (ulonglong)auStack_68;
  iVar1 = *(int *)(param_1 + 0x24);
  iVar10 = (int)(_DAT_142401438 - _DAT_142401430 >> 3);
  if ((iVar10 != 0) && (iVar1 != -1)) {
    iVar6 = 0;
    iVar10 = iVar10 + -1;
    if (-1 < iVar10) {
      do {
        iVar4 = iVar6 + iVar10 >> 1;
        lVar9 = *(longlong *)(_DAT_142401430 + (longlong)iVar4 * 8);
        iVar2 = *(int *)(lVar9 + 0x130);
        if (iVar2 == iVar1) goto LAB_1408bb6a1;
        if (iVar2 < iVar1) {
          iVar6 = iVar4 + 1;
        }
        iVar4 = iVar4 + -1;
        if (iVar2 <= iVar1) {
          iVar4 = iVar10;
        }
        iVar10 = iVar4;
      } while (iVar6 <= iVar10);
    }
  }
  lVar9 = 0;
LAB_1408bb6a1:
  if (lVar9 != 0) {
    bVar12 = *(char *)(param_1 + 0x38) == '\0';
    uVar11 = 0x18;
    if (bVar12) {
      uVar11 = 0xe;
    }
    pcVar7 = "Aim carefully and shoot ";
    if (bVar12) {
      pcVar7 = "Quickly shoot ";
    }
    FUN_140070e90(param_2,pcVar7,uVar11);
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    uStack_48 = 1;
    adventure_choice_unit_caption(lVar9,&pppuStack_38,0,1);
    ppppuVar5 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar5 = (undefined8 ****)pppuStack_38;
    }
    FUN_140070fd0(param_2,ppppuVar5,uStack_28);
    if (0xf < uStack_20) {
      uVar8 = uStack_20 + 1;
      ppppuVar5 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar8) {
        uVar8 = uStack_20 + 0x28;
        ppppuVar5 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar5))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      choice_supplier_0x154de20(ppppuVar5,uVar8);
    }
  }
  FUN_14154de00(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* classic PE:6aea11a5:0272d000; adventure_movement_throw_item_at_creaturest-prefix; RVA 0x8bc260..0x8bc2cb; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_adventure_movement_throw_item_at_creaturest_prefix(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined1 auStack_f8 [32];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong lStack_b8;
  longlong lStack_b0;
  longlong *plStack_a8;
  int *piStack_a0;
  undefined1 auStack_98 [8];
  char cStack_90;
  undefined1 auStack_88 [8];
  char cStack_80;
  undefined1 auStack_78 [8];
  char cStack_70;
  undefined1 auStack_68 [8];
  char cStack_60;
  longlong alStack_58 [6];
  
  iVar5 = *(int *)(param_1 + 0x24);
  iVar15 = (int)(_DAT_142401438 - _DAT_142401430 >> 3);
  if ((iVar15 != 0) && (iVar5 != -1)) {
    iVar10 = 0;
    iVar15 = iVar15 + -1;
    if (-1 < iVar15) {
      do {
        iVar7 = iVar10 + iVar15 >> 1;
        lStack_b8 = *(longlong *)(_DAT_142401430 + (longlong)iVar7 * 8);
        iVar14 = *(int *)(lStack_b8 + 0x130);
        if (iVar14 == iVar5) goto LAB_1408bc2c1;
        if (iVar14 < iVar5) {
          iVar10 = iVar7 + 1;
        }
        iVar7 = iVar7 + -1;
        if (iVar14 <= iVar5) {
          iVar7 = iVar15;
        }
        iVar15 = iVar7;
      } while (iVar10 <= iVar7);
    }
    lStack_b8 = 0;
LAB_1408bc2c1:
    if (lStack_b8 != 0) {
      alStack_58[4] = _DAT_1418b8040 ^ (ulonglong)auStack_f8;
      if (lStack_b8 != _DAT_142401490) {
        iVar5 = adventure_choice_conflict_level_selection(lStack_b8,_DAT_142401490,lStack_b8);
        if (iVar5 == -1) {
          piVar17 = *(int **)(_DAT_142401490 + 0x308);
          iVar5 = -1;
          lVar9 = _DAT_1424ffba0;
          piStack_a0 = piVar17;
          for (piVar19 = *(int **)(_DAT_142401490 + 0x300); piVar19 < piVar17; piVar19 = piVar19 + 1
              ) {
            iVar15 = *piVar19;
            lVar16 = _DAT_1424ffba8 - lVar9 >> 3;
            if ((lVar16 != 0) && (iVar15 != -1)) {
              iVar10 = 0;
              iVar14 = (int)lVar16 + -1;
              if (-1 < iVar14) {
                do {
                  iVar7 = iVar10 + iVar14 >> 1;
                  piVar18 = *(int **)(lVar9 + (longlong)iVar7 * 8);
                  if (*piVar18 == iVar15) goto LAB_1407fba09;
                  iVar6 = iVar7 + -1;
                  if (*piVar18 < iVar15) {
                    iVar6 = iVar14;
                    iVar10 = iVar7 + 1;
                  }
                  iVar14 = iVar6;
                } while (iVar10 <= iVar6);
              }
              piVar18 = (int *)0x0;
LAB_1407fba09:
              if ((piVar18 != (int *)0x0) && ((short)piVar18[1] == 2)) {
                plVar8 = *(longlong **)(piVar18 + 4);
                plStack_a8 = plVar8;
                for (plVar13 = *(longlong **)(piVar18 + 2); lVar9 = _DAT_1424ffba0,
                    piVar17 = piStack_a0, plVar13 < plVar8; plVar13 = plVar13 + 1) {
                  sVar4 = (*(code *)**(undefined8 **)*plVar13)();
                  lVar16 = lStack_b8;
                  lVar9 = _DAT_142401490;
                  if ((sVar4 == 8) && (lVar1 = *plVar13, (*(byte *)(lVar1 + 0x14) & 1) == 0)) {
                    plVar2 = *(longlong **)(lVar1 + 0x50);
                    for (plVar12 = *(longlong **)(lVar1 + 0x48); plVar8 = plStack_a8,
                        plVar12 < plVar2; plVar12 = plVar12 + 1) {
                      lStack_b0 = *plVar12 + 8;
                      FUN_1400bc1a0(auStack_98,lStack_b0,*(undefined4 *)(lVar9 + 0xc30));
                      uStack_d8 = 0xffffffff;
                      uStack_d4 = 0;
                      iVar15 = -1;
                      if (cStack_90 != '\0') {
                        iVar15 = auStack_98._0_4_;
                      }
                      if (iVar15 == -1) {
                        FUN_1400bc1a0(auStack_88,*plVar12 + 0x20,*(undefined4 *)(lVar9 + 0x130));
                        uStack_d0 = 0xffffffff;
                        uStack_cc = 0;
                        iVar15 = -1;
                        if (cStack_80 != '\0') {
                          iVar15 = auStack_88._0_4_;
                        }
                        if (iVar15 != -1) goto LAB_1407fbaf4;
                      }
                      else {
LAB_1407fbaf4:
                        FUN_1400bc1a0(auStack_78,lStack_b0,*(undefined4 *)(lVar16 + 0xc30));
                        uStack_c8 = 0xffffffff;
                        uStack_c4 = 0;
                        iVar15 = -1;
                        if (cStack_70 != '\0') {
                          iVar15 = auStack_78._0_4_;
                        }
                        if (iVar15 == -1) {
                          FUN_1400bc1a0(auStack_68,*plVar12 + 0x20,*(undefined4 *)(lVar16 + 0x130));
                          uStack_c0 = 0xffffffff;
                          uStack_bc = 0;
                          iVar15 = -1;
                          if (cStack_60 != '\0') {
                            iVar15 = auStack_68._0_4_;
                          }
                          if (iVar15 == -1) goto LAB_1407fbb91;
                        }
                        for (plVar8 = *(longlong **)(*plVar12 + 0x38);
                            plVar8 < *(longlong **)(*plVar12 + 0x40); plVar8 = plVar8 + 1) {
                          if ((iVar5 == -1) || (iVar5 < *(int *)(*plVar8 + 4))) {
                            iVar5 = *(int *)(*plVar8 + 4);
                          }
                        }
                      }
LAB_1407fbb91:
                    }
                  }
                }
              }
            }
          }
          if (iVar5 == -1) goto LAB_1407fbc14;
          _DAT_1426667fc = 0x1010001;
          alStack_58[1] = 0;
          alStack_58[2] = 6;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x203a796c6c41;
          adventure_choice_draw_string(0x142666770,alStack_58);
        }
        else {
          switch(iVar5) {
          case 0:
            _DAT_1426667fc = 0x1000007;
            alStack_58[2] = 9;
            alStack_58[3] = 0xf;
            alStack_58[0] = 0x65746e756f636e45;
            alStack_58[1] = 0x72;
            adventure_choice_draw_string(0x142666770,alStack_58);
            FUN_140070e10(alStack_58);
            break;
          case 1:
            _DAT_1426667fc = 0x1010002;
            alStack_58[2] = 9;
            alStack_58[3] = 0xf;
            alStack_58[0] = 0x616c706573726f48;
            alStack_58[1] = 0x79;
            adventure_choice_draw_string(0x142666770,alStack_58);
            FUN_140070e10(alStack_58);
            break;
          case 2:
            _DAT_1426667fc = 0x1010007;
            alStack_58[2] = 8;
            alStack_58[3] = 0xf;
            alStack_58[0] = 0x676e696e69617254;
            alStack_58[1] = 0;
            adventure_choice_draw_string(0x142666770,alStack_58);
            FUN_140070e10(alStack_58);
            break;
          case 3:
            _DAT_1426667fc = 0x1010003;
            alStack_58[1] = 0;
            alStack_58[2] = 5;
            alStack_58[3] = 0xf;
            alStack_58[0] = 0x6c77617242;
            adventure_choice_draw_string(0x142666770,alStack_58);
            FUN_140070e10(alStack_58);
            break;
          case 4:
            _DAT_1426667fc = 0x1010006;
            alStack_58[2] = 10;
            alStack_58[3] = 0xf;
            alStack_58[0] = 0x6874656c2d6e6f4e;
            alStack_58[1] = 0x6c61;
            adventure_choice_draw_string(0x142666770,alStack_58);
            FUN_140070e10(alStack_58);
            break;
          case 5:
            _DAT_1426667fc = 0x1010004;
            alStack_58[1] = 0;
            alStack_58[2] = 6;
            alStack_58[3] = 0xf;
            alStack_58[0] = 0x6c616874654c;
            adventure_choice_draw_string(0x142666770,alStack_58);
            FUN_140070e10(alStack_58);
            break;
          case 6:
            _DAT_1426667fc = 0x1010005;
            alStack_58[2] = 10;
            alStack_58[3] = 0xf;
            alStack_58[0] = 0x7472617551206f4e;
            alStack_58[1] = 0x7265;
            adventure_choice_draw_string(0x142666770,alStack_58);
            if (0xf < (ulonglong)alStack_58[3]) {
              uVar11 = alStack_58[3] + 1;
              lVar9 = alStack_58[0];
              if (0xfff < uVar11) {
                uVar11 = alStack_58[3] + 0x28;
                lVar9 = *(longlong *)(alStack_58[0] + -8);
                if (0x1f < (alStack_58[0] - lVar9) - 8U) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              choice_supplier_0x154de20(lVar9,uVar11);
            }
          }
          alStack_58[1] = 0;
          alStack_58[2] = 2;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0x203a;
          adventure_choice_draw_string(0x142666770,alStack_58);
        }
        FUN_140070e10(alStack_58);
      }
LAB_1407fbc14:
      FUN_14154de00(alStack_58[4] ^ (ulonglong)auStack_f8);
      return;
    }
  }
  return;
}


/* classic PE:6aea11a5:0272d000; adventure_movement_shoot_tilest-caption; RVA 0x8bc2d0..0x8bc3cc; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_adventure_movement_shoot_tilest_caption(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined2 uStack_48;
  undefined1 uStack_40;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418b8040 ^ (ulonglong)auStack_68;
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_140070e90(param_2,"Shoot ",6);
  }
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0xf;
  pppuStack_38 = (undefined8 ****)0x0;
  uStack_40 = 0;
  uStack_48 = *(undefined2 *)(param_1 + 0x14);
  adventure_choice_terrain
            (0x1423ed870,&pppuStack_38,*(undefined2 *)(param_1 + 0x10),
             *(undefined2 *)(param_1 + 0x12));
  ppppuVar2 = &pppuStack_38;
  if (0xf < uStack_20) {
    ppppuVar2 = (undefined8 ****)pppuStack_38;
  }
  FUN_140070fd0(param_2,ppppuVar2,uStack_28);
  if (0xf < uStack_20) {
    uVar3 = uStack_20 + 1;
    ppppuVar2 = (undefined8 ****)pppuStack_38;
    if (0xfff < uVar3) {
      uVar3 = uStack_20 + 0x28;
      ppppuVar2 = (undefined8 ****)pppuStack_38[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar2))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    choice_supplier_0x154de20(ppppuVar2,uVar3);
  }
  FUN_14154de00(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* classic PE:6aea11a5:0272d000; adventure_movement_throw_item_at_creaturest-caption; RVA 0x8bcc00..0x8bcd6f; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_adventure_movement_throw_item_at_creaturest_caption
               (longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  int iVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined1 auStack_68 [32];
  undefined1 uStack_48;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418b8040 ^ (ulonglong)auStack_68;
  iVar1 = *(int *)(param_1 + 0x24);
  iVar10 = (int)(_DAT_142401438 - _DAT_142401430 >> 3);
  if ((iVar10 != 0) && (iVar1 != -1)) {
    iVar6 = 0;
    iVar10 = iVar10 + -1;
    if (-1 < iVar10) {
      do {
        iVar4 = iVar6 + iVar10 >> 1;
        lVar9 = *(longlong *)(_DAT_142401430 + (longlong)iVar4 * 8);
        iVar2 = *(int *)(lVar9 + 0x130);
        if (iVar2 == iVar1) goto LAB_1408bcc81;
        if (iVar2 < iVar1) {
          iVar6 = iVar4 + 1;
        }
        iVar4 = iVar4 + -1;
        if (iVar2 <= iVar1) {
          iVar4 = iVar10;
        }
        iVar10 = iVar4;
      } while (iVar6 <= iVar10);
    }
  }
  lVar9 = 0;
LAB_1408bcc81:
  if (lVar9 != 0) {
    bVar12 = *(char *)(param_1 + 0x30) == '\0';
    uVar11 = 0x1b;
    if (bVar12) {
      uVar11 = 0x11;
    }
    pcVar7 = "Aim carefully and throw at ";
    if (bVar12) {
      pcVar7 = "Quickly throw at ";
    }
    FUN_140070e90(param_2,pcVar7,uVar11);
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    uStack_48 = 1;
    adventure_choice_unit_caption(lVar9,&pppuStack_38,0,1);
    ppppuVar5 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar5 = (undefined8 ****)pppuStack_38;
    }
    FUN_140070fd0(param_2,ppppuVar5,uStack_28);
    if (0xf < uStack_20) {
      uVar8 = uStack_20 + 1;
      ppppuVar5 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar8) {
        uVar8 = uStack_20 + 0x28;
        ppppuVar5 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar5))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      choice_supplier_0x154de20(ppppuVar5,uVar8);
    }
  }
  FUN_14154de00(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* classic PE:6aea11a5:0272d000; adventure_movement_throw_item_at_tilest-caption; RVA 0x8bd260..0x8bd35c; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_adventure_movement_throw_item_at_tilest_caption
               (longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined2 uStack_48;
  undefined1 uStack_40;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418b8040 ^ (ulonglong)auStack_68;
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_140070e90(param_2,"Throw at ",9);
  }
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0xf;
  pppuStack_38 = (undefined8 ****)0x0;
  uStack_40 = 0;
  uStack_48 = *(undefined2 *)(param_1 + 0x14);
  adventure_choice_terrain
            (0x1423ed870,&pppuStack_38,*(undefined2 *)(param_1 + 0x10),
             *(undefined2 *)(param_1 + 0x12));
  ppppuVar2 = &pppuStack_38;
  if (0xf < uStack_20) {
    ppppuVar2 = (undefined8 ****)pppuStack_38;
  }
  FUN_140070fd0(param_2,ppppuVar2,uStack_28);
  if (0xf < uStack_20) {
    uVar3 = uStack_20 + 1;
    ppppuVar2 = (undefined8 ****)pppuStack_38;
    if (0xfff < uVar3) {
      uVar3 = uStack_20 + 0x28;
      ppppuVar2 = (undefined8 ****)pppuStack_38[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar2))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    choice_supplier_0x154de20(ppppuVar2,uVar3);
  }
  FUN_14154de00(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* classic PE:6aea11a5:0272d000; current-key-caption; RVA 0x903bf0..0x903ef2; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_current_key_caption(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char ****ppppcVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined1 auStack_a8 [40];
  undefined8 *puStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  uint uStack_60;
  undefined4 uStack_5c;
  char ***pppcStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  puVar4 = _DAT_1426b5bb0;
  pcVar3 = _cout_std__3V__basic_ostream_DU__char_traits_D_std___1_A_exref;
  uStack_30 = _DAT_1418b8040 ^ (ulonglong)auStack_a8;
  cVar1 = *(char *)((longlong)_DAT_1423ac9d8[1] + 0x19);
  puVar5 = (undefined8 *)_DAT_1423ac9d8[1];
  puVar6 = _DAT_1423ac9d8;
  while (puVar9 = puVar5, cVar1 == '\0') {
    if (*(int *)(puVar9 + 4) < param_3) {
      puVar5 = (undefined8 *)puVar9[2];
      puVar9 = puVar6;
    }
    else {
      puVar5 = (undefined8 *)*puVar9;
    }
    cVar1 = *(char *)((longlong)puVar5 + 0x19);
    puVar6 = puVar9;
  }
  if ((*(char *)((longlong)puVar6 + 0x19) != '\0') || (param_3 < *(int *)(puVar6 + 4))) {
    puVar6 = _DAT_1423ac9d8;
  }
  puStack_80 = param_2;
  if ((puVar6 == _DAT_1423ac9d8) || (puVar6[6] == 0)) {
    puVar5 = (undefined8 *)_DAT_1426b5bb0[1];
    uStack_60 = 0;
    cVar1 = *(char *)((longlong)puVar5 + 0x19);
    puStack_68 = puVar5;
    puVar6 = _DAT_1426b5bb0;
    while (puVar9 = puVar5, cVar1 == '\0') {
      if (param_3 <= *(int *)(puVar9 + 4)) {
        puVar5 = (undefined8 *)*puVar9;
        puVar6 = puVar9;
      }
      else {
        puVar5 = (undefined8 *)puVar9[2];
      }
      uStack_60 = (uint)(param_3 <= *(int *)(puVar9 + 4));
      cVar1 = *(char *)((longlong)puVar5 + 0x19);
      puStack_68 = puVar9;
    }
    if ((*(char *)((longlong)puVar6 + 0x19) != '\0') || (param_3 < *(int *)(puVar6 + 4))) {
      if (_DAT_1426b5bb8 == 0x38e38e38e38e38e) {
        FUN_140073430();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      puStack_78 = (undefined8 *)&DAT_1426b5bb0;
      uStack_70 = 0;
      puVar5 = (undefined8 *)FUN_14154de30(0x48);
      *(int *)(puVar5 + 4) = param_3;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0xf;
      *(undefined1 *)(puVar5 + 5) = 0;
      *puVar5 = puVar4;
      puVar5[1] = puVar4;
      puVar5[2] = puVar4;
      *(undefined2 *)(puVar5 + 3) = 0;
      puStack_78 = puStack_68;
      uStack_70 = CONCAT44(uStack_5c,uStack_60);
      puVar6 = (undefined8 *)choice_supplier_0xbc410(&DAT_1426b5bb0,&puStack_78,puVar5);
    }
    plVar12 = puVar6 + 5;
    lVar2 = puVar6[7];
    if (0x7fffffffffffffffU - lVar2 < 0x1b) {
      FUN_140066e50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (0xf < (ulonglong)puVar6[8]) {
      plVar12 = (longlong *)*plVar12;
    }
    pppcStack_50 = (char ***)0x0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uVar10 = lVar2 + 0x1b;
    uVar11 = 0xf;
    ppppcVar7 = &pppcStack_50;
    if (0xf < uVar10) {
      uVar11 = uVar10 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      ppppcVar7 = (char ****)FUN_140071d90(uVar11 + 1);
      pppcStack_50 = (char ***)ppppcVar7;
    }
    uStack_40 = uVar10;
    uStack_38 = uVar11;
    *ppppcVar7 = (char ***)0x20676e697373694d;
    ppppcVar7[1] = (char ***)0x20676e69646e6962;
    ppppcVar7[2] = (char ***)0x6579616c70736964;
    *(undefined2 *)(ppppcVar7 + 3) = 0x3a64;
    *(char *)((longlong)ppppcVar7 + 0x1a) = ' ';
    choice_supplier_0x154f29e((char *)((longlong)ppppcVar7 + 0x1b),plVar12,lVar2);
    *(char *)((longlong)ppppcVar7 + uVar10) = '\0';
    ppppcVar7 = &pppcStack_50;
    if (0xf < uStack_38) {
      ppppcVar7 = (char ****)pppcStack_50;
    }
    uVar8 = FUN_140071ee0(pcVar3,ppppcVar7,uStack_40);
    __6__basic_ostream_DU__char_traits_D_std___std__QEAAAEAV01_P6AAEAV01_AEAV01__Z_Z
              (uVar8,FUN_140071840);
    if (0xf < uStack_38) {
      uVar10 = uStack_38 + 1;
      ppppcVar7 = (char ****)pppcStack_50;
      if (0xfff < uVar10) {
        uVar10 = uStack_38 + 0x28;
        ppppcVar7 = (char ****)pppcStack_50[-1];
        if ((char *)0x1f < (char *)((longlong)pppcStack_50 + (-8 - (longlong)ppppcVar7))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      choice_supplier_0x154de20(ppppcVar7,uVar10);
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 1;
    param_2[3] = 0xf;
    *(undefined2 *)param_2 = 0x3f;
  }
  else {
    FUN_140070b90(param_2,*(longlong *)puVar6[5] + 0x20);
  }
  FUN_14154de00(uStack_30 ^ (ulonglong)auStack_a8);
  return;
}


/* classic PE:6aea11a5:0272d000; unit-office-territory; RVA 0x9d5070..0x9d51b8; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_unit_office_territory(longlong param_1,int *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 ****ppppuVar5;
  char cVar6;
  ulonglong uVar7;
  undefined1 auStack_58 [32];
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418b8040 ^ (ulonglong)auStack_58;
  puVar3 = *(undefined8 **)(param_1 + 0xd0);
  while( true ) {
    if (puVar3 == *(undefined8 **)(param_1 + 0xd8)) {
      cVar6 = '\0';
    }
    else {
      cVar6 = -1;
      if (*(undefined8 **)(param_1 + 0xd8) <= puVar3) {
        cVar6 = '\x01';
      }
    }
    if (-1 < cVar6) goto LAB_1409d51a0;
    puVar1 = (undefined4 *)*puVar3;
    if (((puVar1[7] & 0x200) != 0) && (puVar1[3] == *param_2)) break;
    puVar3 = puVar3 + 1;
  }
  lVar4 = FUN_14007f0e0(_DAT_142507ed8,*puVar1);
  if (lVar4 != 0) {
    FUN_140070fd0(param_3," of ",4);
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    FUN_140aaafe0(lVar4,&pppuStack_38,1,0);
    ppppuVar5 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar5 = (undefined8 ****)pppuStack_38;
    }
    FUN_140070fd0(param_3,ppppuVar5,uStack_28);
    if (0xf < uStack_20) {
      uVar7 = uStack_20 + 1;
      ppppuVar5 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar7) {
        uVar7 = uStack_20 + 0x28;
        ppppuVar5 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar5))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      choice_supplier_0x154de20(ppppuVar5,uVar7);
    }
  }
LAB_1409d51a0:
  FUN_14154de00(uStack_18 ^ (ulonglong)auStack_58);
  return;
}


/* classic PE:6aea11a5:0272d000; construction-material; RVA 0xa5dfe0..0xa5e6c7; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_construction_material(longlong param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 uVar13;
  int iVar14;
  longlong lVar15;
  char *pcVar16;
  undefined8 in_stack_00000028;
  undefined1 auStack_108 [32];
  undefined4 uStack_e8;
  int iStack_e0;
  undefined8 uStack_d8;
  undefined8 ***pppuStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulonglong uStack_b8;
  undefined8 ***pppuStack_b0;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  ulonglong uStack_98;
  undefined8 ***pppuStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  undefined8 ***pppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  
  uStack_50 = _DAT_1418b8040 ^ (ulonglong)auStack_108;
  uStack_d8 = in_stack_00000028;
  iStack_e0 = (int)(*(longlong *)(param_1 + 0x158) - *(longlong *)(param_1 + 0x150) >> 3) + -1;
  uVar11 = 0;
  uStack_e8 = 0;
  lVar5 = FUN_140a5de50();
  if (lVar5 == 0) goto LAB_140a5e6a7;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0xf;
  pppuStack_90 = (undefined8 ****)0x0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0xf;
  pppuStack_d0 = (undefined8 ****)0x0;
  if (*(short *)(lVar5 + 6) == 4) {
    FUN_140070fd0(&pppuStack_90,"rough ",6);
  }
  pcVar16 = "unknown material";
  if ((*(byte *)(lVar5 + 0x10) & 4) != 0) {
    sVar1 = *(short *)(lVar5 + 0x14);
    if ((sVar1 != *(short *)(lVar5 + 10)) || (*(int *)(lVar5 + 0x18) != *(int *)(lVar5 + 0xc))) {
      uStack_68 = 0;
      uStack_58 = 0xf;
      iVar2 = *(int *)(lVar5 + 0x18);
      uStack_60 = 0;
      pppuStack_70 = (undefined8 ****)0x0;
      if (((ushort)(sVar1 - 0xdbU) < 200) &&
         (((lVar15 = _DAT_1425160a0 - _DAT_142516098 >> 3, lVar15 != 0 && (iVar2 != -1)) &&
          (iVar14 = (int)lVar15 + -1, uVar9 = uVar11, -1 < iVar14)))) {
        do {
          iVar8 = iVar14 + (int)uVar9 >> 1;
          lVar15 = *(longlong *)(_DAT_142516098 + (longlong)iVar8 * 8);
          if (*(int *)(lVar15 + 0xe0) == iVar2) {
            if ((lVar15 != 0) && (*(char *)(lVar15 + 0xaa) != '\0')) {
              uStack_a8 = 0;
              uStack_a0 = 0;
              uStack_98 = 0xf;
              pppuStack_b0 = (undefined8 ****)0x0;
              if (((*(longlong *)(lVar15 + 0x130) == 0) ||
                  ((lVar7 = *(longlong *)(*(longlong *)(lVar15 + 0x130) + 0x58), lVar7 == 0 ||
                   (*(int *)(lVar7 + 0x30) == -1)))) ||
                 (lVar7 = FUN_140073b30(0x142504068), lVar7 == 0)) {
                lVar15 = lVar15 + 0x38;
              }
              else {
                lVar15 = adventure_choice_unit_selected_name(lVar7);
              }
              uVar9 = 0xf;
              if ((lVar15 != 0) && (*(char *)(lVar15 + 0x72) != '\0')) {
                FUN_140aaafe0(lVar15,&pppuStack_b0,1,0);
                uVar11 = uStack_a0;
                uVar9 = uStack_98;
              }
              ppppuVar6 = &pppuStack_b0;
              if (0xf < uVar9) {
                ppppuVar6 = (undefined8 ****)pppuStack_b0;
              }
              FUN_140070fd0(&pppuStack_70,ppppuVar6,uVar11);
              FUN_140070fd0(&pppuStack_70,"\'s ",3);
              if (0xf < uStack_98) {
                uVar11 = uStack_98 + 1;
                ppppuVar6 = (undefined8 ****)pppuStack_b0;
                if (0xfff < uVar11) {
                  uVar11 = uStack_98 + 0x28;
                  ppppuVar6 = (undefined8 ****)pppuStack_b0[-1];
                  if (0x1f < (ulonglong)((longlong)pppuStack_b0 + (-8 - (longlong)ppppuVar6))) {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar3 = (code *)swi(3);
                    (*pcVar3)();
                    return;
                  }
                }
                choice_supplier_0x154de20(ppppuVar6,uVar11);
              }
            }
            break;
          }
          iVar4 = iVar8 + -1;
          if (*(int *)(lVar15 + 0xe0) < iVar2) {
            uVar9 = (ulonglong)(iVar8 + 1);
            iVar4 = iVar14;
          }
          iVar14 = iVar4;
        } while ((int)uVar9 <= iVar14);
      }
      lVar15 = adventure_choice_material_lookup(0x1423ed870,sVar1,iVar2);
      if (lVar15 == 0) {
        pcVar10 = "unknown material";
        uVar13 = 0x10;
      }
      else {
        if (*(longlong *)(lVar15 + 0x530) != 0) {
          plVar12 = (longlong *)(lVar15 + 0x520);
          if (0xf < *(ulonglong *)(lVar15 + 0x538)) {
            plVar12 = (longlong *)*plVar12;
          }
          FUN_140070fd0(&pppuStack_70,plVar12,*(undefined8 *)(lVar15 + 0x530));
          FUN_140070fd0(&pppuStack_70," ",1);
        }
        pcVar10 = (char *)(lVar15 + 0x178);
        uVar13 = *(undefined8 *)(lVar15 + 0x188);
        if (0xf < *(ulonglong *)(lVar15 + 400)) {
          pcVar10 = *(char **)pcVar10;
        }
      }
      FUN_140070fd0(&pppuStack_70,pcVar10,uVar13);
      ppppuVar6 = &pppuStack_70;
      if (0xf < uStack_58) {
        ppppuVar6 = (undefined8 ****)pppuStack_70;
      }
      FUN_140070fd0(&pppuStack_90,ppppuVar6,uStack_60);
      FUN_140070fd0(&pppuStack_90,"-",1);
      if (0xf < uStack_58) {
        uVar11 = uStack_58 + 1;
        ppppuVar6 = (undefined8 ****)pppuStack_70;
        if (0xfff < uVar11) {
          uVar11 = uStack_58 + 0x28;
          ppppuVar6 = (undefined8 ****)pppuStack_70[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_70 + (-8 - (longlong)ppppuVar6))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        choice_supplier_0x154de20(ppppuVar6,uVar11);
      }
    }
    FUN_140070fd0(&pppuStack_90,"Reinforced ",0xb);
  }
  uVar11 = 0;
  iVar2 = *(int *)(lVar5 + 0xc);
  sVar1 = *(short *)(lVar5 + 10);
  uStack_c0 = 0;
  ppppuVar6 = &pppuStack_d0;
  if (0xf < uStack_b8) {
    ppppuVar6 = (undefined8 ****)pppuStack_d0;
  }
  *(undefined1 *)ppppuVar6 = 0;
  if (((((ushort)(sVar1 - 0xdbU) < 200) &&
       (lVar15 = _DAT_1425160a0 - _DAT_142516098 >> 3, lVar15 != 0)) && (iVar2 != -1)) &&
     (iVar14 = (int)lVar15 + -1, uVar9 = uVar11, -1 < iVar14)) {
    do {
      iVar8 = iVar14 + (int)uVar9 >> 1;
      lVar15 = *(longlong *)(_DAT_142516098 + (longlong)iVar8 * 8);
      if (*(int *)(lVar15 + 0xe0) == iVar2) {
        if ((lVar15 != 0) && (*(char *)(lVar15 + 0xaa) != '\0')) {
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0xf;
          pppuStack_b0 = (undefined8 ****)0x0;
          if (((*(longlong *)(lVar15 + 0x130) == 0) ||
              ((lVar7 = *(longlong *)(*(longlong *)(lVar15 + 0x130) + 0x58), lVar7 == 0 ||
               (*(int *)(lVar7 + 0x30) == -1)))) || (lVar7 = FUN_140073b30(0x142504068), lVar7 == 0)
             ) {
            lVar15 = lVar15 + 0x38;
          }
          else {
            lVar15 = adventure_choice_unit_selected_name(lVar7);
          }
          uVar9 = 0xf;
          if ((lVar15 != 0) && (*(char *)(lVar15 + 0x72) != '\0')) {
            FUN_140aaafe0(lVar15,&pppuStack_b0,1,0);
            uVar11 = uStack_a0;
            uVar9 = uStack_98;
          }
          ppppuVar6 = &pppuStack_b0;
          if (0xf < uVar9) {
            ppppuVar6 = (undefined8 ****)pppuStack_b0;
          }
          FUN_140070fd0(&pppuStack_d0,ppppuVar6,uVar11);
          FUN_140070fd0(&pppuStack_d0,"\'s ",3);
          if (0xf < uStack_98) {
            uVar11 = uStack_98 + 1;
            ppppuVar6 = (undefined8 ****)pppuStack_b0;
            if (0xfff < uVar11) {
              uVar11 = uStack_98 + 0x28;
              ppppuVar6 = (undefined8 ****)pppuStack_b0[-1];
              if (0x1f < (ulonglong)((longlong)pppuStack_b0 + (-8 - (longlong)ppppuVar6))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            choice_supplier_0x154de20(ppppuVar6,uVar11);
          }
        }
        break;
      }
      iVar4 = iVar8 + -1;
      if (*(int *)(lVar15 + 0xe0) < iVar2) {
        uVar9 = (ulonglong)(iVar8 + 1);
        iVar4 = iVar14;
      }
      iVar14 = iVar4;
    } while ((int)uVar9 <= iVar14);
  }
  lVar15 = adventure_choice_material_lookup(0x1423ed870,sVar1,iVar2);
  if (lVar15 == 0) {
    uVar13 = 0x10;
  }
  else {
    if (*(longlong *)(lVar15 + 0x530) != 0) {
      plVar12 = (longlong *)(lVar15 + 0x520);
      if (0xf < *(ulonglong *)(lVar15 + 0x538)) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_140070fd0(&pppuStack_d0,plVar12,*(undefined8 *)(lVar15 + 0x530));
      FUN_140070fd0(&pppuStack_d0," ",1);
    }
    pcVar16 = (char *)(lVar15 + 0x178);
    uVar13 = *(undefined8 *)(lVar15 + 0x188);
    if (0xf < *(ulonglong *)(lVar15 + 400)) {
      pcVar16 = *(char **)pcVar16;
    }
  }
  FUN_140070fd0(&pppuStack_d0,pcVar16,uVar13);
  ppppuVar6 = &pppuStack_d0;
  if (0xf < uStack_b8) {
    ppppuVar6 = (undefined8 ****)pppuStack_d0;
  }
  FUN_140070fd0(&pppuStack_90,ppppuVar6,uStack_c0);
  sVar1 = *(short *)(lVar5 + 6);
  if ((sVar1 == 2) || (sVar1 == 4)) {
    uVar13 = 6;
    pcVar16 = " block";
LAB_140a5e5ea:
    FUN_140070fd0(&pppuStack_90,pcVar16,uVar13);
  }
  else if (sVar1 == 5) {
    uVar13 = 4;
    pcVar16 = " log";
    goto LAB_140a5e5ea;
  }
  adventure_choice_construction_capitalization(&pppuStack_90);
  ppppuVar6 = &pppuStack_90;
  if (0xf < uStack_78) {
    ppppuVar6 = (undefined8 ****)pppuStack_90;
  }
  FUN_140070fd0(uStack_d8,ppppuVar6,uStack_80);
  if (0xf < uStack_b8) {
    uVar11 = uStack_b8 + 1;
    ppppuVar6 = (undefined8 ****)pppuStack_d0;
    if (0xfff < uVar11) {
      uVar11 = uStack_b8 + 0x28;
      ppppuVar6 = (undefined8 ****)pppuStack_d0[-1];
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)pppuStack_d0 + (-8 - (longlong)ppppuVar6)))
      {
        _invalid_parameter_noinfo_noreturn();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    choice_supplier_0x154de20(ppppuVar6,uVar11);
  }
  uStack_c0 = 0;
  uStack_b8 = 0xf;
  pppuStack_d0 = (undefined8 ***)((ulonglong)pppuStack_d0 & 0xffffffffffffff00);
  if (0xf < uStack_78) {
    uVar11 = uStack_78 + 1;
    ppppuVar6 = (undefined8 ****)pppuStack_90;
    if (0xfff < uVar11) {
      uVar11 = uStack_78 + 0x28;
      ppppuVar6 = (undefined8 ****)pppuStack_90[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_90 + (-8 - (longlong)ppppuVar6))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    choice_supplier_0x154de20(ppppuVar6,uVar11);
  }
LAB_140a5e6a7:
  FUN_14154de00(uStack_50 ^ (ulonglong)auStack_108);
  return;
}


/* classic PE:6aea11a5:0272d000; unit-language-name; RVA 0xaaa930..0xaaafd1; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_unit_language_name(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 ****ppppuVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_78 [32];
  undefined8 ***pppuStack_58;
  undefined8 uStack_50;
  longlong lStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418b8040 ^ (ulonglong)auStack_78;
  if (*(char *)(param_1 + 0x72) != '\0') {
    uVar11 = 0;
    if (_DAT_1418b8218 < 0xb) {
      uVar11 = *(uint *)((longlong)(int)_DAT_1418b8218 * 4 + 0x1423ace60);
    }
    param_2[2] = 0;
    puVar6 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar6 = (undefined8 *)*param_2;
    }
    *(undefined1 *)puVar6 = 0;
    if ((*(longlong *)(param_1 + 0x30) == 0) || ((uVar11 & 0xfffffffd) != 0)) {
      FUN_140070b90(&pppuStack_58,param_1);
      adventure_choice_construction_capitalization(&pppuStack_58);
      ppppuVar8 = &pppuStack_58;
      if (0xf < uStack_40) {
        ppppuVar8 = (undefined8 ****)pppuStack_58;
      }
      FUN_140070fd0(param_2,ppppuVar8,lStack_48);
      lVar3 = *(longlong *)(param_1 + 0x10);
      FUN_140070e10(&pppuStack_58);
      bVar12 = lVar3 != 0;
    }
    else {
      FUN_1400bb140(param_2,0x60);
      plVar9 = (longlong *)(param_1 + 0x20);
      if (0xf < *(ulonglong *)(param_1 + 0x38)) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140070fd0(param_2,plVar9,*(undefined8 *)(param_1 + 0x30));
      FUN_1400bb140(param_2,0x27);
      bVar12 = true;
    }
    puVar6 = (undefined8 *)(param_1 + 0x20);
    if (*(longlong *)(param_1 + 0x30) != 0) {
      if (uVar11 == 1) {
        if (bVar12) {
          FUN_140070fd0(param_2," ",1);
        }
        FUN_1400bb140(param_2,0x60);
        if (0xf < *(ulonglong *)(param_1 + 0x38)) {
          puVar6 = (undefined8 *)*puVar6;
        }
        FUN_140070fd0(param_2,puVar6,*(undefined8 *)(param_1 + 0x30));
        FUN_1400bb140(param_2,0x27);
        bVar12 = true;
      }
      if ((*(longlong *)(param_1 + 0x30) != 0) && (uVar11 == 2)) goto LAB_140aaafac;
    }
    iVar1 = *(int *)(param_1 + 0x40);
    uVar7 = (ulonglong)iVar1;
    if ((iVar1 != -1) || (*(int *)(param_1 + 0x44) != -1)) {
      uStack_50 = 0;
      lStack_48 = 0;
      uStack_40 = 0xf;
      pppuStack_58 = (undefined8 ****)0x0;
      iVar2 = *(int *)(param_1 + 0x6c);
      if ((((-1 < iVar1) && (uVar7 < (ulonglong)(_DAT_142509af8 - _DAT_142509af0 >> 3))) &&
          (-1 < iVar2)) &&
         (((ulonglong)(longlong)iVar2 < (ulonglong)(_DAT_142509b28 - _DAT_142509b20 >> 3) &&
          (lVar3 = *(longlong *)(_DAT_142509b20 + (longlong)iVar2 * 8),
          lVar4 = *(longlong *)(lVar3 + 0x50),
          uVar7 <= (ulonglong)(*(longlong *)(lVar3 + 0x58) - lVar4 >> 3))))) {
        plVar10 = *(longlong **)(lVar4 + uVar7 * 8);
        plVar9 = plVar10 + 2;
        if (0xf < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140070fd0(&pppuStack_58,plVar10,*plVar9);
      }
      iVar1 = *(int *)(param_1 + 0x6c);
      uVar7 = (ulonglong)*(int *)(param_1 + 0x44);
      if (((-1 < *(int *)(param_1 + 0x44)) &&
          (uVar7 < (ulonglong)(_DAT_142509af8 - _DAT_142509af0 >> 3))) &&
         ((-1 < iVar1 &&
          (((ulonglong)(longlong)iVar1 < (ulonglong)(_DAT_142509b28 - _DAT_142509b20 >> 3) &&
           (lVar3 = *(longlong *)(_DAT_142509b20 + (longlong)iVar1 * 8),
           lVar4 = *(longlong *)(lVar3 + 0x50),
           uVar7 <= (ulonglong)(*(longlong *)(lVar3 + 0x58) - lVar4 >> 3))))))) {
        plVar10 = *(longlong **)(lVar4 + uVar7 * 8);
        plVar9 = plVar10 + 2;
        if (0xf < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140070fd0(&pppuStack_58,plVar10,*plVar9);
      }
      if (lStack_48 != 0) {
        if (bVar12) {
          FUN_140070fd0(param_2," ",1);
        }
        adventure_choice_construction_capitalization(&pppuStack_58);
        ppppuVar8 = &pppuStack_58;
        if (0xf < uStack_40) {
          ppppuVar8 = (undefined8 ****)pppuStack_58;
        }
        FUN_140070fd0(param_2,ppppuVar8,lStack_48);
        bVar12 = true;
      }
      FUN_140070e10(&pppuStack_58);
    }
    if (((*(int *)(param_1 + 0x54) != -1) || (*(int *)(param_1 + 0x48) != -1)) ||
       (*(int *)(param_1 + 0x4c) != -1)) {
      uStack_50 = 0;
      lStack_48 = 0;
      uStack_40 = 0xf;
      pppuStack_58 = (undefined8 ****)0x0;
      iVar1 = *(int *)(param_1 + 0x6c);
      uVar7 = (ulonglong)*(int *)(param_1 + 0x48);
      if (((-1 < *(int *)(param_1 + 0x48)) &&
          (uVar7 < (ulonglong)(_DAT_142509af8 - _DAT_142509af0 >> 3))) &&
         ((-1 < iVar1 &&
          (((ulonglong)(longlong)iVar1 < (ulonglong)(_DAT_142509b28 - _DAT_142509b20 >> 3) &&
           (lVar3 = *(longlong *)(_DAT_142509b20 + (longlong)iVar1 * 8),
           lVar4 = *(longlong *)(lVar3 + 0x50),
           uVar7 <= (ulonglong)(*(longlong *)(lVar3 + 0x58) - lVar4 >> 3))))))) {
        plVar10 = *(longlong **)(lVar4 + uVar7 * 8);
        plVar9 = plVar10 + 2;
        if (0xf < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140070fd0(&pppuStack_58,plVar10,*plVar9);
      }
      iVar1 = *(int *)(param_1 + 0x6c);
      uVar7 = (ulonglong)*(int *)(param_1 + 0x4c);
      if ((((-1 < *(int *)(param_1 + 0x4c)) &&
           (uVar7 < (ulonglong)(_DAT_142509af8 - _DAT_142509af0 >> 3))) && (-1 < iVar1)) &&
         (((ulonglong)(longlong)iVar1 < (ulonglong)(_DAT_142509b28 - _DAT_142509b20 >> 3) &&
          (lVar3 = *(longlong *)(_DAT_142509b20 + (longlong)iVar1 * 8),
          lVar4 = *(longlong *)(lVar3 + 0x50),
          uVar7 <= (ulonglong)(*(longlong *)(lVar3 + 0x58) - lVar4 >> 3))))) {
        plVar10 = *(longlong **)(lVar4 + uVar7 * 8);
        plVar9 = plVar10 + 2;
        if (0xf < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140070fd0(&pppuStack_58,plVar10,*plVar9);
      }
      iVar1 = *(int *)(param_1 + 0x6c);
      uVar7 = (ulonglong)*(int *)(param_1 + 0x50);
      if (((-1 < *(int *)(param_1 + 0x50)) &&
          (uVar7 < (ulonglong)(_DAT_142509af8 - _DAT_142509af0 >> 3))) &&
         ((-1 < iVar1 &&
          (((ulonglong)(longlong)iVar1 < (ulonglong)(_DAT_142509b28 - _DAT_142509b20 >> 3) &&
           (lVar3 = *(longlong *)(_DAT_142509b20 + (longlong)iVar1 * 8),
           lVar4 = *(longlong *)(lVar3 + 0x50),
           uVar7 <= (ulonglong)(*(longlong *)(lVar3 + 0x58) - lVar4 >> 3))))))) {
        plVar10 = *(longlong **)(lVar4 + uVar7 * 8);
        plVar9 = plVar10 + 2;
        if (0xf < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140070fd0(&pppuStack_58,plVar10,*plVar9);
      }
      iVar1 = *(int *)(param_1 + 0x6c);
      uVar7 = (ulonglong)*(int *)(param_1 + 0x54);
      if ((((-1 < *(int *)(param_1 + 0x54)) &&
           (uVar7 < (ulonglong)(_DAT_142509af8 - _DAT_142509af0 >> 3))) && (-1 < iVar1)) &&
         (((ulonglong)(longlong)iVar1 < (ulonglong)(_DAT_142509b28 - _DAT_142509b20 >> 3) &&
          (lVar3 = *(longlong *)(_DAT_142509b20 + (longlong)iVar1 * 8),
          lVar4 = *(longlong *)(lVar3 + 0x50),
          uVar7 <= (ulonglong)(*(longlong *)(lVar3 + 0x58) - lVar4 >> 3))))) {
        plVar10 = *(longlong **)(lVar4 + uVar7 * 8);
        plVar9 = plVar10 + 2;
        if (0xf < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140070fd0(&pppuStack_58,plVar10,*plVar9);
      }
      if (lStack_48 != 0) {
        if (bVar12) {
          FUN_140070fd0(param_2," ",1);
        }
        adventure_choice_construction_capitalization(&pppuStack_58);
        ppppuVar8 = &pppuStack_58;
        if (0xf < uStack_40) {
          ppppuVar8 = (undefined8 ****)pppuStack_58;
        }
        FUN_140070fd0(param_2,ppppuVar8,lStack_48);
        bVar12 = true;
      }
      if (0xf < uStack_40) {
        uVar7 = uStack_40 + 1;
        ppppuVar8 = (undefined8 ****)pppuStack_58;
        if (0xfff < uVar7) {
          uVar7 = uStack_40 + 0x28;
          ppppuVar8 = (undefined8 ****)pppuStack_58[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_58 + (-8 - (longlong)ppppuVar8))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        choice_supplier_0x154de20(ppppuVar8,uVar7);
      }
    }
    iVar1 = *(int *)(param_1 + 0x58);
    uVar7 = (ulonglong)iVar1;
    if (iVar1 != -1) {
      uStack_50 = 0;
      lStack_48 = 0;
      uStack_40 = 0xf;
      pppuStack_58 = (undefined8 ****)0x0;
      iVar2 = *(int *)(param_1 + 0x6c);
      if (((-1 < iVar1) && (uVar7 < (ulonglong)(_DAT_142509af8 - _DAT_142509af0 >> 3))) &&
         ((-1 < iVar2 &&
          (((ulonglong)(longlong)iVar2 < (ulonglong)(_DAT_142509b28 - _DAT_142509b20 >> 3) &&
           (lVar3 = *(longlong *)(_DAT_142509b20 + (longlong)iVar2 * 8),
           lVar4 = *(longlong *)(lVar3 + 0x50),
           uVar7 <= (ulonglong)(*(longlong *)(lVar3 + 0x58) - lVar4 >> 3))))))) {
        plVar10 = *(longlong **)(lVar4 + uVar7 * 8);
        plVar9 = plVar10 + 2;
        if (0xf < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140070fd0(&pppuStack_58,plVar10,*plVar9);
        if (lStack_48 != 0) {
          if (bVar12) {
            FUN_140070fd0(param_2," ",1);
          }
          adventure_choice_construction_capitalization(&pppuStack_58);
          ppppuVar8 = &pppuStack_58;
          if (0xf < uStack_40) {
            ppppuVar8 = (undefined8 ****)pppuStack_58;
          }
          FUN_140070fd0(param_2,ppppuVar8,lStack_48);
        }
      }
      if (0xf < uStack_40) {
        uVar7 = uStack_40 + 1;
        ppppuVar8 = (undefined8 ****)pppuStack_58;
        if (0xfff < uVar7) {
          uVar7 = uStack_40 + 0x28;
          ppppuVar8 = (undefined8 ****)pppuStack_58[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_58 + (-8 - (longlong)ppppuVar8))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        choice_supplier_0x154de20(ppppuVar8,uVar7);
      }
    }
  }
LAB_140aaafac:
  FUN_14154de00(uStack_38 ^ (ulonglong)auStack_78);
  return;
}


/* classic PE:6aea11a5:0272d000; unit-caste-name; RVA 0xaba4d0..0xaba693; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_unit_caste_name(short param_1,undefined8 *param_2,char param_3,short param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  param_2[2] = 0;
  uVar5 = (ulonglong)param_1;
  puVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  *(undefined1 *)puVar4 = 0;
  if (param_4 == -1) {
    if (param_3 == '\0') goto LAB_140aba61e;
  }
  else {
    if (param_3 == '\0') {
      if (((-1 < param_1) && (uVar5 < (ulonglong)(_DAT_142508df0 - _DAT_142508de8 >> 3))) &&
         (-1 < param_4)) {
        lVar2 = *(longlong *)(_DAT_142508de8 + uVar5 * 8);
        lVar3 = *(longlong *)(lVar2 + 0x178);
        if ((ulonglong)(longlong)param_4 < (ulonglong)(*(longlong *)(lVar2 + 0x180) - lVar3 >> 3)) {
          lVar2 = *(longlong *)(lVar3 + (longlong)param_4 * 8);
          puVar4 = (undefined8 *)(lVar2 + 0x20);
          if (param_2 != puVar4) {
            if (0xf < *(ulonglong *)(lVar2 + 0x38)) {
              puVar4 = (undefined8 *)*puVar4;
            }
            FUN_140070e90(param_2,puVar4,*(undefined8 *)(lVar2 + 0x30));
          }
          if (param_2[2] != 0) {
            return;
          }
        }
      }
LAB_140aba61e:
      if (param_1 < 0) {
        return;
      }
      if ((ulonglong)(_DAT_142508df0 - _DAT_142508de8 >> 3) <= uVar5) {
        return;
      }
      puVar4 = (undefined8 *)(*(longlong *)(_DAT_142508de8 + uVar5 * 8) + 0x20);
      goto LAB_140aba63e;
    }
    if (((-1 < param_1) && (uVar5 < (ulonglong)(_DAT_142508df0 - _DAT_142508de8 >> 3))) &&
       (-1 < param_4)) {
      lVar2 = *(longlong *)(_DAT_142508de8 + uVar5 * 8);
      lVar3 = *(longlong *)(lVar2 + 0x178);
      if ((ulonglong)(longlong)param_4 < (ulonglong)(*(longlong *)(lVar2 + 0x180) - lVar3 >> 3)) {
        lVar2 = *(longlong *)(lVar3 + (longlong)param_4 * 8);
        puVar4 = (undefined8 *)(lVar2 + 0x40);
        if (param_2 != puVar4) {
          if (0xf < *(ulonglong *)(lVar2 + 0x58)) {
            puVar4 = (undefined8 *)*puVar4;
          }
          FUN_140070e90(param_2,puVar4,*(undefined8 *)(lVar2 + 0x50));
        }
        if (param_2[2] != 0) {
          return;
        }
      }
    }
  }
  if (param_1 < 0) {
    return;
  }
  if ((ulonglong)(_DAT_142508df0 - _DAT_142508de8 >> 3) <= uVar5) {
    return;
  }
  puVar4 = (undefined8 *)(*(longlong *)(_DAT_142508de8 + uVar5 * 8) + 0x40);
LAB_140aba63e:
  if (param_2 != puVar4) {
    puVar1 = puVar4 + 2;
    if (0xf < (ulonglong)puVar4[3]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    FUN_140070e90(param_2,puVar4,*puVar1);
  }
  return;
}


/* classic PE:6aea11a5:0272d000; draw-string; RVA 0xaf0220..0xaf02f3; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_draw_string(longlong param_1,longlong param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined8 ***pppuVar2;
  int iVar3;
  undefined1 auStack_68 [32];
  undefined8 **appuStack_48 [2];
  ulonglong uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418b8040 ^ (ulonglong)auStack_68;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FUN_140070b90(appuStack_48);
    if ((param_4 != 0) && ((ulonglong)(longlong)param_4 < uStack_38)) {
      FUN_1405445f0(appuStack_48,param_4);
    }
    iVar3 = 0;
    if (uStack_38 != 0) {
      do {
        iVar1 = *(int *)(param_1 + 0x84);
        if (_DAT_1423e9b04 <= iVar1) break;
        if (iVar1 < 0) {
          iVar3 = iVar3 - iVar1;
          *(undefined4 *)(param_1 + 0x84) = 0;
          if (uStack_38 <= (ulonglong)(longlong)iVar3) break;
        }
        pppuVar2 = appuStack_48;
        if (0xf < uStack_30) {
          pppuVar2 = (undefined8 ***)appuStack_48[0];
        }
        adventure_choice_draw_character
                  (param_1,*(undefined1 *)((longlong)iVar3 + (longlong)pppuVar2),1);
        iVar3 = iVar3 + 1;
      } while ((ulonglong)(longlong)iVar3 < uStack_38);
    }
    FUN_140070e10(appuStack_48);
  }
  FUN_14154de00(uStack_28 ^ (ulonglong)auStack_68);
  return;
}


/* classic PE:6aea11a5:0272d000; current-key-draw; RVA 0xc4dfc0..0xc4e0c5; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_current_key_draw(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  ulonglong uStack_28;
  
  uVar1 = _DAT_1426667fc;
  uStack_28 = _DAT_1418b8040 ^ (ulonglong)auStack_68;
  bVar2 = DAT_142666800 != '\0';
  bVar3 = DAT_142666801 != '\0';
  bVar4 = DAT_142666802 != '\0';
  _DAT_1426667fc = 0x1010002;
  adventure_choice_current_key_caption(0x1423ac610,auStack_48,param_2);
  adventure_choice_draw_string(0x142666770,auStack_48);
  _DAT_1426667fc = uVar1;
  DAT_142666800 = bVar2;
  DAT_142666801 = bVar3;
  DAT_142666802 = bVar4;
  FUN_140070e10(auStack_48);
  FUN_14154de00(uStack_28 ^ (ulonglong)auStack_68);
  return;
}


/* classic PE:6aea11a5:0272d000; unit-selected-name; RVA 0xc4f000..0xc4f098; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong adventure_choice_unit_selected_name(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != -1) {
    lVar8 = _DAT_1425160a0 - _DAT_142516098 >> 3;
    if (lVar8 != 0) {
      iVar6 = 0;
      iVar7 = (int)lVar8 + -1;
      if (-1 < iVar7) {
        do {
          iVar4 = iVar7 + iVar6 >> 1;
          lVar8 = *(longlong *)(_DAT_142516098 + (longlong)iVar4 * 8);
          iVar2 = *(int *)(lVar8 + 0xe0);
          if (iVar2 == iVar1) goto LAB_140c4f073;
          iVar3 = iVar4 + -1;
          if (iVar2 < iVar1) {
            iVar3 = iVar7;
          }
          iVar7 = iVar3;
          if (iVar2 <= iVar1) {
            iVar6 = iVar4 + 1;
          }
        } while (iVar6 <= iVar7);
      }
    }
    lVar8 = 0;
LAB_140c4f073:
    if (lVar8 != 0) {
      lVar5 = param_1 + 8;
      if (*(char *)(lVar8 + 0xaa) != '\0') {
        lVar5 = lVar8 + 0x38;
      }
      return lVar5;
    }
  }
  return param_1 + 8;
}


/* classic PE:6aea11a5:0272d000; terrain; RVA 0xe8ff60..0xe96130; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_terrain
               (longlong param_1,uint *param_2,short param_3,short param_4,short param_5,
               char param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  longlong *plVar12;
  short *psVar13;
  int *piVar14;
  ushort *puVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  short sVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  char *pcVar25;
  undefined8 uVar26;
  longlong lVar27;
  short sVar28;
  uint uVar29;
  short sVar30;
  longlong lVar31;
  longlong lVar32;
  bool bVar33;
  undefined1 auStack_198 [32];
  uint *puStack_178;
  uint *puStack_170;
  ulonglong *puStack_168;
  ulonglong *puStack_160;
  short *psStack_158;
  short asStack_148 [2];
  undefined4 uStack_144;
  uint uStack_140;
  uint uStack_13c;
  ulonglong uStack_138;
  longlong *plStack_130;
  longlong *plStack_128;
  uint uStack_120;
  longlong lStack_118;
  longlong *plStack_110;
  longlong *plStack_108;
  short *psStack_100;
  longlong lStack_f8;
  longlong lStack_f0;
  longlong lStack_e8;
  undefined4 auStack_e0 [2];
  longlong *plStack_d8;
  short asStack_d0 [2];
  undefined1 auStack_cc [4];
  short asStack_c8 [2];
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418b8040 ^ (ulonglong)auStack_198;
  lVar31 = (longlong)param_4;
  lVar27 = (longlong)param_3;
  lVar32 = (longlong)param_5;
  choice_supplier_0x69750(auStack_98,(undefined1)uStack_144);
  choice_supplier_0x71140(auStack_98);
  choice_supplier_0x70e70(param_2,0);
  uVar5 = uStack_144._2_2_;
  uVar23 = uStack_140 >> 8;
  uStack_140 = uStack_140 & 0xffffff00;
  iVar7 = 0;
  uStack_144 = (uint)uStack_144._2_2_ << 0x10;
  iVar17 = (int)(*(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x78) >> 3) + -1;
  if (-1 < iVar17) {
    lVar24 = (longlong)iVar17;
    plVar12 = (longlong *)(*(longlong *)(param_1 + 0x78) + lVar24 * 8);
    do {
      lVar9 = *plVar12;
      if (((*(short *)(lVar9 + 0xc) == param_3) && (*(short *)(lVar9 + 0xe) == param_4)) &&
         (*(short *)(lVar9 + 0x10) == param_5)) {
        uStack_140 = CONCAT31((int3)uVar23,1);
        uStack_144 = CONCAT22(uVar5,*(undefined2 *)
                                     (*(longlong *)
                                       (*(longlong *)(param_1 + 0x78) + (longlong)iVar17 * 8) + 0x22
                                     ));
        break;
      }
      iVar17 = iVar17 + -1;
      plVar12 = plVar12 + -1;
      lVar24 = lVar24 + -1;
    } while (-1 < lVar24);
  }
  uVar5 = choice_supplier_0x69540(param_1,param_3,param_4,param_5);
  uVar21 = (uint)uVar5;
  uVar22 = (uint)param_3;
  uVar23 = (uint)param_3;
  uVar29 = (uint)param_4;
  uStack_120 = uVar21;
  if (((uVar5 == 0xd7) || (uVar5 == 0x147)) ||
     ((uVar5 == 0x14b || ((uVar5 == 0x168 || (uVar5 == 0x1b4)))))) {
override_jmp_140e90167_case_0:
    uVar6 = choice_supplier_0x24b890(param_1,param_3,param_4,param_5);
    if (0x275a < uVar6) {
      FUN_140070fd0(param_2,"Warm ",5);
    }
    cVar4 = FUN_1414b3070(param_1,param_3,param_4,param_5);
    if (cVar4 != '\0') {
      FUN_140070fd0(param_2,"Damp ",5);
    }
    lVar27 = choice_supplier_0x694d0(param_1,param_3,param_4,param_5);
    if (lVar27 != 0) {
      uVar18 = uVar29 & 0x8000000f;
      if ((int)uVar18 < 0) {
        uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
      }
      uVar22 = uVar22 & 0x8000000f;
      if ((int)uVar22 < 0) {
        uVar22 = (uVar22 - 1 | 0xfffffff0) + 1;
      }
      puStack_170 = (uint *)CONCAT62(puStack_170._2_6_,0xffff);
      puStack_178 = (uint *)CONCAT44(puStack_178._4_4_,0xffffffff);
      iVar7 = FUN_140559b60(lVar27,uVar22,uVar18,0xc);
      if (iVar7 != 0) {
        FUN_140070fd0(param_2,"Muddy ",6);
      }
    }
    lVar27 = choice_supplier_0x694d0(param_1,param_3,param_4,param_5);
    if (lVar27 != 0) {
      uVar29 = uVar29 & 0x8000000f;
      if ((int)uVar29 < 0) {
        uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
      }
      uVar23 = uVar23 & 0x8000000f;
      if ((int)uVar23 < 0) {
        uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
      }
      puStack_170 = (uint *)CONCAT62(puStack_170._2_6_,3);
      puStack_178 = (uint *)CONCAT44(puStack_178._4_4_,0xffffffff);
      iVar7 = FUN_140559b60(lVar27,uVar23,uVar29,6);
      if (iVar7 != 0) {
        FUN_140070fd0(param_2,"Snow-covered ",0xd);
      }
    }
    cVar4 = choice_supplier_0x695d0(param_1,param_3,param_4,param_5);
    if (cVar4 < '\0') {
      FUN_140070fd0(param_2,"Mossy ",6);
    }
    psStack_158 = asStack_c8;
    puStack_160 = (ulonglong *)auStack_e0;
    puStack_168 = (ulonglong *)asStack_148;
    puStack_170 = (uint *)auStack_cc;
    puStack_178 = &uStack_13c;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    if ((char)uStack_140 == '\0') {
      if (0xdd < uVar21 - 0x1d9) {
override_jmp_140e95d3c_case_1:
        if (((uVar21 == 0xd7) || (uVar21 == 0x147)) || ((uVar21 == 0x14b || (uVar21 == 0x1b4)))) {
override_jmp_140e95dec_case_0:
          cVar4 = '\v';
          pcVar25 = "Rough-hewn ";
          goto LAB_140e95ed3;
        }
        if (uVar21 < 0x145) {
          if ((((uVar21 == 0x144) || (uVar21 == 0xac)) || (uVar21 == 0xad)) || (uVar21 == 0xae))
          goto override_jmp_140e95dec_case_0;
        }
        else if (uVar21 - 0x145 < 0x6f) {
                    /* WARNING: Switch is manually overridden */
          switch((&UNK_140e96ec4)[(int)(uVar21 - 0x145)]) {
          case 0:
            goto override_jmp_140e95dec_case_0;
          }
        }
        if (uVar21 - 0x109 < 0xf6) {
                    /* WARNING: Switch is manually overridden */
          switch((&UNK_140e96dc4)[(int)(uVar21 - 0x109)]) {
          case 0:
            if (uVar21 < 0x165) {
              if (uVar21 != 0x164) {
                if (uVar21 - 0x19 < 0xea) {
                    /* WARNING: Switch is manually overridden */
                  switch((&UNK_140e96f3c)[(int)(uVar21 - 0x19)]) {
                  case 0:
                    goto override_jmp_140e95e1a_case_0;
                  }
                }
                goto override_jmp_140e95e1a_case_1;
              }
override_jmp_140e95e1a_case_0:
              cVar16 = '\x01';
            }
            else {
              if (uVar21 < 0x29a) {
                if (uVar21 == 0x299) goto override_jmp_140e95e1a_case_0;
                if (uVar21 - 0x165 < 0xe9) {
                    /* WARNING: Switch is manually overridden */
                  switch((&UNK_140e97030)[(int)(uVar21 - 0x165)]) {
                  case 0:
                    goto override_jmp_140e95e1a_case_0;
                  }
                }
              }
              else if (uVar21 - 0x29a < 0xe) {
                    /* WARNING: Switch is manually overridden */
                switch(*(undefined4 *)(&UNK_140e9711c + (longlong)(int)(uVar21 - 0x29a) * 4)) {
                case 0xe95e5f:
                  goto override_jmp_140e95e1a_case_0;
                }
              }
override_jmp_140e95e1a_case_1:
              cVar16 = '\0';
            }
            cVar4 = cVar16 * '\x02' + '\a';
            pcVar25 = "Straight ";
            if (cVar16 == '\0') {
              pcVar25 = "Smooth ";
            }
            goto LAB_140e95ed3;
          }
        }
        if (((asStack_148[0] == 0) &&
            (lVar27 = adventure_choice_material_lookup(param_1,0,auStack_e0[0]), lVar27 != 0)) &&
           (cVar4 = choice_supplier_0x73550(lVar27 + 0x290,0x30), cVar4 != '\0')) {
          cVar4 = '\b';
          pcVar25 = "Exposed ";
          goto LAB_140e95ed3;
        }
        goto LAB_140e95edb;
      }
                    /* WARNING: Switch is manually overridden */
      switch((&UNK_140e96cdc)[(int)(uVar21 - 0x1d9)]) {
      case 0:
        break;
      case 1:
        goto override_jmp_140e95d3c_case_1;
      }
LAB_140e95ef0:
                    /* WARNING: Switch is manually overridden */
      switch((&UNK_140e9715c)[(int)(uVar21 - 0x1d9)]) {
      case 0:
        puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
        puStack_178 = param_2;
        adventure_choice_construction_material(param_1,param_3,param_4,param_5);
        break;
      case 1:
        goto override_jmp_140e95f04_case_1;
      }
    }
    else {
      if ((short)uStack_144 == 1) {
        uVar26 = 0x2d;
LAB_140e95c13:
        FUN_1400bb140(param_2,uVar26);
      }
      else {
        if ((short)uStack_144 == 2) {
          uVar26 = 0x2b;
          goto LAB_140e95c13;
        }
        if ((short)uStack_144 == 3) {
          uVar26 = 0x2a;
          goto LAB_140e95c13;
        }
        if ((short)uStack_144 == 4) {
          uVar26 = 0xf0;
          goto LAB_140e95c13;
        }
        if ((short)uStack_144 == 5) {
          uVar26 = 0xf;
          goto LAB_140e95c13;
        }
      }
      if (uVar21 < 0x165) {
        if (uVar21 != 0x164) {
          if (uVar21 - 0x19 < 0xea) {
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140e96abc)[(int)(uVar21 - 0x19)]) {
            case 0:
              goto override_jmp_140e95c4e_case_0;
            }
          }
          goto override_jmp_140e95c4e_case_1;
        }
override_jmp_140e95c4e_case_0:
        bVar33 = true;
      }
      else {
        if (uVar21 < 0x29a) {
          if (uVar21 == 0x299) goto override_jmp_140e95c4e_case_0;
          if (uVar21 - 0x165 < 0xe9) {
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140e96bb0)[(int)(uVar21 - 0x165)]) {
            case 0:
              goto override_jmp_140e95c4e_case_0;
            }
          }
        }
        else if (uVar21 - 0x29a < 0xe) {
                    /* WARNING: Switch is manually overridden */
          switch(*(undefined4 *)(&UNK_140e96c9c + (longlong)(int)(uVar21 - 0x29a) * 4)) {
          case 0xe95ca1:
            goto override_jmp_140e95c4e_case_0;
          }
        }
override_jmp_140e95c4e_case_1:
        bVar33 = false;
      }
      pcVar25 = "Sculpted";
      if (!bVar33) {
        pcVar25 = "Detailed";
      }
      FUN_140070fd0(param_2,pcVar25,8);
      if ((short)uStack_144 == 1) {
        uVar26 = 0x2d;
LAB_140e95cf9:
        FUN_1400bb140(param_2,uVar26);
      }
      else {
        if ((short)uStack_144 == 2) {
          uVar26 = 0x2b;
          goto LAB_140e95cf9;
        }
        if ((short)uStack_144 == 3) {
          uVar26 = 0x2a;
          goto LAB_140e95cf9;
        }
        if ((short)uStack_144 == 4) {
          uVar26 = 0xf0;
          goto LAB_140e95cf9;
        }
        if ((short)uStack_144 == 5) {
          uVar26 = 0xf;
          goto LAB_140e95cf9;
        }
      }
      cVar4 = '\x01';
      pcVar25 = " ";
LAB_140e95ed3:
      FUN_140070fd0(param_2,pcVar25,cVar4);
LAB_140e95edb:
      if (uVar21 - 0x1d9 < 0xde) goto LAB_140e95ef0;
override_jmp_140e95f04_case_1:
      if (uVar21 < 0x165) {
        if (uVar21 == 0x164) {
override_jmp_140e95f54_case_0:
          FUN_140070fd0(param_2,"Ice",3);
          goto LAB_140e95feb;
        }
        if (uVar21 - 0x19 < 0xea) {
                    /* WARNING: Switch is manually overridden */
          switch((&UNK_140e97244)[(int)(uVar21 - 0x19)]) {
          case 0:
            goto override_jmp_140e95f54_case_0;
          }
        }
      }
      else if (uVar21 < 0x29a) {
        if (uVar21 == 0x299) goto override_jmp_140e95f54_case_0;
        if (uVar21 - 0x165 < 0xe9) {
                    /* WARNING: Switch is manually overridden */
          switch((&UNK_140e97338)[(int)(uVar21 - 0x165)]) {
          case 0:
            goto override_jmp_140e95f54_case_0;
          }
        }
      }
      else if (uVar21 - 0x29a < 0xe) {
                    /* WARNING: Switch is manually overridden */
        switch(*(undefined4 *)(&UNK_140e97424 + (longlong)(int)(uVar21 - 0x29a) * 4)) {
        case 0xe95f99:
          goto override_jmp_140e95f54_case_0;
        }
      }
      puStack_168 = (ulonglong *)((ulonglong)puStack_168 & 0xffffffffffff0000);
      puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
      puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
      adventure_choice_material_noun(param_1,auStack_98,asStack_148[0],auStack_e0[0]);
      adventure_choice_construction_capitalization(auStack_98);
      choice_supplier_0xbb2d0(param_2,auStack_98);
    }
LAB_140e95feb:
    FUN_140070fd0(param_2," ",1);
    if (((uVar21 == 0x53) || (uVar21 == 0x4f)) ||
       ((uVar21 == 0x50 || (((uVar21 == 0x51 || (uVar21 == 0x52)) || (uVar5 == 0x1eb)))))) {
      uVar8 = 6;
      pcVar25 = "Pillar";
      goto LAB_140e960fb;
    }
    if (uVar21 < 0x165) {
      if (((uVar21 != 0x164) && (uVar21 != 0x41)) && (uVar21 != 0x142)) {
        bVar33 = uVar21 == 0x143;
LAB_140e96073:
        if (!bVar33) {
          if (asStack_148[0] == 0) {
            lVar27 = adventure_choice_material_lookup(param_1,0,auStack_e0[0]);
            if (lVar27 == 0) {
              cVar4 = '\0';
            }
            else {
              cVar4 = choice_supplier_0x73550(lVar27 + 0x290,0x30);
            }
            uVar8 = 7;
            if (cVar4 == '\0') {
              uVar8 = 4;
            }
            pcVar25 = "Cluster";
            if (cVar4 == '\0') {
              pcVar25 = "Wall";
            }
          }
          else {
            uVar8 = 4;
            pcVar25 = "Wall";
          }
          goto LAB_140e960fb;
        }
      }
    }
    else if (uVar21 != 0x1b0) {
      bVar33 = uVar21 == 0x1ea;
      goto LAB_140e96073;
    }
    uVar8 = 0xd;
    pcVar25 = "Fortification";
    goto LAB_140e960fb;
  }
  if (uVar21 < 0x145) {
    if ((((uVar21 == 0x144) || (uVar21 == 0xac)) || (uVar21 == 0xad)) || (uVar21 == 0xae))
    goto override_jmp_140e90167_case_0;
  }
  else if (uVar21 - 0x145 < 0x6f) {
                    /* WARNING: Switch is manually overridden */
    switch((&UNK_140e96138)[(int)(uVar21 - 0x145)]) {
    case 0:
      goto override_jmp_140e90167_case_0;
    }
  }
  if ((((uVar21 == 0x165) || (uVar21 == 0x166)) ||
      (((uVar21 == 0x167 || ((uVar21 == 0x53 || (uVar21 == 0x4f)))) || (uVar21 == 0x50)))) ||
     (((uVar21 == 0x51 || (uVar21 == 0x52)) || (uVar5 == 0x1eb))))
  goto override_jmp_140e90167_case_0;
  if (0x164 < uVar21) {
    if (uVar21 != 0x1b0) {
      bVar33 = uVar21 == 0x1ea;
      goto LAB_140e9017a;
    }
    goto override_jmp_140e90167_case_0;
  }
  if (((uVar21 == 0x164) || (uVar21 == 0x41)) || (uVar21 == 0x142))
  goto override_jmp_140e90167_case_0;
  bVar33 = uVar21 == 0x143;
LAB_140e9017a:
  if (bVar33) goto override_jmp_140e90167_case_0;
  if (uVar21 - 0x109 < 0xf6) {
                    /* WARNING: Switch is manually overridden */
    switch((&UNK_140e961b0)[(int)(uVar21 - 0x109)]) {
    case 0:
      goto override_jmp_140e90167_case_0;
    }
  }
  if (uVar5 == 0x105) goto override_jmp_140e90167_case_0;
  lVar24 = choice_supplier_0x694d0(param_1,param_3,param_4,param_5);
  if (lVar24 != 0) {
    uVar18 = uVar29 & 0x8000000f;
    if ((int)uVar18 < 0) {
      uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
    }
    uVar20 = uVar23 & 0x8000000f;
    if ((int)uVar20 < 0) {
      uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
    }
    puStack_170 = (uint *)CONCAT62(puStack_170._2_6_,0xffff);
    puStack_178 = (uint *)CONCAT44(puStack_178._4_4_,0xffffffff);
    iVar17 = FUN_140559b60(lVar24,uVar20,uVar18 & 0xffff,0xc);
    if (iVar17 != 0) {
      FUN_140070fd0(param_2,"Muddy ",6);
    }
  }
  lVar24 = choice_supplier_0x694d0(param_1,param_3,param_4,param_5);
  if (lVar24 != 0) {
    uVar18 = uVar29 & 0x8000000f;
    if ((int)uVar18 < 0) {
      uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
    }
    uVar20 = uVar23 & 0x8000000f;
    if ((int)uVar20 < 0) {
      uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
    }
    puStack_170 = (uint *)CONCAT62(puStack_170._2_6_,3);
    puStack_178 = (uint *)CONCAT44(puStack_178._4_4_,0xffffffff);
    iVar17 = FUN_140559b60(lVar24,uVar20 & 0xffff,uVar18 & 0xffff,6);
    if (iVar17 != 0) {
      FUN_140070fd0(param_2,"Snow-covered ",0xd);
    }
  }
  cVar4 = choice_supplier_0x695d0(param_1,param_3,param_4,param_5);
  if (cVar4 < '\0') {
    FUN_140070fd0(param_2,"Mossy ",6);
  }
  if (0x2b5 < uVar21 - 1) {
override_jmp_140e902fc_case_6:
    uVar8 = 7;
    pcVar25 = "Unknown";
    goto LAB_140e960fb;
  }
                    /* WARNING: Switch is manually overridden */
  switch((&UNK_140e964ec)[(int)(uVar21 - 1)]) {
  case 0:
    param_5 = param_5 + -1;
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    uVar5 = choice_supplier_0x69540(param_1,param_3,param_4,param_5);
    if (0x202 < uVar5) {
      uVar23 = uVar5 - 0x25d;
      if (uVar23 < 0x5a) {
                    /* WARNING: Switch is manually overridden */
        switch(*(undefined4 *)(&UNK_140e969a4 + (ulonglong)(byte)(&UNK_140e96a58)[(int)uVar23] * 4))
        {
        case 0xe94d6e:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (N)");
          break;
        case 0xe94dfe:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (N)");
          break;
        case 0xe94e2f:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (N)");
          break;
        case 0xe94e43:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (S)");
          break;
        case 0xe94ed3:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (S)");
          break;
        case 0xe94f04:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (S)");
          break;
        case 0xe94f18:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (E)");
          break;
        case 0xe94fa8:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (E)");
          break;
        case 0xe94fd9:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (E)");
          break;
        case 0xe94fed:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (W)");
          break;
        case 0xe9507d:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (W)");
          break;
        case 0xe950ae:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (W)");
          break;
        case 0xe950c2:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (NS)");
          break;
        case 0xe95152:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (NS)");
          break;
        case 0xe95183:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (NS)");
          break;
        case 0xe95197:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (NE)");
          break;
        case 0xe95227:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (NE)");
          break;
        case 0xe95258:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (NE)");
          break;
        case 0xe9526c:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (NW)");
          break;
        case 0xe952fc:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (NW)");
          break;
        case 0xe9532d:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (NW)");
          break;
        case 0xe95341:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (SE)");
          break;
        case 0xe953d1:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (SE)");
          break;
        case 0xe95402:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (SE)");
          break;
        case 0xe95416:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (SW)");
          break;
        case 0xe954a6:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (SW)");
          break;
        case 0xe954d7:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (SW)");
          break;
        case 0xe954eb:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (EW)");
          break;
        case 0xe9557b:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (EW)");
          break;
        case 0xe955ac:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (EW)");
          break;
        case 0xe955c0:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (NSE)");
          break;
        case 0xe95650:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (NSE)");
          break;
        case 0xe95681:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (NSE)");
          break;
        case 0xe95695:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (NSW)");
          break;
        case 0xe95725:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (NSW)");
          break;
        case 0xe95756:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (NSW)");
          break;
        case 0xe9576a:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (NEW)");
          break;
        case 0xe957fa:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (NEW)");
          break;
        case 0xe9582b:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (NEW)");
          break;
        case 0xe9583f:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (SEW)");
          break;
        case 0xe958cf:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (SEW)");
          break;
        case 0xe95900:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (SEW)");
          break;
        case 0xe95914:
          psStack_158 = asStack_148;
          puStack_160 = &uStack_138;
          puStack_168 = (ulonglong *)&uStack_144;
          puStack_170 = &uStack_13c;
          puStack_178 = &uStack_140;
          adventure_choice_material_decode(param_1,param_3,param_4,param_5);
          puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
          puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
          puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
          adventure_choice_material_noun
                    (param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
          choice_supplier_0xbb2d0(param_2,auStack_98);
          choice_supplier_0x70b20(param_2," Downward Track (NSEW)");
          break;
        case 0xe959a4:
          puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
          puStack_178 = param_2;
          adventure_choice_construction_material(param_1,param_3,param_4,param_5);
          choice_supplier_0x70b20(param_2," Downward Track (NSEW)");
          break;
        case 0xe959d5:
          choice_supplier_0x70b20(param_2,"Ice Downward Track (NSEW)");
          break;
        case 0xe959e9:
          goto override_jmp_140e94a3b_case_4;
        }
      }
      else {
override_jmp_140e94a3b_case_4:
        choice_supplier_0x70b20(param_2,"Downward Slope");
      }
      break;
    }
    if (uVar5 == 0x202) {
      puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
      puStack_178 = param_2;
      adventure_choice_construction_material(param_1,param_3,param_4,param_5);
      choice_supplier_0x70b20(param_2," Downward Slope");
      break;
    }
    uVar21 = uVar5 - 0xe5;
    if (0xc < uVar21) goto override_jmp_140e94a3b_case_4;
                    /* WARNING: Switch is manually overridden */
    switch(uVar21) {
    case 0:
      lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
      if ((lVar27 == 0) ||
         (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
         lVar31 == 0)) {
        choice_supplier_0x70b20(param_2,"Dry Grass Downward Slope");
        goto LAB_140e96104;
      }
      uVar22 = uVar22 & 0x8000000f;
      if ((int)uVar22 < 0) {
        uVar22 = (uVar22 - 1 | 0xfffffff0) + 1;
      }
      uVar29 = uVar29 & 0x8000000f;
      if ((int)uVar29 < 0) {
        uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
      }
      bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar22 * 0x10 + lVar27);
      if (bVar1 < 0x43) {
        if (bVar1 < 0x22) {
          choice_supplier_0x70b20(param_2,"Sparse ");
        }
        pcVar25 = "Dry ";
      }
      else {
        choice_supplier_0x70b20(param_2,"Dense ");
        pcVar25 = "Dry ";
      }
      break;
    case 1:
      lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
      if ((lVar27 == 0) ||
         (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
         lVar31 == 0)) {
        choice_supplier_0x70b20(param_2,"Dead Grass Downward Slope");
        goto LAB_140e96104;
      }
      uVar23 = uVar23 & 0x8000000f;
      if ((int)uVar23 < 0) {
        uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
      }
      uVar29 = uVar29 & 0x8000000f;
      if ((int)uVar29 < 0) {
        uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
      }
      bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
      if (bVar1 < 0x43) {
        if (bVar1 < 0x22) {
          choice_supplier_0x70b20(param_2,"Sparse ");
        }
        pcVar25 = "Dead ";
      }
      else {
        choice_supplier_0x70b20(param_2,"Dense ");
        pcVar25 = "Dead ";
      }
      break;
    case 2:
    case 3:
      lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
      if ((lVar27 == 0) ||
         (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
         lVar31 == 0)) {
        choice_supplier_0x70b20(param_2,"Grassy Downward Slope");
        goto LAB_140e96104;
      }
      uVar23 = uVar23 & 0x8000000f;
      if ((int)uVar23 < 0) {
        uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
      }
      uVar29 = uVar29 & 0x8000000f;
      if ((int)uVar29 < 0) {
        uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
      }
      bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
      if (0x42 < bVar1) {
        pcVar25 = "Dense ";
        break;
      }
      if (bVar1 < 0x22) {
        pcVar25 = "Sparse ";
        break;
      }
      goto LAB_140e94acc;
    default:
      psStack_158 = asStack_148;
      puStack_160 = &uStack_138;
      puStack_168 = (ulonglong *)&uStack_144;
      puStack_170 = &uStack_13c;
      puStack_178 = &uStack_140;
      adventure_choice_material_decode(param_1,param_3,param_4,param_5);
      puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
      puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
      puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
      adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
      puVar11 = auStack_98;
      goto LAB_140e94ad3;
    case 9:
    case 10:
    case 0xb:
      goto override_jmp_140e94a3b_case_4;
    case 0xc:
      choice_supplier_0x70b20(param_2,"Glacial Downward Slope");
      goto LAB_140e96104;
    }
    choice_supplier_0x70b20(param_2,pcVar25);
LAB_140e94acc:
    puVar11 = (undefined1 *)(lVar31 + 0x90);
LAB_140e94ad3:
    choice_supplier_0xbb2d0(param_2,puVar11);
    choice_supplier_0x70b20(param_2," Downward Slope");
    break;
  case 1:
    choice_supplier_0x70b20(param_2,"Murky Pool");
    break;
  case 2:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Murky Pool Slope");
    break;
  case 3:
    choice_supplier_0x70b20(param_2,"Underworld Gate");
    break;
  case 4:
    lStack_118 = FUN_141413820(param_1 + 0x1ddd8,param_3,param_4,param_5);
    if ((((lStack_118 != 0) && (*(int *)(lStack_118 + 0x1c) != -1)) &&
        ((lVar24 = FUN_14007f0e0(*(undefined8 *)(param_1 + 0x11a668),
                                 *(undefined4 *)(lStack_118 + 0x1c)), lVar24 != 0 &&
         (((*(longlong *)(lVar24 + 0x308) != 0 &&
           (lVar24 = FUN_1400bb380(*(undefined4 *)(lStack_118 + 0x20),
                                   *(undefined8 *)(lVar24 + 0x308)), lVar24 != 0)) &&
          (*(int *)(lVar24 + 4) == 0x11)))))) &&
       (*(char *)(*(longlong *)(lVar24 + 0x58) + 0x82) != '\0')) {
      FUN_140aaafe0(*(longlong *)(lVar24 + 0x58) + 0x10,param_2,1,0);
      choice_supplier_0x70b20(param_2,", ");
    }
    uVar23 = uStack_140 >> 8;
    uStack_140 = uStack_140 & 0xffffff00;
    if (uVar21 - 0x1f < 0xc4) {
                    /* WARNING: Switch is manually overridden */
      switch((&UNK_140e967ac)[(int)(uVar21 - 0x1f)]) {
      case 0:
        uStack_140 = CONCAT31((int3)uVar23,1);
        FUN_140070fd0(param_2,"Dead ",5);
      }
    }
    if (lStack_118 != 0) {
      choice_supplier_0x69750(auStack_78,(undefined1)uStack_144);
      choice_supplier_0x71140(auStack_78);
      lVar24 = lStack_118;
      adventure_choice_plant_parts(lStack_118,auStack_78,uVar21);
      choice_supplier_0xbb2d0(param_2,auStack_78);
      if ((param_6 != '\0') &&
         (lVar24 = choice_supplier_0x14ee80(param_1 + 0x11b408,(int)*(short *)(lVar24 + 2)),
         lVar24 != 0)) {
        _DAT_1418c9fb8 =
             ((_DAT_142504470 + lVar32) * 10000 + (longlong)_DAT_14250446c * 0x30 + lVar31) * 10000
             + -0x61c8864680b583eb + (longlong)_DAT_142504468 * 0x30 + lVar27;
        uVar10 = (_DAT_1418c9fb8 >> 0x1e ^ _DAT_1418c9fb8) * -0x40a7b892e31b1a47;
        uVar23 = (uint)((uVar10 >> 0x1b ^ uVar10) * -0x6b2fb644ecceee15 >> 0x20);
        uStack_13c = (int)(_DAT_1423a424c + (uVar23 >> 0x1f ^ uVar23) % 2000) % 0x62700;
        if ((char)uStack_140 == '\0') {
          choice_supplier_0x70d00(&plStack_128,*(undefined8 *)(lVar24 + 0x658),lVar24 + 0x658);
          choice_supplier_0x70d00(&plStack_d8,*(undefined8 *)(lVar24 + 0x660),lVar24 + 0x658);
LAB_140e90553:
          do {
            if (plStack_128 == plStack_d8) break;
            cVar4 = '\x01';
            if (plStack_128 < plStack_d8) {
              cVar4 = -1;
            }
            if (-1 < cVar4) break;
            lVar27 = *plStack_128;
            if ((*(short *)(lVar27 + 0x100) != -1) && (uStack_120 - 7 < 0xdd)) {
                    /* WARNING: Switch is manually overridden */
              switch((&UNK_140e96890)[(int)(uStack_120 - 7)]) {
              case 0:
                bVar33 = (*(byte *)(lVar27 + 0x144) & 0x20) == 0;
                break;
              case 1:
                bVar33 = (*(uint *)(lVar27 + 0x144) >> 4 & 1) == 0;
                break;
              case 2:
                bVar33 = (*(uint *)(lVar27 + 0x144) >> 3 & 1) == 0;
                break;
              case 3:
                bVar33 = (*(uint *)(lVar27 + 0x144) >> 2 & 1) == 0;
                break;
              case 4:
                bVar33 = (*(uint *)(lVar27 + 0x144) >> 1 & 1) == 0;
                break;
              case 5:
                bVar33 = (*(byte *)(lVar27 + 0x144) & 1) == 0;
                break;
              case 6:
                bVar33 = (*(uint *)(lVar27 + 0x144) >> 6 & 1) == 0;
                break;
              case 7:
                goto override_jmp_140e905ba_case_1;
              }
              if (!bVar33) {
                iVar17 = *(int *)(lVar27 + 0x150);
                if ((((iVar17 != -1) || (*(int *)(lVar27 + 0x154) != -1)) &&
                    (lVar31 = *(longlong *)(lStack_118 + 0x40), lVar31 != 0)) &&
                   (0 < *(short *)(lVar31 + 0x44))) {
                  sVar30 = param_5 - *(short *)(lStack_118 + 8);
                  if (iVar17 == -1) {
                    sVar28 = -10000;
                  }
                  else {
                    sVar28 = (short)((*(short *)(lVar31 + 0x44) * iVar17) / 100);
                  }
                  if (*(int *)(lVar27 + 0x154) == -1) {
                    sVar19 = 10000;
                  }
                  else {
                    sVar19 = (short)(((int)*(short *)(lVar31 + 0x44) * *(int *)(lVar27 + 0x154)) /
                                    100);
                  }
                  if ((sVar30 < sVar28) || (sVar19 < sVar30)) goto override_jmp_140e905ba_case_1;
                }
                iVar17 = *(int *)(lVar27 + 0x13c);
                if (iVar17 == -1) {
LAB_140e9070f:
                  uStack_140 = (int)uVar29 % 0x30;
                  uStack_144 = (int)uVar22 % 0x30;
                  uStack_138 = FUN_1400bb380(((int)uVar29 / 0x30 + _DAT_14250446c) *
                                             *(int *)(_DAT_142507ed8 + 0xa0) * 0x10 +
                                             (int)uVar22 / 0x30 + _DAT_142504468,
                                             _DAT_142507ed8 + 0x208);
                  if (uStack_138 != 0) {
                    asStack_148[0] = param_5 + _DAT_142504470;
                    lVar31 = uStack_138 + 0x120;
                    choice_supplier_0x70800(lVar31,&plStack_130);
                    choice_supplier_0x707f0(lVar31,&plStack_108);
                    uVar10 = uStack_138;
                    choice_supplier_0x70800(uStack_138 + 0x138,&psStack_100);
                    choice_supplier_0x707f0(uVar10 + 0x138,auStack_c0);
                    choice_supplier_0x70800(uVar10 + 0x150,&lStack_f8);
                    choice_supplier_0x707f0(uVar10 + 0x150,auStack_b8);
                    choice_supplier_0x70800(uVar10 + 0x168,&lStack_f0);
                    choice_supplier_0x707f0(uVar10 + 0x168,auStack_b0);
                    choice_supplier_0x70800(uVar10 + 0x180,&lStack_e8);
                    choice_supplier_0x707f0(uVar10 + 0x180,auStack_a8);
                    choice_supplier_0x70800(uVar10 + 0x198,&plStack_110);
                    choice_supplier_0x707f0(uVar10 + 0x198,auStack_a0);
                    plVar12 = plStack_108;
                    for (; plStack_130 != plVar12;
                        plStack_130 = (longlong *)((longlong)plStack_130 + 2)) {
                      cVar4 = '\x01';
                      if (plStack_130 < plVar12) {
                        cVar4 = -1;
                      }
                      if (-1 < cVar4) break;
                      if (((((short)*plStack_130 == (short)uStack_144) &&
                           (*psStack_100 == (short)uStack_140)) &&
                          (psVar13 = (short *)choice_supplier_0x703d0(&lStack_f8),
                          plVar12 = plStack_108, *psVar13 == asStack_148[0])) &&
                         (((piVar14 = (int *)choice_supplier_0x703d0(&lStack_f0),
                           plVar12 = plStack_108, *piVar14 == iVar7 &&
                           (piVar14 = (int *)choice_supplier_0x703d0(&lStack_e8),
                           plVar12 = plStack_108, *(int *)(lVar27 + 0x148) <= *piVar14)) &&
                          (piVar14 = (int *)choice_supplier_0x703d0(&plStack_110),
                          plVar12 = plStack_108, *piVar14 == _DAT_142161ab8))))
                      goto override_jmp_140e905ba_case_1;
                      psStack_100 = psStack_100 + 1;
                      lStack_f8 = lStack_f8 + 2;
                      lStack_f0 = lStack_f0 + 4;
                      lStack_e8 = lStack_e8 + 4;
                      plStack_110 = (longlong *)((longlong)plStack_110 + 4);
                    }
                  }
                  FUN_140070fd0(param_2,", ",2);
                  choice_supplier_0xbb2d0(param_2,lVar27 + 0x40);
                }
                else {
                  iVar3 = *(int *)(lVar27 + 0x140);
                  if (iVar3 < iVar17) {
                    if ((iVar3 <= (int)uStack_13c) || (iVar17 <= (int)uStack_13c))
                    goto LAB_140e9070f;
                  }
                  else if (iVar17 <= (int)uStack_13c) {
                    if ((int)uStack_13c <= iVar3) goto LAB_140e9070f;
                    plStack_128 = plStack_128 + 1;
                    iVar7 = iVar7 + 1;
                    goto LAB_140e90553;
                  }
                }
              }
            }
override_jmp_140e905ba_case_1:
            plStack_128 = plStack_128 + 1;
            iVar7 = iVar7 + 1;
          } while( true );
        }
      }
      FUN_140070e10(auStack_78);
      break;
    }
    uVar8 = 4;
    pcVar25 = "Tree";
    goto LAB_140e960fb;
  case 5:
    choice_supplier_0x70b20(param_2,"Driftwood");
    break;
  case 6:
    choice_supplier_0x70b20(param_2,"Ice Up/Down Stairway");
    break;
  case 7:
    choice_supplier_0x70b20(param_2,"Ice Downward Stairway");
    break;
  case 8:
    choice_supplier_0x70b20(param_2,"Ice Upward Stairway");
    break;
  case 9:
    choice_supplier_0x70b20(param_2,"Open Space");
    break;
  case 10:
    plStack_130 = (longlong *)FUN_141413820(param_1 + 0x1ddd8,param_3,param_4,param_5);
    if (((((plStack_130 != (longlong *)0x0) && (*(int *)((longlong)plStack_130 + 0x1c) != -1)) &&
         (lVar24 = FUN_14007f0e0(*(undefined8 *)(param_1 + 0x11a668),
                                 *(undefined4 *)((longlong)plStack_130 + 0x1c)), lVar24 != 0)) &&
        ((*(longlong *)(lVar24 + 0x308) != 0 &&
         (lVar24 = FUN_1400bb380((int)plStack_130[4],*(undefined8 *)(lVar24 + 0x308)), lVar24 != 0))
        )) && ((*(int *)(lVar24 + 4) == 0x11 &&
               (*(char *)(*(longlong *)(lVar24 + 0x58) + 0x82) != '\0')))) {
      FUN_140aaafe0(*(longlong *)(lVar24 + 0x58) + 0x10,param_2,1,0);
      choice_supplier_0x70b20(param_2,", ");
    }
    if (uVar5 == 0x185) {
      choice_supplier_0x70b20(param_2,"Dead ");
    }
    if (plStack_130 == (longlong *)0x0) {
      choice_supplier_0x70b20(param_2,"Shrub");
    }
    else {
      choice_supplier_0x70c50(auStack_78);
      adventure_choice_plant_parts(plStack_130,auStack_78,uVar21);
      choice_supplier_0xbb2d0(param_2,auStack_78);
      if (((param_6 != '\0') && (uVar5 != 0x185)) &&
         (lVar24 = choice_supplier_0x14ee80
                             (param_1 + 0x11b408,(int)*(short *)((longlong)plStack_130 + 2)),
         iVar17 = _DAT_1423a424c, lVar24 != 0)) {
        _DAT_1418c9fb8 =
             ((_DAT_142504470 + lVar32) * 10000 + (longlong)_DAT_14250446c * 0x30 + lVar31) * 10000
             + (longlong)_DAT_142504468 * 0x30 + lVar27;
        uVar10 = choice_supplier_0x24ad60(&DAT_1418c9fb8);
        uStack_120 = ((int)(uVar10 >> 0x20) + (int)(uVar10 / 0x7d000000000) * -2000 + iVar17) %
                     0x62700;
        choice_supplier_0x70800(lVar24 + 0x658,&plStack_128);
        choice_supplier_0x707f0(lVar24 + 0x658,&psStack_100);
        puVar11 = (undefined1 *)choice_supplier_0x703e0(&plStack_128,&uStack_140,&psStack_100);
        cVar4 = choice_supplier_0x66d70(*puVar11,0);
        while (cVar4 != '\0') {
          plVar12 = (longlong *)choice_supplier_0x703d0(&plStack_128);
          lVar27 = *plVar12;
          if (*(short *)(lVar27 + 0x100) == -1) goto LAB_140e92b94;
          iVar17 = *(int *)(lVar27 + 0x13c);
          if (iVar17 == -1) {
LAB_140e92914:
            uStack_13c = uVar29;
            lStack_118 = FUN_14010c0e0(_DAT_142507ed8,
                                       ((int)uVar29 / 0x30 + _DAT_14250446c) *
                                       *(int *)(_DAT_142507ed8 + 0xa0) * 0x10 +
                                       (int)uVar22 / 0x30 + _DAT_142504468);
            if (lStack_118 != 0) {
              uStack_138 = CONCAT44(uStack_138._4_4_,(int)uVar22 % 0x30);
              uStack_13c = (int)uVar29 % 0x30;
              asStack_148[0] = param_5 + _DAT_142504470;
              lVar31 = lStack_118 + 0x120;
              choice_supplier_0x70800(lVar31,&plStack_130);
              choice_supplier_0x707f0(lVar31,&lStack_f8);
              lVar31 = lStack_118;
              choice_supplier_0x70800(lStack_118 + 0x138,&plStack_d8);
              choice_supplier_0x707f0(lVar31 + 0x138,auStack_a0);
              choice_supplier_0x70800(lVar31 + 0x150,&plStack_108);
              choice_supplier_0x707f0(lVar31 + 0x150,auStack_a8);
              choice_supplier_0x70800(lVar31 + 0x168,&plStack_110);
              choice_supplier_0x707f0(lVar31 + 0x168,auStack_b0);
              choice_supplier_0x70800(lVar31 + 0x180,&lStack_e8);
              choice_supplier_0x707f0(lVar31 + 0x180,auStack_b8);
              choice_supplier_0x70800(lVar31 + 0x198,&lStack_f0);
              choice_supplier_0x707f0(lVar31 + 0x198,auStack_c0);
              puVar11 = (undefined1 *)choice_supplier_0x703e0(&plStack_130,&uStack_144,&lStack_f8);
              cVar4 = choice_supplier_0x66d70(*puVar11,0);
              uVar10 = uStack_138;
              while (cVar4 != '\0') {
                psVar13 = (short *)choice_supplier_0x703d0(&plStack_130);
                if (((((*psVar13 == (short)uVar10) &&
                      (psVar13 = (short *)choice_supplier_0x703d0(&plStack_d8),
                      *psVar13 == (short)uStack_13c)) &&
                     (psVar13 = (short *)choice_supplier_0x703d0(&plStack_108),
                     *psVar13 == asStack_148[0])) &&
                    ((piVar14 = (int *)choice_supplier_0x703d0(&plStack_110), *piVar14 == iVar7 &&
                     (piVar14 = (int *)choice_supplier_0x703d0(&lStack_e8),
                     *(int *)(lVar27 + 0x148) <= *piVar14)))) &&
                   (piVar14 = (int *)choice_supplier_0x703d0(&lStack_f0), *piVar14 == _DAT_142161ab8
                   )) goto LAB_140e92b94;
                choice_supplier_0x709f0(&plStack_130);
                choice_supplier_0x709f0(&plStack_d8);
                choice_supplier_0x709f0(&plStack_108);
                choice_supplier_0x70910(&plStack_110);
                choice_supplier_0x70910(&lStack_e8);
                choice_supplier_0x70910(&lStack_f0);
                puVar11 = (undefined1 *)choice_supplier_0x703e0(&plStack_130,&uStack_144,&lStack_f8)
                ;
                cVar4 = choice_supplier_0x66d70(*puVar11,0);
              }
            }
            choice_supplier_0x70b20(param_2,", ");
            choice_supplier_0xbb2d0(param_2,lVar27 + 0x40);
          }
          else {
            iVar3 = *(int *)(lVar27 + 0x140);
            if (iVar3 < iVar17) {
              if ((iVar3 <= (int)uStack_120) || (iVar17 <= (int)uStack_120)) goto LAB_140e92914;
            }
            else if ((iVar17 <= (int)uStack_120) && ((int)uStack_120 <= iVar3)) goto LAB_140e92914;
          }
LAB_140e92b94:
          choice_supplier_0x703c0(&plStack_128);
          iVar7 = iVar7 + 1;
          puVar11 = (undefined1 *)choice_supplier_0x703e0(&plStack_128,&uStack_140,&psStack_100);
          cVar4 = choice_supplier_0x66d70(*puVar11,0);
        }
      }
      choice_supplier_0x693f0(auStack_78);
    }
    break;
  case 0xb:
    choice_supplier_0x70b20(param_2,"Chasm");
    break;
  case 0xc:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    puVar11 = auStack_98;
    goto LAB_140e92f2e;
  case 0xd:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Downward Stairway");
    break;
  case 0xe:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    puVar11 = auStack_98;
    goto LAB_140e92e68;
  case 0xf:
    choice_supplier_0x70b20(param_2,"Eerie Glowing Pit");
    break;
  case 0x10:
    if ((char)uStack_140 == '\0') {
      pcVar25 = "Smooth ";
    }
    else {
      sVar30 = (short)uStack_144;
      if ((short)uStack_144 == 1) {
        FUN_1400bb2f0(param_2,0x14000002d);
        choice_supplier_0x70b20(param_2,"Detailed");
LAB_140e92207:
        FUN_1400bb2f0(param_2,0x2d);
        pcVar25 = " ";
      }
      else if ((short)uStack_144 == 2) {
        FUN_1400bb2f0(param_2,0x14000002b);
        choice_supplier_0x70b20(param_2,"Detailed");
LAB_140e921db:
        FUN_1400bb2f0(param_2,0x2b);
        pcVar25 = " ";
      }
      else if ((short)uStack_144 == 3) {
        FUN_1400bb2f0(param_2,0x14000002a);
        choice_supplier_0x70b20(param_2,"Detailed");
LAB_140e921af:
        FUN_1400bb2f0(param_2,0x2a);
        pcVar25 = " ";
      }
      else if ((short)uStack_144 == 4) {
        FUN_1400bb2f0(param_2,0x1400000f0);
        choice_supplier_0x70b20(param_2,"Detailed");
LAB_140e92180:
        FUN_1400bb2f0(param_2,0xf0);
        pcVar25 = " ";
      }
      else {
        if ((short)uStack_144 == 5) {
          FUN_1400bb2f0(param_2,0x14000000f);
          choice_supplier_0x70b20(param_2,"Detailed");
        }
        else {
          choice_supplier_0x70b20(param_2,"Detailed");
          if (sVar30 == 1) goto LAB_140e92207;
          if (sVar30 == 2) goto LAB_140e921db;
          if (sVar30 == 3) goto LAB_140e921af;
          if (sVar30 == 4) goto LAB_140e92180;
          if (sVar30 != 5) {
            pcVar25 = " ";
            goto LAB_140e92221;
          }
        }
        FUN_1400bb2f0(param_2,0xf);
        pcVar25 = " ";
      }
    }
LAB_140e92221:
    choice_supplier_0x70b20(param_2,pcVar25);
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    uVar23 = choice_supplier_0x7f200(param_1,param_3,param_4,param_5);
    if ((uVar23 >> 0xf & 1) != 0) {
      choice_supplier_0x70b20(param_2," Floor");
    }
    break;
  case 0x11:
    pcVar25 = "Sculpted";
    if ((char)uStack_140 == '\0') {
      pcVar25 = "Level";
    }
    choice_supplier_0x70b20(param_2,pcVar25);
    choice_supplier_0x70b20(param_2," Ice Floor");
    break;
  case 0x12:
    lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar27 == 0) ||
       (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
       lVar31 == 0)) {
      choice_supplier_0x70b20(param_2,"Grassy Up/Down Stairway");
      break;
    }
    uVar23 = uVar23 & 0x8000000f;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
    }
    uVar29 = uVar29 & 0x8000000f;
    if ((int)uVar29 < 0) {
      uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
    if (bVar1 < 0x43) {
      if (bVar1 < 0x22) {
        pcVar25 = "Sparse ";
        goto LAB_140e92f1f;
      }
    }
    else {
      pcVar25 = "Dense ";
LAB_140e92f1f:
      choice_supplier_0x70b20(param_2,pcVar25);
    }
    puVar11 = (undefined1 *)(lVar31 + 0x90);
LAB_140e92f2e:
    choice_supplier_0xbb2d0(param_2,puVar11);
    choice_supplier_0x70b20(param_2," Up/Down Stairway");
    break;
  case 0x13:
    lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar27 == 0) ||
       (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
       lVar31 == 0)) {
      choice_supplier_0x70b20(param_2,"Grassy Downward Stairway");
      break;
    }
    uVar23 = uVar23 & 0x8000000f;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
    }
    uVar29 = uVar29 & 0x8000000f;
    if ((int)uVar29 < 0) {
      uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
    if (bVar1 < 0x43) {
      if (bVar1 < 0x22) {
        pcVar25 = "Sparse ";
        goto LAB_140e92fe5;
      }
    }
    else {
      pcVar25 = "Dense ";
LAB_140e92fe5:
      choice_supplier_0x70b20(param_2,pcVar25);
    }
    choice_supplier_0xbb2d0(param_2,lVar31 + 0x90);
    choice_supplier_0x70b20(param_2," Downward Stairway");
    break;
  case 0x14:
    lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar27 == 0) ||
       (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
       lVar31 == 0)) {
      choice_supplier_0x70b20(param_2,"Grassy Upward Stairway");
      break;
    }
    uVar23 = uVar23 & 0x8000000f;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
    }
    uVar29 = uVar29 & 0x8000000f;
    if ((int)uVar29 < 0) {
      uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
    if (bVar1 < 0x43) {
      if (bVar1 < 0x22) {
        pcVar25 = "Sparse ";
        goto LAB_140e92e59;
      }
    }
    else {
      pcVar25 = "Dense ";
LAB_140e92e59:
      choice_supplier_0x70b20(param_2,pcVar25);
    }
    puVar11 = (undefined1 *)(lVar31 + 0x90);
LAB_140e92e68:
    choice_supplier_0xbb2d0(param_2,puVar11);
    choice_supplier_0x70b20(param_2," Upward Stairway");
    break;
  case 0x15:
    uVar8 = 5;
    pcVar25 = "Ashes";
    goto LAB_140e960fb;
  case 0x16:
    choice_supplier_0x70b20(param_2,"Waterfall");
    break;
  case 0x17:
    choice_supplier_0x70b20(param_2,"River Source");
    break;
  case 0x18:
    puVar15 = (ushort *)FUN_141413820(param_1 + 0x1ddd8,param_3,param_4,param_5);
    if ((((puVar15 != (ushort *)0x0) && (*(int *)(puVar15 + 0xe) != -1)) &&
        (lVar27 = FUN_14007f0e0(*(undefined8 *)(param_1 + 0x11a668),*(undefined4 *)(puVar15 + 0xe)),
        lVar27 != 0)) &&
       (((*(longlong *)(lVar27 + 0x308) != 0 &&
         (lVar27 = FUN_1400bb380(*(undefined4 *)(puVar15 + 0x10),*(undefined8 *)(lVar27 + 0x308)),
         lVar27 != 0)) &&
        ((*(int *)(lVar27 + 4) == 0x11 && (*(char *)(*(longlong *)(lVar27 + 0x58) + 0x82) != '\0')))
        ))) {
      FUN_140aaafe0(*(longlong *)(lVar27 + 0x58) + 0x10,param_2,1,0);
      choice_supplier_0x70b20(param_2,", ");
    }
    if (uVar5 == 0x184) {
      choice_supplier_0x70b20(param_2,"Dead ");
    }
    if (puVar15 == (ushort *)0x0) {
      choice_supplier_0x70b20(param_2,"Sapling");
    }
    else {
      if ((*puVar15 < 2) &&
         (cVar4 = choice_supplier_0x14eeb0(param_1 + 0x11b408,(int)(short)puVar15[1],0x4d),
         cVar4 == '\0')) {
        choice_supplier_0x70b20(param_2,"Young ");
      }
      choice_supplier_0x70c50(auStack_78);
      adventure_choice_plant_parts(puVar15,auStack_78,uVar5);
      choice_supplier_0xbb2d0(param_2,auStack_78);
      if ((*puVar15 < 2) &&
         (cVar4 = choice_supplier_0x14eeb0(param_1 + 0x11b408,(int)(short)puVar15[1],0x4d),
         cVar4 != '\0')) {
        choice_supplier_0x70b20(param_2," Sapling");
      }
      choice_supplier_0x693f0(auStack_78);
    }
    break;
  case 0x19:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar27 == 0) ||
       (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
       lVar31 == 0)) {
      choice_supplier_0x70b20(param_2,"Dry Grass Upward Slope");
      break;
    }
    uVar23 = uVar23 & 0x8000000f;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
    }
    uVar29 = uVar29 & 0x8000000f;
    if ((int)uVar29 < 0) {
      uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
    if (bVar1 < 0x43) {
      if (bVar1 < 0x22) {
        choice_supplier_0x70b20(param_2,"Sparse ");
      }
      pcVar25 = "Dry ";
    }
    else {
      choice_supplier_0x70b20(param_2,"Dense ");
      pcVar25 = "Dry ";
    }
    goto LAB_140e93363;
  case 0x1a:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar27 == 0) ||
       (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
       lVar31 == 0)) {
      choice_supplier_0x70b20(param_2,"Dead Grass Upward Slope");
      break;
    }
    uVar23 = uVar23 & 0x8000000f;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
    }
    uVar29 = uVar29 & 0x8000000f;
    if ((int)uVar29 < 0) {
      uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
    if (bVar1 < 0x43) {
      if (bVar1 < 0x22) {
        choice_supplier_0x70b20(param_2,"Sparse ");
      }
      pcVar25 = "Dead ";
    }
    else {
      choice_supplier_0x70b20(param_2,"Dense ");
      pcVar25 = "Dead ";
    }
LAB_140e93363:
    choice_supplier_0x70b20(param_2,pcVar25);
LAB_140e9336b:
    puVar11 = (undefined1 *)(lVar31 + 0x90);
LAB_140e93372:
    choice_supplier_0xbb2d0(param_2,puVar11);
    choice_supplier_0x70b20(param_2," Upward Slope");
    break;
  case 0x1b:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar27 == 0) ||
       (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
       lVar31 == 0)) {
      choice_supplier_0x70b20(param_2,"Grassy Upward Slope");
      break;
    }
    uVar23 = uVar23 & 0x8000000f;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
    }
    uVar29 = uVar29 & 0x8000000f;
    if ((int)uVar29 < 0) {
      uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
    if (0x42 < bVar1) {
      pcVar25 = "Dense ";
      goto LAB_140e93363;
    }
    if (bVar1 < 0x22) {
      pcVar25 = "Sparse ";
      goto LAB_140e93363;
    }
    goto LAB_140e9336b;
  case 0x1c:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    puVar11 = auStack_98;
    goto LAB_140e93372;
  case 0x1d:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Glacial Upward Slope");
    break;
  case 0x1e:
    choice_supplier_0x70b20(param_2,"Ice");
    break;
  case 0x1f:
    choice_supplier_0x70b20(param_2,"Furrowed ");
    psStack_158 = asStack_d0;
    puStack_160 = (ulonglong *)&uStack_c4;
    puStack_168 = (ulonglong *)auStack_e0;
    puStack_170 = (uint *)auStack_cc;
    puStack_178 = (uint *)asStack_c8;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_d0[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(undefined2)auStack_e0[0],uStack_c4);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    break;
  case 0x20:
    choice_supplier_0x70b20(param_2,"Semi-molten Rock");
    break;
  case 0x21:
    uVar23 = choice_supplier_0x7f200(param_1,param_3,param_4,param_5);
    if ((uVar23 >> 0xf & 1) == 0) {
      choice_supplier_0x70b20(param_2,"Lava Flow");
    }
    else {
      choice_supplier_0x70b20(param_2,"Magma Flow");
    }
    break;
  case 0x22:
    choice_supplier_0x70b20(param_2,"Glowing Barrier");
    break;
  case 0x23:
    choice_supplier_0x70b20(param_2,"Glowing Floor");
    break;
  case 0x24:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    uVar23 = choice_supplier_0x7f200(param_1,param_3,param_4,param_5);
    if ((uVar23 >> 0xf & 1) == 0) break;
    uVar8 = 0xd;
    pcVar25 = " Cavern Floor";
    goto LAB_140e960fb;
  case 0x25:
    lVar24 = choice_supplier_0x694d0(param_1,param_3,param_4,param_5);
    if (lVar24 != 0) {
      uVar22 = uVar29 & 0x8000000f;
      if ((int)uVar22 < 0) {
        uVar22 = (uVar22 - 1 | 0xfffffff0) + 1;
      }
      uVar21 = uVar23 & 0x8000000f;
      if ((int)uVar21 < 0) {
        uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
      }
      lVar24 = FUN_1405483d0(lVar24,uVar21,uVar22);
      if ((lVar24 != 0) &&
         (lVar9 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar24 + 8)),
         lVar9 != 0)) {
        uVar22 = uVar23 & 0x8000000f;
        if ((int)uVar22 < 0) {
          uVar22 = (uVar22 - 1 | 0xfffffff0) + 1;
        }
        uVar21 = uVar29 & 0x8000000f;
        if ((int)uVar21 < 0) {
          uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
        }
        bVar1 = *(byte *)((longlong)(short)uVar21 + 0xc + (longlong)(short)uVar22 * 0x10 + lVar24);
        if (bVar1 < 0x43) {
          if (bVar1 < 0x22) {
            pcVar25 = "Sparse ";
            goto LAB_140e90a51;
          }
        }
        else {
          pcVar25 = "Dense ";
LAB_140e90a51:
          choice_supplier_0x70b20(param_2,pcVar25);
        }
        choice_supplier_0xbb2d0(param_2,lVar9 + 0x50);
        iVar17 = _DAT_1423a424c;
        if (param_6 != '\0') {
          _DAT_1418c9fb8 =
               ((_DAT_142504470 + lVar32) * 10000 + (longlong)_DAT_14250446c * 0x30 + lVar31) *
               10000 + (longlong)_DAT_142504468 * 0x30 + lVar27;
          uVar10 = choice_supplier_0x24ad60(&DAT_1418c9fb8);
          iVar17 = (iVar17 + (int)(uVar10 >> 0x20) + (int)(uVar10 / 0x7d000000000) * -2000) %
                   0x62700;
          uStack_144 = iVar17;
          choice_supplier_0x70800(lVar9 + 0x658,&plStack_128);
          choice_supplier_0x707f0(lVar9 + 0x658,&plStack_130);
          uStack_140 = uVar23;
          uStack_13c = uVar29;
          for (; uVar23 = uStack_140, plStack_128 != plStack_130; plStack_128 = plStack_128 + 1) {
            cVar4 = '\x01';
            if (plStack_128 < plStack_130) {
              cVar4 = -1;
            }
            if (-1 < cVar4) break;
            plVar12 = (longlong *)choice_supplier_0x703d0(&plStack_128);
            lVar27 = *plVar12;
            if (*(short *)(lVar27 + 0x100) == -1) goto LAB_140e90e19;
            iVar3 = *(int *)(lVar27 + 0x13c);
            if (iVar3 == -1) {
LAB_140e90bb1:
              uStack_138 = FUN_14010c0e0(_DAT_142507ed8,
                                         _DAT_142504468 +
                                         ((int)uStack_13c / 0x30 + _DAT_14250446c) *
                                         *(int *)(_DAT_142507ed8 + 0xa0) * 0x10 + (int)uVar23 / 0x30
                                        );
              if (uStack_138 != 0) {
                uStack_120 = (int)uStack_13c % 0x30;
                asStack_148[0] = param_5 + _DAT_142504470;
                lVar31 = uStack_138 + 0x120;
                choice_supplier_0x70800(lVar31,&plStack_110);
                choice_supplier_0x707f0(lVar31,&plStack_d8);
                uVar10 = uStack_138;
                choice_supplier_0x70800(uStack_138 + 0x138,&plStack_108);
                choice_supplier_0x707f0(uVar10 + 0x138,auStack_a0);
                choice_supplier_0x70800(uVar10 + 0x150,&lStack_e8);
                choice_supplier_0x707f0(uVar10 + 0x150,auStack_a8);
                choice_supplier_0x70800(uVar10 + 0x168,&lStack_f0);
                choice_supplier_0x707f0(uVar10 + 0x168,auStack_b0);
                choice_supplier_0x70800(uVar10 + 0x180,&lStack_f8);
                choice_supplier_0x707f0(uVar10 + 0x180,auStack_b8);
                choice_supplier_0x70800(uVar10 + 0x198,&psStack_100);
                choice_supplier_0x707f0(uVar10 + 0x198,auStack_c0);
                uVar29 = uStack_120;
                while (plStack_110 != plStack_d8) {
                  cVar4 = '\x01';
                  if (plStack_110 < plStack_d8) {
                    cVar4 = -1;
                  }
                  if (-1 < cVar4) break;
                  psVar13 = (short *)choice_supplier_0x703d0(&plStack_110);
                  if ((((*psVar13 == (short)((short)uVar23 + (short)((int)uVar23 / 0x30) * -0x30))
                       && (psVar13 = (short *)choice_supplier_0x703d0(&plStack_108),
                          *psVar13 == (short)uVar29)) &&
                      (psVar13 = (short *)choice_supplier_0x703d0(&lStack_e8),
                      *psVar13 == asStack_148[0])) &&
                     (((piVar14 = (int *)choice_supplier_0x703d0(&lStack_f0), *piVar14 == iVar7 &&
                       (piVar14 = (int *)choice_supplier_0x703d0(&lStack_f8),
                       *(int *)(lVar27 + 0x148) <= *piVar14)) &&
                      (piVar14 = (int *)choice_supplier_0x703d0(&psStack_100),
                      *piVar14 == _DAT_142161ab8)))) goto LAB_140e90e19;
                  choice_supplier_0x709f0(&plStack_110);
                  choice_supplier_0x709f0(&plStack_108);
                  choice_supplier_0x709f0(&lStack_e8);
                  choice_supplier_0x70910(&lStack_f0);
                  choice_supplier_0x70910(&lStack_f8);
                  choice_supplier_0x70910(&psStack_100);
                }
              }
              choice_supplier_0x70b20(param_2,", ");
              choice_supplier_0xbb2d0(param_2,lVar27 + 0x40);
            }
            else {
              iVar2 = *(int *)(lVar27 + 0x140);
              if (iVar2 < iVar3) {
                if ((iVar2 <= iVar17) || (iVar3 <= iVar17)) goto LAB_140e90bb1;
              }
              else if ((iVar3 <= iVar17) && (iVar17 <= iVar2)) goto LAB_140e90bb1;
            }
LAB_140e90e19:
            iVar7 = iVar7 + 1;
            iVar17 = uStack_144;
          }
        }
        break;
      }
    }
    uVar8 = 5;
    pcVar25 = "Grass";
    goto LAB_140e960fb;
  case 0x26:
    choice_supplier_0x70b20(param_2,"Wet ");
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    uVar23 = choice_supplier_0x7f200(param_1,param_3,param_4,param_5);
    if ((uVar23 >> 0xf & 1) != 0) {
      choice_supplier_0x70b20(param_2," Cavern Floor");
    }
    break;
  case 0x27:
    uVar8 = 5;
    pcVar25 = "River";
    goto LAB_140e960fb;
  case 0x28:
    uVar8 = 5;
    pcVar25 = "Brook";
    goto LAB_140e960fb;
  case 0x29:
    lVar24 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar24 == 0) ||
       (lVar9 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar24 + 8)), lVar9 == 0
       )) {
      choice_supplier_0x70b20(param_2,"Dry Grass");
      break;
    }
    uVar22 = uVar23 & 0x8000000f;
    if ((int)uVar22 < 0) {
      uVar22 = (uVar22 - 1 | 0xfffffff0) + 1;
    }
    uVar21 = uVar29 & 0x8000000f;
    if ((int)uVar21 < 0) {
      uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar21 + 0xc + (longlong)(short)uVar22 * 0x10 + lVar24);
    if (bVar1 < 0x43) {
      if (bVar1 < 0x22) {
        pcVar25 = "Sparse ";
        goto LAB_140e90ed5;
      }
    }
    else {
      pcVar25 = "Dense ";
LAB_140e90ed5:
      choice_supplier_0x70b20(param_2,pcVar25);
    }
    choice_supplier_0x70b20(param_2,"Dry ");
    choice_supplier_0xbb2d0(param_2,lVar9 + 0x50);
    iVar17 = _DAT_1423a424c;
    if (param_6 != '\0') {
      _DAT_1418c9fb8 =
           ((_DAT_142504470 + lVar32) * 10000 + (longlong)_DAT_14250446c * 0x30 + lVar31) * 10000 +
           (longlong)_DAT_142504468 * 0x30 + lVar27;
      uVar10 = choice_supplier_0x24ad60(&DAT_1418c9fb8);
      uVar22 = (iVar17 + (int)(uVar10 >> 0x20) + (int)(uVar10 / 0x7d000000000) * -2000) % 0x62700;
      uStack_13c = uVar22;
      choice_supplier_0x70800(lVar9 + 0x658,&plStack_130);
      choice_supplier_0x707f0(lVar9 + 0x658,&plStack_d8);
      puVar11 = (undefined1 *)choice_supplier_0x703e0(&plStack_130,&uStack_144,&plStack_d8);
      cVar4 = choice_supplier_0x66d70(*puVar11,0);
      if (cVar4 != '\0') {
        uStack_138 = CONCAT44(uStack_138._4_4_,uVar23);
        uStack_120 = uVar29;
        do {
          plVar12 = (longlong *)choice_supplier_0x703d0(&plStack_130);
          uVar29 = uStack_120;
          lVar27 = *plVar12;
          if (*(short *)(lVar27 + 0x100) == -1) goto LAB_140e912b8;
          iVar17 = *(int *)(lVar27 + 0x13c);
          if (iVar17 == -1) {
LAB_140e91041:
            lStack_118 = FUN_14010c0e0(_DAT_142507ed8,
                                       ((int)uStack_120 / 0x30 + _DAT_14250446c) *
                                       *(int *)(_DAT_142507ed8 + 0xa0) * 0x10 +
                                       (int)uVar23 / 0x30 + _DAT_142504468);
            if (lStack_118 != 0) {
              asStack_148[0] = param_5 + _DAT_142504470;
              lVar31 = lStack_118 + 0x120;
              choice_supplier_0x70800(lVar31,&plStack_128);
              choice_supplier_0x707f0(lVar31,&psStack_100);
              lVar31 = lStack_118;
              choice_supplier_0x70800(lStack_118 + 0x138,&plStack_108);
              choice_supplier_0x707f0(lVar31 + 0x138,auStack_a0);
              choice_supplier_0x70800(lVar31 + 0x150,&plStack_110);
              choice_supplier_0x707f0(lVar31 + 0x150,auStack_a8);
              choice_supplier_0x70800(lVar31 + 0x168,&lStack_e8);
              choice_supplier_0x707f0(lVar31 + 0x168,auStack_b0);
              choice_supplier_0x70800(lVar31 + 0x180,&lStack_f0);
              choice_supplier_0x707f0(lVar31 + 0x180,auStack_b8);
              choice_supplier_0x70800(lVar31 + 0x198,&lStack_f8);
              choice_supplier_0x707f0(lVar31 + 0x198,auStack_c0);
              puVar11 = (undefined1 *)choice_supplier_0x703e0(&plStack_128,&uStack_140,&psStack_100)
              ;
              cVar4 = choice_supplier_0x66d70(*puVar11,0);
              sVar30 = asStack_148[0];
              while (cVar4 != '\0') {
                psVar13 = (short *)choice_supplier_0x703d0(&plStack_128);
                if (((((*psVar13 == (short)((short)uVar23 + (short)((int)uVar23 / 0x30) * -0x30)) &&
                      (psVar13 = (short *)choice_supplier_0x703d0(&plStack_108),
                      *psVar13 == (short)((short)uVar29 + (short)((int)uVar29 / 0x30) * -0x30))) &&
                     (psVar13 = (short *)choice_supplier_0x703d0(&plStack_110), *psVar13 == sVar30))
                    && ((piVar14 = (int *)choice_supplier_0x703d0(&lStack_e8), *piVar14 == iVar7 &&
                        (piVar14 = (int *)choice_supplier_0x703d0(&lStack_f0),
                        *(int *)(lVar27 + 0x148) <= *piVar14)))) &&
                   (piVar14 = (int *)choice_supplier_0x703d0(&lStack_f8), *piVar14 == _DAT_142161ab8
                   )) goto LAB_140e912b8;
                choice_supplier_0x709f0(&plStack_128);
                choice_supplier_0x709f0(&plStack_108);
                choice_supplier_0x709f0(&plStack_110);
                choice_supplier_0x70910(&lStack_e8);
                choice_supplier_0x70910(&lStack_f0);
                choice_supplier_0x70910(&lStack_f8);
                puVar11 = (undefined1 *)
                          choice_supplier_0x703e0(&plStack_128,&uStack_140,&psStack_100);
                cVar4 = choice_supplier_0x66d70(*puVar11,0);
              }
            }
            choice_supplier_0x70b20(param_2,", ");
            choice_supplier_0xbb2d0(param_2,lVar27 + 0x40);
          }
          else {
            iVar3 = *(int *)(lVar27 + 0x140);
            if (iVar3 < iVar17) {
              if ((iVar3 <= (int)uVar22) || (iVar17 <= (int)uVar22)) goto LAB_140e91041;
            }
            else if ((iVar17 <= (int)uVar22) && ((int)uVar22 <= iVar3)) goto LAB_140e91041;
          }
LAB_140e912b8:
          choice_supplier_0x703c0(&plStack_130);
          iVar7 = iVar7 + 1;
          puVar11 = (undefined1 *)choice_supplier_0x703e0(&plStack_130,&uStack_144,&plStack_d8);
          cVar4 = choice_supplier_0x66d70(*puVar11,0);
          uVar22 = uStack_13c;
          uVar23 = (uint)uStack_138;
        } while (cVar4 != '\0');
      }
    }
    break;
  case 0x2a:
    lVar27 = adventure_choice_grass_event_lookup(param_1,param_3,param_4,param_5);
    if ((lVar27 == 0) ||
       (lVar31 = choice_supplier_0x14ee80(param_1 + 0x11b408,*(undefined4 *)(lVar27 + 8)),
       lVar31 == 0)) {
      choice_supplier_0x70b20(param_2,"Dead Grass");
      break;
    }
    uVar23 = uVar23 & 0x8000000f;
    if ((int)uVar23 < 0) {
      uVar23 = (uVar23 - 1 | 0xfffffff0) + 1;
    }
    uVar29 = uVar29 & 0x8000000f;
    if ((int)uVar29 < 0) {
      uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
    }
    bVar1 = *(byte *)((longlong)(short)uVar29 + 0xc + (longlong)(short)uVar23 * 0x10 + lVar27);
    if (bVar1 < 0x43) {
      if (bVar1 < 0x22) {
        pcVar25 = "Sparse ";
        goto LAB_140e91393;
      }
    }
    else {
      pcVar25 = "Dense ";
LAB_140e91393:
      choice_supplier_0x70b20(param_2,pcVar25);
    }
    choice_supplier_0x70b20(param_2,"Dead ");
    choice_supplier_0xbb2d0(param_2,lVar31 + 0x50);
    break;
  case 0x2b:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Boulder");
    break;
  case 0x2c:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    uVar8 = 8;
    pcVar25 = " Pebbles";
LAB_140e960fb:
    FUN_140070fd0(param_2,pcVar25,uVar8);
    break;
  case 0x2d:
    choice_supplier_0x70b20(param_2,"Shoddy ");
  case 0x31:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Floor");
    break;
  case 0x2e:
    choice_supplier_0x70b20(param_2,"Shoddy ");
  case 0x32:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Up/Down Stairway");
    break;
  case 0x2f:
    choice_supplier_0x70b20(param_2,"Shoddy ");
  case 0x33:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Downward Stairway");
    break;
  case 0x30:
    choice_supplier_0x70b20(param_2,"Shoddy ");
  case 0x34:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Stairway");
    break;
  case 0x35:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Slope");
    break;
  case 0x36:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_140;
    puStack_178 = &uStack_13c;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (N)");
    break;
  case 0x37:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (S)");
    break;
  case 0x38:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (E)");
    break;
  case 0x39:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (W)");
    break;
  case 0x3a:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (NS)");
    break;
  case 0x3b:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (NE)");
    break;
  case 0x3c:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (NW)");
    break;
  case 0x3d:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (SE)");
    break;
  case 0x3e:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (SW)");
    break;
  case 0x3f:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (EW)");
    break;
  case 0x40:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (NSE)");
    break;
  case 0x41:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (NSW)");
    break;
  case 0x42:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (NEW)");
    break;
  case 0x43:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (SEW)");
    break;
  case 0x44:
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Track (NSEW)");
    break;
  case 0x45:
    choice_supplier_0x70b20(param_2,"Ice Track (N)");
    break;
  case 0x46:
    choice_supplier_0x70b20(param_2,"Ice Track (S)");
    break;
  case 0x47:
    choice_supplier_0x70b20(param_2,"Ice Track (E)");
    break;
  case 0x48:
    choice_supplier_0x70b20(param_2,"Ice Track (W)");
    break;
  case 0x49:
    choice_supplier_0x70b20(param_2,"Ice Track (NS)");
    break;
  case 0x4a:
    choice_supplier_0x70b20(param_2,"Ice Track (NE)");
    break;
  case 0x4b:
    choice_supplier_0x70b20(param_2,"Ice Track (NW)");
    break;
  case 0x4c:
    choice_supplier_0x70b20(param_2,"Ice Track (SE)");
    break;
  case 0x4d:
    choice_supplier_0x70b20(param_2,"Ice Track (SW)");
    break;
  case 0x4e:
    choice_supplier_0x70b20(param_2,"Ice Track (EW)");
    break;
  case 0x4f:
    choice_supplier_0x70b20(param_2,"Ice Track (NSE)");
    break;
  case 0x50:
    choice_supplier_0x70b20(param_2,"Ice Track (NSW)");
    break;
  case 0x51:
    choice_supplier_0x70b20(param_2,"Ice Track (NEW)");
    break;
  case 0x52:
    choice_supplier_0x70b20(param_2,"Ice Track (SEW)");
    break;
  case 0x53:
    choice_supplier_0x70b20(param_2,"Ice Track (NSEW)");
    break;
  case 0x54:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (N)");
    break;
  case 0x55:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (S)");
    break;
  case 0x56:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (E)");
    break;
  case 0x57:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (W)");
    break;
  case 0x58:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (NS)");
    break;
  case 0x59:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (NE)");
    break;
  case 0x5a:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (NW)");
    break;
  case 0x5b:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (SE)");
    break;
  case 0x5c:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (SW)");
    break;
  case 0x5d:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (EW)");
    break;
  case 0x5e:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (NSE)");
    break;
  case 0x5f:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (NSW)");
    break;
  case 0x60:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (NEW)");
    break;
  case 0x61:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (SEW)");
    break;
  case 0x62:
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Track (NSEW)");
    break;
  case 99:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (N)");
    break;
  case 100:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (S)");
    break;
  case 0x65:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (E)");
    break;
  case 0x66:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (W)");
    break;
  case 0x67:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (NS)");
    break;
  case 0x68:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (NE)");
    break;
  case 0x69:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (NW)");
    break;
  case 0x6a:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (SE)");
    break;
  case 0x6b:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (SW)");
    break;
  case 0x6c:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (EW)");
    break;
  case 0x6d:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (NSE)");
    break;
  case 0x6e:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (NSW)");
    break;
  case 0x6f:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (NEW)");
    break;
  case 0x70:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (SEW)");
    break;
  case 0x71:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    psStack_158 = asStack_148;
    puStack_160 = &uStack_138;
    puStack_168 = (ulonglong *)&uStack_144;
    puStack_170 = &uStack_13c;
    puStack_178 = &uStack_140;
    adventure_choice_material_decode(param_1,param_3,param_4,param_5);
    puStack_168 = (ulonglong *)CONCAT62(puStack_168._2_6_,asStack_148[0]);
    puStack_170 = (uint *)((ulonglong)puStack_170 & 0xffffffffffffff00);
    puStack_178 = (uint *)((ulonglong)puStack_178 & 0xffffffff00000000);
    adventure_choice_material_noun(param_1,auStack_98,(short)uStack_144,uStack_138 & 0xffffffff);
    choice_supplier_0xbb2d0(param_2,auStack_98);
    choice_supplier_0x70b20(param_2," Upward Track (NSEW)");
    break;
  case 0x72:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (N)");
    break;
  case 0x73:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (S)");
    break;
  case 0x74:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (E)");
    break;
  case 0x75:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (W)");
    break;
  case 0x76:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (NS)");
    break;
  case 0x77:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (NE)");
    break;
  case 0x78:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (NW)");
    break;
  case 0x79:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (SE)");
    break;
  case 0x7a:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (SW)");
    break;
  case 0x7b:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (EW)");
    break;
  case 0x7c:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (NSE)");
    break;
  case 0x7d:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (NSW)");
    break;
  case 0x7e:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (NEW)");
    break;
  case 0x7f:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (SEW)");
    break;
  case 0x80:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    choice_supplier_0x70b20(param_2,"Ice Upward Track (NSEW)");
    break;
  case 0x81:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (N)");
    break;
  case 0x82:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (S)");
    break;
  case 0x83:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (E)");
    break;
  case 0x84:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (W)");
    break;
  case 0x85:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (NS)");
    break;
  case 0x86:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (NE)");
    break;
  case 0x87:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (NW)");
    break;
  case 0x88:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (SE)");
    break;
  case 0x89:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (SW)");
    break;
  case 0x8a:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (EW)");
    break;
  case 0x8b:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (NSE)");
    break;
  case 0x8c:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (NSW)");
    break;
  case 0x8d:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (NEW)");
    break;
  case 0x8e:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (SEW)");
    break;
  case 0x8f:
    cVar4 = FUN_140e8fb00(param_1,param_3,param_4,param_5);
    if (cVar4 == '\0') {
      choice_supplier_0x70b20(param_2,"Unusable ");
    }
    puStack_170 = (uint *)CONCAT71(puStack_170._1_7_,1);
    puStack_178 = param_2;
    adventure_choice_construction_material(param_1,param_3,param_4,param_5);
    choice_supplier_0x70b20(param_2," Upward Track (NSEW)");
    break;
  case 0x90:
    goto override_jmp_140e902fc_case_6;
  }
LAB_140e96104:
  FUN_140070e10(auStack_98);
  FUN_14154de00(uStack_58 ^ (ulonglong)auStack_198);
  return;
}


/* classic PE:6aea11a5:0272d000; unit-role; RVA 0x1341720..0x1341a88; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_unit_role
               (undefined8 *param_1,undefined2 param_2,short param_3,undefined2 param_4,char param_5
               ,char param_6,short param_7)

{
  code *pcVar1;
  undefined8 ***pppuVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 auStack_f8 [32];
  char *pcStack_d8;
  undefined2 uStack_d0;
  char cStack_c8;
  char cStack_c0;
  char acStack_b8 [8];
  undefined8 ***pppuStack_b0;
  undefined8 uStack_a8;
  longlong lStack_a0;
  ulonglong uStack_98;
  undefined8 ***pppuStack_90;
  undefined8 uStack_88;
  longlong lStack_80;
  ulonglong uStack_78;
  undefined8 ***pppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  
  uStack_50 = _DAT_1418b8040 ^ (ulonglong)auStack_f8;
  param_1[2] = 0;
  puVar4 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar4 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar4 = 0;
  if (param_7 == -2) {
    if (_DAT_1418b821c == 1) {
      if ((_DAT_142401450 - _DAT_142401448 >> 3 == 0) || (_DAT_142401490 == 0)) {
LAB_1413417b7:
        param_7 = -1;
      }
      else {
        param_7 = *(short *)(_DAT_142401490 + 0xa4);
      }
    }
    else {
      param_7 = _DAT_1423af9fc;
      if (_DAT_1418b821c != 0) goto LAB_1413417b7;
    }
  }
  uStack_a8 = 0;
  lStack_a0 = 0;
  uStack_98 = 0xf;
  pppuStack_b0 = (undefined8 ****)0x0;
  uStack_88 = 0;
  lStack_80 = 0;
  uStack_78 = 0xf;
  pppuStack_90 = (undefined8 ****)0x0;
  acStack_b8[0] = '\0';
  cStack_c0 = param_6;
  cStack_c8 = param_5;
  pcStack_d8 = acStack_b8;
  uStack_d0 = param_4;
  FUN_141340270(&pppuStack_b0,&pppuStack_90,param_2,param_3);
  uVar6 = uStack_98;
  pppuVar2 = pppuStack_b0;
  if (param_5 != '\0') {
    ppppuVar5 = &pppuStack_b0;
    if (0xf < uStack_98) {
      ppppuVar5 = (undefined8 ****)pppuStack_b0;
    }
    if ((lStack_a0 == 1) && (iVar3 = choice_supplier_0x154f5b4(ppppuVar5,"s"), iVar3 == 0)) {
      uVar8 = 1;
      ppppuVar5 = &pppuStack_b0;
      if (0xf < uVar6) {
        ppppuVar5 = (undefined8 ****)pppuVar2;
      }
      lStack_a0 = 0;
      *(undefined1 *)ppppuVar5 = 0;
      goto LAB_141341874;
    }
  }
  uVar8 = 0;
LAB_141341874:
  if (lStack_80 != 0) {
    ppppuVar5 = &pppuStack_90;
    if (0xf < uStack_78) {
      ppppuVar5 = (undefined8 ****)pppuStack_90;
    }
    FUN_140070fd0(param_1,ppppuVar5);
    FUN_1400bb140(param_1,0x20);
  }
  if ((param_3 != param_7) && (acStack_b8[0] == '\0')) {
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0xf;
    pppuStack_70 = (undefined8 ****)0x0;
    adventure_choice_unit_caste_name(param_3,&pppuStack_70,uVar8,param_4);
    if (param_6 != '\0') {
      adventure_choice_construction_capitalization(&pppuStack_70);
    }
    ppppuVar5 = &pppuStack_70;
    if (0xf < uStack_58) {
      ppppuVar5 = (undefined8 ****)pppuStack_70;
    }
    FUN_140070fd0(param_1,ppppuVar5,uStack_60);
    if (lStack_a0 != 0) {
      FUN_1400bb140(param_1,0x20);
    }
    if (0xf < uStack_58) {
      uVar6 = uStack_58 + 1;
      ppppuVar5 = (undefined8 ****)pppuStack_70;
      if (0xfff < uVar6) {
        uVar6 = uStack_58 + 0x28;
        ppppuVar5 = (undefined8 ****)pppuStack_70[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_70 + (-8 - (longlong)ppppuVar5))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      choice_supplier_0x154de20(ppppuVar5,uVar6);
    }
  }
  if (lStack_a0 != 0) {
    ppppuVar5 = &pppuStack_b0;
    if (0xf < uStack_98) {
      ppppuVar5 = (undefined8 ****)pppuStack_b0;
    }
    FUN_140070fd0(param_1,ppppuVar5);
  }
  if ((param_3 == param_7) && (lStack_a0 == 0)) {
    pcVar7 = "Peasant";
    if (param_6 == '\0') {
      pcVar7 = "peasant";
    }
    FUN_140070fd0(param_1,pcVar7,7);
    if (param_5 != '\0') {
      FUN_140070fd0(param_1,"s",1);
    }
  }
  if (0xf < uStack_78) {
    uVar6 = uStack_78 + 1;
    ppppuVar5 = (undefined8 ****)pppuStack_90;
    if (0xfff < uVar6) {
      uVar6 = uStack_78 + 0x28;
      ppppuVar5 = (undefined8 ****)pppuStack_90[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_90 + (-8 - (longlong)ppppuVar5))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    choice_supplier_0x154de20(ppppuVar5,uVar6);
  }
  lStack_80 = 0;
  uStack_78 = 0xf;
  pppuStack_90 = (undefined8 ***)((ulonglong)pppuStack_90 & 0xffffffffffffff00);
  if (0xf < uStack_98) {
    uVar6 = uStack_98 + 1;
    ppppuVar5 = (undefined8 ****)pppuStack_b0;
    if (0xfff < uVar6) {
      uVar6 = uStack_98 + 0x28;
      ppppuVar5 = (undefined8 ****)pppuStack_b0[-1];
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)pppuStack_b0 + (-8 - (longlong)ppppuVar5)))
      {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    choice_supplier_0x154de20(ppppuVar5,uVar6);
  }
  FUN_14154de00(uStack_50 ^ (ulonglong)auStack_f8);
  return;
}


/* classic PE:6aea11a5:0272d000; unit-caption; RVA 0x1341a90..0x1342fd1; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_unit_caption
               (longlong param_1,undefined8 ******param_2,int param_3,char param_4,char param_5)

{
  undefined8 ***pppuVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  longlong lVar13;
  longlong lVar14;
  int *piVar15;
  int iVar16;
  undefined8 ******ppppppuVar17;
  longlong *plVar18;
  char *pcVar19;
  undefined8 ******ppppppuVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong *plVar23;
  undefined4 *puVar24;
  ulonglong uVar25;
  int iVar26;
  undefined8 uVar27;
  int iVar28;
  longlong lVar29;
  bool bVar30;
  undefined1 auStack_128 [32];
  undefined8 *****pppppuStack_108;
  undefined1 uStack_100;
  undefined2 uStack_f8;
  char cStack_e8;
  char acStack_e7 [3];
  int iStack_e4;
  undefined8 *****pppppuStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined8 *****pppppuStack_c8;
  undefined8 ****ppppuStack_c0;
  int aiStack_b8 [2];
  char cStack_b0;
  undefined8 *****pppppuStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  ulonglong uStack_90;
  undefined8 *****pppppuStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  ulonglong uStack_70;
  undefined8 *****pppppuStack_68;
  undefined8 uStack_60;
  longlong lStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418b8040 ^ (ulonglong)auStack_128;
  cStack_e8 = param_4;
  iStack_e4 = param_3;
  pppppuStack_c8 = param_2;
  if ((((_DAT_1418b821c == 1) && (_DAT_142401450 - _DAT_142401448 >> 3 != 0)) &&
      (_DAT_142401490 != 0)) && (param_1 == _DAT_142401490)) {
    pcVar19 = "You";
    if (param_4 == '\0') {
      pcVar19 = "you";
    }
    FUN_140070e90(param_2,pcVar19,3);
    goto LAB_141342faa;
  }
  lVar13 = *(longlong *)(param_1 + 0xd80);
  if ((lVar13 == 0) || (*(longlong *)(lVar13 + 0x30) == 0)) {
    if (_DAT_1418b8218 - 4U < 2) {
      ppppppuVar20 = (undefined8 ******)(param_1 + 8);
      goto LAB_141342f83;
    }
    if (((_DAT_1418b821c != 1) || (_DAT_142401450 - _DAT_142401448 >> 3 == 0)) ||
       (_DAT_142401490 == 0)) {
LAB_141342361:
      iVar10 = iStack_e4;
      sVar8 = *(short *)(param_1 + 0xa0);
      lVar13 = FUN_140b67b90(0x142516038);
      if (lVar13 == 0) {
        lVar14 = 0;
LAB_14134269a:
        uStack_80 = 0;
        lStack_78 = 0;
        uStack_70 = 0xf;
        pppppuStack_88 = (undefined8 ******)0x0;
        if ((*(longlong *)(param_1 + 0xd80) != 0) ||
           (uStack_f8 = 0xfffe, *(char *)(param_1 + 0x838) != '\0')) {
          uStack_f8 = 0xffff;
        }
        uStack_100 = 0;
        pppppuStack_108 = (undefined8 *****)((ulonglong)pppppuStack_108 & 0xffffffffffffff00);
        cVar5 = adventure_choice_unit_role
                          (&pppppuStack_88,sVar8,*(undefined2 *)(param_1 + 0xa4),
                           *(undefined2 *)(param_1 + 300));
        if ((lVar14 == 0) || (*(short *)(lVar14 + 0xac) == -1)) {
          lVar14 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
          if (lVar14 != 0) {
            pppppuStack_108 = &ppppuStack_c0;
            lVar14 = FUN_140c00100(lVar14,0xffffffff,acStack_e7,&pppppuStack_c8);
            if ((lVar14 != 0) && (lVar13 != 0)) {
              cVar5 = *(char *)(lVar13 + 6);
              if (acStack_e7[0] == '\0') {
                if (cVar5 == '\0') {
                  ppppppuVar20 = (undefined8 ******)(lVar14 + 0x98);
                  if (*(longlong *)(lVar14 + 0xe8) != 0) {
                    ppppppuVar20 = (undefined8 ******)(lVar14 + 0xd8);
                  }
                }
                else if (cVar5 == '\x01') {
                  if (*(longlong *)(lVar14 + 0x128) == 0) {
                    ppppppuVar20 = (undefined8 ******)(lVar14 + 0x98);
                  }
                  else {
                    ppppppuVar20 = (undefined8 ******)(lVar14 + 0x118);
                  }
                }
                else {
                  ppppppuVar20 = (undefined8 ******)(lVar14 + 0x98);
                }
              }
              else if (cVar5 == '\0') {
                if (*(longlong *)(lVar14 + 0x1a8) == 0) {
                  ppppppuVar20 = (undefined8 ******)(lVar14 + 0x158);
                }
                else {
                  ppppppuVar20 = (undefined8 ******)(lVar14 + 0x198);
                }
              }
              else if (cVar5 == '\x01') {
                if (*(longlong *)(lVar14 + 0x1e8) == 0) {
                  ppppppuVar20 = (undefined8 ******)(lVar14 + 0x158);
                }
                else {
                  ppppppuVar20 = (undefined8 ******)(lVar14 + 0x1d8);
                }
              }
              else {
                ppppppuVar20 = (undefined8 ******)(lVar14 + 0x158);
              }
              if (&pppppuStack_88 != ppppppuVar20) {
                ppppppuVar17 = ppppppuVar20 + 2;
                if ((undefined8 *****)0xf < ppppppuVar20[3]) {
                  ppppppuVar20 = (undefined8 ******)*ppppppuVar20;
                }
                FUN_140070e90(&pppppuStack_88,ppppppuVar20,*ppppppuVar17);
              }
              if (0 < *(short *)(lVar14 + 0x2c8)) {
                adventure_choice_unit_office_territory(pppppuStack_c8,ppppuStack_c0,&pppppuStack_88)
                ;
              }
              cVar5 = '\0';
            }
          }
          lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
          if ((lVar13 != 0) &&
             (sVar9 = FUN_140babea0(lVar13,4,0xffffffff), uVar22 = uStack_70, 0 < sVar9)) {
            if (((ushort)(sVar8 - 0x67U) < 2) && (lStack_78 != 0)) {
              FUN_140070fd0(&pppppuStack_88," slave",6);
              ppppppuVar20 = (undefined8 ******)pppppuStack_88;
            }
            else if (uStack_70 < 5) {
              if (0x7fffffffffffffff - (uStack_70 >> 1) < uStack_70) {
                uVar25 = 0x7fffffffffffffff;
              }
              else {
                uVar21 = (uStack_70 >> 1) + uStack_70;
                uVar25 = 0xf;
                if (0xf < uVar21) {
                  uVar25 = uVar21;
                }
              }
              ppppppuVar20 = (undefined8 ******)FUN_140071d90(uVar25 + 1);
              lStack_78 = 5;
              *(undefined4 *)ppppppuVar20 = 0x76616c73;
              *(undefined1 *)((longlong)ppppppuVar20 + 4) = 0x65;
              *(undefined1 *)((longlong)ppppppuVar20 + 5) = 0;
              uStack_70 = uVar25;
              if (0xf < uVar22) {
                uVar21 = uVar22 + 1;
                ppppppuVar17 = (undefined8 ******)pppppuStack_88;
                if (0xfff < uVar21) {
                  uVar21 = uVar22 + 0x28;
                  ppppppuVar17 = (undefined8 ******)pppppuStack_88[-1];
                  if (0x1f < (ulonglong)((longlong)pppppuStack_88 + (-8 - (longlong)ppppppuVar17)))
                  goto LAB_141342af9;
                }
                choice_supplier_0x154de20(ppppppuVar17,uVar21);
              }
            }
            else {
              ppppppuVar20 = &pppppuStack_88;
              if (0xf < uStack_70) {
                ppppppuVar20 = (undefined8 ******)pppppuStack_88;
              }
              lStack_78 = 5;
              choice_supplier_0x154f5ba(ppppppuVar20,"slave",5);
              *(undefined1 *)((longlong)ppppppuVar20 + 5) = 0;
              ppppppuVar20 = (undefined8 ******)pppppuStack_88;
            }
            pppppuStack_88 = ppppppuVar20;
            cVar5 = '\0';
          }
          lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
          if (((lVar13 != 0) && (sVar9 = FUN_140babea0(lVar13,6,0xffffffff), 0 < sVar9)) ||
             ((lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274)
              , lVar13 != 0 && (sVar9 = FUN_140bad870(lVar13,7,0xffffffff), 0 < sVar9)))) {
            uVar22 = uStack_70;
            if (((ushort)(sVar8 - 0x67U) < 2) && (lStack_78 != 0)) {
              FUN_140070fd0(&pppppuStack_88," prisoner",9);
              ppppppuVar20 = (undefined8 ******)pppppuStack_88;
            }
            else if (uStack_70 < 8) {
              uVar21 = 0x7fffffffffffffff;
              if (uStack_70 <= 0x7fffffffffffffff - (uStack_70 >> 1)) {
                uVar25 = (uStack_70 >> 1) + uStack_70;
                uVar21 = 0xf;
                if (0xf < uVar25) {
                  uVar21 = uVar25;
                }
              }
              ppppppuVar20 = (undefined8 ******)FUN_140071d90(uVar21 + 1);
              lStack_78 = 8;
              *ppppppuVar20 = (undefined8 *****)0x72656e6f73697270;
              *(undefined1 *)(ppppppuVar20 + 1) = 0;
              uStack_70 = uVar21;
              if (0xf < uVar22) {
                uVar21 = uVar22 + 1;
                ppppppuVar17 = (undefined8 ******)pppppuStack_88;
                if (0xfff < uVar21) {
                  uVar21 = uVar22 + 0x28;
                  ppppppuVar17 = (undefined8 ******)pppppuStack_88[-1];
                  if (0x1f < (ulonglong)((longlong)pppppuStack_88 + (-8 - (longlong)ppppppuVar17)))
                  {
LAB_141342af9:
                    _invalid_parameter_noinfo_noreturn();
                    pcVar2 = (code *)swi(3);
                    (*pcVar2)();
                    return;
                  }
                }
                choice_supplier_0x154de20(ppppppuVar17,uVar21);
              }
            }
            else {
              ppppppuVar20 = &pppppuStack_88;
              if (0xf < uStack_70) {
                ppppppuVar20 = (undefined8 ******)pppppuStack_88;
              }
              lStack_78 = 8;
              *ppppppuVar20 = (undefined8 *****)0x72656e6f73697270;
              *(undefined1 *)(ppppppuVar20 + 1) = 0;
              ppppppuVar20 = (undefined8 ******)pppppuStack_88;
            }
            pppppuStack_88 = ppppppuVar20;
            cVar5 = '\0';
          }
        }
        if ((*(longlong *)(param_1 + 0x90) != 0) && (param_5 != '\0')) {
          ppppppuVar20 = (undefined8 ******)(param_1 + 0x80);
          if (&pppppuStack_88 != ppppppuVar20) {
            if (0xf < *(ulonglong *)(param_1 + 0x98)) {
              ppppppuVar20 = (undefined8 ******)*ppppppuVar20;
            }
            FUN_140070e90(&pppppuStack_88,ppppppuVar20,*(undefined8 *)(param_1 + 0x90));
          }
          cVar5 = '\0';
        }
        param_2[2] = (undefined8 *****)0x0;
        ppppppuVar20 = param_2;
        if ((undefined8 *****)0xf < param_2[3]) {
          ppppppuVar20 = (undefined8 ******)*param_2;
        }
        *(undefined1 *)ppppppuVar20 = 0;
        cVar6 = FUN_141389b60(*(undefined2 *)(param_1 + 0xa4),*(undefined2 *)(param_1 + 300));
        iVar10 = iStack_e4;
        if (((cVar6 == '\0') || (*(int *)(param_1 + 0x3bc) != -1)) ||
           ((*(uint *)(param_1 + 0x110) & 0x4000000) == 0)) {
          if ((*(uint *)(param_1 + 0x11c) & 0x1000) != 0) {
            if (param_2[2] == (undefined8 *****)0x0) {
              if (iStack_e4 == 1) {
                uVar27 = 4;
                pcVar19 = "the ";
              }
              else {
                if (iStack_e4 != 0) goto LAB_141342c8d;
                uVar27 = 2;
                pcVar19 = "a ";
              }
              FUN_140070fd0(param_2,pcVar19,uVar27);
            }
LAB_141342c8d:
            cVar6 = '\t';
            pcVar19 = "agitated ";
            goto LAB_141342c9a;
          }
        }
        else {
          if (param_2[2] == (undefined8 *****)0x0) {
            if (iStack_e4 == 1) {
              uVar27 = 4;
              pcVar19 = "the ";
            }
            else {
              if (iStack_e4 != 0) goto LAB_141342bd8;
              uVar27 = 2;
              pcVar19 = "a ";
            }
            FUN_140070fd0(param_2,pcVar19,uVar27);
          }
LAB_141342bd8:
          if ((((_DAT_1423edb80 - _DAT_1423edb78 & 0xfffffffffffffff8U) == 0) ||
              (*(int *)(param_1 + 0x140) == -1)) ||
             ((lVar13 = FUN_1400bb660(*(int *)(param_1 + 0x140),&DAT_1423edb78), lVar13 == 0 ||
              ((*(int *)(*(longlong *)(lVar13 + 8) + 0x3a8) < 8 ||
               ((*(byte *)(*(longlong *)(*(longlong *)(lVar13 + 8) + 0x3a0) + 7) & 0x10) == 0))))))
          {
            cVar7 = '\0';
          }
          else {
            cVar7 = '\x01';
          }
          cVar6 = cVar7 + '\x06';
          pcVar19 = "fierce ";
          if (cVar7 == '\0') {
            pcVar19 = "stray ";
          }
LAB_141342c9a:
          FUN_140070fd0(param_2,pcVar19,cVar6);
        }
        if ((*(uint *)(param_1 + 0x118) & 0x1000) == 0) {
LAB_141342d43:
          if (param_2[2] == (undefined8 *****)0x0) {
            if (iVar10 == 1) {
              uVar27 = 4;
              pcVar19 = "the ";
            }
            else {
              if (iVar10 != 0) goto LAB_141342d75;
              uVar27 = 2;
              pcVar19 = "a ";
            }
            FUN_140070fd0(param_2,pcVar19,uVar27);
          }
LAB_141342d75:
          if (_DAT_1418b821c == 1) {
            if (*(longlong *)(param_1 + 0x13f8) == 0) {
              FUN_14072eb20(param_1);
            }
            plVar23 = (longlong *)(param_1 + 0x13e8);
            lVar13 = *(longlong *)(param_1 + 0x13f8);
            uVar22 = *(ulonglong *)(param_1 + 0x1400);
            plVar18 = plVar23;
            if (0xf < uVar22) {
              plVar18 = (longlong *)*plVar23;
            }
            if ((lVar13 != 7) ||
               (iVar11 = choice_supplier_0x154f5b4(plVar18,"average",7), iVar11 != 0)) {
              if (0xf < uVar22) {
                plVar23 = (longlong *)*plVar23;
              }
              FUN_140070fd0(param_2,plVar23,lVar13);
              FUN_140070fd0(param_2," ",1);
            }
          }
          if (((*(char *)(param_1 + 0x838) != '\0') && (*(longlong *)(param_1 + 0x850) == 0)) &&
             (*(longlong *)(param_1 + 0x890) != 0)) {
            plVar23 = (longlong *)(param_1 + 0x880);
            if (0xf < *(ulonglong *)(param_1 + 0x898)) {
              plVar23 = (longlong *)*plVar23;
            }
            FUN_140070fd0(param_2,plVar23,*(undefined8 *)(param_1 + 0x890));
            FUN_140070fd0(param_2," ",1);
          }
          ppppppuVar20 = &pppppuStack_88;
          if (0xf < uStack_70) {
            ppppppuVar20 = (undefined8 ******)pppppuStack_88;
          }
          FUN_140070fd0(param_2,ppppppuVar20,lStack_78);
          if ((*(char *)(param_1 + 0x838) != '\0') && (*(longlong *)(param_1 + 0x850) != 0)) {
            if (param_2[2] == (undefined8 *****)0x0) {
              if (iVar10 == 1) {
                uVar27 = 4;
                pcVar19 = "the ";
                goto LAB_141342eaa;
              }
              if (iVar10 == 0) {
                uVar27 = 2;
                pcVar19 = "a ";
                goto LAB_141342eaa;
              }
            }
            else {
              uVar27 = 1;
              pcVar19 = " ";
LAB_141342eaa:
              FUN_140070fd0(param_2,pcVar19,uVar27);
            }
            plVar23 = (longlong *)(param_1 + 0x840);
            if (0xf < *(ulonglong *)(param_1 + 0x858)) {
              plVar23 = (longlong *)*plVar23;
            }
            FUN_140070fd0(param_2,plVar23,*(undefined8 *)(param_1 + 0x850));
          }
          if (*(longlong *)(param_1 + 0xd80) != 0) {
            if (param_2[2] != (undefined8 *****)0x0) {
              uVar27 = 7;
              pcVar19 = " corpse";
              goto LAB_141342f27;
            }
            if (iVar10 == 1) {
              uVar27 = 4;
              pcVar19 = "the ";
LAB_141342f03:
              FUN_140070fd0(param_2,pcVar19,uVar27);
            }
            else if (iVar10 == 0) {
              uVar27 = 2;
              pcVar19 = "a ";
              goto LAB_141342f03;
            }
            uVar27 = 6;
            pcVar19 = "corpse";
            goto LAB_141342f27;
          }
        }
        else {
          if (cVar5 == '\0') {
            if (param_2[2] == (undefined8 *****)0x0) {
              if (iVar10 == 1) {
                uVar27 = 4;
                pcVar19 = "the ";
              }
              else {
                if (iVar10 != 0) goto LAB_141342d2e;
                uVar27 = 2;
                pcVar19 = "a ";
              }
              FUN_140070fd0(param_2,pcVar19,uVar27);
            }
LAB_141342d2e:
            FUN_140070fd0(param_2,"ghostly ",8);
            goto LAB_141342d43;
          }
          if (param_2[2] != (undefined8 *****)0x0) goto LAB_141342d2e;
          if (iVar10 == 1) {
            uVar27 = 4;
            pcVar19 = "the ";
LAB_141342ce2:
            FUN_140070fd0(param_2,pcVar19,uVar27);
          }
          else if (iVar10 == 0) {
            uVar27 = 2;
            pcVar19 = "a ";
            goto LAB_141342ce2;
          }
          uVar27 = 5;
          pcVar19 = "ghost";
LAB_141342f27:
          FUN_140070fd0(param_2,pcVar19,uVar27);
        }
        if (cStack_e8 != '\0') {
          FUN_140544330(param_2);
        }
        if (0xf < uStack_70) {
          uVar22 = uStack_70 + 1;
          ppppppuVar20 = (undefined8 ******)pppppuStack_88;
          if (0xfff < uVar22) {
            uVar22 = uStack_70 + 0x28;
            ppppppuVar20 = (undefined8 ******)pppppuStack_88[-1];
            if (0x1f < (ulonglong)((longlong)pppppuStack_88 + (-8 - (longlong)ppppppuVar20))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
LAB_141342f78:
          choice_supplier_0x154de20(ppppppuVar20,uVar22);
        }
        goto LAB_141342faa;
      }
      if (*(longlong *)(lVar13 + 0x130) == 0) {
        lVar14 = 0;
      }
      else {
        lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x130) + 0x58);
        if (lVar14 == 0) {
          lVar14 = 0;
        }
        else if (*(int *)(lVar14 + 0x30) == -1) {
          lVar14 = 0;
        }
        else {
          lVar14 = FUN_140073b30(0x142504068);
        }
      }
      if (lVar14 == 0) goto LAB_14134269a;
      iVar11 = *(int *)(lVar14 + 0x88);
      if (iVar11 == -1) {
LAB_141342685:
        if (*(short *)(lVar14 + 0xac) != -1) {
          sVar8 = *(short *)(lVar14 + 0xac);
        }
        goto LAB_14134269a;
      }
      lVar29 = _DAT_1425160a0 - _DAT_142516098 >> 3;
      if (lVar29 != 0) {
        iVar26 = 0;
        iVar28 = (int)lVar29 + -1;
        if (-1 < iVar28) {
          do {
            iVar16 = iVar28 + iVar26 >> 1;
            lVar29 = *(longlong *)(_DAT_142516098 + (longlong)iVar16 * 8);
            if (*(int *)(lVar29 + 0xe0) == iVar11) goto LAB_1413425be;
            iVar4 = iVar16 + -1;
            if (*(int *)(lVar29 + 0xe0) < iVar11) {
              iVar26 = iVar16 + 1;
              iVar4 = iVar28;
            }
            iVar28 = iVar4;
          } while (iVar26 <= iVar28);
        }
      }
      lVar29 = 0;
LAB_1413425be:
      if ((lVar29 == 0) || (*(int *)(lVar29 + 0xd0) < 1)) goto LAB_141342685;
      if ((**(byte **)(lVar29 + 200) & 4) == 0) {
        if ((**(byte **)(lVar29 + 200) & 8) == 0) goto LAB_141342685;
        if (iVar10 == 1) {
          uVar27 = 4;
          pcVar19 = "the ";
LAB_141342610:
          FUN_140070fd0(param_2,pcVar19,uVar27);
        }
        else if (iVar10 == 0) {
          uVar27 = 2;
          pcVar19 = "a ";
          goto LAB_141342610;
        }
        FUN_140070fd0(param_2,"force",5);
        bVar30 = cStack_e8 == '\0';
      }
      else {
        if (iVar10 == 1) {
          uVar27 = 4;
          pcVar19 = "the ";
LAB_14134265e:
          FUN_140070fd0(param_2,pcVar19,uVar27);
        }
        else if (iVar10 == 0) {
          uVar27 = 2;
          pcVar19 = "a ";
          goto LAB_14134265e;
        }
        FUN_140070fd0(param_2,"deity",5);
        bVar30 = cStack_e8 == '\0';
      }
      goto LAB_141342fa0;
    }
    ppppppuVar20 = (undefined8 ******)(param_1 + 8);
    pppppuStack_e0 = ppppppuVar20;
    ppppuStack_c0 =
         (undefined8 ****)
         FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
    ppppppuVar17 = ppppppuVar20;
    if ((undefined8 *****)ppppuStack_c0 == (undefined8 *****)0x0) {
      puStack_d0 = (undefined4 *)0x0;
      puVar12 = puStack_d0;
    }
    else {
      if ((undefined8 ****)ppppuStack_c0[0x26] == (undefined8 ****)0x0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        pppuVar1 = (undefined8 ***)ppppuStack_c0[0x26][0xb];
        if (pppuVar1 == (undefined8 ***)0x0) {
          puVar12 = (undefined4 *)0x0;
        }
        else if (*(int *)(pppuVar1 + 6) == -1) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          puVar12 = (undefined4 *)FUN_140073b30(0x142504068);
        }
      }
      puStack_d0 = puVar12;
      if (puVar12 != (undefined4 *)0x0) {
        pppppuStack_e0 = (undefined8 *****)adventure_choice_unit_selected_name(puVar12);
        ppppppuVar17 = (undefined8 ******)pppppuStack_e0;
      }
    }
    if (*(char *)((longlong)ppppppuVar17 + 0x72) == '\0') goto LAB_141342361;
    if (_DAT_1418b8218 == 1) {
      bVar30 = false;
      lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(_DAT_142401490 + 0xc30),
                             _DAT_142401490 + 0x1274);
      if (lVar13 != 0) {
        if ((((*(int *)(param_1 + 0xc30) == -1) ||
             (lVar14 = *(longlong *)(lVar13 + 0x130), lVar14 == 0)) ||
            (*(longlong *)(lVar14 + 0x60) == 0)) ||
           (lVar14 = FUN_1400bb380(*(int *)(param_1 + 0xc30),*(undefined8 *)(lVar14 + 0x60)),
           lVar14 == 0)) {
LAB_141341cd3:
          if (((*(int *)(param_1 + 0x14c) != -1) && (*(longlong *)(lVar13 + 0x130) != 0)) &&
             (lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x130) + 0x60), lVar13 != 0)) {
            FUN_1400bc1a0(aiStack_b8,lVar13 + 0x48);
            uStack_d8 = 0xffffffff;
            uStack_d4 = 0;
            iVar10 = -1;
            if (cStack_b0 != '\0') {
              iVar10 = aiStack_b8[0];
            }
            if (iVar10 != -1) goto LAB_141341d20;
          }
        }
        else {
          if ((*(byte *)(lVar14 + 4) & 1) == 0) {
            if (puVar12 != (undefined4 *)0x0) {
              FUN_1400bc1a0(aiStack_b8,lVar14 + 8,*puVar12);
              uStack_d8 = 0xffffffff;
              uStack_d4 = 0;
              iVar10 = -1;
              if (cStack_b0 != '\0') {
                iVar10 = aiStack_b8[0];
              }
              bVar30 = false;
              if (iVar10 != -1) {
                bVar30 = true;
              }
            }
            goto LAB_141341cd3;
          }
LAB_141341d20:
          bVar30 = true;
          pppppuStack_e0 = ppppppuVar20;
        }
      }
      ppppppuVar17 = (undefined8 ******)pppppuStack_e0;
      if (!bVar30) goto LAB_141342361;
    }
    puVar12 = _DAT_142665990;
    bVar3 = false;
    bVar30 = false;
    iVar10 = *(int *)(param_1 + 0x3d0);
    iVar11 = *(int *)(_DAT_142401490 + 0x130);
    if (iVar10 != iVar11) {
      piVar15 = _DAT_1426659a0;
LAB_141341d72:
      if (piVar15 < _DAT_1426659a8) {
        if (*piVar15 != *(int *)(param_1 + 0xc30)) goto code_r0x000141341d7c;
        if ((int)((longlong)piVar15 - (longlong)_DAT_1426659a0 >> 2) != -1) {
          for (puVar24 = _DAT_142665988; puVar24 < puVar12; puVar24 = puVar24 + 1) {
            lVar13 = FUN_1413e0200(&DAT_142401430,*puVar24);
            if (((lVar13 != 0) && (*(int *)(lVar13 + 0x3d0) == iVar11)) &&
               (bVar30 = bVar3, iVar10 == *(int *)(lVar13 + 0x130))) {
              bVar3 = true;
              bVar30 = true;
            }
          }
          param_2 = (undefined8 ******)pppppuStack_c8;
          ppppppuVar17 = (undefined8 ******)pppppuStack_e0;
          if (bVar30) goto LAB_1413424e8;
        }
      }
      uStack_a0 = 0;
      lStack_98 = 0;
      uStack_90 = 0xf;
      pppppuStack_a8 = (undefined8 ******)0x0;
      if ((*(longlong *)(param_1 + 0xd80) == 0) && (*(char *)(param_1 + 0x838) == '\0')) {
        uStack_f8 = 0xfffe;
      }
      else {
        uStack_f8 = 0xffff;
      }
      uStack_100 = 0;
      pppppuStack_108 = (undefined8 *****)((ulonglong)pppppuStack_108 & 0xffffffffffffff00);
      adventure_choice_unit_role
                (&pppppuStack_a8,*(undefined2 *)(param_1 + 0xa0),*(undefined2 *)(param_1 + 0xa4),
                 *(undefined2 *)(param_1 + 300));
      if ((puStack_d0 == (undefined4 *)0x0) ||
         (ppppppuVar20 = (undefined8 ******)pppppuStack_a8, *(short *)(puStack_d0 + 0x2b) == -1)) {
        lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
        if (lVar13 != 0) {
          pppppuStack_108 = &pppppuStack_c8;
          lVar13 = FUN_140c00100(lVar13,0xffffffff,acStack_e7,&uStack_d8);
          if ((lVar13 != 0) && ((undefined8 *****)ppppuStack_c0 != (undefined8 *****)0x0)) {
            cVar5 = *(char *)((longlong)ppppuStack_c0 + 6);
            if (acStack_e7[0] == '\0') {
              if (cVar5 == '\0') {
                ppppppuVar20 = (undefined8 ******)(lVar13 + 0x98);
                if (*(longlong *)(lVar13 + 0xe8) != 0) {
                  ppppppuVar20 = (undefined8 ******)(lVar13 + 0xd8);
                }
              }
              else if (cVar5 == '\x01') {
                if (*(longlong *)(lVar13 + 0x128) == 0) {
                  ppppppuVar20 = (undefined8 ******)(lVar13 + 0x98);
                }
                else {
                  ppppppuVar20 = (undefined8 ******)(lVar13 + 0x118);
                }
              }
              else {
                ppppppuVar20 = (undefined8 ******)(lVar13 + 0x98);
              }
            }
            else if (cVar5 == '\0') {
              if (*(longlong *)(lVar13 + 0x1a8) == 0) {
                ppppppuVar20 = (undefined8 ******)(lVar13 + 0x158);
              }
              else {
                ppppppuVar20 = (undefined8 ******)(lVar13 + 0x198);
              }
            }
            else if (cVar5 == '\x01') {
              if (*(longlong *)(lVar13 + 0x1e8) == 0) {
                ppppppuVar20 = (undefined8 ******)(lVar13 + 0x158);
              }
              else {
                ppppppuVar20 = (undefined8 ******)(lVar13 + 0x1d8);
              }
            }
            else {
              ppppppuVar20 = (undefined8 ******)(lVar13 + 0x158);
            }
            if (&pppppuStack_a8 != ppppppuVar20) {
              ppppppuVar17 = ppppppuVar20 + 2;
              if ((undefined8 *****)0xf < ppppppuVar20[3]) {
                ppppppuVar20 = (undefined8 ******)*ppppppuVar20;
              }
              FUN_140070e90(&pppppuStack_a8,ppppppuVar20,*ppppppuVar17);
            }
            if (0 < *(short *)(lVar13 + 0x2c8)) {
              adventure_choice_unit_office_territory
                        (CONCAT44(uStack_d4,uStack_d8),pppppuStack_c8,&pppppuStack_a8);
            }
          }
        }
        lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
        ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
        if ((lVar13 != 0) &&
           (sVar8 = FUN_140babea0(lVar13,4,0xffffffff), uVar22 = uStack_90,
           ppppppuVar20 = (undefined8 ******)pppppuStack_a8, 0 < sVar8)) {
          if (((ushort)(*(short *)(param_1 + 0xa0) - 0x67U) < 2) && (lStack_98 != 0)) {
            FUN_140070fd0(&pppppuStack_a8," slave",6);
            ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
          }
          else if (uStack_90 < 5) {
            uVar21 = 0x7fffffffffffffff;
            if (uStack_90 <= 0x7fffffffffffffff - (uStack_90 >> 1)) {
              uVar25 = (uStack_90 >> 1) + uStack_90;
              uVar21 = 0xf;
              if (0xf < uVar25) {
                uVar21 = uVar25;
              }
            }
            ppppppuVar20 = (undefined8 ******)FUN_140071d90(uVar21 + 1);
            lStack_98 = 5;
            *(undefined4 *)ppppppuVar20 = 0x76616c73;
            *(undefined1 *)((longlong)ppppppuVar20 + 4) = 0x65;
            *(undefined1 *)((longlong)ppppppuVar20 + 5) = 0;
            uStack_90 = uVar21;
            if (0xf < uVar22) {
              uVar21 = uVar22 + 1;
              ppppppuVar17 = (undefined8 ******)pppppuStack_a8;
              if (0xfff < uVar21) {
                uVar21 = uVar22 + 0x28;
                ppppppuVar17 = (undefined8 ******)pppppuStack_a8[-1];
                if (0x1f < (ulonglong)((longlong)pppppuStack_a8 + (-8 - (longlong)ppppppuVar17)))
                goto LAB_14134247e;
              }
              choice_supplier_0x154de20(ppppppuVar17,uVar21);
            }
          }
          else {
            ppppppuVar20 = &pppppuStack_a8;
            if (0xf < uStack_90) {
              ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
            }
            lStack_98 = 5;
            choice_supplier_0x154f5ba(ppppppuVar20,"slave",5);
            *(undefined1 *)((longlong)ppppppuVar20 + 5) = 0;
            ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
          }
        }
        pppppuStack_a8 = ppppppuVar20;
        lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
        if (((lVar13 != 0) && (sVar8 = FUN_140babea0(lVar13,6,0xffffffff), 0 < sVar8)) ||
           ((lVar13 = FUN_140b67b90(0x142516038,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274),
            ppppppuVar20 = (undefined8 ******)pppppuStack_a8, lVar13 != 0 &&
            (sVar8 = FUN_140bad870(lVar13,7,0xffffffff),
            ppppppuVar20 = (undefined8 ******)pppppuStack_a8, 0 < sVar8)))) {
          uVar22 = uStack_90;
          if (((ushort)(*(short *)(param_1 + 0xa0) - 0x67U) < 2) && (lStack_98 != 0)) {
            FUN_140070fd0(&pppppuStack_a8," prisoner",9);
            ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
          }
          else if (uStack_90 < 8) {
            if (0x7fffffffffffffff - (uStack_90 >> 1) < uStack_90) {
              uVar25 = 0x7fffffffffffffff;
            }
            else {
              uVar21 = (uStack_90 >> 1) + uStack_90;
              uVar25 = 0xf;
              if (0xf < uVar21) {
                uVar25 = uVar21;
              }
            }
            ppppppuVar20 = (undefined8 ******)FUN_140071d90(uVar25 + 1);
            lStack_98 = 8;
            *ppppppuVar20 = (undefined8 *****)0x72656e6f73697270;
            *(undefined1 *)(ppppppuVar20 + 1) = 0;
            uStack_90 = uVar25;
            if (0xf < uVar22) {
              uVar21 = uVar22 + 1;
              ppppppuVar17 = (undefined8 ******)pppppuStack_a8;
              if (0xfff < uVar21) {
                uVar21 = uVar22 + 0x28;
                ppppppuVar17 = (undefined8 ******)pppppuStack_a8[-1];
                if (0x1f < (ulonglong)((longlong)pppppuStack_a8 + (-8 - (longlong)ppppppuVar17)))
                goto LAB_14134247e;
              }
              choice_supplier_0x154de20(ppppppuVar17,uVar21);
            }
          }
          else {
            ppppppuVar20 = &pppppuStack_a8;
            if (0xf < uStack_90) {
              ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
            }
            lStack_98 = 8;
            *ppppppuVar20 = (undefined8 *****)0x72656e6f73697270;
            *(undefined1 *)(ppppppuVar20 + 1) = 0;
            ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
          }
        }
      }
      pppppuStack_a8 = ppppppuVar20;
      if (((*(longlong *)(param_1 + 0x90) != 0) && (param_5 != '\0')) &&
         (ppppppuVar20 = (undefined8 ******)(param_1 + 0x80), &pppppuStack_a8 != ppppppuVar20)) {
        if (0xf < *(ulonglong *)(param_1 + 0x98)) {
          ppppppuVar20 = (undefined8 ******)*ppppppuVar20;
        }
        FUN_140070e90(&pppppuStack_a8,ppppppuVar20,*(undefined8 *)(param_1 + 0x90));
      }
      uStack_60 = 0;
      lStack_58 = 0;
      uStack_50 = 0xf;
      pppppuStack_68 = (undefined8 ******)0x0;
      adventure_choice_unit_language_name(pppppuStack_e0,&pppppuStack_68);
      if (lStack_58 == 0) {
        if (lStack_98 != 0) goto LAB_1413423d6;
        if (0xf < uStack_50) {
          if (0xfff < uStack_50 + 1) {
            uVar21 = uStack_50 + 0x28;
            ppppppuVar17 = (undefined8 ******)pppppuStack_68[-1];
            if (0x1f < (ulonglong)((longlong)pppppuStack_68 + (-8 - (longlong)ppppppuVar17)))
            goto LAB_14134247e;
          }
          choice_supplier_0x154de20();
        }
        lStack_58 = 0;
        uStack_50 = 0xf;
        pppppuStack_68 = (undefined8 *****)((ulonglong)pppppuStack_68 & 0xffffffffffffff00);
        if (0xf < uStack_90) {
          if (0xfff < uStack_90 + 1) {
            uVar22 = uStack_90 + 0x28;
            ppppppuVar20 = (undefined8 ******)pppppuStack_a8[-1];
            if (0x1f < (ulonglong)((longlong)pppppuStack_a8 + (-8 - (longlong)ppppppuVar20)))
            goto LAB_1413424dc;
          }
          choice_supplier_0x154de20();
        }
        goto LAB_141342361;
      }
      if (lStack_98 == 0) {
        if (param_2 != &pppppuStack_68) {
          ppppppuVar20 = &pppppuStack_68;
          if (0xf < uStack_50) {
            ppppppuVar20 = (undefined8 ******)pppppuStack_68;
          }
          FUN_140070e90(param_2,ppppppuVar20);
        }
        FUN_140544330(param_2);
      }
      else {
LAB_1413423d6:
        pcVar19 = "The ";
        if (cStack_e8 == '\0') {
          pcVar19 = "the ";
        }
        FUN_140070e90(param_2,pcVar19,4);
        ppppppuVar20 = &pppppuStack_a8;
        if (0xf < uStack_90) {
          ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
        }
        FUN_140070fd0(param_2,ppppppuVar20,lStack_98);
        if (lStack_58 != 0) {
          FUN_140070fd0(param_2," ",1);
          ppppppuVar20 = &pppppuStack_68;
          if (0xf < uStack_50) {
            ppppppuVar20 = (undefined8 ******)pppppuStack_68;
          }
          FUN_140070fd0(param_2,ppppppuVar20,lStack_58);
        }
      }
      if (0xf < uStack_50) {
        uVar21 = uStack_50 + 1;
        ppppppuVar17 = (undefined8 ******)pppppuStack_68;
        if (0xfff < uVar21) {
          uVar21 = uStack_50 + 0x28;
          ppppppuVar17 = (undefined8 ******)pppppuStack_68[-1];
          if (0x1f < (ulonglong)((longlong)pppppuStack_68 + (-8 - (longlong)ppppppuVar17))) {
LAB_14134247e:
            _invalid_parameter_noinfo_noreturn(ppppppuVar17,uVar21);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        choice_supplier_0x154de20(ppppppuVar17,uVar21);
      }
      lStack_58 = 0;
      uStack_50 = 0xf;
      pppppuStack_68 = (undefined8 *****)((ulonglong)pppppuStack_68 & 0xffffffffffffff00);
      if (uStack_90 < 0x10) goto LAB_141342faa;
      uVar22 = uStack_90 + 1;
      ppppppuVar20 = (undefined8 ******)pppppuStack_a8;
      if (0xfff < uVar22) {
        uVar22 = uStack_90 + 0x28;
        ppppppuVar20 = (undefined8 ******)pppppuStack_a8[-1];
        if (0x1f < (ulonglong)((longlong)pppppuStack_a8 + (-8 - (longlong)ppppppuVar20))) {
LAB_1413424dc:
          uStack_50 = 0xf;
          lStack_58 = 0;
          _invalid_parameter_noinfo_noreturn(ppppppuVar20,uVar22);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      goto LAB_141342f78;
    }
LAB_1413424e8:
    if (ppppppuVar17[2] == (undefined8 *****)0x0) {
      adventure_choice_unit_language_name(ppppppuVar17,param_2);
    }
    else if (param_2 != ppppppuVar17) {
      if ((undefined8 *****)0xf < ppppppuVar17[3]) {
        ppppppuVar17 = (undefined8 ******)*ppppppuVar17;
      }
      FUN_140070e90(param_2,ppppppuVar17);
    }
  }
  else {
    ppppppuVar20 = (undefined8 ******)(lVar13 + 0x20);
LAB_141342f83:
    if (param_2 != ppppppuVar20) {
      ppppppuVar17 = ppppppuVar20 + 2;
      if ((undefined8 *****)0xf < ppppppuVar20[3]) {
        ppppppuVar20 = (undefined8 ******)*ppppppuVar20;
      }
      FUN_140070e90(param_2,ppppppuVar20,*ppppppuVar17);
    }
    bVar30 = param_4 == '\0';
LAB_141342fa0:
    if (bVar30) goto LAB_141342faa;
  }
  FUN_140544330(param_2);
LAB_141342faa:
  FUN_14154de00(uStack_48 ^ (ulonglong)auStack_128);
  return;
code_r0x000141341d7c:
  piVar15 = piVar15 + 1;
  goto LAB_141341d72;
}


/* classic PE:6aea11a5:0272d000; plant-parts; RVA 0x1413a50..0x1413f6c; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_plant_parts(short *param_1,undefined8 param_2,ushort param_3)

{
  short sVar1;
  longlong lVar2;
  code *pcVar3;
  char ****ppppcVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_68 [32];
  char ***pppcStack_48;
  undefined8 uStack_40;
  longlong lStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418b8040 ^ (ulonglong)auStack_68;
  uStack_40 = 0;
  lStack_38 = 0;
  uVar7 = 0xf;
  uStack_30 = 0xf;
  pppcStack_48 = (char ***)0x0;
  sVar1 = *param_1;
  if ((sVar1 == 0) || (sVar1 == 1)) {
    sVar1 = param_1[1];
    uVar6 = (ulonglong)sVar1;
    if (-1 < sVar1) {
      if (uVar6 < (ulonglong)(_DAT_142508c80 - _DAT_142508c78 >> 3)) {
        lVar2 = *(longlong *)(_DAT_142508c78 + uVar6 * 8);
        if (((lVar2 != 0) && (param_3 != 0xe3)) && (param_3 != 0x184)) {
          if (param_3 - 7 < 0xdc) {
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_141413f8c)[(int)(param_3 - 7)]) {
            case 0:
              if (*(longlong *)(lVar2 + 0x720) == 0) {
                plVar5 = (longlong *)(lVar2 + 0x50);
                if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x60));
                FUN_140070fd0(param_2," cap",4);
              }
              else {
                plVar5 = (longlong *)(lVar2 + 0x710);
                if (0xf < *(ulonglong *)(lVar2 + 0x728)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x720));
              }
              break;
            case 1:
              if (*(longlong *)(lVar2 + 0x680) == 0) {
                plVar5 = (longlong *)(lVar2 + 0x50);
                if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x60));
                FUN_140070fd0(param_2," roots",6);
              }
              else {
                plVar5 = (longlong *)(lVar2 + 0x670);
                if (0xf < *(ulonglong *)(lVar2 + 0x688)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x680));
              }
              break;
            case 2:
              if (*(longlong *)(lVar2 + 0x6a0) == 0) {
                plVar5 = (longlong *)(lVar2 + 0x50);
                if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x60));
                FUN_140070fd0(param_2," trunk",6);
              }
              else {
                plVar5 = (longlong *)(lVar2 + 0x690);
                if (0xf < *(ulonglong *)(lVar2 + 0x6a8)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x6a0));
              }
              break;
            case 3:
              if (*(longlong *)(lVar2 + 0x6c0) == 0) {
                FUN_140070fd0(param_2,"thick ",6);
                plVar5 = (longlong *)(lVar2 + 0x50);
                if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x60));
                FUN_140070fd0(param_2," branches",9);
              }
              else {
                plVar5 = (longlong *)(lVar2 + 0x6b0);
                if (0xf < *(ulonglong *)(lVar2 + 0x6c8)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x6c0));
              }
              break;
            case 4:
              FUN_140070fd0(param_2,"smooth ",7);
              if (*(longlong *)(lVar2 + 0x6e0) == 0) {
                plVar5 = (longlong *)(lVar2 + 0x50);
                if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x60));
                FUN_140070fd0(param_2," branches",9);
              }
              else {
                plVar5 = (longlong *)(lVar2 + 0x6d0);
                if (0xf < *(ulonglong *)(lVar2 + 0x6e8)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x6e0));
              }
              break;
            case 5:
              if (*(longlong *)(lVar2 + 0x6e0) == 0) {
                plVar5 = (longlong *)(lVar2 + 0x50);
                if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x60));
                FUN_140070fd0(param_2," branches",9);
              }
              else {
                plVar5 = (longlong *)(lVar2 + 0x6d0);
                if (0xf < *(ulonglong *)(lVar2 + 0x6e8)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x6e0));
              }
              break;
            case 6:
              if (*(longlong *)(lVar2 + 0x700) == 0) {
                plVar5 = (longlong *)(lVar2 + 0x50);
                if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x60));
                FUN_140070fd0(param_2," twigs",6);
              }
              else {
                plVar5 = (longlong *)(lVar2 + 0x6f0);
                if (0xf < *(ulonglong *)(lVar2 + 0x708)) {
                  plVar5 = (longlong *)*plVar5;
                }
                FUN_140070fd0(param_2,plVar5,*(undefined8 *)(lVar2 + 0x700));
              }
            }
          }
          goto override_jmp_141413ba9_case_1;
        }
      }
      else if (sVar1 < 0) goto LAB_141413ef9;
      if (uVar6 < (ulonglong)(_DAT_142508c80 - _DAT_142508c78 >> 3)) {
        lVar2 = *(longlong *)(_DAT_142508c78 + uVar6 * 8);
        ppppcVar4 = (char ****)(lVar2 + 0x50);
        if (&pppcStack_48 != ppppcVar4) {
          if (0xf < *(ulonglong *)(lVar2 + 0x68)) {
            ppppcVar4 = (char ****)*ppppcVar4;
          }
          FUN_140070e90(&pppcStack_48,ppppcVar4,*(undefined8 *)(lVar2 + 0x60));
          goto joined_r0x000141413eb6;
        }
      }
    }
  }
  else {
    if ((sVar1 != 2) && (sVar1 != 3)) goto override_jmp_141413ba9_case_1;
    sVar1 = param_1[1];
    if ((-1 < sVar1) &&
       ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_142508c80 - _DAT_142508c78 >> 3))) {
      lVar2 = *(longlong *)(_DAT_142508c78 + (longlong)sVar1 * 8);
      ppppcVar4 = (char ****)(lVar2 + 0x70);
      if (&pppcStack_48 != ppppcVar4) {
        if (0xf < *(ulonglong *)(lVar2 + 0x88)) {
          ppppcVar4 = (char ****)*ppppcVar4;
        }
        FUN_140070e90(&pppcStack_48,ppppcVar4,*(undefined8 *)(lVar2 + 0x80));
joined_r0x000141413eb6:
        if (lStack_38 != 0) {
          ppppcVar4 = &pppcStack_48;
          if (0xf < uStack_30) {
            ppppcVar4 = (char ****)pppcStack_48;
          }
          if ('`' < *(char *)ppppcVar4) {
            ppppcVar4 = &pppcStack_48;
            if (0xf < uStack_30) {
              ppppcVar4 = (char ****)pppcStack_48;
            }
            if (*(char *)ppppcVar4 < '{') {
              ppppcVar4 = &pppcStack_48;
              if (0xf < uStack_30) {
                ppppcVar4 = (char ****)pppcStack_48;
              }
              *(char *)ppppcVar4 = *(char *)ppppcVar4 + -0x20;
            }
          }
        }
      }
    }
  }
LAB_141413ef9:
  ppppcVar4 = &pppcStack_48;
  if (0xf < uStack_30) {
    ppppcVar4 = (char ****)pppcStack_48;
  }
  FUN_140070fd0(param_2,ppppcVar4,lStack_38);
  uVar7 = uStack_30;
override_jmp_141413ba9_case_1:
  if (0xf < uVar7) {
    uVar6 = uVar7 + 1;
    ppppcVar4 = (char ****)pppcStack_48;
    if (0xfff < uVar6) {
      uVar6 = uVar7 + 0x28;
      ppppcVar4 = (char ****)pppcStack_48[-1];
      if ((char *)0x1f < (char *)((longlong)pppcStack_48 + (-8 - (longlong)ppppcVar4))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    choice_supplier_0x154de20(ppppcVar4,uVar6);
  }
  FUN_14154de00(uStack_28 ^ (ulonglong)auStack_68);
  return;
}


/* classic PE:6aea11a5:0272d000; material-lookup; RVA 0x14c1d30..0x14c1e5f; actual Ghidra 12.1.4 C output. */

longlong adventure_choice_material_lookup(longlong param_1,ushort param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (199 < (ushort)(param_2 - 0x1a3)) {
    if (((ushort)(param_2 - 0x13) < 200) || ((ushort)(param_2 - 0xdb) < 200)) {
      lVar2 = FUN_140718c60(param_1 + 0x11b558);
      if (lVar2 == 0) {
        lVar2 = *(longlong *)(param_1 + 0x126cd0);
      }
      return lVar2;
    }
    if (param_2 != 0) {
      if (0x292 < param_2) {
        return 0;
      }
      return *(longlong *)(param_1 + 0x126c38 + (longlong)(short)param_2 * 8);
    }
    if (-1 < param_3) {
      if (((ulonglong)(longlong)param_3 <
           (ulonglong)(*(longlong *)(param_1 + 0x11b3e0) - *(longlong *)(param_1 + 0x11b3d8) >> 3))
         && (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x11b3d8) + (longlong)param_3 * 8),
            lVar2 != 0)) {
        return lVar2 + 0x1a8;
      }
    }
    return *(longlong *)(param_1 + 0x126c38);
  }
  if (-1 < param_3) {
    if (((ulonglong)(longlong)param_3 <
         (ulonglong)(*(longlong *)(param_1 + 0x11b410) - *(longlong *)(param_1 + 0x11b408) >> 3)) &&
       (-1 < (short)(param_2 - 0x1a3))) {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x11b408) + (longlong)param_3 * 8);
      lVar1 = *(longlong *)(lVar2 + 0x2a0);
      if (((longlong)(short)param_2 - 0x1a3U <
           (ulonglong)(*(longlong *)(lVar2 + 0x2a8) - lVar1 >> 3)) &&
         (lVar2 = *(longlong *)(lVar1 + ((longlong)(short)param_2 - 0x1a3U) * 8), lVar2 != 0)) {
        return lVar2;
      }
    }
  }
  return *(longlong *)(param_1 + 0x127950);
}


/* classic PE:6aea11a5:0272d000; material-decode; RVA 0x14e4c30..0x14e50f0; actual Ghidra 12.1.4 C output. */

void adventure_choice_material_decode
               (longlong param_1,short param_2,short param_3,undefined2 param_4,short *param_5,
               undefined2 *param_6,undefined2 *param_7,uint *param_8,undefined8 param_9)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined2 uVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  char cVar15;
  undefined4 in_stack_ffffffffffffffb8;
  undefined2 uVar16;
  undefined4 in_stack_ffffffffffffffc0;
  undefined2 uVar17;
  short asStack_38 [8];
  
  uVar16 = (undefined2)((uint)in_stack_ffffffffffffffb8 >> 0x10);
  uVar17 = (undefined2)((uint)in_stack_ffffffffffffffc0 >> 0x10);
  uVar5 = choice_supplier_0x69540(param_1,param_2,param_3);
  uVar10 = 0;
  if (uVar5 < 0x15d) {
    if (uVar5 != 0x15c) {
      uVar11 = uVar5 - 0x27;
      if (uVar11 < 0xe1) {
                    /* WARNING: Switch is manually overridden */
        switch((&UNK_1414e50fc)[(int)uVar11]) {
        case 0:
          goto override_jmp_1414e4c9c_case_0;
        case 1:
          uVar10 = 1;
          goto LAB_1414e4cd0;
        }
      }
      goto override_jmp_1414e4c9c_case_1;
    }
override_jmp_1414e4c9c_case_0:
    uVar10 = 3;
  }
  else {
    uVar11 = uVar5 - 0x15d;
    if (uVar11 < 7) {
                    /* WARNING: Switch is manually overridden */
      switch(*(undefined4 *)(&UNK_1414e51e0 + (longlong)(int)uVar11 * 4)) {
      case 0x14e4cc6:
        goto override_jmp_1414e4c9c_case_0;
      }
    }
override_jmp_1414e4c9c_case_1:
  }
LAB_1414e4cd0:
  *(undefined2 *)CONCAT62(param_9._2_6_,(short)param_9) = uVar10;
  cVar4 = choice_supplier_0x24adb0(uVar5);
  if (cVar4 != '\0') {
    uVar17 = (undefined2)
             ((uint)((int)(*(longlong *)(param_1 + 0x158) - *(longlong *)(param_1 + 0x150) >> 3) +
                    -1) >> 0x10);
    uVar16 = 0;
    lVar8 = FUN_140a5de50(param_1,param_2,param_3);
    if (lVar8 != 0) {
      *param_5 = *(short *)(lVar8 + 6);
      *param_6 = *(undefined2 *)(lVar8 + 8);
      *param_7 = *(undefined2 *)(lVar8 + 10);
      *param_8 = *(uint *)(lVar8 + 0xc);
      return;
    }
  }
  uVar11 = 0xffffffff;
  *param_5 = 4;
  *param_6 = 0xffff;
  *param_7 = 0;
  cVar4 = choice_supplier_0x24aed0(uVar5);
  if (cVar4 != '\0') {
    lVar8 = choice_supplier_0x14e5280(param_1,param_2,param_3);
    if (lVar8 != 0) {
      uVar11 = (int)param_2 & 0x8000000f;
      if ((int)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
      }
      uVar7 = (int)param_3 & 0x8000000f;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
      }
      cVar4 = *(char *)((longlong)(int)uVar7 + 0x208 + lVar8 + (longlong)(int)uVar11 * 0x10);
      if (cVar4 != '\0') {
        if (cVar4 != '\x01') goto LAB_1414e4ea6;
        goto LAB_1414e4e0b;
      }
    }
    *param_7 = 6;
    *param_8 = 0xffffffff;
    goto LAB_1414e4ea6;
  }
  cVar4 = choice_supplier_0x28a2a0(uVar5);
  if (cVar4 != '\0') {
LAB_1414e4e0b:
    sVar6 = FUN_1414e4ba0(param_1,param_2,param_3);
    *param_8 = (int)sVar6;
    goto LAB_1414e4ea6;
  }
  cVar4 = choice_supplier_0x28a550(uVar5);
  if (cVar4 != '\0') {
    *param_7 = (short)uVar11;
    *param_8 = uVar11;
    plVar9 = (longlong *)FUN_1414b6930(param_1,param_2,param_3);
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x40))(plVar9,param_7,param_8);
    }
    goto LAB_1414e4ea6;
  }
  cVar4 = choice_supplier_0x28a6e0(uVar5);
  if (cVar4 != '\0') {
    lVar8 = choice_supplier_0x14e5200();
    if (lVar8 == 0) {
      uVar11 = FUN_14014f730(param_1,param_2,param_3,param_4);
    }
    else {
      uVar11 = *(uint *)(lVar8 + 8);
    }
LAB_1414e4e9e:
    *param_8 = uVar11;
    goto LAB_1414e4ea6;
  }
  uVar11 = FUN_14014f730(param_1,param_2);
  *param_8 = uVar11;
  if ((int)uVar11 < 0) {
LAB_1414e4f82:
    cVar4 = choice_supplier_0x672f0(uVar5);
  }
  else {
    if ((ulonglong)(*(longlong *)(param_1 + 0x11b3e0) - *(longlong *)(param_1 + 0x11b3d8) >> 3) <=
        (ulonglong)(longlong)(int)uVar11) goto LAB_1414e4f82;
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x11b3d8) + (longlong)(int)uVar11 * 8);
    if ((*(int *)(lVar8 + 0x40) < 2) || ((*(byte *)(*(longlong *)(lVar8 + 0x38) + 1) & 8) == 0)) {
      cVar15 = '\0';
    }
    else {
      cVar15 = '\x01';
    }
    cVar4 = choice_supplier_0x672f0(uVar5);
    if (cVar15 != '\0') {
      if (cVar4 == '\0') goto LAB_1414e4ea6;
      uVar11 = FUN_1414b1ca0(param_1,param_2,param_3,param_4);
      goto LAB_1414e4e9e;
    }
  }
  if (cVar4 == '\0') {
    FUN_14007f290(param_1,asStack_38,&param_9,param_2,CONCAT22(uVar16,param_3),
                  CONCAT22(uVar17,param_4));
    lVar8 = choice_supplier_0x14f600
                      (*(undefined8 *)(param_1 + 0x11a668),(int)asStack_38[0],(int)(short)param_9);
    if (lVar8 != 0) {
      iVar12 = (int)(*(longlong *)(lVar8 + 0x10) - *(longlong *)(lVar8 + 8) >> 3) + -1;
      if (-1 < iVar12) {
        lVar13 = (longlong)iVar12;
        plVar9 = (longlong *)(*(longlong *)(lVar8 + 8) + lVar13 * 8);
        do {
          iVar1 = *(int *)(*plVar9 + 4);
          if ((-1 < iVar1) &&
             ((ulonglong)(longlong)iVar1 <
              (ulonglong)
              (*(longlong *)(param_1 + 0x11b3e0) - *(longlong *)(param_1 + 0x11b3d8) >> 3))) {
            lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x11b3d8) + (longlong)iVar1 * 8);
            if ((*(int *)(lVar2 + 0x40) < 2) ||
               ((*(byte *)(*(longlong *)(lVar2 + 0x38) + 1) & 8) == 0)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if (bVar3) {
              *param_8 = *(uint *)(*(longlong *)(*(longlong *)(lVar8 + 8) + (longlong)iVar12 * 8) +
                                  4);
              goto LAB_1414e4ea6;
            }
          }
          iVar12 = iVar12 + -1;
          plVar9 = plVar9 + -1;
          lVar13 = lVar13 + -1;
        } while (-1 < lVar13);
      }
    }
    uVar14 = *(longlong *)(param_1 + 0x11b3e0) - *(longlong *)(param_1 + 0x11b3d8) >> 3;
    if ((uint)uVar14 < 2) {
      *param_8 = 0;
    }
    else {
      uVar11 = FUN_140ec94e0();
      *param_8 = (uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar14 & 0xffffffff)) + 1U);
    }
  }
LAB_1414e4ea6:
  if ((*param_5 == 4) &&
     (lVar8 = adventure_choice_material_lookup(0x1423ed870,*param_7,*param_8), lVar8 != 0)) {
    if ((*(int *)(lVar8 + 0x298) < 7) || ((*(byte *)(*(longlong *)(lVar8 + 0x290) + 6) & 1) == 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      *param_5 = 3;
    }
  }
  return;
}


/* classic PE:6aea11a5:0272d000; grass-event-lookup; RVA 0x14e52f0..0x14e53fb; actual Ghidra 12.1.4 C output. */

undefined8 *
adventure_choice_grass_event_lookup(longlong param_1,short param_2,short param_3,short param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  short sVar4;
  longlong *plVar5;
  
  if (((((-1 < param_2) && ((int)param_2 < *(int *)(param_1 + 0x116bec))) && (-1 < param_3)) &&
      (((int)param_3 < *(int *)(param_1 + 0x116bf0) && (-1 < param_4)))) &&
     (((int)param_4 < *(int *)(param_1 + 0x116bf4) &&
      ((*(longlong *)(param_1 + 0x116bb8) != 0 &&
       (lVar1 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(param_1 + 0x116bb8) + ((ulonglong)(longlong)param_2 >> 4) * 8) +
                   ((ulonglong)(longlong)param_3 >> 4) * 8) + (longlong)param_4 * 8), lVar1 != 0))))
     )) {
    plVar5 = *(longlong **)(lVar1 + 8);
    plVar2 = *(longlong **)(lVar1 + 0x10);
    while( true ) {
      if (plVar2 <= plVar5) {
        return (undefined8 *)0x0;
      }
      puVar3 = (undefined8 *)*plVar5;
      sVar4 = (**(code **)*puVar3)(puVar3);
      if ((sVar4 == 4) &&
         (*(char *)((longlong)puVar3 +
                   (ulonglong)((int)param_3 & 0xf) + 0xc + (ulonglong)((int)param_2 & 0xf) * 0x10)
          != '\0')) break;
      plVar5 = plVar5 + 1;
    }
    return puVar3;
  }
  return (undefined8 *)0x0;
}


/* classic PE:6aea11a5:0272d000; material-noun; RVA 0x14e58e0..0x14e5d39; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adventure_choice_material_noun
               (undefined8 param_1,undefined8 *param_2,short param_3,int param_4,uint param_5,
               char param_6,short param_7)

{
  code *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  char *pcVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  int iVar13;
  longlong lVar14;
  undefined1 auStack_98 [32];
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418b8040 ^ (ulonglong)auStack_98;
  uVar9 = 0;
  param_2[2] = 0;
  puVar3 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar3 = (undefined8 *)*param_2;
  }
  *(undefined1 *)puVar3 = 0;
  if (param_4 == -1) {
    if ((param_5 & 1) != 0) {
      FUN_140070fd0(param_2,"plant",5);
      goto LAB_1414e5d1b;
    }
    if ((param_5 >> 0xc & 1) != 0) {
      FUN_140070fd0(param_2,"yarn",4);
      goto LAB_1414e5d1b;
    }
    if ((param_5 & 0x82) != 0) {
      uVar12 = 6;
      if (param_6 == '\0') {
        uVar12 = 4;
      }
      pcVar7 = "wooden";
      if (param_6 == '\0') {
        pcVar7 = "wood";
      }
      FUN_140070fd0(param_2,pcVar7,uVar12);
      goto LAB_1414e5d1b;
    }
    if ((param_5 & 4) != 0) {
      FUN_140070fd0(param_2,"cloth",5);
      goto LAB_1414e5d1b;
    }
    if ((param_5 & 8) != 0) {
      FUN_140070fd0(param_2,"silk",4);
      goto LAB_1414e5d1b;
    }
    if ((param_5 & 0x20) != 0) {
      FUN_140070fd0(param_2,"bone",4);
      goto LAB_1414e5d1b;
    }
    if ((param_5 & 0x10) != 0) {
      FUN_140070fd0(param_2,"leather",7);
      goto LAB_1414e5d1b;
    }
    if ((param_5 & 0x40) != 0) {
      FUN_140070fd0(param_2,"shell",5);
      goto LAB_1414e5d1b;
    }
    if ((param_5 >> 8 & 1) != 0) {
      FUN_140070fd0(param_2,"soap",4);
      goto LAB_1414e5d1b;
    }
    if ((param_5 >> 9 & 1) != 0) {
      FUN_140070fd0(param_2,"ivory/tooth",0xb);
      goto LAB_1414e5d1b;
    }
    if ((param_5 >> 10 & 1) != 0) {
      FUN_140070fd0(param_2,"horn",4);
      goto LAB_1414e5d1b;
    }
    if ((param_5 >> 0xb & 1) != 0) {
      FUN_140070fd0(param_2,"pearl",5);
      goto LAB_1414e5d1b;
    }
  }
  if (((((ushort)(param_3 - 0xdbU) < 200) &&
       (lVar14 = _DAT_1425160a0 - _DAT_142516098 >> 3, lVar14 != 0)) && (param_4 != -1)) &&
     (iVar13 = (int)lVar14 + -1, uVar8 = uVar9, -1 < iVar13)) {
    do {
      iVar5 = iVar13 + (int)uVar8 >> 1;
      lVar14 = *(longlong *)(_DAT_142516098 + (longlong)iVar5 * 8);
      if (*(int *)(lVar14 + 0xe0) == param_4) {
        if ((lVar14 != 0) && (*(char *)(lVar14 + 0xaa) != '\0')) {
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0xf;
          pppuStack_78 = (undefined8 ****)0x0;
          if (((*(longlong *)(lVar14 + 0x130) == 0) ||
              ((lVar4 = *(longlong *)(*(longlong *)(lVar14 + 0x130) + 0x58), lVar4 == 0 ||
               (*(int *)(lVar4 + 0x30) == -1)))) || (lVar4 = FUN_140073b30(0x142504068), lVar4 == 0)
             ) {
            lVar14 = lVar14 + 0x38;
          }
          else {
            lVar14 = adventure_choice_unit_selected_name(lVar4);
          }
          uVar8 = 0xf;
          if ((lVar14 != 0) && (*(char *)(lVar14 + 0x72) != '\0')) {
            FUN_140aaafe0(lVar14,&pppuStack_78,1,0);
            uVar8 = uStack_60;
            uVar9 = uStack_68;
          }
          ppppuVar6 = &pppuStack_78;
          if (0xf < uVar8) {
            ppppuVar6 = (undefined8 ****)pppuStack_78;
          }
          FUN_140070fd0(param_2,ppppuVar6,uVar9);
          FUN_140070fd0(param_2,"\'s ",3);
          if (0xf < uStack_60) {
            uVar9 = uStack_60 + 1;
            ppppuVar6 = (undefined8 ****)pppuStack_78;
            if (0xfff < uVar9) {
              uVar9 = uStack_60 + 0x28;
              ppppuVar6 = (undefined8 ****)pppuStack_78[-1];
              if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar6))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
            }
            choice_supplier_0x154de20(ppppuVar6,uVar9);
          }
        }
        break;
      }
      iVar2 = iVar5 + -1;
      if (*(int *)(lVar14 + 0xe0) < param_4) {
        uVar8 = (ulonglong)(iVar5 + 1);
        iVar2 = iVar13;
      }
      iVar13 = iVar2;
    } while ((int)uVar8 <= iVar13);
  }
  lVar14 = adventure_choice_material_lookup(param_1,param_3,param_4);
  if (lVar14 == 0) {
    FUN_140070fd0(param_2,"unknown material",0x10);
  }
  else {
    if (*(longlong *)(lVar14 + 0x530) != 0) {
      plVar10 = (longlong *)(lVar14 + 0x520);
      if (0xf < *(ulonglong *)(lVar14 + 0x538)) {
        plVar10 = (longlong *)*plVar10;
      }
      FUN_140070fd0(param_2,plVar10,*(undefined8 *)(lVar14 + 0x530));
      FUN_140070fd0(param_2," ",1);
    }
    lVar4 = (longlong)param_7 * 0x20 + 0x178;
    if (param_6 == '\0') {
      lVar4 = (longlong)param_7 * 0x20 + 0xb8;
    }
    puVar11 = (undefined8 *)(lVar4 + lVar14);
    puVar3 = puVar11 + 2;
    if (0xf < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    FUN_140070fd0(param_2,puVar11,*puVar3);
  }
LAB_1414e5d1b:
  FUN_14154de00(uStack_58 ^ (ulonglong)auStack_98);
  return;
}


/* classic PE:6aea11a5:0272d000; conflict-level-selection; RVA 0x14f6fd0..0x14f730c; actual Ghidra 12.1.4 C output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
adventure_choice_conflict_level_selection(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int *piVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  int *piVar18;
  undefined4 *puStackX_20;
  undefined4 *puStack_c8;
  int *piStack_b8;
  undefined1 auStack_90 [8];
  char cStack_88;
  undefined1 auStack_80 [8];
  char cStack_78;
  undefined1 auStack_70 [8];
  char cStack_68;
  undefined1 auStack_60 [8];
  char cStack_58;
  
  puVar11 = (undefined4 *)0x0;
  piStack_b8 = (int *)0x0;
  puStackX_20 = (undefined4 *)0x0;
  piVar18 = *(int **)(param_2 + 0x300);
  piVar2 = *(int **)(param_2 + 0x308);
  puStack_c8 = (undefined4 *)0x0;
  lVar17 = _DAT_1424ffba0;
  do {
    iVar9 = 0;
    if (piVar2 <= piVar18) {
      return 0xffffffff;
    }
    iVar1 = *piVar18;
    lVar16 = _DAT_1424ffba8 - lVar17 >> 3;
    if ((lVar16 != 0) && (iVar1 != -1)) {
      iVar15 = (int)lVar16 + -1;
      if (-1 < iVar15) {
        do {
          iVar10 = iVar9 + iVar15 >> 1;
          piVar12 = *(int **)(lVar17 + (longlong)iVar10 * 8);
          if (*piVar12 == iVar1) goto LAB_1414f7090;
          iVar7 = iVar10 + -1;
          if (*piVar12 < iVar1) {
            iVar7 = iVar15;
            iVar9 = iVar10 + 1;
          }
          iVar15 = iVar7;
        } while (iVar9 <= iVar15);
      }
      piVar12 = (int *)0x0;
LAB_1414f7090:
      if ((piVar12 != (int *)0x0) && ((short)piVar12[1] == 2)) {
        plVar14 = *(longlong **)(piVar12 + 2);
        plVar3 = *(longlong **)(piVar12 + 4);
        while ((plVar14 != plVar3 && (plVar14 < plVar3))) {
          sVar8 = (*(code *)**(undefined8 **)*plVar14)();
          if ((sVar8 == 8) && (lVar17 = *plVar14, (*(byte *)(lVar17 + 0x14) & 1) == 0)) {
            puVar13 = *(undefined8 **)(lVar17 + 0x48);
            puVar4 = *(undefined8 **)(lVar17 + 0x50);
            while (puVar13 < puVar4) {
              bVar5 = false;
              puVar11 = (undefined4 *)*puVar13;
              bVar6 = false;
              FUN_1400bc1a0(auStack_90,puVar11 + 2,*(undefined4 *)(param_2 + 0xc30));
              iVar9 = -1;
              if (cStack_88 != '\0') {
                iVar9 = auStack_90._0_4_;
              }
              if (iVar9 == -1) {
                FUN_1400bc1a0(auStack_80,puVar11 + 8,*(undefined4 *)(param_2 + 0x130));
                iVar9 = -1;
                if (cStack_78 != '\0') {
                  iVar9 = auStack_80._0_4_;
                }
                if (iVar9 != -1) goto LAB_1414f718b;
              }
              else {
LAB_1414f718b:
                bVar6 = true;
              }
              FUN_1400bc1a0(auStack_70,puVar11 + 2,*(undefined4 *)(param_3 + 0xc30));
              iVar9 = -1;
              if (cStack_68 != '\0') {
                iVar9 = auStack_70._0_4_;
              }
              if (iVar9 == -1) {
                FUN_1400bc1a0(auStack_60,puVar11 + 8,*(undefined4 *)(param_3 + 0x130));
                iVar9 = -1;
                if (cStack_58 != '\0') {
                  iVar9 = auStack_60._0_4_;
                }
                if (iVar9 != -1) goto LAB_1414f721d;
              }
              else {
LAB_1414f721d:
                bVar5 = true;
              }
              if (bVar6) {
                if (bVar5) {
                  piStack_b8 = (int *)0x0;
                  puStackX_20 = (undefined4 *)0x0;
                  puStack_c8 = (undefined4 *)0x0;
                  goto LAB_1414f7279;
                }
                puVar13 = puVar13 + 1;
                puStackX_20 = puVar11;
              }
              else {
                if (bVar5) {
                  puStack_c8 = puVar11;
                }
                puVar13 = puVar13 + 1;
              }
            }
            if ((puStackX_20 != (undefined4 *)0x0) &&
               (puVar11 = puStack_c8, puStack_c8 != (undefined4 *)0x0)) goto LAB_1414f72cb;
LAB_1414f7279:
            plVar14 = plVar14 + 1;
            puVar11 = puStack_c8;
          }
          else {
            plVar14 = plVar14 + 1;
          }
        }
        lVar17 = _DAT_1424ffba0;
        piVar12 = piStack_b8;
        if (piStack_b8 != (int *)0x0) {
LAB_1414f72cb:
          piStack_b8 = piVar12;
          lVar16 = FUN_1400bb380(*puVar11);
          lVar17 = _DAT_1424ffba0;
          if (lVar16 != 0) {
            return *(undefined4 *)(lVar16 + 4);
          }
        }
      }
    }
    piVar18 = piVar18 + 1;
  } while( true );
}


