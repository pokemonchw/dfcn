/* PE:6aea05a1:02734000; RVA 0xde4390..0xde4e14; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_de4390(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  int *piVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong *plVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined8 *******pppppppuVar21;
  undefined8 *puVar22;
  undefined *puVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong *plVar26;
  int *piVar27;
  undefined8 uVar28;
  int iVar29;
  undefined8 uVar30;
  longlong *plVar31;
  ulonglong uVar32;
  longlong *plVar33;
  bool bVar34;
  undefined1 auStack_1a8 [32];
  longlong *plStack_188;
  longlong lStack_180;
  longlong lStack_178;
  longlong *plStack_170;
  undefined4 uStack_168;
  undefined1 uStack_164;
  undefined2 uStack_162;
  undefined2 uStack_160;
  undefined2 uStack_15e;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined2 uStack_154;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  longlong lStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_118;
  int iStack_114;
  longlong *plStack_110;
  uint5 uStack_108;
  undefined3 uStack_103;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 *puStack_f8;
  longlong *plStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  longlong *plStack_d8;
  longlong *plStack_d0;
  longlong lStack_c8;
  longlong *plStack_c0;
  longlong *plStack_b8;
  longlong lStack_b0;
  longlong lStack_a8;
  longlong lStack_a0;
  undefined1 auStack_98 [8];
  char cStack_90;
  longlong alStack_88 [4];
  undefined8 ******ppppppuStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_40;
  
  if (param_2 == -1) {
    return;
  }
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_1a8;
  iStack_118 = param_2;
  iStack_114 = param_3;
  lStack_a0 = param_1;
  if (param_3 != -1) {
    lVar14 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274);
    lStack_e8 = lVar14;
    lVar15 = FUN_14007f150(_DAT_14250dfd8,param_2);
    if ((lVar14 != 0) && (lVar15 != 0)) {
      puVar16 = (undefined8 *)FUN_140071530(param_3,lVar15 + 0x2b0);
      if (puVar16 == (undefined8 *)0x0) {
        bVar34 = false;
      }
      else {
        sVar11 = (**(code **)*puVar16)(puVar16);
        bVar34 = sVar11 == 2;
      }
      uVar32 = 0;
      if (bVar34) {
        uVar24 = 0;
        uVar13 = 0;
        if (*(int *)(puVar16 + 0x17) == 0) {
          ppppppuStack_68 =
               (undefined8 ******)
               CONCAT44(ppppppuStack_68._4_4_,*(undefined4 *)((longlong)puVar16 + 0xbc));
        }
        else {
          uVar25 = uVar32;
          if ((((*(int *)(puVar16 + 0x17) == 1) &&
               (uVar25 = uVar24, (_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0)) &&
              (*(int *)((longlong)puVar16 + 0xbc) != -1)) &&
             (lVar15 = FUN_1400bb6d0(*(int *)((longlong)puVar16 + 0xbc),&DAT_1423f3c78), lVar15 != 0
             )) {
            puVar2 = *(undefined4 **)(lVar15 + 0xfd0);
            uVar25 = uVar32;
            uVar24 = uVar32;
            for (puVar20 = *(undefined4 **)(lVar15 + 0xfc8); puVar20 < puVar2; puVar20 = puVar20 + 1
                ) {
              *(undefined4 *)((longlong)&ppppppuStack_68 + uVar24 * 4) = *puVar20;
              uVar25 = (ulonglong)((int)uVar25 + 1);
              uVar24 = uVar24 + 1;
              if (9 < (longlong)uVar24) break;
            }
          }
          if ((int)(uint)uVar25 < 1) goto LAB_140de4ded;
          if (1 < (uint)uVar25) {
            uVar13 = FUN_140ece790();
            uVar13 = (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / uVar25) + 1U);
          }
        }
        iVar12 = *(int *)((longlong)&ppppppuStack_68 + (longlong)(int)uVar13 * 4);
        lVar15 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
        if (((lVar15 != 0) && (iVar12 != -1)) && (iVar29 = (int)lVar15 + -1, -1 < iVar29)) {
          do {
            iVar19 = iVar29 + (int)uVar32 >> 1;
            _uStack_108 = *(longlong *)(_DAT_14251c198 + (longlong)iVar19 * 8);
            iVar1 = *(int *)(_uStack_108 + 0xe0);
            if (iVar1 == iVar12) {
              if (_uStack_108 != 0) {
                if ((*(int *)(_uStack_108 + 0xd0) < 1) ||
                   ((**(byte **)(_uStack_108 + 200) & 4) == 0)) {
                  bVar34 = false;
                }
                else {
                  bVar34 = true;
                }
                if ((bVar34) && (sVar11 = FUN_140bb0a50(lVar14,4,iVar1), sVar11 != 0)) {
                  lStack_c8 = 0;
                  plStack_c0 = (longlong *)0x0;
                  plStack_b8 = (longlong *)0x0;
                  lStack_e0 = 0;
                  plStack_d8 = (longlong *)0x0;
                  plStack_d0 = (longlong *)0x0;
                  plStack_110 = _DAT_142519950;
                  plVar18 = (longlong *)0x0;
                  plStack_170 = (longlong *)0x0;
                  plVar17 = _DAT_142519950;
                  plVar33 = _DAT_142519948;
                  goto LAB_140de460f;
                }
              }
              break;
            }
            iVar9 = iVar19 + -1;
            if (iVar1 < iVar12) {
              uVar32 = (ulonglong)(iVar19 + 1);
              iVar9 = iVar29;
            }
            iVar29 = iVar9;
          } while ((int)uVar32 <= iVar29);
        }
      }
    }
  }
  goto LAB_140de4ded;
LAB_140de460f:
  lVar14 = lStack_c8;
  uVar13 = 0;
  plStack_f0 = plVar33;
  if (plVar33 < plVar17) {
    lStack_178 = *plVar33;
    plVar3 = *(longlong **)(lStack_178 + 0x58);
    for (plVar26 = *(longlong **)(lStack_178 + 0x50); plVar26 < plVar3; plVar26 = plVar26 + 1) {
      puVar16 = (undefined8 *)*plVar26;
      puStack_f8 = puVar16;
      sVar11 = (**(code **)*puVar16)(puVar16);
      if (sVar11 == 3) {
        FUN_1400bc210(auStack_98,puVar16 + 0x1b);
        puVar16 = puStack_f8;
        uStack_100 = 0xffffffff;
        uStack_fc = 0;
        iVar12 = -1;
        if (cStack_90 != '\0') {
          iVar12 = auStack_98._0_4_;
        }
        if (iVar12 != -1) {
          if (plVar26 < plVar3) {
            plVar26 = *(longlong **)(lStack_178 + 0x80);
            plVar3 = *(longlong **)(lStack_178 + 0x88);
            lVar14 = lStack_178;
            plVar31 = plStack_d8;
            goto LAB_140de46b0;
          }
          break;
        }
      }
    }
    goto LAB_140de47ae;
  }
  goto LAB_140de47b7;
LAB_140de46b0:
  plVar17 = plStack_110;
  plVar33 = plStack_f0;
  if (plVar26 < plVar3) {
    lStack_b0 = *plVar26;
    piVar4 = *(int **)(lStack_b0 + 0x30);
    lStack_a8 = lStack_b0;
    for (piVar27 = *(int **)(lStack_b0 + 0x28); piVar27 < piVar4; piVar27 = piVar27 + 1) {
      plVar18 = *(longlong **)(*(longlong *)(lVar14 + 0x68) + (longlong)*piVar27 * 8);
      sVar11 = (**(code **)*plVar18)(plVar18);
      if (((sVar11 == 1) && ((int)plVar18[10] == 1)) &&
         (cVar10 = (**(code **)(*plVar18 + 0x40))(plVar18,lStack_e8), cVar10 != '\0')) {
        if (plStack_170 == plStack_b8) {
          FUN_1400bc360(&lStack_c8,plStack_170);
        }
        else {
          *plStack_170 = lStack_b0;
          plStack_c0 = plStack_170 + 1;
        }
        plVar18 = plStack_c0;
        plStack_170 = plStack_c0;
        if (plVar31 == plStack_d0) {
          FUN_140072200(&lStack_e0,plVar31);
          plVar26 = plVar26 + 1;
          lVar14 = lStack_178;
          plVar31 = plStack_d8;
        }
        else {
          *plVar31 = (longlong)puVar16;
          plStack_d8 = plVar31 + 1;
          plVar26 = plVar26 + 1;
          lVar14 = lStack_178;
          plVar31 = plStack_d8;
        }
        goto LAB_140de46b0;
      }
      lVar14 = lStack_178;
    }
    plVar26 = plVar26 + 1;
    plVar18 = plStack_170;
    goto LAB_140de46b0;
  }
LAB_140de47ae:
  plVar33 = plVar33 + 1;
  goto LAB_140de460f;
LAB_140de47b7:
  if ((longlong)plVar18 - lStack_c8 >> 3 != 0) {
    plVar17 = (longlong *)FUN_140a6cb80();
    lVar7 = lStack_e8;
    iVar12 = iStack_118;
    *(undefined4 *)(plVar17 + 5) = 0;
    *(undefined4 *)((longlong)plVar17 + 0x2c) = *(undefined4 *)(lStack_e8 + 0xe0);
    *(int *)(plVar17 + 6) = iStack_118;
    *(int *)((longlong)plVar17 + 0x34) = iStack_114;
    *(undefined4 *)(plVar17 + 1) = _DAT_142167754;
    *(undefined4 *)((longlong)plVar17 + 0xc) = _DAT_1423aa348;
    (**(code **)(*plVar17 + 0x128))(plVar17);
    lVar6 = _uStack_108;
    lVar15 = *(longlong *)(_uStack_108 + 0x130);
    if (((lVar15 != 0) && (*(longlong *)(lVar15 + 0x60) != 0)) &&
       ((lVar15 = FUN_1400bb3f0(*(undefined4 *)(lVar7 + 0xe0),*(undefined8 *)(lVar15 + 0x60)),
        lVar15 != 0 && (-100 < *(int *)(lVar15 + 0x60))))) {
      *(undefined4 *)(lVar15 + 0x60) = 0xffffff9c;
    }
    uVar32 = (longlong)plVar18 - lVar14 >> 3;
    if (1 < (uint)uVar32) {
      uVar13 = FUN_140ece790();
      uVar13 = (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               ((int)(0x7fffffff / (uVar32 & 0xffffffff)) + 1U);
    }
    lVar8 = lStack_a0;
    plVar18 = *(longlong **)(lVar14 + (longlong)(int)uVar13 * 8);
    lVar14 = *(longlong *)(lStack_e0 + (longlong)(int)uVar13 * 8);
    lVar15 = _DAT_142519948[*(int *)((longlong)plVar18 + 100)];
    uStack_108 = (uint5)(uint)uStack_108;
    plStack_110._0_5_ = (uint5)(uint)plStack_110;
    lStack_180 = _uStack_108;
    plStack_188 = plStack_110;
    (**(code **)(*plVar18 + 0x20))(plVar18,lStack_a0,0,0);
    if (*(longlong *)(lVar14 + 0x40) != 0) {
      plVar18 = (longlong *)FUN_140105ba0();
      *(undefined4 *)(plVar18 + 5) = *(undefined4 *)(lVar6 + 0xe0);
      *(undefined4 *)((longlong)plVar18 + 0x2c) = *(undefined4 *)(lVar7 + 0xe0);
      *(undefined4 *)(plVar18 + 6) = *(undefined4 *)(lVar15 + 0x20);
      *(undefined4 *)((longlong)plVar18 + 0x34) = *(undefined4 *)(lVar14 + 8);
      *(int *)(plVar18 + 7) = iVar12;
      *(undefined4 *)(plVar18 + 1) = _DAT_142167754;
      *(undefined4 *)((longlong)plVar18 + 0xc) = _DAT_1423aa348;
      (**(code **)(*plVar18 + 0x128))(plVar18);
    }
    uVar28 = 1;
    puVar16 = (undefined8 *)&DAT_1416096b8;
    if ((_DAT_1418be238 == 0) && (cVar10 = FUN_141394660(lVar8), cVar10 == '\0')) {
      alStack_88[1] = 0;
      alStack_88[2] = 0;
      alStack_88[3] = 0xf;
      alStack_88[0] = 0;
      FUN_141349540(lVar8,alStack_88,0);
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0xf;
      ppppppuStack_68 = (undefined8 *******)0x0;
      FUN_140aae180(lVar6 + 0x38,&ppppppuStack_68,1,0);
      FUN_140071040(alStack_88,&UNK_1416039f0,1);
      if (*(longlong *)(lVar14 + 0xa0) == 0) {
        plVar18 = (longlong *)(lVar14 + 0x90);
        if (0xf < *(ulonglong *)(lVar14 + 0xa8)) {
          plVar18 = (longlong *)*plVar18;
        }
        FUN_140071040(alStack_88,plVar18,*(undefined8 *)(lVar14 + 0xa0));
        FUN_140071040(alStack_88,&UNK_1416039f0,1);
        puVar22 = (undefined8 *)(lVar14 + 0xb0);
        uVar30 = *(undefined8 *)(lVar14 + 0xc0);
        if (0xf < *(ulonglong *)(lVar14 + 200)) {
          puVar22 = (undefined8 *)*puVar22;
        }
      }
      else {
        FUN_140071040(alStack_88,&UNK_1416d9d80,0xf);
        FUN_140071040(alStack_88,&UNK_141608c88,4);
        pppppppuVar21 = &ppppppuStack_68;
        if (0xf < uStack_50) {
          pppppppuVar21 = (undefined8 *******)ppppppuStack_68;
        }
        FUN_140071040(alStack_88,pppppppuVar21,uStack_58);
        puVar22 = (undefined8 *)&DAT_1416096b8;
        uVar30 = 1;
      }
      FUN_140071040(alStack_88,puVar22,uVar30);
      uStack_15c = 0;
      uStack_158 = 0x8ad08ad0;
      uStack_154 = 0x8ad0;
      uStack_150 = 0;
      uStack_140 = 0;
      uStack_138 = 0xffffffffffffffff;
      uStack_130 = 0xffffffff;
      uStack_12c = 0;
      uStack_128 = 0xffffffff;
      uStack_168 = 0x5013a;
      uStack_164 = 1;
      uStack_14c = 2000;
      uStack_162 = *(undefined2 *)(lVar8 + 0xa8);
      uStack_160 = *(undefined2 *)(lVar8 + 0xaa);
      uStack_15e = *(undefined2 *)(lVar8 + 0xac);
      lStack_148 = lVar8;
      FUN_1400e5250(0x142505cd0,alStack_88,&uStack_168);
      if (0xf < uStack_50) {
        uVar32 = uStack_50 + 1;
        pppppppuVar21 = (undefined8 *******)ppppppuStack_68;
        if (0xfff < uVar32) {
          uVar32 = uStack_50 + 0x28;
          pppppppuVar21 = (undefined8 *******)ppppppuStack_68[-1];
          if (0x1f < (ulonglong)((longlong)ppppppuStack_68 + (-8 - (longlong)pppppppuVar21))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x0001415530d0(pppppppuVar21,uVar32);
      }
      uStack_58 = 0;
      uStack_50 = 0xf;
      ppppppuStack_68 = (undefined8 ******)((ulonglong)ppppppuStack_68 & 0xffffffffffffff00);
      if (0xf < (ulonglong)alStack_88[3]) {
        uVar32 = alStack_88[3] + 1;
        lVar15 = alStack_88[0];
        if (0xfff < uVar32) {
          uVar32 = alStack_88[3] + 0x28;
          lVar15 = *(longlong *)(alStack_88[0] + -8);
          if (0x1f < (alStack_88[0] - lVar15) - 8U) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x0001415530d0(lVar15,uVar32);
      }
    }
    if (_DAT_1418be238 == 1) {
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0xf;
      ppppppuStack_68 = (undefined8 *******)0x0;
      FUN_140aae180(lVar6 + 0x38,&ppppppuStack_68,1,0);
      alStack_88[1] = 0;
      alStack_88[2] = 0;
      alStack_88[3] = 0xf;
      alStack_88[0] = 0;
      if (lVar8 == _DAT_142407590) {
        alStack_88[2] = 3;
        alStack_88[0] = 0x756f59;
      }
      else {
        FUN_141349540(lVar8,alStack_88,0);
      }
      FUN_140071040(alStack_88,&UNK_1416039f0,1);
      if (lVar8 == _DAT_142407590) {
        if (*(longlong *)(lVar14 + 0x80) == 0) {
          uVar30 = 0x10;
          puVar23 = &UNK_1416d8058;
          goto LAB_140de4cb5;
        }
        puVar16 = (undefined8 *)(lVar14 + 0x70);
LAB_140de4c67:
        puVar22 = puVar16 + 2;
        if (0xf < (ulonglong)puVar16[3]) {
          puVar16 = (undefined8 *)*puVar16;
        }
        FUN_140071040(alStack_88,puVar16,*puVar22);
        FUN_140071040(alStack_88,&UNK_1416039f0,1);
        puVar16 = (undefined8 *)(lVar14 + 0xb0);
        uVar28 = *(undefined8 *)(lVar14 + 0xc0);
        if (0xf < *(ulonglong *)(lVar14 + 200)) {
          puVar16 = (undefined8 *)*puVar16;
        }
      }
      else {
        if (*(longlong *)(lVar14 + 0xa0) != 0) {
          puVar16 = (undefined8 *)(lVar14 + 0x90);
          goto LAB_140de4c67;
        }
        uVar30 = 0xf;
        puVar23 = &UNK_1416d9d80;
LAB_140de4cb5:
        FUN_140071040(alStack_88,puVar23,uVar30);
        FUN_140071040(alStack_88,&UNK_141608c88,4);
        pppppppuVar21 = &ppppppuStack_68;
        if (0xf < uStack_50) {
          pppppppuVar21 = (undefined8 *******)ppppppuStack_68;
        }
        FUN_140071040(alStack_88,pppppppuVar21,uStack_58);
      }
      FUN_140071040(alStack_88,puVar16,uVar28);
      uStack_15c = 0;
      uStack_158 = 0x8ad08ad0;
      uStack_154 = 0x8ad0;
      uStack_150 = 0;
      uStack_140 = 0;
      uStack_138 = 0xffffffffffffffff;
      uStack_130 = 0xffffffff;
      uStack_12c = 0;
      uStack_128 = 0xffffffff;
      uStack_168 = 0x5013a;
      uStack_164 = 1;
      uStack_14c = 2000;
      uStack_162 = *(undefined2 *)(lVar8 + 0xa8);
      uStack_160 = *(undefined2 *)(lVar8 + 0xaa);
      uStack_15e = *(undefined2 *)(lVar8 + 0xac);
      lStack_148 = lVar8;
      FUN_1400e5250(0x142505cd0,alStack_88,&uStack_168);
      FUN_140070e80(alStack_88);
      if (0xf < uStack_50) {
        uVar32 = uStack_50 + 1;
        pppppppuVar21 = (undefined8 *******)ppppppuStack_68;
        if (0xfff < uVar32) {
          uVar32 = uStack_50 + 0x28;
          pppppppuVar21 = (undefined8 *******)ppppppuStack_68[-1];
          if (0x1f < (ulonglong)((longlong)ppppppuStack_68 + (-8 - (longlong)pppppppuVar21))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x0001415530d0(pppppppuVar21,uVar32);
      }
    }
  }
  FUN_1400681a0(&lStack_e0);
  FUN_1400681a0(&lStack_c8);
LAB_140de4ded:
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_1a8);
  return;
}

