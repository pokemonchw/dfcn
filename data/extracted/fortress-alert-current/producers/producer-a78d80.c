/* PE:6aea05a1:02734000; RVA 0xa78d80..0xa7a8f6; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_a78d80(int *param_1)

{
  undefined2 uVar1;
  short *psVar2;
  byte *pbVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  longlong *plVar7;
  int *piVar8;
  int iVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  longlong *plVar20;
  undefined4 *puVar21;
  longlong *plVar22;
  longlong *plVar23;
  longlong *plVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  short sVar28;
  int iVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  longlong *plVar32;
  ulonglong uVar33;
  int *piVar34;
  longlong **pplVar35;
  byte bVar36;
  byte bVar37;
  int iVar38;
  longlong *plVar39;
  ulonglong uVar40;
  bool bVar41;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar42;
  undefined1 auStack_468 [32];
  short **ppsStack_448;
  undefined1 uStack_440;
  undefined8 uStack_438;
  longlong *plStack_428;
  longlong *plStack_420;
  int aiStack_418 [2];
  longlong *plStack_410;
  longlong *plStack_408;
  longlong *plStack_400;
  int *piStack_3f8;
  longlong *plStack_3f0;
  int *piStack_3e8;
  int *piStack_3e0;
  int *piStack_3d8;
  longlong *plStack_3d0;
  longlong *plStack_3c8;
  longlong *plStack_3c0;
  short sStack_3b8;
  short sStack_3b6;
  short sStack_3b4;
  short *psStack_3b0;
  short *psStack_3a8;
  undefined8 uStack_3a0;
  undefined4 uStack_398;
  undefined1 uStack_394;
  undefined2 uStack_392;
  undefined2 uStack_390;
  undefined2 uStack_38e;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined2 uStack_384;
  undefined4 uStack_380;
  undefined2 uStack_37c;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  short *psStack_348;
  short *psStack_340;
  undefined8 uStack_338;
  short *psStack_330;
  short *psStack_328;
  undefined8 uStack_320;
  undefined8 *puStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  ulonglong uStack_300;
  int aiStack_2f8 [10];
  int aiStack_2d0 [30];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  int aiStack_248 [10];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_468;
  sStack_3b8 = (short)param_1[0x18];
  sStack_3b6 = *(short *)((longlong)param_1 + 0x62);
  sStack_3b4 = (short)param_1[0x19];
  iVar38 = 0;
  plStack_3f0 = (longlong *)0x0;
  iVar14 = *param_1;
  if (iVar14 != -1) {
    lVar27 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
    if ((lVar27 != 0) && (iVar25 = (int)lVar27 + -1, iVar12 = iVar38, -1 < iVar25)) {
      do {
        iVar29 = iVar25 + iVar12 >> 1;
        plStack_3f0 = *(longlong **)(_DAT_14251c198 + (longlong)iVar29 * 8);
        if ((int)plStack_3f0[0x1c] == iVar14) {
          if ((plStack_3f0 == (longlong *)0x0) ||
             (((longlong *)plStack_3f0[0x26] != (longlong *)0x0 &&
              (*(longlong *)plStack_3f0[0x26] != 0)))) goto LAB_140a78e61;
          break;
        }
        iVar9 = iVar29 + -1;
        if ((int)plStack_3f0[0x1c] < iVar14) {
          iVar9 = iVar25;
          iVar12 = iVar29 + 1;
        }
        iVar25 = iVar9;
      } while (iVar12 <= iVar25);
    }
    plStack_3f0 = (longlong *)0x0;
  }
LAB_140a78e61:
  lVar27 = 4;
  piVar16 = aiStack_248;
  do {
    piVar16[0] = 0;
    piVar16[1] = 0;
    piVar16[2] = 0;
    piVar16[3] = 0;
    piVar16[4] = 0;
    piVar16[5] = 0;
    piVar16[6] = 0;
    piVar16[7] = 0;
    piVar16[8] = 0;
    piVar16[9] = 0;
    piVar16[10] = 0;
    piVar16[0xb] = 0;
    piVar16[0xc] = 0;
    piVar16[0xd] = 0;
    piVar16[0xe] = 0;
    piVar16[0xf] = 0;
    piVar16[0x10] = 0;
    piVar16[0x11] = 0;
    piVar16[0x12] = 0;
    piVar16[0x13] = 0;
    piVar16[0x14] = 0;
    piVar16[0x15] = 0;
    piVar16[0x16] = 0;
    piVar16[0x17] = 0;
    piVar16[0x18] = 0;
    piVar16[0x19] = 0;
    piVar16[0x1a] = 0;
    piVar16[0x1b] = 0;
    piVar34 = piVar16 + 0x20;
    piVar16[0x1c] = 0;
    piVar16[0x1d] = 0;
    piVar16[0x1e] = 0;
    piVar16[0x1f] = 0;
    lVar27 = lVar27 + -1;
    piVar16 = piVar34;
  } while (lVar27 != 0);
  piVar34[0] = 0;
  piVar34[1] = 0;
  plStack_3d0 = (longlong *)0x0;
  plStack_3c8 = (longlong *)0x0;
  plStack_3c0 = (longlong *)0x0;
  piStack_3e8 = (int *)0x0;
  piStack_3e0 = (int *)0x0;
  piStack_3d8 = (int *)0x0;
  aiStack_418[0] = 0;
  piStack_3f8 = param_1;
  if (plStack_3f0 == (longlong *)0x0) {
    plVar23 = (longlong *)0x0;
    plStack_420 = (longlong *)0x0;
    piVar16 = (int *)0x0;
  }
  else {
    psVar2 = (short *)(*(undefined8 **)plStack_3f0[0x26])[1];
    for (psVar19 = (short *)**(undefined8 **)plStack_3f0[0x26]; plVar22 = _DAT_14250ed50,
        psVar19 < psVar2; psVar19 = psVar19 + 1) {
      psStack_3b0 = (short *)0x0;
      psStack_3a8 = (short *)0x0;
      uStack_3a0 = 0;
      FUN_14076d2d0(*psVar19,&psStack_3b0);
      for (psVar17 = psStack_3b0; psVar17 < psStack_3a8; psVar17 = psVar17 + 1) {
        aiStack_248[*psVar17] = aiStack_248[*psVar17] + -1000000;
      }
      sVar11 = *psVar19;
      aiStack_248[sVar11] = aiStack_248[sVar11] + 5000;
      psStack_330 = (short *)0x0;
      psStack_328 = (short *)0x0;
      uStack_320 = 0;
      psStack_348 = (short *)0x0;
      psStack_340 = (short *)0x0;
      uStack_338 = 0;
      plStack_410 = (longlong *)0x0;
      plStack_408 = (longlong *)0x0;
      plStack_400 = (longlong *)0x0;
      FUN_14076cd10((longlong)sVar11,&psStack_330);
      FUN_14076ced0(*psVar19,&psStack_348);
      FUN_14076de30(*psVar19,&plStack_410);
      for (psVar17 = psStack_330; psVar18 = psStack_348, psVar17 < psStack_328;
          psVar17 = psVar17 + 1) {
        aiStack_248[*psVar17] = aiStack_248[*psVar17] + 500;
      }
      for (; plVar22 = plStack_410, psVar18 < psStack_340; psVar18 = psVar18 + 1) {
        aiStack_248[*psVar18] = aiStack_248[*psVar18] + 500;
      }
      for (; plVar22 < plStack_408; plVar22 = (longlong *)((longlong)plVar22 + 2)) {
        aiStack_248[(short)*plVar22] = aiStack_248[(short)*plVar22] + 100;
      }
      FUN_140070de0(&plStack_410);
      FUN_140070de0(&psStack_348);
      FUN_140070de0(&psStack_330);
      FUN_140070de0(&psStack_3b0);
    }
    plStack_420 = plStack_3c8;
    plVar20 = _DAT_14250ed48;
    piVar16 = piStack_3e0;
    plVar23 = plStack_3c8;
    iVar14 = iVar38;
    while( true ) {
      plStack_428 = (longlong *)CONCAT44(plStack_428._4_4_,iVar38);
      if (plVar22 <= plVar20) break;
      lVar27 = *plVar20;
      if ((*(int *)(lVar27 + 0x40) < 3) || ((*(byte *)(*(longlong *)(lVar27 + 0x38) + 2) & 8) == 0))
      {
LAB_140a791c0:
        plVar20 = plVar20 + 1;
        iVar38 = iVar38 + 1;
      }
      else {
        iVar25 = 0;
        for (psVar19 = *(short **)(lVar27 + 0x6b0); psVar19 < *(short **)(lVar27 + 0x6b8);
            psVar19 = psVar19 + 1) {
          iVar25 = iVar25 + aiStack_248[*psVar19];
        }
        lVar27 = FUN_1414c6fe0(&DAT_1423f3970,0,iVar38);
        if (lVar27 != 0) {
          if ((*(int *)(lVar27 + 0x298) < 6) || (-1 < *(char *)(*(longlong *)(lVar27 + 0x290) + 5)))
          {
            bVar41 = false;
          }
          else {
            bVar41 = true;
          }
          if (bVar41) {
            if (iVar14 < iVar25) {
              plStack_3c8 = plVar23;
              iVar14 = iVar25;
              if (plStack_3d0 != plVar23) {
                plVar23 = plStack_3d0;
                plStack_3c8 = plStack_3d0;
              }
            }
            else if (iVar25 != iVar14) goto LAB_140a79106;
            if (plVar23 == plStack_3c0) {
              FUN_140072450(&plStack_3d0,plVar23,&plStack_428);
              plVar23 = plStack_3c8;
              plStack_420 = plStack_3c8;
            }
            else {
              *(int *)plVar23 = iVar38;
              plStack_420 = (longlong *)((longlong)plVar23 + 4);
              plVar23 = plStack_420;
              plStack_3c8 = plStack_420;
            }
          }
        }
LAB_140a79106:
        lVar27 = FUN_1414c6fe0(&DAT_1423f3970,0,iVar38);
        if (lVar27 == 0) {
LAB_140a7913c:
          lVar27 = FUN_1414c6fe0(&DAT_1423f3970,0,iVar38);
          if (lVar27 != 0) {
            if ((*(int *)(lVar27 + 0x298) < 8) ||
               ((*(byte *)(*(longlong *)(lVar27 + 0x290) + 7) & 0x40) == 0)) {
              bVar41 = false;
            }
            else {
              bVar41 = true;
            }
            if (bVar41) goto LAB_140a79172;
          }
          goto LAB_140a791c0;
        }
        if ((*(int *)(lVar27 + 0x298) < 4) ||
           ((*(byte *)(*(longlong *)(lVar27 + 0x290) + 3) & 0x40) == 0)) {
          bVar41 = false;
        }
        else {
          bVar41 = true;
        }
        if (!bVar41) goto LAB_140a7913c;
LAB_140a79172:
        if (aiStack_418[0] < iVar25) {
          aiStack_418[0] = iVar25;
          piStack_3e0 = piVar16;
          if (piStack_3e8 != piVar16) {
            piVar16 = piStack_3e8;
            piStack_3e0 = piStack_3e8;
          }
        }
        else if (iVar25 != aiStack_418[0]) goto LAB_140a791c0;
        if (piVar16 == piStack_3d8) {
          FUN_140072450(&piStack_3e8,piVar16,&plStack_428);
          piVar16 = piStack_3e0;
          goto LAB_140a791c0;
        }
        *piVar16 = iVar38;
        piVar16 = piVar16 + 1;
        plVar20 = plVar20 + 1;
        iVar38 = iVar38 + 1;
        piStack_3e0 = piVar16;
      }
    }
  }
  plVar22 = _DAT_14250ed50;
  plVar20 = (longlong *)0x0;
  if (((longlong)plVar23 - (longlong)plStack_3d0 & 0xfffffffffffffffcU) == 0) {
    uStack_250 = 0;
    aiStack_2d0[0] = 0xb;
    aiStack_2d0[1] = 0x2f;
    uStack_254 = 2;
    aiStack_2f8[0] = 0x10;
    uStack_258 = 1;
    if ((longlong)_DAT_14250ed50 - (longlong)_DAT_14250ed48 >> 3 != 0) {
      plStack_410 = (longlong *)0x0;
      plStack_408 = (longlong *)0x0;
      plStack_400 = (longlong *)0x0;
      plVar32 = (longlong *)0x0;
      plVar24 = _DAT_14250ed48;
      plVar39 = plVar20;
      while( true ) {
        plVar7 = plStack_410;
        uVar40 = 1;
        iVar14 = (int)plVar39;
        plStack_428 = (longlong *)CONCAT44(plStack_428._4_4_,iVar14);
        if (plVar22 <= plVar24) break;
        lVar27 = *plVar24;
        piVar34 = aiStack_2f8;
        iVar38 = 1;
        do {
          iVar25 = *piVar34;
          if ((((iVar25 < 0) || (iVar12 = iVar25 >> 3, iVar12 < 0)) ||
              (*(int *)(lVar27 + 0x40) <= iVar12)) ||
             ((*(byte *)((longlong)iVar12 + *(longlong *)(lVar27 + 0x38)) &
              (byte)(1 << ((byte)iVar25 & 7))) == 0)) {
            if (0 < iVar38) goto LAB_140a7935b;
            break;
          }
          piVar34 = piVar34 + 1;
          iVar38 = iVar38 + -1;
        } while (0 < iVar38);
        piVar34 = aiStack_2d0;
        iVar38 = 2;
        do {
          iVar25 = *piVar34;
          if (((iVar25 < 0) || (iVar12 = iVar25 >> 3, iVar12 < 0)) ||
             ((*(int *)(lVar27 + 0x440) <= iVar12 ||
              ((*(byte *)((longlong)iVar12 + *(longlong *)(lVar27 + 0x438)) &
               (byte)(1 << ((byte)iVar25 & 7))) == 0)))) {
            if (0 < iVar38) goto LAB_140a7935b;
            break;
          }
          piVar34 = piVar34 + 1;
          iVar38 = iVar38 + -1;
        } while (0 < iVar38);
        if (plVar32 == plVar20) {
          FUN_140072450(&plStack_410,plVar32,&plStack_428);
          plVar32 = plStack_408;
          plVar20 = plStack_400;
LAB_140a7935b:
          plVar24 = plVar24 + 1;
          plVar39 = (longlong *)(ulonglong)(iVar14 + 1);
        }
        else {
          *(int *)plVar32 = iVar14;
          plVar32 = (longlong *)((longlong)plVar32 + 4);
          plVar24 = plVar24 + 1;
          plVar39 = (longlong *)(ulonglong)(iVar14 + 1);
          plStack_408 = plVar32;
        }
      }
      uVar33 = (longlong)plVar32 - (longlong)plStack_410 >> 2;
      if (uVar33 == 0) {
        FUN_140070d80(&plStack_410);
      }
      else {
        if ((uint)uVar33 < 2) {
          uVar13 = 0;
        }
        else {
          uVar15 = FUN_140ece790();
          uVar15 = uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) * 0x7fffffff;
          uVar26 = (int)(0x7fffffff / (uVar33 & 0xffffffff)) + 1;
          uVar13 = uVar15 / uVar26;
          uVar40 = (ulonglong)uVar15 % (ulonglong)uVar26;
        }
        iVar14 = *(int *)((longlong)plVar7 + (longlong)(int)uVar13 * 4);
        FUN_140070d80(&plStack_410,uVar40);
        plStack_428 = (longlong *)CONCAT44(plStack_428._4_4_,iVar14);
        if (iVar14 != -1) {
          if (plVar23 == plStack_3c0) {
            FUN_140072450(&plStack_3d0,plVar23,&plStack_428);
            plStack_420 = plStack_3c8;
            plVar23 = plStack_3c8;
          }
          else {
            *(int *)plVar23 = iVar14;
            plStack_420 = (longlong *)((longlong)plVar23 + 4);
            plVar23 = plStack_420;
            plStack_3c8 = plStack_420;
          }
        }
      }
    }
    plVar22 = plStack_3c0;
    if (((longlong)plVar23 - (longlong)plStack_3d0 & 0xfffffffffffffffcU) == 0) {
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_220 = 0xb;
      uStack_21c = 0x2f;
      uStack_1a4 = 2;
      iVar14 = FUN_140db03b0(&DAT_14250ed48,aiStack_248);
      plStack_428 = (longlong *)CONCAT44(plStack_428._4_4_,iVar14);
      if (iVar14 != -1) {
        if (plVar23 == plVar22) {
          FUN_140072450(&plStack_3d0,plVar23,&plStack_428);
          plVar23 = plStack_3c8;
          plStack_420 = plStack_3c8;
        }
        else {
          *(int *)plVar23 = iVar14;
          plStack_420 = (longlong *)((longlong)plVar23 + 4);
          plVar23 = plStack_420;
          plStack_3c8 = plStack_420;
        }
      }
    }
  }
  plVar22 = (longlong *)0x0;
  if (((longlong)piVar16 - (longlong)piStack_3e8 & 0xfffffffffffffffcU) == 0) {
    uStack_1a0 = 0;
    uStack_220 = 0xb;
    uStack_21c = 0x44;
    uStack_1a4 = 2;
    aiStack_248[0] = 0x10;
    uStack_1a8 = 1;
    iVar14 = FUN_140db03b0(&DAT_14250ed48,aiStack_248);
    plStack_428 = (longlong *)CONCAT44(plStack_428._4_4_,iVar14);
    if (iVar14 != -1) {
      if (piVar16 == piStack_3d8) {
        FUN_140072450(&piStack_3e8,piVar16,&plStack_428);
        piVar16 = piStack_3e0;
      }
      else {
        *piVar16 = iVar14;
        piStack_3e0 = piVar16 + 1;
        piVar16 = piStack_3e0;
      }
    }
    piVar34 = piStack_3d8;
    if (((longlong)piVar16 - (longlong)piStack_3e8 & 0xfffffffffffffffcU) == 0) {
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uStack_220 = 0xb;
      uStack_21c = 0x44;
      uStack_1a4 = 2;
      iVar14 = FUN_140db03b0(&DAT_14250ed48,aiStack_248);
      plStack_428 = (longlong *)CONCAT44(plStack_428._4_4_,iVar14);
      if (iVar14 != -1) {
        if (piVar16 == piVar34) {
          FUN_140072450(&piStack_3e8,piVar16,&plStack_428);
          piVar16 = piStack_3e0;
        }
        else {
          *piVar16 = iVar14;
          piStack_3e0 = piVar16 + 1;
          piVar16 = piStack_3e0;
        }
      }
    }
  }
  plVar20 = plStack_3d0;
  piVar8 = piStack_3e8;
  piVar34 = piStack_3f8;
  plStack_410 = (longlong *)0x0;
  plStack_408 = (longlong *)0x0;
  plStack_400 = (longlong *)0x0;
  sVar11 = 0;
  if ((short)piStack_3f8[1] == -1) {
    if ((short)piStack_3f8[2] == -1) {
      uVar40 = (longlong)plVar23 - (longlong)plStack_3d0 >> 2;
      if (uVar40 == 0) {
        uVar40 = (longlong)piVar16 - (longlong)piStack_3e8 >> 2;
        if (uVar40 == 0) goto LAB_140a7a763;
        *(undefined2 *)(piStack_3f8 + 2) = 0;
        if ((uint)uVar40 < 2) {
          uVar15 = 0;
          plVar23 = (longlong *)0x0;
        }
        else {
          uVar15 = FUN_140ece790();
          uVar15 = (uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar40 & 0xffffffff)) + 1U);
          plVar23 = (longlong *)(ulonglong)*(ushort *)(piVar34 + 2);
        }
        iVar14 = piVar8[(int)uVar15];
      }
      else {
        *(undefined2 *)(piStack_3f8 + 2) = 0;
        if ((uint)uVar40 < 2) {
          iVar14 = (int)*plStack_3d0;
          plVar23 = plVar22;
        }
        else {
          uVar15 = FUN_140ece790();
          plVar23 = (longlong *)(ulonglong)*(ushort *)(piVar34 + 2);
          iVar14 = *(int *)((longlong)plVar20 +
                           (longlong)
                           (int)((uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f
                                                ) * 0x7fffffff) /
                                ((int)(0x7fffffff / (uVar40 & 0xffffffff)) + 1U)) * 4);
        }
      }
      piVar34[3] = iVar14;
      if ((short)plVar23 == -1) goto LAB_140a7a763;
    }
    uVar15 = FUN_140ece790();
    iVar14 = (uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) * 0x7fffffff) /
             0x2aaaaaab + 1;
    if (iVar14 != 0) {
      do {
        plVar23 = plStack_408;
        iVar38 = piVar34[3];
        uVar1 = (undefined2)piStack_3f8[2];
        uVar15 = FUN_140ece790();
        lVar27 = FUN_1414c6fe0(&DAT_1423f3970,uVar1,iVar38);
        if (lVar27 == 0) {
LAB_140a797a9:
          lVar27 = FUN_1414c6fe0(&DAT_1423f3970,uVar1,iVar38);
          uVar42 = extraout_XMM0_Da_00;
          if (lVar27 != 0) {
            if ((*(int *)(lVar27 + 0x298) < 7) ||
               ((*(byte *)(*(longlong *)(lVar27 + 0x290) + 6) & 1) == 0)) {
              bVar41 = false;
            }
            else {
              bVar41 = true;
            }
            if (bVar41) goto LAB_140a797e9;
          }
          if ((uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab != 0xffffffff) goto LAB_140a797e9;
          plVar20 = (longlong *)0x0;
        }
        else {
          if ((*(int *)(lVar27 + 0x298) < 7) ||
             ((*(byte *)(*(longlong *)(lVar27 + 0x290) + 6) & 2) == 0)) {
            bVar41 = false;
          }
          else {
            bVar41 = true;
          }
          uVar42 = extraout_XMM0_Da;
          if (!bVar41) goto LAB_140a797a9;
LAB_140a797e9:
          uStack_440 = 0;
          ppsStack_448._0_4_ = iVar38;
          FUN_1414e9700(uVar42,&plStack_428,aiStack_418,uVar1);
          uStack_440 = 0;
          ppsStack_448 = (short **)CONCAT44(ppsStack_448._4_4_,0xffffffff);
          plVar20 = (longlong *)
                    FUN_140cb2200((ulonglong)plStack_428 & 0xffff,(undefined2)aiStack_418[0],uVar1,
                                  iVar38);
          (**(code **)(*plVar20 + 0x458))(plVar20,0,0);
          uVar15 = FUN_140ece790();
          (**(code **)(*plVar20 + 0x1a0))
                    (plVar20,1,
                     uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) *
                              0x7fffffff);
          (**(code **)(*plVar20 + 0x328))(plVar20,1);
          uStack_440 = _DAT_1418be238 == 0;
          uStack_438 = 0;
          ppsStack_448 = (short **)CONCAT71(ppsStack_448._1_7_,1);
          FUN_140cd5210(plVar20,0,0,0);
          (**(code **)(*plVar20 + 0x360))(plVar20,0);
        }
        (**(code **)(*plVar20 + 0x500))(plVar20,5);
        *(uint *)(plVar20 + 2) = *(uint *)(plVar20 + 2) | 0x4000;
        plStack_420 = plVar20;
        if (plVar23 == plVar22) {
          FUN_1400bc360(&plStack_410,plVar23,&plStack_420);
          plVar22 = plStack_400;
        }
        else {
          *plVar23 = (longlong)plVar20;
          plStack_408 = plVar23 + 1;
        }
        iVar14 = iVar14 + -1;
        piVar34 = piStack_3f8;
      } while (0 < iVar14);
    }
    goto LAB_140a7a374;
  }
  sVar28 = *(short *)((longlong)piStack_3f8 + 6);
  if (sVar28 != -1) goto LAB_140a79af0;
  switch((short)piStack_3f8[1]) {
  case 0xd:
    lVar27 = _DAT_14250f280 - _DAT_14250f278;
    break;
  case 0xe:
    lVar27 = lRam000000014250efe0 - lRam000000014250efd8;
    break;
  default:
    goto LAB_140a79af0;
  case 0x18:
    uVar40 = lRam000000014250efb0 - lRam000000014250efa8 >> 3;
    if (uVar40 == 0) goto LAB_140a7a763;
    if ((uint)uVar40 < 2) {
      sVar28 = 0;
      *(undefined2 *)((longlong)piStack_3f8 + 6) = 0;
    }
    else {
      uVar15 = FUN_140ece790();
      sVar28 = (short)((uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / ((int)(0x7fffffff / (uVar40 & 0xffffffff)) + 1U));
      *(short *)((longlong)piVar34 + 6) = sVar28;
    }
    goto LAB_140a79af0;
  case 0x19:
    lVar27 = lRam000000014250f298 - lRam000000014250f290;
    break;
  case 0x1a:
    lVar27 = lRam000000014250f2f8 - lRam000000014250f2f0;
    break;
  case 0x1b:
    lVar27 = lRam000000014250f310 - lRam000000014250f308;
    break;
  case 0x1c:
    lVar27 = lRam000000014250f328 - lRam000000014250f320;
    break;
  case 0x1d:
    lVar27 = lRam000000014250f2e0 - lRam000000014250f2d8;
    break;
  case 0x27:
    lVar27 = lRam000000014250f2b0 - lRam000000014250f2a8;
    break;
  case 0x3c:
    lVar27 = lRam000000014250f340 - lRam000000014250f338;
    break;
  case 0x41:
    lVar27 = lRam000000014250f2c8 - lRam000000014250f2c0;
    break;
  case 0x44:
    lVar27 = lRam000000014250efc8 - lRam000000014250efc0;
    break;
  case 0x48:
    goto LAB_140a7a763;
  case 0x56:
    lVar27 = lRam000000014250eff8 - lRam000000014250eff0;
  }
  uVar40 = lVar27 >> 3;
  if (uVar40 == 0) goto LAB_140a7a763;
  if (1 < (uint)uVar40) {
    uVar15 = FUN_140ece790();
    sVar11 = (short)((uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (uVar40 & 0xffffffff)) + 1U));
  }
  *(short *)((longlong)piVar34 + 6) = sVar11;
  sVar28 = sVar11;
LAB_140a79af0:
  if ((short)piVar34[2] != -1) goto LAB_140a7a2a2;
  bVar41 = false;
  bVar36 = 0;
  bVar37 = 0;
  sVar11 = (short)piStack_3f8[1];
  switch(sVar11) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x18:
  case 0x1b:
  case 0x1e:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2c:
  case 0x2d:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x4a:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x57:
  case 0x5b:
  case 0x5c:
code_r0x000140a79b2b:
    bVar41 = true;
    break;
  case 0xd:
    if ((sVar28 < 0) ||
       ((ulonglong)(_DAT_14250f280 - _DAT_14250f278 >> 3) <= (ulonglong)(longlong)sVar28))
    goto code_r0x000140a79b2b;
    plStack_428 = *(longlong **)(_DAT_14250f278 + (longlong)sVar28 * 8);
    puVar30 = (undefined8 *)plStack_428[0x1a];
    puVar31 = (undefined8 *)plStack_428[0x19];
    if ((longlong)puVar30 - (longlong)puVar31 >> 3 != 0) {
      for (; bVar37 = bVar36, plVar23 = plStack_420, puVar31 < puVar30; puVar31 = puVar31 + 1) {
        plVar22 = plStack_428 + 0x1c;
        plVar23 = (longlong *)*puVar31;
        if (0xf < (ulonglong)plStack_428[0x1f]) {
          plVar22 = (longlong *)*plVar22;
        }
        plVar20 = plVar23;
        if (0xf < (ulonglong)plVar23[3]) {
          plVar20 = (longlong *)*plVar23;
        }
        if (((plVar23[2] == plStack_428[0x1e]) &&
            (iVar14 = func_0x000141554864(plVar20,plVar22), iVar14 == 0)) &&
           ((iVar14 = (int)plVar23[8], -1 < iVar14 &&
            ((ulonglong)(longlong)iVar14 <
             (ulonglong)(lRam000000014250eff8 - lRam000000014250eff0 >> 3))))) {
          lVar27 = *(longlong *)(lRam000000014250eff0 + (longlong)iVar14 * 8);
          iVar14 = *(int *)(lVar27 + 0xb0);
          if (iVar14 < 3) {
            if (0 < iVar14) goto code_r0x000140a79c1d;
code_r0x000140a79c47:
            if (0 < iVar14) goto code_r0x000140a79c4f;
code_r0x000140a79c60:
            if (0 < iVar14) goto code_r0x000140a79c64;
code_r0x000140a79cb1:
            if (1 < iVar14) goto code_r0x000140a79cb6;
code_r0x000140a79ce5:
            iVar14 = *(int *)(lVar27 + 0xb0);
            if (1 < iVar14) goto code_r0x000140a79cf0;
code_r0x000140a79d29:
            iVar14 = *(int *)(lVar27 + 0xb0);
            if (iVar14 < 2) goto code_r0x000140a79d5e;
          }
          else {
            if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 2) & 8) != 0) {
              bVar37 = 1;
            }
code_r0x000140a79c1d:
            if ((**(byte **)(lVar27 + 0xa8) & 0x20) == 0) {
              if (iVar14 < 1) goto code_r0x000140a79c47;
            }
            else {
              bVar37 = 1;
            }
            if ((**(byte **)(lVar27 + 0xa8) & 8) == 0) goto code_r0x000140a79c47;
            bVar41 = true;
code_r0x000140a79c4f:
            if ((**(byte **)(lVar27 + 0xa8) & 2) == 0) goto code_r0x000140a79c60;
            bVar41 = true;
code_r0x000140a79c64:
            if ((**(byte **)(lVar27 + 0xa8) & 1) == 0) {
              if (iVar14 < 1) goto code_r0x000140a79cb1;
            }
            else {
              bVar41 = true;
            }
            if ((**(byte **)(lVar27 + 0xa8) & 0x40) != 0) {
              bVar41 = true;
            }
            iVar14 = *(int *)(lVar27 + 0xb0);
            if (iVar14 < 2) goto code_r0x000140a79cb1;
            if (((*(byte **)(lVar27 + 0xa8))[1] & 0x10) != 0) {
              bVar41 = true;
            }
code_r0x000140a79cb6:
            if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 0x20) == 0) {
              if (iVar14 < 2) goto code_r0x000140a79ce5;
            }
            else {
              bVar41 = true;
            }
            if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 0x40) == 0)
            goto code_r0x000140a79ce5;
            bVar41 = true;
            iVar14 = *(int *)(lVar27 + 0xb0);
code_r0x000140a79cf0:
            lVar4 = *(longlong *)(lVar27 + 0xa8);
            if (*(char *)(lVar4 + 1) < '\0') {
              bVar41 = true;
            }
            if (iVar14 < 3) {
              if (iVar14 < 2) goto code_r0x000140a79d29;
            }
            else if ((*(byte *)(lVar4 + 2) & 1) != 0) {
              bVar41 = true;
            }
            if ((*(byte *)(lVar4 + 1) & 2) == 0) goto code_r0x000140a79d29;
            bVar37 = 1;
            iVar14 = *(int *)(lVar27 + 0xb0);
          }
          if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 4) == 0) {
            if (iVar14 < 2) goto code_r0x000140a79d5e;
          }
          else {
            bVar37 = 1;
          }
          if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 8) != 0) {
            bVar37 = 1;
          }
        }
code_r0x000140a79d5e:
        bVar36 = bVar37;
      }
      break;
    }
    iVar14 = (int)plStack_428[0x16];
    if (iVar14 < 1) {
code_r0x000140a79da7:
      if (0 < iVar14) goto code_r0x000140a79dad;
code_r0x000140a79dbe:
      if (iVar14 < 1) break;
    }
    else {
      bVar41 = (*(byte *)plStack_428[0x15] & 4) != 0;
      if ((*(byte *)plStack_428[0x15] & 8) == 0) {
        if (iVar14 < 1) goto code_r0x000140a79da7;
      }
      else {
        bVar41 = true;
      }
      if ((*(byte *)plStack_428[0x15] & 0x10) == 0) goto code_r0x000140a79da7;
      bVar41 = true;
code_r0x000140a79dad:
      if ((*(byte *)plStack_428[0x15] & 0x20) == 0) goto code_r0x000140a79dbe;
      bVar41 = true;
    }
    pbVar3 = (byte *)plStack_428[0x15];
    if ((char)*pbVar3 < '\0') {
      bVar41 = true;
    }
    if (iVar14 < 2) {
      if (iVar14 < 1) break;
    }
    else if ((pbVar3[1] & 1) != 0) {
      bVar41 = true;
    }
    if ((*pbVar3 & 0x40) != 0) {
      bVar41 = true;
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1c:
  case 0x1d:
  case 0x3c:
    if (sVar11 == 0x19) {
      if ((-1 < sVar28) &&
         ((ulonglong)(longlong)sVar28 <
          (ulonglong)(lRam000000014250f298 - lRam000000014250f290 >> 3))) {
        puVar30 = (undefined8 *)(*(longlong *)(lRam000000014250f290 + (longlong)sVar28 * 8) + 0x118)
        ;
        goto code_r0x000140a7a100;
      }
    }
    else if (sVar11 == 0x1a) {
      if ((-1 < sVar28) &&
         ((ulonglong)(longlong)sVar28 <
          (ulonglong)(lRam000000014250f2f8 - lRam000000014250f2f0 >> 3))) {
        puVar30 = (undefined8 *)(*(longlong *)(lRam000000014250f2f0 + (longlong)sVar28 * 8) + 0xe8);
        goto code_r0x000140a7a100;
      }
    }
    else if (sVar11 == 0x1c) {
      if ((-1 < sVar28) &&
         ((ulonglong)(longlong)sVar28 <
          (ulonglong)(lRam000000014250f328 - lRam000000014250f320 >> 3))) {
        puVar30 = (undefined8 *)(*(longlong *)(lRam000000014250f320 + (longlong)sVar28 * 8) + 0xe8);
        goto code_r0x000140a7a100;
      }
    }
    else if (sVar11 == 0x1d) {
      if ((-1 < sVar28) &&
         ((ulonglong)(longlong)sVar28 <
          (ulonglong)(lRam000000014250f2e0 - lRam000000014250f2d8 >> 3))) {
        puVar30 = (undefined8 *)(*(longlong *)(lRam000000014250f2d8 + (longlong)sVar28 * 8) + 0xe8);
        goto code_r0x000140a7a100;
      }
    }
    else if (((sVar11 == 0x3c) && (-1 < sVar28)) &&
            ((ulonglong)(longlong)sVar28 <
             (ulonglong)(lRam000000014250f340 - lRam000000014250f338 >> 3))) {
      puVar30 = (undefined8 *)(*(longlong *)(lRam000000014250f338 + (longlong)sVar28 * 8) + 0x128);
code_r0x000140a7a100:
      if (puVar30 != (undefined8 *)0x0) {
        iVar14 = *(int *)(puVar30 + 1);
        if (iVar14 < 1) {
code_r0x000140a7a138:
          if (0 < iVar14) goto code_r0x000140a7a140;
code_r0x000140a7a14d:
          bVar37 = bVar36;
          if (iVar14 < 1) break;
        }
        else {
          bVar36 = *(byte *)*puVar30 & 1;
          if ((*(byte *)*puVar30 & 2) == 0) {
            if (iVar14 < 1) goto code_r0x000140a7a138;
          }
          else {
            bVar41 = true;
          }
          if ((*(byte *)*puVar30 & 4) == 0) goto code_r0x000140a7a138;
          bVar41 = true;
code_r0x000140a7a140:
          if ((*(byte *)*puVar30 & 8) == 0) goto code_r0x000140a7a14d;
          bVar41 = true;
        }
        bVar37 = bVar36;
        if ((*(byte *)*puVar30 & 0x10) == 0) {
          if (iVar14 < 1) break;
        }
        else {
          bVar41 = true;
        }
        if ((*(byte *)*puVar30 & 0x20) != 0) {
          bVar37 = 1;
        }
        break;
      }
    }
  case 10:
  case 0xb:
  case 0x25:
  case 0x2a:
  case 0x2b:
  case 0x59:
    bVar41 = true;
    bVar37 = 1;
    break;
  case 0x1f:
  case 0x39:
  case 0x3a:
  case 0x3d:
  case 0x3e:
  case 0x5a:
code_r0x000140a79fb2:
    bVar37 = 1;
    break;
  case 0x56:
    if ((sVar28 < 0) ||
       ((ulonglong)(lRam000000014250eff8 - lRam000000014250eff0 >> 3) <= (ulonglong)(longlong)sVar28
       )) goto code_r0x000140a79b2b;
    lVar27 = *(longlong *)(lRam000000014250eff0 + (longlong)sVar28 * 8);
    iVar14 = *(int *)(lVar27 + 0xb0);
    if (iVar14 < 3) {
      if (0 < iVar14) goto code_r0x000140a79e5d;
code_r0x000140a79e83:
      bVar6 = false;
      bVar41 = false;
      if (0 < iVar14) goto code_r0x000140a79e8a;
code_r0x000140a79ee3:
      iVar14 = *(int *)(lVar27 + 0xb0);
code_r0x000140a79ef0:
      if (1 < iVar14) goto code_r0x000140a79ef6;
code_r0x000140a79f25:
      iVar14 = *(int *)(lVar27 + 0xb0);
      if (1 < iVar14) goto code_r0x000140a79f32;
code_r0x000140a79f77:
      iVar14 = *(int *)(lVar27 + 0xb0);
      bVar37 = bVar36;
      if (iVar14 < 2) break;
    }
    else {
      if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 2) & 8) != 0) {
        bVar36 = 1;
      }
code_r0x000140a79e5d:
      if ((**(byte **)(lVar27 + 0xa8) & 0x20) == 0) {
        if (iVar14 < 1) goto code_r0x000140a79e83;
      }
      else {
        bVar36 = 1;
      }
      if ((**(byte **)(lVar27 + 0xa8) & 8) == 0) goto code_r0x000140a79e83;
      bVar6 = true;
      bVar41 = true;
code_r0x000140a79e8a:
      if ((**(byte **)(lVar27 + 0xa8) & 2) == 0) {
        if (iVar14 < 1) goto code_r0x000140a79ee3;
      }
      else {
        bVar6 = true;
        bVar41 = true;
      }
      if ((**(byte **)(lVar27 + 0xa8) & 1) == 0) {
        if (iVar14 < 1) goto code_r0x000140a79ee3;
      }
      else {
        bVar41 = true;
      }
      if ((**(byte **)(lVar27 + 0xa8) & 0x40) != 0) {
        bVar41 = true;
      }
      iVar14 = *(int *)(lVar27 + 0xb0);
      bVar6 = bVar41;
      if (iVar14 < 2) goto code_r0x000140a79ef0;
      if (((*(byte **)(lVar27 + 0xa8))[1] & 0x10) != 0) {
        bVar6 = true;
        bVar41 = true;
      }
code_r0x000140a79ef6:
      if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 0x20) == 0) {
        if (iVar14 < 2) goto code_r0x000140a79f25;
      }
      else {
        bVar6 = true;
        bVar41 = true;
      }
      if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 0x40) == 0) goto code_r0x000140a79f25;
      bVar6 = true;
      iVar14 = *(int *)(lVar27 + 0xb0);
code_r0x000140a79f32:
      lVar4 = *(longlong *)(lVar27 + 0xa8);
      bVar41 = bVar6;
      if (*(char *)(lVar4 + 1) < '\0') {
        bVar41 = true;
      }
      if (iVar14 < 3) {
        if (iVar14 < 2) goto code_r0x000140a79f77;
      }
      else if ((*(byte *)(lVar4 + 2) & 1) != 0) {
        bVar41 = true;
      }
      if ((*(byte *)(lVar4 + 1) & 2) == 0) goto code_r0x000140a79f77;
      bVar36 = 1;
      iVar14 = *(int *)(lVar27 + 0xb0);
    }
    if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 4) == 0) {
      bVar37 = bVar36;
      if (iVar14 < 2) break;
    }
    else {
      bVar36 = 1;
    }
    bVar37 = bVar36;
    if ((*(byte *)(*(longlong *)(lVar27 + 0xa8) + 1) & 8) != 0) goto code_r0x000140a79fb2;
  }
  plVar22 = plStack_3d0;
  uVar40 = (longlong)plVar23 - (longlong)plStack_3d0 >> 2;
  if (((uVar40 == 0) || (!bVar41)) ||
     ((uVar15 = FUN_140ece790(), piVar34 = piStack_3f8,
      uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x40000000
      && (bVar37 != 0)))) {
    piVar8 = piStack_3e8;
    piVar34 = piStack_3f8;
    uVar40 = (longlong)piVar16 - (longlong)piStack_3e8 >> 2;
    if ((uVar40 != 0) && (bVar37 != 0)) {
      *(undefined2 *)(piStack_3f8 + 2) = 0;
      if ((uint)uVar40 < 2) {
        uVar15 = 0;
      }
      else {
        uVar15 = FUN_140ece790();
        uVar15 = (uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar40 & 0xffffffff)) + 1U);
      }
      iVar14 = piVar8[(int)uVar15];
      goto LAB_140a7a29f;
    }
  }
  else {
    *(undefined2 *)(piStack_3f8 + 2) = 0;
    if ((uint)uVar40 < 2) {
      iVar14 = (int)*plVar22;
    }
    else {
      uVar15 = FUN_140ece790();
      iVar14 = *(int *)((longlong)plVar22 +
                       (longlong)
                       (int)((uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) *
                                       0x7fffffff) /
                            ((int)(0x7fffffff / (uVar40 & 0xffffffff)) + 1U)) * 4);
    }
LAB_140a7a29f:
    piVar34[3] = iVar14;
  }
LAB_140a7a2a2:
  sVar11 = (short)piVar34[2];
  if (sVar11 == -1) goto LAB_140a7a763;
  sVar28 = (short)piVar34[1];
  switch((int)sVar28) {
  default:
LAB_140a7a422:
    uStack_440 = sVar28 != 0xd;
    ppsStack_448 = (short **)CONCAT44(ppsStack_448._4_4_,0xffffffff);
    plVar22 = (longlong *)
              FUN_140cb2200(sVar28,*(undefined2 *)((longlong)piVar34 + 6),sVar11,piVar34[3]);
    plStack_420 = plVar22;
    (**(code **)(*plVar22 + 0x500))(plVar22,5);
    (**(code **)(*plVar22 + 0x530))(plVar22,5,0);
    *(uint *)(plVar22 + 2) = *(uint *)(plVar22 + 2) | 0x4000;
    sVar11 = (**(code **)*plVar22)(plVar22);
    if (sVar11 != 0x1a) {
      sVar11 = (**(code **)*plVar22)(plVar22);
      if (sVar11 == 0x1d) {
        plVar23 = (longlong *)(**(code **)(*plVar22 + 0x388))(plVar22,1,0);
        *(int *)(plVar22 + 0x10) = (int)plVar22[0x10] + 1;
        *(uint *)(plVar23 + 2) = *(uint *)(plVar23 + 2) | 0x4000;
        plStack_428 = plVar23;
        (**(code **)(*plVar22 + 0x1a0))(plVar22,1);
        (**(code **)(*plVar23 + 0x1a0))(plVar23,2);
        goto LAB_140a7a4b1;
      }
      goto LAB_140a7a35e;
    }
    plVar23 = (longlong *)(*(code *)((undefined8 *)*plVar22)[0x71])(plVar22,1,0);
    *(int *)(plVar22 + 0x10) = (int)plVar22[0x10] + 1;
    *(uint *)(plVar23 + 2) = *(uint *)(plVar23 + 2) | 0x4000;
    plStack_428 = plVar23;
LAB_140a7a4b1:
    FUN_1400bc360(&plStack_410,0,&plStack_420);
    if (plStack_408 == plStack_400) {
      pplVar35 = &plStack_428;
      plVar22 = plStack_408;
      goto LAB_140a7a365;
    }
    *plStack_408 = (longlong)plVar23;
    plStack_408 = plStack_408 + 1;
    break;
  case 0x46:
    if (199 < (ushort)(sVar11 - 0x1a3U)) goto LAB_140a7a422;
  case 0x27:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x36:
  case 0x38:
  case 0x45:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x58:
    uStack_440 = 1;
    ppsStack_448 = (short **)CONCAT44(ppsStack_448._4_4_,0xffffffff);
    plVar22 = (longlong *)
              FUN_140cb2200(sVar28,*(undefined2 *)((longlong)piVar34 + 6),sVar11,piVar34[3]);
    plStack_420 = plVar22;
    (**(code **)(*plVar22 + 0x500))(plVar22,5);
    (**(code **)(*plVar22 + 0x530))(plVar22,5,0);
    (**(code **)(*plVar22 + 0x488))(plVar22,1);
LAB_140a7a35e:
    pplVar35 = &plStack_420;
    plVar22 = (longlong *)0x0;
LAB_140a7a365:
    FUN_1400bc360(&plStack_410,plVar22,pplVar35);
  }
LAB_140a7a374:
  plVar22 = plStack_408;
  psStack_3b0 = (short *)0x0;
  psStack_3a8 = (short *)0x0;
  uStack_3a0 = 0;
  plStack_428 = (longlong *)CONCAT62(plStack_428._2_6_,0xf);
  FUN_140072670(&psStack_3b0,0,&plStack_428);
  plVar23 = plStack_3f0;
  plStack_420 = plStack_410;
  plVar20 = plStack_410;
  while (plVar20 < plVar22) {
    cVar10 = (**(code **)(*(longlong *)*plVar20 + 0x5a8))();
    if (cVar10 == '\0') {
LAB_140a7a5cb:
      plVar20 = plVar20 + 1;
    }
    else {
      plVar32 = (longlong *)*plVar20;
      plStack_428 = (longlong *)FUN_1415530e0(0x128);
      puVar21 = (undefined4 *)FUN_140cb0660(plStack_428,0);
      *(longlong **)(puVar21 + 0x24) = plVar32;
      if (plVar23 == (longlong *)0x0) {
        ppsStack_448 = &psStack_3b0;
      }
      else {
        ppsStack_448 = *(short ***)plVar23[0x26];
      }
      FUN_1414e3a00(&DAT_1423f3970,puVar21 + 2,1,0xffffffff);
      (**(code **)(*plVar32 + 0x500))(plVar32,5);
      uVar42 = *puVar21;
      plVar24 = (longlong *)FUN_140ef6f50(1);
      plStack_3f0 = plVar24;
      (**(code **)(*plVar24 + 0x58))(plVar24,uVar42);
      puVar30 = (undefined8 *)plVar32[8];
      if (puVar30 == (undefined8 *)plVar32[9]) {
        FUN_1400bc360(plVar32 + 7,puVar30,&plStack_3f0);
        *(uint *)(plVar32 + 2) = *(uint *)(plVar32 + 2) | 0x8040000;
        goto LAB_140a7a5cb;
      }
      *puVar30 = plVar24;
      plVar32[8] = plVar32[8] + 8;
      *(uint *)(plVar32 + 2) = *(uint *)(plVar32 + 2) | 0x8040000;
      plVar20 = plVar20 + 1;
    }
  }
  iVar38 = (int)sStack_3b8;
  iVar14 = (int)sStack_3b6;
  iVar25 = (int)sStack_3b4;
  for (plVar23 = plStack_420; plVar23 < plVar22; plVar23 = plVar23 + 1) {
    (**(code **)(*(longlong *)*plVar23 + 0x328))((longlong *)*plVar23,1);
    (**(code **)(*(longlong *)*plVar23 + 800))((longlong *)*plVar23,iVar38,iVar14,iVar25);
  }
  uStack_310 = 0;
  uStack_308 = 0;
  uStack_300 = 0xf;
  puStack_318 = (undefined8 *)0x0;
  puStack_318 = (undefined8 *)FUN_140071e00(0x60);
  piVar16 = piStack_3f8;
  uStack_308 = 0x54;
  uStack_300 = 0x5f;
  *puStack_318 = 0x7469772070656544;
  puStack_318[1] = 0x73696874206e6968;
  puStack_318[2] = 0x65676e6172747320;
  puStack_318[3] = 0x202c6563616c7020;
  puStack_318[4] = 0x6e75206576276577;
  puStack_318[5] = 0x2064657265766f63;
  *(undefined4 *)(puStack_318 + 6) = 0x74616877;
  *(undefined4 *)((longlong)puStack_318 + 0x34) = 0x73756d20;
  *(undefined4 *)(puStack_318 + 7) = 0x65622074;
  *(undefined4 *)((longlong)puStack_318 + 0x3c) = 0x74206120;
  puStack_318[8] = 0x2065727573616572;
  puStack_318[9] = 0x672065687420666f;
  *(undefined4 *)(puStack_318 + 10) = 0x2173646f;
  *(undefined1 *)((longlong)puStack_318 + 0x54) = 0;
  uStack_38c = 0;
  uStack_388 = 0x8ad08ad0;
  uStack_384 = 0x8ad0;
  uStack_380 = 0;
  uStack_378 = 0;
  uStack_370 = 0;
  uStack_368 = 0xffffffffffffffff;
  uStack_360 = 0xffffffff;
  uStack_35c = 0;
  uStack_358 = 0xffffffff;
  uStack_398 = 0x7006d;
  uStack_394 = 1;
  uStack_37c = 5000;
  uStack_392 = (undefined2)piStack_3f8[0x18];
  uStack_390 = *(undefined2 *)((longlong)piStack_3f8 + 0x62);
  uStack_38e = (undefined2)piStack_3f8[0x19];
  FUN_1400e5250(0x142505cd0,&puStack_318,&uStack_398);
  *(undefined1 *)(piVar16 + 4) = 1;
  if (0xf < uStack_300) {
    uVar40 = uStack_300 + 1;
    puVar30 = puStack_318;
    if (0xfff < uVar40) {
      uVar40 = uStack_300 + 0x28;
      puVar30 = (undefined8 *)puStack_318[-1];
      if (0x1f < (ulonglong)((longlong)puStack_318 + (-8 - (longlong)puVar30))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x0001415530d0(puVar30,uVar40);
  }
  uStack_308 = 0;
  uStack_300 = 0xf;
  puStack_318 = (undefined8 *)((ulonglong)puStack_318 & 0xffffffffffffff00);
  FUN_140070de0(&psStack_3b0);
LAB_140a7a763:
  FUN_1400681a0(&plStack_410);
  FUN_140070d80(&piStack_3e8);
  FUN_140070d80(&plStack_3d0);
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_468);
  return;
}

