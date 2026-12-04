/* Ghidra decompilation of installed Windows PE: VA 0x1413deed0..0x1413dfb2e. Semantic function names assigned during analysis. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * apply_syndrome(longlong param_1,longlong param_2,int param_3,int param_4,undefined8 param_5,
                    int param_6,char param_7,undefined8 param_8,undefined8 param_9)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  short sVar4;
  int *piVar5;
  short *psVar6;
  short *psVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined2 *puVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int *piVar16;
  int *piVar17;
  longlong lVar18;
  undefined8 *puVar19;
  int iVar20;
  longlong *plVar21;
  short sVar22;
  undefined8 *puVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 *puVar26;
  int iVar27;
  uint uVar28;
  ulonglong uVar29;
  longlong lVar30;
  int *piVar31;
  longlong lStackX_10;
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  int iStack_b0;
  int iStack_ac;
  int *piStack_a8;
  longlong *plStack_a0;
  int *piStack_98;
  longlong *plStack_90;
  longlong lStack_88;
  longlong lStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong alStack_68 [5];
  
  iVar14 = param_6;
  lVar24 = _DAT_14251ba88;
  iStack_b0 = 0;
  if (0 < *(int *)(param_2 + 0x108)) {
    iStack_b0 = (*(int *)(param_2 + 0x104) * param_6) / 100;
    if (((iStack_b0 == 0) && (0 < *(int *)(param_2 + 0x104))) && (0 < param_6)) {
      iStack_b0 = 1;
    }
  }
  iVar11 = iStack_b0;
  iVar27 = 0;
  plStack_a0 = (longlong *)(param_1 + 0xca0);
  iVar13 = *(int *)(param_2 + 0x10c);
  puVar26 = *(undefined8 **)(param_1 + 0xca8);
  puVar23 = (undefined8 *)*plStack_a0;
  uVar29 = (longlong)puVar26 - (longlong)puVar23 >> 3;
  iVar20 = -1;
  uVar28 = (uint)uVar29;
  if (uVar28 == 0) {
    iVar27 = -1;
  }
  else {
    while (0x40 < (int)uVar28) {
      uVar28 = (uint)(uVar29 >> 1) & 0x7fffffff;
      iVar20 = iVar27 + uVar28;
      if (iVar13 < *(int *)puVar23[iVar20]) {
        iVar20 = iVar27;
      }
      uVar28 = (int)uVar29 - uVar28;
      uVar29 = (ulonglong)uVar28;
      iVar27 = iVar20;
    }
    iVar20 = uVar28 + iVar27;
  }
  lStackX_10 = param_2;
  aiStackX_18[0] = param_3;
  aiStackX_20[0] = param_4;
  if ((iVar20 != -1) && (iVar27 < iVar20)) {
    lVar18 = (longlong)iVar27;
    puVar19 = puVar23 + lVar18;
    do {
      if (iVar13 == *(int *)*puVar19) {
        piVar17 = (int *)puVar23[iVar27];
        if (piVar17 != (int *)0x0) goto LAB_1413df08b;
        break;
      }
      iVar27 = iVar27 + 1;
      lVar18 = lVar18 + 1;
      puVar19 = puVar19 + 1;
    } while (lVar18 < iVar20);
  }
  if (*(longlong *)(param_2 + 0xf0) != 0) {
    for (; puVar23 < puVar26; puVar23 = puVar23 + 1) {
      piVar17 = (int *)*puVar23;
      lVar18 = *(longlong *)(lVar24 + (longlong)*piVar17 * 8);
      plVar21 = (longlong *)(param_2 + 0xe0);
      puVar19 = (undefined8 *)(lVar18 + 0xe0);
      if (0xf < *(ulonglong *)(param_2 + 0xf8)) {
        plVar21 = (longlong *)*plVar21;
      }
      if (0xf < *(ulonglong *)(lVar18 + 0xf8)) {
        puVar19 = (undefined8 *)*puVar19;
      }
      if ((*(longlong *)(lVar18 + 0xf0) == *(longlong *)(param_2 + 0xf0)) &&
         (iVar27 = func_0x000141554864(puVar19,plVar21), iVar27 == 0)) {
        if (piVar17 != (int *)0x0) goto LAB_1413df08b;
        break;
      }
    }
  }
  piVar17 = (int *)(param_2 + 0x10c);
  sVar22 = 0;
  if (iVar13 != -1) {
    piVar5 = *(int **)(param_1 + 0xcc0);
    piVar31 = *(int **)(param_1 + 0xcb8);
    for (piVar16 = piVar31; piVar16 < piVar5; piVar16 = piVar16 + 1) {
      if (*piVar16 == iVar13) {
        iVar14 = (int)((longlong)piVar16 - (longlong)piVar31 >> 2);
        if (iVar14 != -1) {
          psVar6 = (short *)(*(longlong *)(param_1 + 0xcd0) + (longlong)iVar14 * 2);
          sVar22 = *psVar6;
          if (sVar22 < 10000) {
            *psVar6 = sVar22 + 1;
          }
          goto LAB_1413df72e;
        }
        break;
      }
    }
    if (piVar5 == *(int **)(param_1 + 0xcc8)) {
      FUN_140072450((undefined8 *)(param_1 + 0xcb8),piVar5,piVar17);
    }
    else {
      *piVar5 = *piVar17;
      *(longlong *)(param_1 + 0xcc0) = *(longlong *)(param_1 + 0xcc0) + 4;
    }
    aiStackX_18[0] = CONCAT22(aiStackX_18[0]._2_2_,1);
    puVar10 = *(undefined2 **)(param_1 + 0xcd8);
    sVar22 = 0;
    if (puVar10 == *(undefined2 **)(param_1 + 0xce0)) {
      FUN_140072670(param_1 + 0xcd0,puVar10,aiStackX_18);
    }
    else {
      *puVar10 = 1;
      *(longlong *)(param_1 + 0xcd8) = *(longlong *)(param_1 + 0xcd8) + 2;
    }
  }
LAB_1413df72e:
  piVar31 = (int *)FUN_1415530e0(0x68);
  piVar31[4] = 0;
  piVar31[5] = 0;
  piVar31[6] = 0;
  piVar31[7] = 0;
  piVar31[8] = 0;
  piVar31[9] = 0;
  plVar21 = (longlong *)(piVar31 + 0xc);
  *plVar21 = 0;
  piVar31[0xe] = 0;
  piVar31[0xf] = 0;
  piVar31[0x10] = 0;
  piVar31[0x11] = 0;
  piVar31[0x14] = 0;
  piVar31[0x15] = 0;
  piVar31[0x16] = 0;
  piVar31[0x17] = 0;
  piVar31[0x18] = 0;
  piVar31[0x19] = 0;
  piVar31[0] = -1;
  piVar31[1] = -1;
  piVar31[2] = -1;
  piVar31[3] = 0;
  piVar31[10] = -1;
  *(undefined2 *)(piVar31 + 0x12) = 0;
  piVar31[0x13] = 0;
  *piVar31 = *piVar17;
  iVar14 = _DAT_142167754;
  if (param_8._4_1_ != '\0') {
    iVar14 = (int)param_8;
  }
  piVar31[1] = iVar14;
  iVar13 = _DAT_1423aa348;
  if (param_9._4_1_ != '\0') {
    iVar13 = (int)param_9;
  }
  piVar31[2] = iVar13;
  piVar31[3] = ((_DAT_142167754 - iVar14) * 0x62700 - iVar13) + _DAT_1423aa348;
  *(short *)(piVar31 + 0x12) = sVar22;
  piStack_a8 = piVar31;
  plStack_90 = plVar21;
  if (aiStackX_20[0] != -1) {
    piVar17 = *(int **)(piVar31 + 6);
    if (piVar17 == *(int **)(piVar31 + 8)) {
      FUN_140072450(piVar31 + 4,piVar17,aiStackX_20);
    }
    else {
      *piVar17 = aiStackX_20[0];
      *(longlong *)(piVar31 + 6) = *(longlong *)(piVar31 + 6) + 4;
    }
  }
  FUN_14046e010(plVar21,*(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20) >> 3);
  iVar14 = (int)(*(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20) >> 3) + -1;
  lVar24 = (longlong)iVar14;
  if (-1 < iVar14) {
    do {
      piVar17 = (int *)FUN_1415530e0();
      piVar17[4] = 0;
      piVar17[5] = 0;
      piVar17[6] = 0;
      piVar17[7] = 0;
      piVar17[8] = 0;
      piVar17[9] = 0;
      piVar17[10] = 0;
      piVar17[0xb] = 0;
      piVar17[0xc] = 0;
      piVar17[0xd] = 0;
      piVar17[0xe] = 0;
      piVar17[0xf] = 0;
      plVar1 = (longlong *)(piVar17 + 0x10);
      *plVar1 = 0;
      piVar17[0x12] = 0;
      piVar17[0x13] = 0;
      piVar17[0x14] = 0;
      piVar17[0x15] = 0;
      plVar2 = (longlong *)(piVar17 + 0x16);
      *plVar2 = 0;
      piVar17[0x18] = 0;
      piVar17[0x19] = 0;
      piVar17[0x1a] = 0;
      piVar17[0x1b] = 0;
      plVar3 = (longlong *)(piVar17 + 0x1c);
      *plVar3 = 0;
      piVar17[0x1e] = 0;
      piVar17[0x1f] = 0;
      piVar17[0x20] = 0;
      piVar17[0x21] = 0;
      piVar17[0x22] = 0;
      piVar17[0] = 0;
      piVar17[1] = 0;
      piVar17[2] = 0;
      piVar17[0x23] = -1;
      piVar17[0x24] = -1;
      *(int **)(*plVar21 + lVar24 * 8) = piVar17;
      plVar21 = *(longlong **)(*(longlong *)(lStackX_10 + 0x20) + lVar24 * 8);
      piStack_98 = piVar17;
      uVar28 = FUN_140ece790();
      if ((int)((uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x147ae15) < *(int *)((longlong)plVar21 + 0xc)) {
        cVar12 = (**(code **)(*plVar21 + 0x28))(plVar21);
        if (cVar12 == '\0') {
          FUN_1413dfb30(param_1,piVar17 + 4,piVar17 + 10,plVar21);
          iVar14 = (int)(*(longlong *)(piVar17 + 6) - *(longlong *)(piVar17 + 4) >> 1);
          if (0 < iVar14) {
            lVar18 = (longlong)iVar14;
            FUN_1400709b0(plVar1,lVar18);
            FUN_1400709b0(plVar2,lVar18);
            FUN_1400709b0(plVar3,lVar18);
            lVar18 = (longlong)(iVar14 + -1);
            if (-1 < iVar14 + -1) {
              do {
                iVar14 = param_6;
                if (0 < *(int *)(lStackX_10 + 0x108)) {
                  iVar14 = iVar11;
                }
                *(int *)(*plVar1 + lVar18 * 4) = iVar14;
                *(undefined4 *)(*plVar2 + lVar18 * 4) = 0;
                *(undefined4 *)(*plVar3 + lVar18 * 4) = 0;
                lVar18 = lVar18 + -1;
              } while (-1 < lVar18);
            }
          }
        }
        else {
          iVar14 = param_6;
          if (0 < *(int *)(lStackX_10 + 0x108)) {
            iVar14 = iVar11;
          }
          *piVar17 = iVar14;
          piVar17[1] = 0;
          piVar17[2] = 0;
        }
      }
      else {
        piVar17[0x22] = piVar17[0x22] | 1;
      }
      lVar24 = lVar24 + -1;
      plVar21 = plStack_90;
      piVar31 = piStack_a8;
    } while (-1 < lVar24);
  }
  if ((param_7 == '\0') || (cVar12 = FUN_1413f5ce0(param_1,piVar31), cVar12 == '\0')) {
    FUN_1400bb9b0(piVar31,plStack_a0);
  }
  else {
    iVar14 = (int)(*(longlong *)(param_1 + 0x5b8) - *(longlong *)(param_1 + 0x5b0) >> 3) + -1;
    lVar24 = (longlong)iVar14;
    if (-1 < iVar14) {
      lVar25 = lVar24 * 8;
      lVar18 = lVar25;
      do {
        lVar30 = *(longlong *)(param_1 + 0x5b0);
        if (*(int *)(*(longlong *)(lVar18 + lVar30) + 0x30) == *piVar31) {
          if (*(longlong *)(*(longlong *)(lVar25 + lVar30) + 0x50) != 0) {
            lVar30 = *(longlong *)(*(longlong *)(*(longlong *)(lVar30 + lVar24 * 8) + 0x50) + 0x90);
            if (lVar30 != 0) {
              func_0x0001415530d0(lVar30,0x98);
              *(undefined8 *)
               (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x50) +
               0x90) = 0;
            }
            lVar30 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x50) + 0x98);
            if (lVar30 != 0) {
              func_0x0001415530d0(lVar30,100);
              *(undefined8 *)
               (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x50) +
               0x98) = 0;
            }
          }
          *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x30) =
               0xffffffff;
        }
        lVar24 = lVar24 + -1;
        lVar18 = lVar18 + -8;
        lVar25 = lVar25 + -8;
      } while (-1 < lVar24);
    }
    FUN_14135e480(piVar31);
    piVar31 = (int *)0x0;
  }
  return piVar31;
LAB_1413df08b:
  if (aiStackX_20[0] != -1) {
    aiStackX_18[0] = aiStackX_20[0];
    piVar5 = *(int **)(piVar17 + 6);
    for (piVar31 = *(int **)(piVar17 + 4); piVar31 < piVar5; piVar31 = piVar31 + 1) {
      if (*piVar31 == aiStackX_20[0]) goto LAB_1413df0da;
    }
    if (piVar5 == *(int **)(piVar17 + 8)) {
      FUN_140072450(piVar17 + 4,piVar5,aiStackX_18);
      lVar24 = _DAT_14251ba88;
    }
    else {
      *piVar5 = aiStackX_20[0];
      *(longlong *)(piVar17 + 6) = *(longlong *)(piVar17 + 6) + 4;
      lVar24 = _DAT_14251ba88;
    }
  }
LAB_1413df0da:
  lVar24 = *(longlong *)(lVar24 + (longlong)*piVar17 * 8);
  iVar13 = (int)(*(longlong *)(lVar24 + 0x28) - *(longlong *)(lVar24 + 0x20) >> 3) + -1;
  piVar31 = (int *)(longlong)iVar13;
  piStack_a8 = piVar31;
  if (-1 < iVar13) {
    do {
      piVar5 = *(int **)(*(longlong *)(piVar17 + 0xc) + (longlong)piVar31 * 8);
      plVar21 = *(longlong **)(*(longlong *)(lVar24 + 0x20) + (longlong)piVar31 * 8);
      if ((*(byte *)(piVar5 + 0x22) & 1) == 0) {
        iStack_ac = 1;
        if (_DAT_1418be238 == 0) {
          iStack_ac = *(int *)((longlong)plVar21 + 0x1c);
        }
        iVar13 = iStack_ac;
        piStack_a8 = piVar31;
        cVar12 = (**(code **)(*plVar21 + 0x28))(plVar21);
        if (cVar12 == '\0') {
          if ((*(byte *)(plVar21 + 1) & 0x20) == 0) {
            iVar27 = (int)(*(longlong *)(piVar5 + 6) - *(longlong *)(piVar5 + 4) >> 1) + -1;
            lVar18 = (longlong)iVar27;
            if (-1 < iVar27) {
              lVar25 = lVar18 * 4;
              lVar30 = lVar25;
              do {
                lVar9 = *(longlong *)(piVar5 + 0x10);
                if (*(int *)(param_2 + 0x108) < 1) {
                  if (*(int *)(lVar9 + lVar18 * 4) < iVar14) {
                    *(int *)(lVar9 + lVar18 * 4) = iVar14;
                  }
                }
                else {
                  *(int *)(lVar9 + lVar25) = iVar11 + *(int *)(lVar9 + lVar30);
                  if (*(int *)(param_2 + 0x108) <
                      *(int *)(*(longlong *)(piVar5 + 0x10) + lVar18 * 4)) {
                    *(int *)(*(longlong *)(piVar5 + 0x10) + lVar18 * 4) = *(int *)(param_2 + 0x108);
                  }
                }
                if ((int)plVar21[3] != -1) {
                  iVar27 = (*(int *)((longlong)plVar21 + 0x14) - (int)plVar21[2]) * iVar13;
                  if (iVar27 < *(int *)(*(longlong *)(piVar5 + 0x1c) + lVar18 * 4)) {
                    *(int *)(*(longlong *)(piVar5 + 0x1c) + lVar18 * 4) = iVar27;
                  }
                }
                lVar18 = lVar18 + -1;
                lVar25 = lVar25 + -4;
                lVar30 = lVar30 + -4;
              } while (-1 < lVar18);
            }
          }
          else {
            lStack_80 = 0;
            lStack_78 = 0;
            uStack_70 = 0;
            alStack_68[0] = 0;
            alStack_68[1] = 0;
            alStack_68[2] = 0;
            FUN_1413dfb30(param_1,&lStack_80,alStack_68,plVar21);
            iVar13 = (int)(lStack_78 - lStack_80 >> 1);
            if ((0 < iVar13) && (iVar13 = iVar13 + -1, lStack_88 = (longlong)iVar13, -1 < iVar13)) {
              piStack_98 = (int *)(alStack_68[0] + lStack_88 * 2);
              plStack_90 = (longlong *)(lStack_80 - alStack_68[0]);
              do {
                sVar22 = *(short *)((longlong)plStack_90 + (longlong)piStack_98);
                aiStackX_18[0] = CONCAT22(aiStackX_18[0]._2_2_,sVar22);
                sVar4 = (short)*piStack_98;
                lStackX_10 = CONCAT62(lStackX_10._2_6_,sVar4);
                psVar6 = *(short **)(piVar5 + 4);
                psVar7 = *(short **)(piVar5 + 6);
                for (psVar15 = psVar6; psVar15 < psVar7; psVar15 = psVar15 + 1) {
                  if ((*psVar15 == sVar22) &&
                     (*(short *)((*(longlong *)(piVar5 + 10) - (longlong)psVar6) + (longlong)psVar15
                                ) == sVar4)) {
                    iVar13 = (int)((longlong)psVar15 - (longlong)psVar6 >> 1);
                    if (iVar13 != -1) {
                      lVar18 = (longlong)iVar13;
                      if (*(int *)(param_2 + 0x108) < 1) {
                        if (*(int *)(*(longlong *)(piVar5 + 0x10) + lVar18 * 4) < iVar14) {
                          *(int *)(*(longlong *)(piVar5 + 0x10) + lVar18 * 4) = iVar14;
                        }
                      }
                      else {
                        piVar31 = (int *)(*(longlong *)(piVar5 + 0x10) + lVar18 * 4);
                        *piVar31 = *piVar31 + iVar11;
                        if (*(int *)(param_2 + 0x108) <
                            *(int *)(*(longlong *)(piVar5 + 0x10) + lVar18 * 4)) {
                          *(int *)(*(longlong *)(piVar5 + 0x10) + lVar18 * 4) =
                               *(int *)(param_2 + 0x108);
                        }
                      }
                      if ((int)plVar21[3] != -1) {
                        iVar13 = (*(int *)((longlong)plVar21 + 0x14) - (int)plVar21[2]) * iStack_ac;
                        if (iVar13 < *(int *)(*(longlong *)(piVar5 + 0x1c) + lVar18 * 4)) {
                          *(int *)(*(longlong *)(piVar5 + 0x1c) + lVar18 * 4) = iVar13;
                        }
                      }
                      goto LAB_1413df3a7;
                    }
                    break;
                  }
                }
                if (psVar7 == *(short **)(piVar5 + 8)) {
                  FUN_140072670(piVar5 + 4,psVar7,aiStackX_18);
                }
                else {
                  *psVar7 = sVar22;
                  *(longlong *)(piVar5 + 6) = *(longlong *)(piVar5 + 6) + 2;
                }
                psVar6 = *(short **)(piVar5 + 0xc);
                if (psVar6 == *(short **)(piVar5 + 0xe)) {
                  FUN_140072670(piVar5 + 10,psVar6,&lStackX_10);
                }
                else {
                  *psVar6 = sVar4;
                  *(longlong *)(piVar5 + 0xc) = *(longlong *)(piVar5 + 0xc) + 2;
                }
                piVar31 = *(int **)(piVar5 + 0x12);
                if (*(int *)(param_2 + 0x108) < 1) {
                  if (piVar31 == *(int **)(piVar5 + 0x14)) {
                    piVar16 = &param_6;
                    goto LAB_1413df34f;
                  }
                  *piVar31 = iVar14;
                  *(longlong *)(piVar5 + 0x12) = *(longlong *)(piVar5 + 0x12) + 4;
                }
                else if (piVar31 == *(int **)(piVar5 + 0x14)) {
                  piVar16 = &iStack_b0;
LAB_1413df34f:
                  FUN_140072450(piVar5 + 0x10,piVar31,piVar16);
                }
                else {
                  *piVar31 = iVar11;
                  *(longlong *)(piVar5 + 0x12) = *(longlong *)(piVar5 + 0x12) + 4;
                }
                aiStackX_18[0] = 0;
                puVar8 = *(undefined4 **)(piVar5 + 0x18);
                if (puVar8 == *(undefined4 **)(piVar5 + 0x1a)) {
                  FUN_140072450(piVar5 + 0x16,puVar8,aiStackX_18);
                }
                else {
                  *puVar8 = 0;
                  *(longlong *)(piVar5 + 0x18) = *(longlong *)(piVar5 + 0x18) + 4;
                }
                aiStackX_18[0] = 0;
                puVar8 = *(undefined4 **)(piVar5 + 0x1e);
                if (puVar8 == *(undefined4 **)(piVar5 + 0x20)) {
                  FUN_140072450(piVar5 + 0x1c,puVar8,aiStackX_18);
                }
                else {
                  *puVar8 = 0;
                  *(longlong *)(piVar5 + 0x1e) = *(longlong *)(piVar5 + 0x1e) + 4;
                }
LAB_1413df3a7:
                lStack_88 = lStack_88 + -1;
                piStack_98 = (int *)((longlong)piStack_98 + -2);
                piVar31 = piStack_a8;
              } while (-1 < lStack_88);
            }
            FUN_140070de0(alStack_68);
            FUN_140070de0(&lStack_80);
          }
        }
        else {
          if (*(int *)(param_2 + 0x108) < 1) {
            if (*piVar5 < iVar14) {
              *piVar5 = iVar14;
            }
          }
          else {
            iVar27 = *piVar5 + iVar11;
            *piVar5 = iVar27;
            if (*(int *)(param_2 + 0x108) < iVar27) {
              *piVar5 = *(int *)(param_2 + 0x108);
            }
          }
          iVar13 = (*(int *)((longlong)plVar21 + 0x14) - (int)plVar21[2]) * iVar13;
          if (iVar13 < piVar5[2]) {
            piVar5[2] = iVar13;
          }
        }
      }
      piVar31 = (int *)((longlong)piVar31 + -1);
      piStack_a8 = piVar31;
    } while (-1 < (longlong)piVar31);
  }
  if (param_7 == '\0') {
    return piVar17;
  }
  cVar12 = FUN_1413f5ce0(param_1,piVar17);
  if (cVar12 == '\0') {
    return piVar17;
  }
  iVar14 = (int)(*(longlong *)(param_1 + 0x5b8) - *(longlong *)(param_1 + 0x5b0) >> 3) + -1;
  lVar24 = (longlong)iVar14;
  if (-1 < iVar14) {
    lVar25 = lVar24 * 8;
    lVar18 = lVar25;
    do {
      lVar30 = *(longlong *)(param_1 + 0x5b0);
      if (*(int *)(*(longlong *)(lVar18 + lVar30) + 0x30) == *piVar17) {
        if (*(longlong *)(*(longlong *)(lVar25 + lVar30) + 0x50) != 0) {
          lVar30 = *(longlong *)(*(longlong *)(*(longlong *)(lVar30 + lVar24 * 8) + 0x50) + 0x90);
          if (lVar30 != 0) {
            func_0x0001415530d0(lVar30,0x98);
            *(undefined8 *)
             (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x50) +
             0x90) = 0;
          }
          lVar30 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x50) + 0x98);
          if (lVar30 != 0) {
            func_0x0001415530d0(lVar30,100);
            *(undefined8 *)
             (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x50) +
             0x98) = 0;
          }
        }
        *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x5b0) + lVar24 * 8) + 0x30) =
             0xffffffff;
      }
      lVar24 = lVar24 + -1;
      lVar18 = lVar18 + -8;
      lVar25 = lVar25 + -8;
    } while (-1 < lVar24);
  }
  plVar21 = plStack_a0;
  lVar24 = *plStack_a0;
  uVar29 = plStack_a0[1] - lVar24 >> 3;
  iVar14 = 0;
  uVar28 = (uint)uVar29;
  if (uVar28 == 0) {
    iVar14 = -1;
    iVar13 = -1;
  }
  else {
    while (0x40 < (int)uVar28) {
      uVar28 = (uint)(uVar29 >> 1) & 0x7fffffff;
      iVar13 = uVar28 + iVar14;
      if (*piVar17 < **(int **)(lVar24 + (longlong)iVar13 * 8)) {
        iVar13 = iVar14;
      }
      iVar14 = iVar13;
      uVar28 = (int)uVar29 - uVar28;
      uVar29 = (ulonglong)uVar28;
    }
    iVar13 = iVar14 + uVar28;
  }
  if ((iVar13 != -1) && (iVar14 < iVar13)) {
    lVar18 = (longlong)iVar14;
    puVar26 = (undefined8 *)(lVar24 + lVar18 * 8);
    while (*piVar17 != *(int *)*puVar26) {
      iVar14 = iVar14 + 1;
      lVar18 = lVar18 + 1;
      puVar26 = puVar26 + 1;
      if (iVar13 <= lVar18) {
        FUN_14135e480(piVar17);
        return (int *)0x0;
      }
    }
    lVar24 = lVar24 + (longlong)iVar14 * 8;
    lVar18 = lVar24 + 8;
    func_0x00014155486a(lVar24,lVar18,plStack_a0[1] - lVar18);
    plVar21[1] = plVar21[1] + -8;
  }
  FUN_14135e480(piVar17);
  return (int *)0x0;
}

