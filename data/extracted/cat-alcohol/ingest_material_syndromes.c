/* Ghidra decompilation of installed Windows PE: VA 0x1413f7030..0x1413f7897. Semantic function names assigned during analysis. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ingest_material_syndromes
               (undefined *unit,short material_type,int material_index,int dose_percent)

{
  short sVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  int *piVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  short sVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  int *piVar21;
  longlong *plVar22;
  int iVar23;
  int iVar24;
  longlong lVar25;
  int iStackX_8;
  ushort auStack_e8 [4];
  longlong lStack_e0;
  undefined2 auStack_d8 [2];
  undefined2 auStack_d4 [2];
  undefined8 *puStack_d0;
  short asStack_c8 [2];
  short asStack_c4 [2];
  longlong *plStack_c0;
  undefined8 *puStack_b8;
  uint uStack_b0;
  longlong lStack_a8;
  longlong *plStack_a0;
  longlong *plStack_98;
  ulonglong uStack_90;
  longlong lStack_88;
  longlong *plStack_80;
  char cStack_78;
  undefined8 *puStack_70;
  ulonglong uStack_68;
  longlong lStack_60;
  longlong *plStack_58;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  longlong *plStack_40;
  
  puStack_70 = (undefined8 *)FUN_1414c6fe0(0x1423f3970);
  sVar15 = *(short *)(unit + 0xa4);
  sVar1 = *(short *)(unit + 300);
  if ((((sVar15 < 0) ||
       ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar15)) ||
      (sVar1 < 0)) ||
     (lVar25 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar15 * 8),
     lVar17 = *(longlong *)(lVar25 + 0x178),
     (ulonglong)(*(longlong *)(lVar25 + 0x180) - lVar17 >> 3) <= (ulonglong)(longlong)sVar1)) {
    lVar25 = 0;
  }
  else {
    lVar25 = *(longlong *)(lVar17 + (longlong)sVar1 * 8);
  }
  if ((puStack_70 != (undefined8 *)0x0) && (lVar25 != 0)) {
    puVar18 = (undefined8 *)puStack_70[0x9d];
    puVar20 = (undefined8 *)puStack_70[0x9e];
    uStack_b0 = 0xffffffff;
    for (; puVar18 < puVar20; puVar18 = puVar18 + 1) {
      uVar2 = *puVar18;
      FUN_1400bc210(&plStack_80,lVar25 + 0x3f88);
      puStack_b8._0_4_ = -1;
      puStack_b8 = (undefined8 *)0xffffffff;
      iVar24 = (int)puStack_b8;
      if (cStack_78 != '\0') {
        iVar24 = (int)plStack_80;
      }
      if (iVar24 != -1) {
        plStack_98._0_5_ = (uint5)(uint)plStack_98;
        plStack_a0._0_5_ = (uint5)(uint)plStack_a0;
        apply_syndrome(unit,uVar2,0x10,0xffffffff,0xffff,dose_percent,0,plStack_a0,plStack_98);
      }
    }
    if ((((ushort)(material_type - 0xdbU) < 200) &&
        (lVar25 = _DAT_14251c1a0 - _DAT_14251c198 >> 3, lVar25 != 0)) && (material_index != -1)) {
      iVar23 = 0;
      iVar24 = (int)lVar25 + -1;
      if (-1 < iVar24) {
        do {
          iVar19 = iVar24 + iVar23 >> 1;
          lVar25 = *(longlong *)(_DAT_14251c198 + (longlong)iVar19 * 8);
          if (*(int *)(lVar25 + 0xe0) == material_index) {
            if (lVar25 == 0) {
              return;
            }
            if (*(longlong *)(lVar25 + 0x130) == 0) {
              return;
            }
            lVar17 = *(longlong *)(*(longlong *)(lVar25 + 0x130) + 0x48);
            if (lVar17 == 0) {
              return;
            }
            sVar15 = *(short *)(lVar25 + 4);
            uStack_90 = (ulonglong)*(short *)(lVar25 + 2);
            if (((-1 < *(short *)(lVar25 + 2)) &&
                (uStack_90 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) && (-1 < sVar15)) {
              lVar3 = *(longlong *)(_DAT_14250eee8 + uStack_90 * 8);
              lVar4 = *(longlong *)(lVar3 + 0x178);
              if (((ulonglong)(longlong)sVar15 <
                   (ulonglong)(*(longlong *)(lVar3 + 0x180) - lVar4 >> 3)) &&
                 (lVar3 = *(longlong *)(lVar4 + (longlong)sVar15 * 8), lVar3 != 0)) {
                uStack_b0 = (uint)*(ushort *)(lVar3 + 0x3c76);
                iStackX_8 = *(int *)(lVar3 + 0x3c78);
                goto LAB_1413f731b;
              }
            }
            iStackX_8 = (int)unit;
LAB_1413f731b:
            plStack_80 = *(longlong **)(lVar17 + 0x20);
            plVar22 = *(longlong **)(lVar17 + 0x18);
            uStack_68 = (ulonglong)iStackX_8;
            do {
              if (plStack_80 <= plVar22) {
                return;
              }
              lStack_e0 = lVar25;
              plStack_98 = plVar22;
              sVar15 = (*(code *)**(undefined8 **)*plVar22)();
              lVar25 = lStack_e0;
              if (sVar15 == 1) {
                plStack_40 = *(longlong **)(*plVar22 + 0x98);
                for (plStack_a0 = *(longlong **)(*plVar22 + 0x90); uVar10 = uStack_90,
                    uVar9 = uStack_b0, plVar22 = plStack_98, plStack_a0 < plStack_40;
                    plStack_a0 = plStack_a0 + 1) {
                  plVar5 = *(longlong **)(*plStack_a0 + 0x28);
                  for (plVar22 = *(longlong **)(*plStack_a0 + 0x20);
                      (plVar22 != plVar5 && (plVar22 < plVar5)); plVar22 = plVar22 + 1) {
                    puVar18 = (undefined8 *)*plVar22;
                    if ((*(int *)(puVar18 + 3) == -1) &&
                       ((sVar15 = (**(code **)*puVar18)(puVar18), sVar15 == 0x1c &&
                        ((*(byte *)(puVar18 + 0x18) & 0x10) != 0)))) {
                      plVar16 = puVar18 + 0x19;
                      puVar20 = puStack_70;
                      if (0xf < (ulonglong)puStack_70[3]) {
                        puVar20 = (undefined8 *)*puStack_70;
                      }
                      uVar6 = puVar18[0x1c];
                      lVar17 = puVar18[0x1b];
                      if (0xf < uVar6) {
                        plVar16 = (longlong *)*plVar16;
                      }
                      lStack_e0 = lVar25;
                      if ((lVar17 != puStack_70[2]) ||
                         (iVar24 = func_0x000141554864(plVar16,puVar20,lVar17), iVar24 != 0)) {
                        plVar16 = puVar18 + 0x19;
                        if (0xf < uVar6) {
                          plVar16 = (longlong *)*plVar16;
                        }
                        lVar25 = lStack_e0;
                        if ((((lVar17 != 0xe) || (*plVar16 != 0x4445565245534552)) ||
                            ((int)plVar16[1] != 0x4f4c425f)) ||
                           (((*(short *)((longlong)plVar16 + 0xc) != 0x444f ||
                             ((short)(material_type + -200) != (short)uVar9)) ||
                            (uVar10 != uStack_68)))) goto LAB_1413f785c;
                      }
                      iVar24 = *(int *)(puVar18 + 0x17);
                      lVar25 = lStack_e0;
                      if ((-1 < iVar24) &&
                         ((ulonglong)(longlong)iVar24 <
                          (ulonglong)(_DAT_142519950 - _DAT_142519948 >> 3))) {
                        lStack_a8 = *(longlong *)(_DAT_142519948 + (longlong)iVar24 * 8);
                        puStack_d0 = (undefined8 *)0x0;
                        puVar20 = *(undefined8 **)(lStack_a8 + 0x58);
                        for (puVar18 = *(undefined8 **)(lStack_a8 + 0x50); lVar25 = lStack_e0,
                            puVar18 != puVar20; puVar18 = puVar18 + 1) {
                          if (puVar20 <= puVar18) {
LAB_1413f7517:
                            lVar25 = lStack_e0;
                            if (puVar18 < puVar20) {
                              auStack_e8[0] = auStack_e8[0] & 0xff00;
                              plVar16 = *(longlong **)(lStack_a8 + 0x80);
                              plVar7 = *(longlong **)(lStack_a8 + 0x88);
                              puVar18 = puStack_d0;
                              lVar17 = lStack_a8;
                              goto LAB_1413f7545;
                            }
                            break;
                          }
                          puStack_d0 = (undefined8 *)*puVar18;
                          sVar15 = (**(code **)*puStack_d0)(puStack_d0);
                          if (sVar15 == 5) goto LAB_1413f7517;
                        }
                      }
                    }
LAB_1413f785c:
                  }
                }
              }
              plVar22 = plVar22 + 1;
            } while( true );
          }
          iVar13 = iVar19 + -1;
          if (*(int *)(lVar25 + 0xe0) < material_index) {
            iVar23 = iVar19 + 1;
            iVar13 = iVar24;
          }
          iVar24 = iVar13;
        } while (iVar23 <= iVar24);
      }
    }
  }
  return;
LAB_1413f7545:
  if (plVar16 < plVar7) {
    plStack_58 = (longlong *)*plVar16;
    piVar8 = (int *)plStack_58[6];
    for (piVar21 = (int *)plStack_58[5];
        (piVar21 != piVar8 && (puStack_b8 = puVar18, lStack_88 = lVar25, piVar21 < piVar8));
        piVar21 = piVar21 + 1) {
      plStack_c0 = *(longlong **)(*(longlong *)(lVar17 + 0x68) + (longlong)*piVar21 * 8);
      sVar15 = (**(code **)*plStack_c0)(plStack_c0);
      if ((sVar15 == 1) &&
         (((int)plStack_c0[10] == 1 &&
          (cVar14 = (**(code **)(*plStack_c0 + 0x38))(plStack_c0,unit,lStack_a8), lVar25 = lStack_88
          , puVar18 = puStack_b8, cVar14 != '\0')))) {
        lStack_e0 = lStack_88;
        puStack_d0 = puStack_b8;
        if ((char)auStack_e8[0] != '\0') goto LAB_1413f77f5;
        lStack_60 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(unit + 0xc30),unit + 0x1274);
        lStack_e0 = lVar25;
        puStack_d0 = puVar18;
        if (lStack_60 == 0) goto LAB_1413f77f0;
        if (puVar18[8] == 0) goto LAB_1413f77f0;
        plStack_c0 = (longlong *)FUN_140105ba0();
        *(undefined4 *)(plStack_c0 + 5) = *(undefined4 *)(lStack_60 + 0xe0);
        *(undefined4 *)((longlong)plStack_c0 + 0x2c) = *(undefined4 *)(lVar25 + 0xe0);
        *(undefined4 *)(plStack_c0 + 6) = *(undefined4 *)(lStack_a8 + 0x20);
        *(undefined4 *)((longlong)plStack_c0 + 0x34) = *(undefined4 *)(puVar18 + 1);
        lVar17 = FUN_1413bdf60(unit);
        if (lVar17 != 0) {
          *(undefined4 *)(plStack_c0 + 7) = *(undefined4 *)(lVar17 + 0x88);
        }
        lStack_e0 = lVar25;
        puStack_d0 = puVar18;
        if ((int)plStack_c0[7] != -1) goto LAB_1413f77d5;
        auStack_e8[0] = 0x8ad0;
        if ((*(uint *)(unit + 0x110) & 0x2000000) == 0) {
          auStack_e8[0] = *(ushort *)(unit + 0xa8);
          auStack_d4[0] = *(undefined2 *)(unit + 0xaa);
          auStack_d8[0] = *(undefined2 *)(unit + 0xac);
          goto LAB_1413f777e;
        }
        puVar18 = *(undefined8 **)(unit + 0x1d8);
        puVar20 = *(undefined8 **)(unit + 0x1e0);
        lStack_e0 = lStack_88;
        puStack_d0 = puStack_b8;
        goto LAB_1413f7710;
      }
      puVar18 = puStack_b8;
      lVar25 = lStack_88;
      lVar17 = lStack_a8;
    }
    goto LAB_1413f784e;
  }
  goto LAB_1413f785c;
LAB_1413f7710:
  if (puVar20 <= puVar18) goto LAB_1413f777e;
  iVar24 = (**(code **)(*(longlong *)*puVar18 + 0x10))();
  if ((iVar24 == 0xb) && (lVar25 = (**(code **)(*(longlong *)*puVar18 + 0x18))(), lVar25 != 0)) {
    FUN_140ca3790(lVar25,auStack_e8,auStack_d4,auStack_d8);
    goto LAB_1413f777e;
  }
  puVar18 = puVar18 + 1;
  goto LAB_1413f7710;
LAB_1413f777e:
  FUN_14007f300(0x1423f3970,asStack_c4,asStack_c8,auStack_e8[0],auStack_d4[0],auStack_d8[0]);
  lVar25 = func_0x0001401be9f0(_DAT_14250dfd8,(int)asStack_c4[0],(int)asStack_c8[0]);
  if (lVar25 != 0) {
    *(undefined4 *)((longlong)plStack_c0 + 0x3c) = *(undefined4 *)(lVar25 + 0x78);
  }
LAB_1413f77d5:
  *(undefined4 *)(plStack_c0 + 1) = _DAT_142167754;
  *(undefined4 *)((longlong)plStack_c0 + 0xc) = _DAT_1423aa348;
  (**(code **)(*plStack_c0 + 0x128))();
LAB_1413f77f0:
  auStack_e8[0] = CONCAT11(auStack_e8[0]._1_1_,1);
LAB_1413f77f5:
  uVar12 = uStack_44;
  uVar11 = uStack_4c;
  uStack_4c = uStack_4c & 0xffffff00;
  uStack_44 = uStack_44 & 0xffffff00;
  (**(code **)(*plStack_58 + 0x20))
            (plStack_58,unit,0,0,CONCAT44(uVar12,uStack_48) & 0xffffff00ffffffff,
             CONCAT44(uVar11,uStack_50) & 0xffffff00ffffffff);
  puVar18 = puStack_d0;
  lVar25 = lStack_e0;
  lVar17 = lStack_a8;
LAB_1413f784e:
  plVar16 = plVar16 + 1;
  goto LAB_1413f7545;
}

