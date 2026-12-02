/* PE:6aea05a1:02734000; RVA 0x12d490..0x130b7c; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_12d490(longlong param_1,int **param_2)

{
  uint *puVar1;
  short sVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  short sVar10;
  undefined2 uVar11;
  uint uVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong *plVar16;
  short *psVar17;
  char *pcVar18;
  undefined4 *puVar19;
  longlong *plVar20;
  longlong *plVar21;
  short *psVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  undefined8 *******pppppppuVar28;
  int iVar29;
  undefined8 uVar30;
  undefined *puVar31;
  longlong lVar32;
  undefined8 *puVar33;
  longlong lVar34;
  undefined2 *puVar35;
  undefined8 *puVar36;
  ulonglong uVar37;
  int *piVar38;
  char cVar39;
  int iVar40;
  int iVar41;
  undefined8 *puVar42;
  int **ppiVar43;
  longlong lVar44;
  longlong lVar45;
  int iVar46;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar47;
  float fVar48;
  undefined1 auStack_3b8 [32];
  undefined8 *puStack_398;
  int **ppiStack_390;
  ulonglong uStack_388;
  int **ppiStack_380;
  undefined4 uStack_378;
  undefined4 uStack_370;
  char cStack_368;
  char acStack_367 [7];
  ulonglong uStack_360;
  undefined8 uStack_358;
  longlong *plStack_350;
  int iStack_348;
  undefined8 *puStack_340;
  int **ppiStack_338;
  undefined8 *puStack_330;
  longlong lStack_328;
  short *psStack_320;
  longlong *plStack_318;
  uint uStack_310;
  int *piStack_308;
  int iStack_300;
  short *psStack_2f8;
  int *piStack_2f0;
  uint uStack_2e8;
  uint uStack_2e4;
  longlong *plStack_2e0;
  int iStack_2d8;
  longlong *plStack_2d0;
  undefined8 *puStack_2c8;
  undefined2 *puStack_2c0;
  longlong *plStack_2b8;
  int *piStack_2b0;
  longlong *plStack_2a8;
  ulonglong uStack_2a0;
  longlong lStack_298;
  longlong lStack_290;
  undefined8 uStack_288;
  longlong *plStack_280;
  longlong lStack_278;
  undefined4 *puStack_270;
  undefined4 *puStack_268;
  undefined4 uStack_258;
  undefined1 uStack_254;
  undefined1 uStack_253;
  undefined2 uStack_252;
  undefined2 uStack_250;
  undefined2 uStack_24e;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  longlong lStack_240;
  longlong lStack_238;
  undefined8 uStack_230;
  longlong lStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  longlong *plStack_1d8;
  int *piStack_1d0;
  longlong lStack_1c8;
  longlong lStack_1c0;
  undefined8 uStack_1b8;
  longlong lStack_1b0;
  longlong lStack_1a8;
  undefined8 uStack_1a0;
  longlong *plStack_198;
  longlong lStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  int aiStack_168 [56];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 *******pppppppuStack_60;
  longlong lStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_3b8;
  piVar38 = *(int **)(param_1 + 0x60);
  ppiStack_338 = param_2;
  lStack_328 = param_1;
  piStack_1d0 = piVar38;
  piStack_2b0 = (int *)FUN_140073ba0(&DAT_14250a288,piVar38[0x11]);
  puStack_330 = (undefined8 *)0x0;
  if (piStack_2b0 != (int *)0x0) {
    puStack_330 = *(undefined8 **)(piStack_2b0 + 0x4a);
  }
  iStack_2d8 = piVar38[0x4e];
  if ((iStack_2d8 == 0xd) || (iStack_2d8 == 0xe)) {
    cVar9 = '\x01';
  }
  else {
    cVar9 = '\0';
  }
  uStack_310 = uStack_310 & 0xffffff00;
  cStack_368 = cVar9;
  plVar13 = (longlong *)func_0x0001409ce920(param_2);
  plStack_350 = (longlong *)0x0;
  plStack_2e0 = plVar13;
  if (plVar13 != (longlong *)0x0) {
    plStack_350 = (longlong *)FUN_140956820(plVar13);
  }
  plVar21 = plStack_350;
  plVar14 = (longlong *)func_0x00014007f120(&DAT_1423f3c78,piVar38[1]);
  psStack_2f8 = (short *)0x0;
  plStack_2b8 = plVar14;
  if (plVar14 != (longlong *)0x0) {
    psStack_2f8 = (short *)FUN_1409568e0();
  }
  psVar17 = psStack_2f8;
  iStack_348 = -1;
  iStack_300 = -1;
  if ((((((iStack_2d8 == 0xe) &&
         (iStack_348 = *(int *)(*(longlong *)(piStack_1d0 + 0x4c) + 0x28), iStack_348 != -1)) &&
        (lVar15 = FUN_14007f150(_DAT_14250dfd8,iStack_348), lVar15 != 0)) &&
       ((psVar17 != (short *)0x0 &&
        (lVar15 = FUN_14094ff80(psVar17,*(undefined4 *)(lVar15 + 0x88)), lVar15 != 0)))) &&
      (*(int *)(lVar15 + 0xc) != -1)) && (iStack_300 = -1, (*(uint *)(lVar15 + 0x1c) & 0x200) != 0))
  {
    iStack_300 = *(int *)(lVar15 + 0xc);
  }
  if ((cVar9 == '\0') && (plVar14 != (longlong *)0x0)) {
    plVar16 = (longlong *)FUN_1409568e0();
    if (plVar21 == (longlong *)0x0) {
      uStack_310 = uStack_310 & 0xff;
      if (plVar13 != plVar16) {
        uStack_310 = 1;
      }
    }
    else {
      uStack_310 = CONCAT31(uStack_310._1_3_,plVar21 != plVar16);
    }
  }
  iVar46 = 0;
  do {
    lVar15 = lStack_328;
    plVar16 = plVar14;
    if ((((iVar46 == 0) || (plVar16 = plVar13, iVar46 == 1)) || (plVar16 = plVar21, iVar46 == 2)) &&
       (((plVar16 != (longlong *)0x0 && (plVar20 = plVar16 + 0x24a, plVar20 != (longlong *)0x0)) &&
        (iVar40 = (int)(plVar16[0x24b] - *plVar20 >> 3) + -1, -1 < iVar40)))) {
      lVar32 = (longlong)iVar40;
      lVar34 = lVar32 * 8;
      do {
        piVar38 = *(int **)(lVar34 + *plVar20);
        if (((piVar38[9] == 0) && (piVar38[1] == *(int *)(param_2 + 0x11))) &&
           (*piVar38 == *(int *)(*(longlong *)(lVar15 + 0x60) + 4))) {
          func_0x0001415530d0(piVar38,0x28);
          FUN_1400bafd0(plVar20,lVar32);
        }
        lVar32 = lVar32 + -1;
        lVar34 = lVar34 + -8;
        iVar40 = iVar40 + -1;
        plVar13 = plStack_2e0;
        plVar14 = plStack_2b8;
        plVar21 = plStack_350;
      } while (-1 < iVar40);
    }
    lVar15 = lStack_328;
    iVar46 = iVar46 + 1;
  } while (iVar46 < 3);
  plVar16 = (longlong *)
            func_0x0001410f9630(param_2,*(undefined4 *)(*(longlong *)(lStack_328 + 0x60) + 4));
  iVar46 = iStack_300;
  plStack_1d8 = plVar16;
  if (plVar16 == (longlong *)0x0) {
    if (cStack_368 == '\0') {
      plVar16 = (longlong *)FUN_140108cb0();
      plStack_1d8 = plVar16;
      (**(code **)(*plVar16 + 0x20))(plVar16);
      if (((plVar14 == (longlong *)0x0) || (plVar13 == (longlong *)0x0)) ||
         (((((short)*plVar14 != 0 ||
            ((plVar21 == (longlong *)0x0 ||
             (lVar34 = FUN_1400bb3f0(*(undefined4 *)((longlong)plVar21 + 4),plVar14 + 0x205),
             lVar34 == 0)))) &&
           (lVar34 = FUN_1400bb3f0(*(undefined4 *)((longlong)plVar13 + 4),plVar14 + 0x205),
           lVar34 == 0)) ||
          (lVar34 = FUN_14013e2f0(*(undefined4 *)(lVar34 + 8),0x14251c1c8), lVar34 == 0)))) {
        *(undefined4 *)((longlong)plVar16 + 100) = *(undefined4 *)(param_2 + 0x11);
        if (plVar14 != (longlong *)0x0) goto LAB_14012d7d5;
      }
      else {
        *(undefined4 *)(plVar16 + 0xc) = *(undefined4 *)(lVar34 + 0x58);
        FUN_1400bb4a0((int)plVar16[0xb],lVar34 + 0x20);
        *(undefined4 *)((longlong)plVar16 + 100) = *(undefined4 *)(param_2 + 0x11);
LAB_14012d7d5:
        func_0x000140070a40(plVar16 + 0xd,(short *)((longlong)plVar14 + 4));
      }
      if (plVar13 != (longlong *)0x0) {
        func_0x000140070a40(plVar16 + 0x10,(short *)((longlong)plVar13 + 4));
      }
      *(int *)(plVar16 + 7) = _DAT_142167754;
      *(int *)(plVar16 + 8) = _DAT_1423aa348;
      FUN_1410f95a0(param_2,(int)plVar16[0xb]);
      goto LAB_14012d81f;
    }
  }
  else {
LAB_14012d81f:
    plStack_318 = plVar16;
    func_0x0001400bafb0(&DAT_14251c770,&plStack_318);
    *(undefined2 *)(plVar16 + 0x13) = 0x32;
  }
  uVar12 = uStack_310;
  uStack_2e4 = uStack_2e4 & 0xffffff00;
  uStack_2e8 = uStack_2e8 & 0xffffff00;
  psStack_320 = (short *)0x0;
  iStack_300 = 9;
  plVar13 = plStack_2e0;
  if ((plVar14 != (longlong *)0x0) && (*psStack_2f8 == 0)) {
    ppiStack_390 = (int **)((ulonglong)ppiStack_390 & 0xffffffffffffff00);
    puStack_398 = (undefined8 *)((ulonglong)puStack_398 & 0xffffffffffffff00);
    if (cStack_368 == '\0') {
      psVar17 = (short *)FUN_140950160(psStack_2f8,param_2,0,uStack_310 & 0xff);
      if ((char)uVar12 != '\0') {
        uVar12 = *(uint *)(psVar17 + 0x902);
        *(uint *)(psVar17 + 0x902) = uVar12 | 2;
        if ((psVar17[0x67c] == 1) || (psVar17[0x67c] == 0x10)) {
          *(uint *)(psVar17 + 0x902) = uVar12 | 3;
        }
      }
      psStack_320 = psVar17;
      lVar15 = FUN_140100ff0(plVar14 + 0x205,*(undefined4 *)(psVar17 + 2));
      lVar34 = FUN_140100ff0(psVar17 + 0x814,*(undefined4 *)((longlong)plVar14 + 4));
      *(undefined2 *)(lVar15 + 4) = 3;
      uVar12 = (int)DAT_1418f9296 + 2U & 0x80000003;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      *(uint *)(lVar15 + 0x44) = uVar12;
      *(undefined2 *)(lVar34 + 4) = 4;
      uVar12 = (int)DAT_1418f9296 + 2U & 0x80000003;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      *(uint *)(lVar34 + 0x44) = uVar12;
      if (*(char *)(*(longlong *)(psVar17 + 4) + 0x3c5b) != '\0') {
        iVar40 = (int)(*(longlong *)(psVar17 + 0x864) - *(longlong *)(psVar17 + 0x860) >> 3) + -1;
        lVar15 = (longlong)iVar40;
        if (-1 < iVar40) {
          do {
            if (*(char *)(*(longlong *)(*(longlong *)(psVar17 + 0x860) + lVar15 * 8) + 0x328) !=
                '\0') break;
            iVar40 = iVar40 + -1;
            lVar15 = lVar15 + -1;
          } while (-1 < lVar15);
        }
        if (iVar40 == -1) {
          piStack_2f0 = (int *)FUN_1415530e0(0x3b0);
          plVar13 = (longlong *)FUN_14010a8c0(piStack_2f0);
          plStack_318 = plVar13;
          func_0x000140070bb0(plVar13,&UNK_1416191f8);
          func_0x0001400fcef0(plVar13 + 5,8);
          func_0x0001400fcef0(plVar13 + 5,9);
          func_0x0001400fcef0(plVar13 + 5,10);
          func_0x0001400fcef0(plVar13 + 5,0xb);
          func_0x0001400fcef0(plVar13 + 5,0x15);
          func_0x0001400fcef0(plVar13 + 5,0x16);
          func_0x0001400fcef0(plVar13 + 5,0x19);
          func_0x0001400fcef0(plVar13 + 5,0xc);
          func_0x0001400fcef0(plVar13 + 5,0xf);
          func_0x0001400fcef0(plVar13 + 5,0x10);
          func_0x0001400fcef0(plVar13 + 5,0x11);
          func_0x0001400fcef0(plVar13 + 5,2);
          func_0x0001400fcef0(plVar13 + 5,0x18);
          func_0x0001400fcef0(plVar13 + 5,6);
          *(undefined4 *)(plVar13 + 0x74) = 2;
          *(undefined4 *)((longlong)plVar13 + 0x3a4) = 3;
          func_0x0001400fcef0(plVar13 + 5,0x14);
          *(undefined4 *)(plVar13 + 0x6f) = 5;
          *(undefined2 *)((longlong)plVar13 + 0x37c) = 0;
          func_0x000140070bb0(plVar13 + 0x13,&UNK_1416192d8);
          func_0x000140070bb0(plVar13 + 0x17,&UNK_1416192e8);
          *(undefined4 *)(plVar13 + 0x5a) = 0x41;
          *(undefined2 *)(plVar13 + 0x5b) = 1;
          *(undefined1 *)(plVar13 + 0x65) = 1;
          bVar5 = true;
          bVar6 = true;
          bVar7 = true;
          iVar40 = (int)(*(longlong *)(psVar17 + 0x864) - *(longlong *)(psVar17 + 0x860) >> 3) + -1;
          lVar15 = (longlong)iVar40;
          bVar8 = true;
          if (iVar40 < 0) {
LAB_14012db76:
            *(undefined1 *)((longlong)plVar13 + 0x32a) = 1;
          }
          else {
            do {
              bVar6 = bVar8;
              lVar34 = *(longlong *)(*(longlong *)(psVar17 + 0x860) + lVar15 * 8);
              bVar4 = false;
              if (*(char *)(lVar34 + 0x32a) == '\0') {
                bVar4 = bVar5;
              }
              if (*(char *)(lVar34 + 0x332) != '\0') {
                bVar6 = false;
              }
              if (*(char *)(lVar34 + 0x32b) != '\0') {
                bVar7 = false;
              }
              lVar15 = lVar15 + -1;
              bVar5 = bVar4;
              bVar8 = bVar6;
            } while (-1 < lVar15);
            plVar21 = plStack_350;
            if (bVar4) goto LAB_14012db76;
          }
          if (bVar6) {
            *(undefined1 *)((longlong)plVar13 + 0x332) = 1;
          }
          if (bVar7) {
            *(undefined1 *)((longlong)plVar13 + 0x32b) = 1;
          }
          func_0x0001400fcef0(plVar13 + 5,7);
          func_0x0001400fcef0(plVar13 + 5,0);
          if (*(char *)((longlong)plVar13 + 0x33b) == '\0') {
            func_0x0001400fcef0(plVar13 + 5,0xe);
          }
          func_0x0001400fcef0(plVar13 + 5,0xd);
          *(undefined4 *)(plVar13 + 4) = *(undefined4 *)(psVar17 + 0x884);
          *(int *)(psVar17 + 0x884) = *(int *)(psVar17 + 0x884) + 1;
          func_0x0001400bafb0(psVar17 + 0x860,&plStack_318);
          piStack_2f0 = (int *)FUN_1415530e0(0x60);
          plStack_318 = (longlong *)FUN_14010aac0(piStack_2f0);
          *(undefined4 *)plStack_318 = *(undefined4 *)(psVar17 + 0x894);
          *(int *)(psVar17 + 0x894) = *(int *)(psVar17 + 0x894) + 1;
          *(int *)((longlong)plStack_318 + 0xc) = (int)plVar13[4];
          func_0x0001400fcef0(plStack_318 + 3,0);
          func_0x0001400bafb0(psVar17 + 0x888,&plStack_318);
          func_0x0001400fcef0(plVar13 + 5,0x1a);
          func_0x0001400fcef0(plVar13 + 5,0x1b);
          plVar14 = plStack_2b8;
          param_2 = ppiStack_338;
        }
      }
    }
    else {
      psVar17 = (short *)FUN_140950160(psStack_2f8,param_2,0,0);
      psStack_320 = psVar17;
    }
    if (iVar46 == -1) {
      if (((((short)*plVar14 == 1) &&
           (lVar15 = func_0x0001409ce8b0(plVar14,1), psVar22 = psStack_2f8, lVar15 != 0)) &&
          (lVar34 = FUN_14094ff80(psStack_2f8,*(undefined4 *)(lVar15 + 0x88),0), lVar34 != 0)) &&
         ((((*(int *)(lVar34 + 0xc) != -1 && ((*(uint *)(lVar34 + 0x1c) & 0x200) != 0)) &&
           ((lVar32 = FUN_14094ff80(psVar22,*(undefined4 *)(param_2 + 0x11),0), lVar32 != 0 &&
            (((*(uint *)(lVar32 + 0x1c) & 0x200) != 0 &&
             (*(undefined4 *)(lVar32 + 0xc) = *(undefined4 *)(lVar34 + 0xc), _DAT_1418be238 == 0))))
           )) && (uStack_2e8 = uStack_2e8 & 0xff, *(int *)(lVar15 + 0x88) == _DAT_1423b5af4)))) {
        uStack_2e8 = 1;
      }
    }
    else {
      lVar15 = FUN_14094ff80(psStack_2f8,*(undefined4 *)(param_2 + 0x11),0);
      if ((((lVar15 != 0) && ((*(uint *)(lVar15 + 0x1c) & 0x200) != 0)) &&
          (*(int *)(lVar15 + 0xc) = iVar46, _DAT_1418be238 == 0)) && (iStack_348 == _DAT_1423b5af4))
      {
        uStack_2e8 = CONCAT31(uStack_2e8._1_3_,1);
      }
    }
    lVar15 = lStack_328;
    if (cStack_368 == '\0') {
      plVar16 = (longlong *)FUN_1401022b0();
      plVar13 = plStack_2e0;
      *(undefined4 *)(plVar16 + 5) = *(undefined4 *)((longlong)plVar14 + 4);
      if (plStack_2e0 != (longlong *)0x0) {
        if (plVar21 != (longlong *)0x0) {
          *(undefined4 *)(plVar16 + 6) = *(undefined4 *)((longlong)plVar21 + 4);
        }
        *(undefined4 *)((longlong)plVar16 + 0x34) = *(undefined4 *)((longlong)plStack_2e0 + 4);
      }
      *(undefined4 *)(plVar16 + 7) = *(undefined4 *)(param_2 + 0x11);
      *(undefined4 *)((longlong)plVar16 + 0x2c) = *(undefined4 *)(psVar17 + 2);
      *(int *)(plVar16 + 1) = _DAT_142167754;
      *(int *)((longlong)plVar16 + 0xc) = _DAT_1423aa348;
      (**(code **)(*plVar16 + 0x128))(plVar16);
      if (puStack_330 != (undefined8 *)0x0) {
        FUN_1400ffe80(puStack_330,(int)plVar16[4],(int)plVar16[1],
                      *(undefined4 *)((longlong)plVar16 + 0xc));
      }
    }
    else {
      puVar33 = puStack_330;
      plVar21 = plStack_2b8;
      if (*(int *)(*(longlong *)(lStack_328 + 0x60) + 0x138) == 0xd) {
        plVar13 = (longlong *)FUN_140102d70();
        plVar21 = plStack_2b8;
        *(undefined4 *)(plVar13 + 5) = *(undefined4 *)((longlong)plStack_2b8 + 4);
        *(undefined4 *)((longlong)plVar13 + 0x2c) = *(undefined4 *)(psVar17 + 2);
        *(undefined4 *)(plVar13 + 6) = *(undefined4 *)(param_2 + 0x11);
        *(int *)(plVar13 + 1) = _DAT_142167754;
        *(int *)((longlong)plVar13 + 0xc) = _DAT_1423aa348;
        (**(code **)(*plVar13 + 0x128))(plVar13);
        puVar33 = puStack_330;
        if (puStack_330 != (undefined8 *)0x0) {
          FUN_1400ffe80(puStack_330,(int)plVar13[4],(int)plVar13[1],
                        *(undefined4 *)((longlong)plVar13 + 0xc));
        }
      }
      plVar13 = plStack_2e0;
      if (*(int *)(*(longlong *)(lVar15 + 0x60) + 0x138) == 0xe) {
        plVar14 = (longlong *)FUN_140102b20();
        *(undefined4 *)(plVar14 + 5) = *(undefined4 *)((longlong)plVar21 + 4);
        *(undefined4 *)((longlong)plVar14 + 0x2c) = *(undefined4 *)(psVar17 + 2);
        *(undefined4 *)((longlong)plVar14 + 0x34) = *(undefined4 *)(param_2 + 0x11);
        *(int *)(plVar14 + 1) = _DAT_142167754;
        *(int *)((longlong)plVar14 + 0xc) = _DAT_1423aa348;
        (**(code **)(*plVar14 + 0x128))(plVar14);
        plVar13 = plStack_2e0;
        if (puVar33 != (undefined8 *)0x0) {
          FUN_1400ffe80(puVar33,(int)plVar14[4],(int)plVar14[1],
                        *(undefined4 *)((longlong)plVar14 + 0xc));
          plVar13 = plStack_2e0;
        }
      }
    }
    if (((plVar13 != (longlong *)0x0) &&
        (lVar15 = FUN_14094ff80(plVar13,*(undefined4 *)(param_2 + 0x11),0), lVar15 != 0)) &&
       ((*(uint *)(lVar15 + 0x1c) & 1) != 0)) {
      *(uint *)(lVar15 + 0x20) = *(uint *)(lVar15 + 0x20) | 1;
      *(uint *)(lVar15 + 0x1c) = *(uint *)(lVar15 + 0x1c) & 0xfffffffe | 0x1000;
    }
    plVar21 = (longlong *)param_2[0x88];
    piStack_308 = param_2[0x89];
    uStack_358 = plVar21;
    pcVar18 = (char *)func_0x000140070450(&uStack_358,acStack_367,&piStack_308);
    uVar12 = uStack_310;
    cVar9 = *pcVar18;
    lVar15 = lStack_328;
    while (uStack_358._4_4_ = (uint)((ulonglong)uStack_358 >> 0x20), lStack_328 = lVar15,
          cVar9 < '\0') {
      lVar15 = *plVar21;
      plVar13 = *(longlong **)(lVar15 + 0x10);
      puStack_340 = *(undefined8 **)(lVar15 + 0x18);
      uStack_358 = plVar13;
      pcVar18 = (char *)func_0x000140070450(&uStack_358,&uStack_360,&puStack_340);
      cVar9 = *pcVar18;
      while (cVar9 < '\0') {
        lVar34 = *plVar13;
        if (*(int *)(lVar34 + 0xc) == -1) {
          *(int *)(lVar34 + 0xc) = _DAT_142167754;
          *(int *)(lVar34 + 0x10) = _DAT_1423aa348;
          uVar24 = *(uint *)(lVar34 + 0x1c);
          if ((uVar24 & 1) != 0) {
            uVar24 = uVar24 & 0xfffffffe;
            *(uint *)(lVar34 + 0x1c) = uVar24;
            *(uint *)(lVar34 + 0x20) = *(uint *)(lVar34 + 0x20) | 1;
          }
          if ((uVar24 & 2) != 0) {
            *(uint *)(lVar34 + 0x1c) = uVar24 & 0xfffffffd;
            *(uint *)(lVar34 + 0x20) = *(uint *)(lVar34 + 0x20) | 2;
          }
        }
        plVar13 = plVar13 + 1;
        uStack_358 = plVar13;
        pcVar18 = (char *)func_0x000140070450(&uStack_358,&uStack_360,&puStack_340);
        cVar9 = *pcVar18;
      }
      puVar19 = (undefined4 *)FUN_1400bb3f0(*(undefined4 *)(psVar17 + 2),lVar15 + 0x10);
      if (puVar19 == (undefined4 *)0x0) {
        piStack_2f0 = (int *)FUN_1415530e0(0x60);
        puVar19 = (undefined4 *)func_0x00014010bd20(piStack_2f0);
        *puVar19 = *(undefined4 *)(psVar17 + 2);
        FUN_1400bb5d0(puVar19,lVar15 + 0x10);
        puVar19[5] = _DAT_142167754;
        puVar19[6] = _DAT_1423aa348;
        if ((cStack_368 != '\0') || ((char)uVar12 == '\0')) {
          uStack_358._0_4_ = 4;
          func_0x000140070a40(puVar19 + 10,&uStack_358);
          uStack_358._0_4_ = 2000;
          func_0x000140070a40(puVar19 + 0x10,&uStack_358);
          uStack_358._0_4_ = 5;
          func_0x000140070a40(puVar19 + 10,&uStack_358);
          uStack_358._0_4_ = 6000;
          func_0x000140070a40(puVar19 + 0x10,&uStack_358);
          uStack_358._0_4_ = 6;
          func_0x000140070a40(puVar19 + 10,&uStack_358);
          uStack_358 = (longlong *)CONCAT44(uStack_358._4_4_,2000);
          func_0x000140070a40(puVar19 + 0x10,&uStack_358);
          goto LAB_14012e15f;
        }
        uStack_358 = (longlong *)((ulonglong)uStack_358._4_4_ << 0x20);
        func_0x000140070a40(puVar19 + 10,&uStack_358);
        uStack_358._0_4_ = 0xfa;
        func_0x000140070a40(puVar19 + 0x10,&uStack_358);
        uStack_358._0_4_ = 1;
        func_0x000140070a40(puVar19 + 10,&uStack_358);
        uStack_358._0_4_ = 0x2ee;
        func_0x000140070a40(puVar19 + 0x10,&uStack_358);
        uStack_358._0_4_ = 2;
        func_0x000140070a40(puVar19 + 10,&uStack_358);
        uStack_358 = (longlong *)CONCAT44(uStack_358._4_4_,9000);
        func_0x000140070a40(puVar19 + 0x10,&uStack_358);
        puVar19[1] = _DAT_142167754;
        puVar19[2] = _DAT_1423aa348;
        *(undefined8 *)(puVar19 + 3) = 0xffffffffffffffff;
LAB_14012e182:
        puVar19[7] = puVar19[7] | 1;
      }
      else {
LAB_14012e15f:
        puVar19[1] = _DAT_142167754;
        puVar19[2] = _DAT_1423aa348;
        *(undefined8 *)(puVar19 + 3) = 0xffffffffffffffff;
        if (cStack_368 == '\0') goto LAB_14012e182;
      }
      plVar21 = plVar21 + 1;
      uStack_358 = plVar21;
      pcVar18 = (char *)func_0x000140070450(&uStack_358,acStack_367,&piStack_308);
      plVar13 = plStack_2e0;
      param_2 = ppiStack_338;
      lVar15 = lStack_328;
      cVar9 = *pcVar18;
    }
  }
  if (plVar13 != (longlong *)0x0) {
    uStack_88 = (longlong *)0x0;
    uStack_80 = (longlong *)0x0;
    uStack_78 = 0;
    iVar46 = *(short *)(lVar15 + 4) + -5;
    iVar40 = *(short *)(lVar15 + 6) + -5;
    uStack_358._0_4_ = *(short *)(lVar15 + 4) + 5;
    iVar25 = *(short *)(lVar15 + 6) + 5;
    if (param_2[0x61] == (int *)0x0) {
      iVar46 = *(int *)(param_2 + 0x3f) * 3;
      iVar40 = *(int *)((longlong)param_2 + 0x1fc) * 3;
      uStack_358._0_4_ = *(int *)(param_2 + 0x40) * 3 + 2;
      iVar25 = *(int *)((longlong)param_2 + 0x204) * 3 + 2;
    }
    if (plStack_350 != (longlong *)0x0) {
      plVar13 = (longlong *)plStack_350[0x222];
      puStack_340 = (undefined8 *)plStack_350[0x223];
      plStack_350 = plVar13;
      pcVar18 = (char *)func_0x000140070450(&plStack_350,&uStack_360,&puStack_340);
      cVar9 = *pcVar18;
      while (cVar9 < '\0') {
        lVar15 = FUN_1400693f0(0x14251c138,*(undefined4 *)(*plVar13 + 4));
        if ((((lVar15 != 0) && (*(int *)(lVar15 + 0x30) == -1)) &&
            (*(longlong *)(lVar15 + 0x130) != 0)) &&
           (lVar34 = *(longlong *)(*(longlong *)(lVar15 + 0x130) + 0x28), lVar34 != 0)) {
          iVar29 = *(int *)(lVar34 + 0x1c);
          iVar41 = *(int *)(lVar34 + 0x20);
          if ((((iVar29 != -1) &&
               (((*(int *)(lVar15 + 0xd8) == -1 ||
                 (lVar34 = FUN_1400751a0(&DAT_142407530), lVar34 == 0)) ||
                (-1 < *(int *)(lVar34 + 0x110))))) &&
              ((iVar46 <= iVar29 && (iVar29 <= (int)uStack_358)))) &&
             ((iVar40 <= iVar41 && (iVar41 <= iVar25)))) {
            FUN_1400e2a80(lVar15,&uStack_88);
          }
        }
        plVar13 = plVar13 + 1;
        plStack_350 = plVar13;
        pcVar18 = (char *)func_0x000140070450(&plStack_350,&uStack_360,&puStack_340);
        cVar9 = *pcVar18;
      }
    }
    plVar13 = (longlong *)plStack_2e0[0x222];
    puStack_340 = (undefined8 *)plStack_2e0[0x223];
    plStack_350 = plVar13;
    pcVar18 = (char *)func_0x000140070450(&plStack_350,&uStack_360,&puStack_340);
    cVar9 = *pcVar18;
    plVar21 = uStack_88;
    plVar14 = uStack_80;
    while (uStack_88 = plVar21, uStack_80 = plVar14, cVar9 < '\0') {
      lVar15 = FUN_1400693f0(0x14251c138,*(undefined4 *)(*plVar13 + 4));
      if ((((lVar15 != 0) && (*(int *)(lVar15 + 0x30) == -1)) &&
          (*(longlong *)(lVar15 + 0x130) != 0)) &&
         (lVar34 = *(longlong *)(*(longlong *)(lVar15 + 0x130) + 0x28), lVar34 != 0)) {
        iVar29 = *(int *)(lVar34 + 0x1c);
        iVar41 = *(int *)(lVar34 + 0x20);
        if ((iVar29 != -1) &&
           ((((*(int *)(lVar15 + 0xd8) == -1 ||
              (lVar34 = FUN_1400751a0(&DAT_142407530), lVar34 == 0)) ||
             (-1 < *(int *)(lVar34 + 0x110))) &&
            (((iVar46 <= iVar29 && (iVar29 <= (int)uStack_358)) &&
             ((iVar40 <= iVar41 && (iVar41 <= iVar25)))))))) {
          FUN_1400e2a80(lVar15,&uStack_88);
        }
      }
      plVar13 = plVar13 + 1;
      plStack_350 = plVar13;
      pcVar18 = (char *)func_0x000140070450(&plStack_350,&uStack_360,&puStack_340);
      plVar21 = uStack_88;
      plVar14 = uStack_80;
      cVar9 = *pcVar18;
    }
    plStack_318 = plVar21;
    plStack_198 = plVar14;
    if (((longlong)plVar14 - (longlong)plVar21 >> 3 != 0) &&
       (plVar13 = (longlong *)
                  func_0x00014007f120(&DAT_1423f3c78,
                                      *(undefined4 *)(*(longlong *)(lStack_328 + 0x60) + 4)),
       plStack_280 = plVar13, plVar13 != (longlong *)0x0)) {
      switch(*(undefined2 *)((longlong)plVar13 + 0xcf0)) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 0xb:
      case 0x10:
        while (lVar15 = _DAT_14250dfd8, plVar21 < plVar14) {
          plVar16 = (longlong *)*plVar21;
          iVar46 = (*(int *)(*(longlong *)(plVar16[0x26] + 0x28) + 0x20) / 3) *
                   *(int *)(_DAT_14250dfd8 + 0xa0) * 0x10 +
                   *(int *)(*(longlong *)(plVar16[0x26] + 0x28) + 0x1c) / 3;
          plStack_2a8 = plVar16;
          uStack_2a0 = FUN_14010c150(_DAT_14250dfd8,iVar46);
          if (uStack_2a0 == 0) {
            uStack_2a0 = FUN_14010c030(lVar15,iVar46);
          }
          acStack_367[0] = '\x01';
          uVar12 = 7;
          puStack_340 = (undefined8 *)CONCAT44(puStack_340._4_4_,0xffffffff);
          uStack_358._0_4_ = -1;
          lVar15 = 0;
          uVar47 = 0xffffffff;
          if (*(longlong *)(lStack_328 + 0x28) - *(longlong *)(lStack_328 + 0x20) >> 3 != 0) {
            iVar46 = FUN_140073560();
            lVar34 = func_0x000140076b10(&DAT_1424075f8,
                                         **(undefined4 **)
                                           (*(longlong *)(lStack_328 + 0x20) + (longlong)iVar46 * 8)
                                        );
            if (lVar34 != 0) {
              lVar15 = *(longlong *)(lVar34 + 0x10);
              plStack_350 = (longlong *)CONCAT44(plStack_350._4_4_,*(undefined4 *)(lVar15 + 0xe0));
              puStack_340 = (undefined8 *)CONCAT44(puStack_340._4_4_,(int)*(short *)(lVar15 + 2));
              uStack_358._0_4_ = (int)*(short *)(lVar15 + 4);
              lStack_298 = 0;
              lStack_290 = 0;
              uStack_288 = 0;
              pppppppuStack_60 = (undefined8 *******)0x0;
              lStack_58 = 0;
              uStack_50 = 0;
              lStack_1b0 = 0;
              lStack_1a8 = 0;
              uStack_1a0 = 0;
              lStack_1c8 = 0;
              lStack_1c0 = 0;
              uStack_1b8 = 0;
              plStack_2d0 = (longlong *)0x0;
              puStack_2c8 = (undefined8 *)0x0;
              puStack_2c0 = (undefined2 *)0x0;
              lStack_278 = 0;
              puStack_270 = (undefined4 *)0x0;
              puStack_268 = (undefined4 *)0x0;
              uStack_360._0_2_ = 0x1f;
              lStack_190 = lVar15;
              func_0x000140070b20(&lStack_298,&uStack_360);
              uStack_360 = CONCAT62(uStack_360._2_6_,0x25);
              func_0x000140070b20(&lStack_298,&uStack_360);
              if ((((*(short *)((longlong)plVar13 + 0xcf6) == 1) ||
                   (*(short *)((longlong)plVar13 + 0xcf6) == 0x10)) ||
                  (*(short *)((longlong)plVar13 + 0xcfa) == 1)) ||
                 (*(short *)((longlong)plVar13 + 0xcfa) == 0x10)) {
                cVar9 = func_0x0001407765c0(*(undefined2 *)((longlong)plVar13 + 0xcf4));
                if (cVar9 == '\0') {
                  uStack_360 = CONCAT62(uStack_360._2_6_,0x20);
                  func_0x000140070b20(&lStack_298,&uStack_360);
                }
                uStack_360._0_2_ = 0x21;
                func_0x000140070b20(&lStack_298,&uStack_360);
                uStack_360._0_2_ = 0x22;
                func_0x000140070b20(&lStack_298,&uStack_360);
                uStack_360._0_2_ = 0x26;
                func_0x000140070b20(&lStack_298,&uStack_360);
                uStack_360 = CONCAT62(uStack_360._2_6_,0x23);
                func_0x000140070b20(&lStack_298,&uStack_360);
                cVar9 = func_0x0001407765c0(*(undefined2 *)((longlong)plVar13 + 0xcf2));
                if (cVar9 == '\0') {
                  uStack_360 = CONCAT62(uStack_360._2_6_,0x24);
                  func_0x000140070b20(&lStack_298,&uStack_360);
                }
              }
              FUN_1400709b0(&pppppppuStack_60,lStack_290 - lStack_298 >> 1);
              iVar46 = (int)(lStack_58 - (longlong)pppppppuStack_60 >> 2) + -1;
              if (-1 < iVar46) {
                uVar37 = (longlong)iVar46 * 4 + 4;
                puVar19 = (undefined4 *)
                          ((((longlong)iVar46 * 4 + 4) - uVar37) + (longlong)pppppppuStack_60);
                for (uVar26 = uVar37 >> 2; uVar26 != 0; uVar26 = uVar26 - 1) {
                  *puVar19 = 100;
                  puVar19 = puVar19 + 1;
                }
              }
              FUN_1400675e0(&lStack_1b0,&lStack_298);
              FUN_140073600(&lStack_1c8,&pppppppuStack_60);
              FUN_140c01fb0(lVar15,aiStack_168);
              iVar46 = (int)(lStack_1a8 - lStack_1b0 >> 1) + -1;
              lVar15 = lStack_1b0;
              lVar34 = lStack_1c8;
              if (-1 < iVar46) {
                lVar45 = (longlong)iVar46;
                lVar32 = lVar45 * 4;
                lVar44 = lVar45 * 2;
                do {
                  iVar40 = aiStack_168[*(short *)(lVar15 + lVar44)] + *(int *)(lVar34 + lVar32);
                  if (iVar40 < 1) {
                    FUN_1400fcbb0(&lStack_1b0,lVar45);
                    FUN_1400bb0c0(&lStack_1c8,lVar45);
                    lVar15 = lStack_1b0;
                    lVar34 = lStack_1c8;
                  }
                  else {
                    *(int *)(lVar34 + lVar32) = iVar40;
                  }
                  lVar45 = lVar45 + -1;
                  lVar44 = lVar44 + -2;
                  lVar32 = lVar32 + -4;
                  iVar46 = iVar46 + -1;
                } while (-1 < iVar46);
              }
              FUN_140071af0(&plStack_2d0,lVar15,lStack_1a8 - lVar15 >> 1);
              FUN_1400bbf70(&lStack_278,lVar34,lStack_1c0 - lVar34 >> 2);
              plVar13 = plStack_2a8;
              iVar46 = (int)((longlong)puStack_2c8 - (longlong)plStack_2d0 >> 1) + -1;
              puVar33 = puStack_2c8;
              puVar19 = puStack_270;
              if (-1 < iVar46) {
                puVar35 = (undefined2 *)((longlong)plStack_2d0 + (longlong)iVar46 * 2);
                uVar37 = lStack_278 + 4 + (longlong)iVar46 * 4;
                piVar38 = (int *)(puVar35 + 1);
                do {
                  piStack_308 = (int *)((longlong)piVar38 + -2);
                  uStack_360 = uVar37 - 4;
                  cVar9 = FUN_140bdd240(plVar13,*puVar35);
                  piVar23 = piStack_308;
                  uVar26 = uStack_360;
                  if (cVar9 == '\0') {
                    func_0x00014155486a(piStack_308,piVar38,(longlong)puVar33 - (longlong)piVar38);
                    uVar26 = uStack_360;
                    puVar33 = (undefined8 *)((longlong)puVar33 + -2);
                    func_0x00014155486a(uStack_360,uVar37,(longlong)puVar19 - uVar37);
                    puVar19 = puVar19 + -1;
                  }
                  puVar35 = puVar35 + -1;
                  iVar46 = iVar46 + -1;
                  plVar21 = plStack_318;
                  plVar14 = plStack_198;
                  uVar37 = uVar26;
                  piVar38 = piVar23;
                } while (-1 < iVar46);
              }
              puStack_270 = puVar19;
              puStack_2c8 = puVar33;
              puVar19 = puStack_270;
              plVar13 = plStack_2d0;
              if (((longlong)puStack_2c8 - (longlong)plStack_2d0 & 0xfffffffffffffffeU) == 0) {
                uStack_360 = CONCAT62(uStack_360._2_6_,0x25);
                if (puStack_2c8 == (undefined8 *)puStack_2c0) {
                  FUN_140072670(&plStack_2d0,puStack_2c8,&uStack_360);
                }
                else {
                  *(undefined2 *)puStack_2c8 = 0x25;
                  puStack_2c8 = (undefined8 *)((longlong)puStack_2c8 + 2);
                }
                plVar13 = plStack_2d0;
                piStack_308 = (int *)CONCAT44(piStack_308._4_4_,100);
                if (puVar19 == puStack_268) {
                  FUN_140072450(&lStack_278,puVar19,&piStack_308);
                }
                else {
                  *puVar19 = 100;
                  puStack_270 = puVar19 + 1;
                }
              }
              iVar46 = FUN_14013e740(&lStack_278);
              uVar12 = (uint)*(short *)((longlong)plVar13 + (longlong)iVar46 * 2);
              if (((uVar12 == 0x20) || (uVar12 == 0x21)) ||
                 ((uVar12 == 0x23 || ((uVar12 == 0x24 || (uVar12 == 0x25)))))) {
                acStack_367[0] = '\0';
              }
              FUN_140070d80(&lStack_278);
              FUN_140070de0(&plStack_2d0);
              FUN_140070d80(&lStack_1c8);
              FUN_140070de0(&lStack_1b0);
              FUN_140070d80(&pppppppuStack_60);
              FUN_140070de0();
              plVar13 = plStack_280;
              plVar16 = plStack_2a8;
              lVar15 = lStack_190;
              uVar47 = plStack_350._0_4_;
            }
          }
          piStack_2f0 = (int *)0x0;
          uStack_378 = *(undefined4 *)(*(longlong *)(lStack_328 + 0x60) + 4);
          ppiStack_380 = (int **)0x0;
          uStack_388 = uStack_2a0;
          ppiStack_390 = &piStack_2f0;
          puStack_398 = (undefined8 *)CONCAT44(puStack_398._4_4_,(int)uStack_358);
          lVar34 = FUN_140c2f4b0(plVar16,uVar12 & 0xffff,uVar47,(ulonglong)puStack_340 & 0xffffffff)
          ;
          if (lVar15 != 0) {
            FUN_140bd1050(lVar15,*(undefined4 *)(lVar34 + 0x20),
                          *(undefined4 *)((longlong)plVar16 + 0xa4));
          }
          if (puStack_330 != (undefined8 *)0x0) {
            FUN_1400ffe80(puStack_330,*(undefined4 *)(lVar34 + 0x20),*(undefined4 *)(lVar34 + 8),
                          *(undefined4 *)(lVar34 + 0xc));
          }
          lVar15 = FUN_140df5d70(&DAT_1424075f8,(int)plVar16[0x1c]);
          if ((lVar15 != 0) && (*(longlong *)(lVar15 + 0x18) != 0)) {
            puVar1 = (uint *)(*(longlong *)(lVar15 + 0x18) + 0x110);
            *puVar1 = *puVar1 | 2;
          }
          if ((((acStack_367[0] != '\0') &&
               (uVar12 = FUN_140ece790(),
               uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff <
               0x1999999a)) && (5 < *(int *)(*(longlong *)((longlong)plVar13 + 8) + 0x3a8))) &&
             ((*(byte *)(*(longlong *)(*(longlong *)((longlong)plVar13 + 8) + 0x3a0) + 5) & 4) != 0)
             ) {
            func_0x000140104b00(&uStack_258);
            puStack_398 = (undefined8 *)
                          CONCAT62(puStack_398._2_6_,*(undefined2 *)((longlong)ppiStack_338 + 0x84))
            ;
            FUN_1409b0f20(plVar13,&uStack_258,0,*(undefined2 *)((longlong)ppiStack_338 + 0x82));
            if ((CONCAT44(uStack_24c,CONCAT22(uStack_24e,uStack_250)) -
                 CONCAT26(uStack_252,CONCAT15(uStack_253,CONCAT14(uStack_254,uStack_258))) >> 1 != 0
                ) && (lStack_238 - lStack_240 >> 1 != 0)) {
              iVar46 = FUN_140073560();
              iVar40 = FUN_140073560(lStack_238 - lStack_240 >> 1);
              plVar20 = (longlong *)FUN_140104b50();
              *(int *)(plVar20 + 1) = _DAT_142167754;
              *(int *)((longlong)plVar20 + 0xc) = _DAT_1423aa348;
              *(undefined4 *)((longlong)plVar20 + 0x44) = *(undefined4 *)((longlong)plVar13 + 4);
              *(undefined4 *)((longlong)plVar20 + 0x4c) = *(undefined4 *)(ppiStack_338 + 0x11);
              *(undefined2 *)(plVar20 + 0xb) = *(undefined2 *)((longlong)ppiStack_338 + 0x82);
              *(undefined2 *)((longlong)plVar20 + 0x5a) =
                   *(undefined2 *)((longlong)ppiStack_338 + 0x84);
              *(undefined2 *)((longlong)plVar20 + 0x5c) = 0;
              *(undefined4 *)(plVar20 + 0xc) = 0x18;
              *(int *)((longlong)plVar20 + 100) =
                   (int)*(short *)(CONCAT26(uStack_252,
                                            CONCAT15(uStack_253,CONCAT14(uStack_254,uStack_258))) +
                                  (longlong)iVar46 * 2);
              *(int *)(plVar20 + 0xd) = (int)*(short *)(lStack_240 + (longlong)iVar40 * 2);
              *(undefined4 *)((longlong)plVar20 + 0x6c) =
                   *(undefined4 *)(lStack_228 + (longlong)iVar40 * 4);
              FUN_1400bb4a0((int)plVar16[0x1c],plVar20 + 5);
              (**(code **)(*plVar20 + 0x128))(plVar20);
              if (puStack_330 != (undefined8 *)0x0) {
                FUN_1400ffe80(puStack_330,(int)plVar20[4],(int)plVar20[1],
                              *(undefined4 *)((longlong)plVar20 + 0xc));
              }
              FUN_140bd8250(plVar16);
              FUN_1400bb4a0((int)plVar20[4],*(undefined8 *)(plVar16[0x26] + 0x38));
            }
            FUN_140122bc0(&uStack_258);
          }
          plVar21 = plVar21 + 1;
          plStack_318 = plVar21;
        }
      }
    }
    FUN_1400681a0(&uStack_88);
  }
  ppiVar43 = ppiStack_338;
  puStack_330 = (undefined8 *)0x0;
  uStack_358 = (undefined8 *)0x0;
  plStack_2d0 = (longlong *)0x0;
  puStack_2c8 = (undefined8 *)0x0;
  puStack_2c0 = (undefined2 *)0x0;
  piVar38 = ppiStack_338[0x61];
  if (piVar38 != (int *)0x0) {
    puVar33 = *(undefined8 **)piVar38;
    puVar42 = *(undefined8 **)(piVar38 + 2);
    puVar36 = (undefined8 *)0x0;
LAB_14012ecc0:
    for (; puVar33 < puVar42; puVar33 = puVar33 + 1) {
      puVar27 = (undefined8 *)*puVar33;
      switch(*(undefined4 *)((longlong)puVar27 + 4)) {
      case 2:
        if (puVar27[0xb] == 0) goto LAB_14012ed69;
        puStack_330 = puVar36;
        if ((*(byte *)(puVar27[0xb] + 0x40) & 4) != 0) {
          puVar36 = puVar27;
          puStack_330 = puVar27;
        }
        break;
      case 3:
        break;
      default:
        goto LAB_14012ed69;
      case 0xf:
      case 0x1e:
        goto code_r0x00014012ed1a;
      case 0x12:
        lVar15 = puVar27[0xb];
        puVar36 = puStack_330;
        if (lVar15 != 0) {
          if (*(int *)(lVar15 + 8) == 1) {
            uStack_358 = puVar27;
            func_0x0001400bafb0(&plStack_2d0,puVar33);
          }
          puVar36 = puStack_330;
          if (*(int *)(lVar15 + 8) == 2) {
            puVar36 = (undefined8 *)*puVar33;
            puStack_330 = (undefined8 *)*puVar33;
            break;
          }
        }
        goto LAB_14012ed69;
      case 0x13:
        uStack_358 = puVar27;
      }
      func_0x0001400bafb0(&plStack_2d0,puVar33);
    }
  }
  plVar13 = *(longlong **)(lStack_328 + 0x20);
  plVar21 = *(longlong **)(lStack_328 + 0x28);
  puStack_340 = puStack_2c8;
  plStack_350 = plStack_2d0;
  lVar15 = lStack_328;
  plVar14 = plStack_2d0;
  for (; plVar13 < plVar21; plVar13 = plVar13 + 1) {
    if ((*(int *)*plVar13 != -1) &&
       (plVar16 = (longlong *)FUN_1400bb3f0(*(int *)*plVar13,&DAT_1424075f8), plStack_318 = plVar16,
       plVar16 != (longlong *)0x0)) {
      lVar15 = plVar16[2];
      iVar46 = (int)(*(longlong *)(lVar15 + 0x108) - *(longlong *)(lVar15 + 0x100) >> 3) + -1;
      if (-1 < iVar46) {
        lVar34 = (longlong)iVar46 * 8;
        do {
          (**(code **)**(undefined8 **)(lVar34 + *(longlong *)(lVar15 + 0x100)))();
          FUN_140bb0300(lVar15,iVar46,0);
          lVar34 = lVar34 + -8;
          iVar46 = iVar46 + -1;
        } while (-1 < iVar46);
      }
      lVar15 = *(longlong *)(plVar16[2] + 0x130);
      if ((lVar15 != 0) && (lVar15 = *(longlong *)(lVar15 + 8), lVar15 != 0)) {
        switch(*(undefined2 *)(lVar15 + 0x60)) {
        case 0x3d:
        case 0x45:
        case 0x4a:
        case 0x65:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6d:
        case 0x6e:
        case 0x70:
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
        case 0x7c:
        case 0x7d:
        case 0x80:
        case 0x81:
        case 0x82:
        case 0x83:
        case 0x84:
        case 0x85:
        case 0x86:
          goto code_r0x00014012ee7f;
        default:
          break;
        }
      }
      FUN_140bd2d90(plVar16[2],0x66,0);
code_r0x00014012ee7f:
      acStack_367[0] = '\0';
      cVar9 = '\0';
      uStack_360 = uStack_360 & 0xffffffffffffff00;
      iVar46 = (int)(*(longlong *)(plVar16[2] + 0xf0) - *(longlong *)(plVar16[2] + 0xe8) >> 3) + -1;
      lVar15 = (longlong)iVar46;
      if (-1 < iVar46) {
        do {
          puVar33 = *(undefined8 **)(*(longlong *)(plVar16[2] + 0xe8) + lVar15 * 8);
          sVar10 = (**(code **)*puVar33)(puVar33);
          if (sVar10 == 0) {
LAB_14012eee6:
            iVar46 = *(int *)(puVar33 + 1);
            if ((((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
                ((iVar46 != -1 &&
                 (psVar17 = (short *)FUN_1400bb6d0(iVar46,&DAT_1423f3c78), psVar17 != (short *)0x0))
                )) && (*psVar17 == 1)) {
              lVar34 = plVar16[2];
              uVar11 = (**(code **)*puVar33)(puVar33);
LAB_14012ef33:
              puStack_398 = (undefined8 *)((ulonglong)puStack_398 & 0xffffffffffffff00);
              FUN_140bae090(lVar34,uVar11,iVar46,0);
            }
          }
          else if ((sVar10 - 4U & 0xfffd) == 0) {
            if (((((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
                 (*(int *)(puVar33 + 1) != -1)) &&
                (psVar17 = (short *)FUN_1400bb6d0(*(int *)(puVar33 + 1),&DAT_1423f3c78),
                psVar17 != (short *)0x0)) && (*psVar17 == 1)) {
              sVar10 = (**(code **)*puVar33)(puVar33);
              if (sVar10 == 4) {
                acStack_367[0] = '\x01';
              }
              else if (sVar10 == 6) {
                uStack_360 = CONCAT71(uStack_360._1_7_,1);
              }
              lVar34 = plVar16[2];
              iVar46 = *(int *)(puVar33 + 1);
              uVar11 = (**(code **)*puVar33)(puVar33);
              goto LAB_14012ef33;
            }
          }
          else if ((sVar10 == 10) || (sVar10 == 0xd)) goto LAB_14012eee6;
          lVar15 = lVar15 + -1;
        } while (-1 < lVar15);
        cVar9 = (char)uStack_360;
      }
      if (psStack_320 != (short *)0x0) {
        if (acStack_367[0] == '\0') {
          if (cVar9 == '\0') {
            uVar30 = 0;
            puStack_398 = (undefined8 *)((ulonglong)puStack_398._1_7_ << 8);
          }
          else {
            uVar30 = 6;
            puStack_398 = (undefined8 *)((ulonglong)puStack_398._1_7_ << 8);
          }
        }
        else {
          uVar30 = 4;
          puStack_398 = (undefined8 *)((ulonglong)puStack_398 & 0xffffffffffffff00);
        }
        FUN_140bafbb0(plStack_318[2],uVar30,*(undefined4 *)(psStack_320 + 2),100);
      }
      ppiVar43 = ppiStack_338;
      FUN_1400bb4a0((int)*plVar16,ppiStack_338 + 0x12);
      uStack_370 = 0xffffffff;
      uStack_378 = CONCAT31(uStack_378._1_3_,1);
      ppiStack_380 = ppiVar43;
      uStack_388 = CONCAT62(uStack_388._2_6_,0xffff);
      ppiStack_390 = (int **)CONCAT62(ppiStack_390._2_6_,0xffff);
      puStack_398 = (undefined8 *)CONCAT44(puStack_398._4_4_,0xffffffff);
      FUN_140bd0c00(plVar16[2],1,*(undefined4 *)(ppiVar43 + 0x11),0xffffffff);
      lVar15 = lStack_328;
      plVar14 = plStack_350;
      *(int *)(*(longlong *)(*(longlong *)(plVar16[2] + 0x130) + 0x28) + 0x1c) =
           (int)*(short *)(lStack_328 + 4);
      *(int *)(*(longlong *)(*(longlong *)(plVar16[2] + 0x130) + 0x28) + 0x20) =
           (int)*(short *)(lStack_328 + 6);
      puVar1 = (uint *)(*(longlong *)(*(longlong *)(plVar16[2] + 0x130) + 0x28) + 0x24);
      *puVar1 = *puVar1 & 0xfffffffc;
      if (ppiVar43[0x61] != (int *)0x0) {
        if (*(int *)(*(longlong *)(lStack_328 + 0x60) + 0x4c) == *(int *)(plVar16[2] + 0xe0)) {
          puVar33 = puStack_330;
          if (puStack_330 == (undefined8 *)0x0) {
            if (uStack_358 == (undefined8 *)0x0) goto LAB_14012f0e9;
          }
          else if (uStack_358 == (undefined8 *)0x0) goto LAB_14012f209;
        }
        else {
LAB_14012f0e9:
          uVar37 = (longlong)puStack_340 - (longlong)plStack_350 >> 3;
          if (uVar37 == 0) goto LAB_14012f209;
          if ((uint)uVar37 < 2) {
            uVar12 = 0;
          }
          else {
            uVar12 = FUN_140ece790();
            uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (uVar37 & 0xffffffff)) + 1U);
          }
          puVar33 = (undefined8 *)plVar14[(int)uVar12];
        }
        if (puVar33 != (undefined8 *)0x0) {
          ppiStack_390 = (int **)((ulonglong)ppiStack_390 & 0xffffffffffffff00);
          puStack_398 = (undefined8 *)CONCAT44(puStack_398._4_4_,0xffffffff);
          FUN_140bafed0(plVar16[2],4,*(undefined4 *)(ppiVar43 + 0x11),*(undefined4 *)puVar33);
          if (((ppiVar43[0x61] != (int *)0x0) && (*(longlong *)(plVar16[2] + 0x130) != 0)) &&
             (lVar34 = *(longlong *)(*(longlong *)(plVar16[2] + 0x130) + 0x28), lVar34 != 0)) {
            *(int *)(lVar34 + 0x1c) =
                 ((int)(*(int *)(puVar33 + 2) + *(int *)(puVar33 + 1) +
                       (*(int *)(puVar33 + 2) + *(int *)(puVar33 + 1) >> 0x1f & 0x1fU)) >> 5) +
                 *(int *)(ppiVar43 + 0x3f) * 3;
            iVar46 = *(int *)((longlong)puVar33 + 0x14) + *(int *)((longlong)puVar33 + 0xc);
            *(int *)(lVar34 + 0x20) =
                 ((int)(iVar46 + (iVar46 >> 0x1f & 0x1fU)) >> 5) +
                 *(int *)((longlong)ppiVar43 + 0x1fc) * 3;
            *(uint *)(lVar34 + 0x24) = *(uint *)(lVar34 + 0x24) & 0xfffffffd | 1;
          }
        }
      }
    }
LAB_14012f209:
    lVar34 = *plVar13;
    if (lVar34 != 0) {
      FUN_1400bcfe0(lVar34 + 0x40);
      FUN_1400681a0(lVar34 + 0x40);
      func_0x0001415530d0(lVar34,0x70);
    }
  }
  if (*(longlong *)(lVar15 + 0x20) != *(longlong *)(lVar15 + 0x28)) {
    *(longlong *)(lVar15 + 0x28) = *(longlong *)(lVar15 + 0x20);
  }
  uStack_188 = 0;
  uStack_180 = 0;
  uStack_178 = 0;
  plVar21 = *(longlong **)(lVar15 + 0x40);
  plStack_280 = plVar21;
  for (plVar13 = *(longlong **)(lVar15 + 0x38); psVar17 = psStack_320, plVar13 < plVar21;
      plVar13 = plVar13 + 1) {
    if ((*(int *)(*plVar13 + 0xc) == *(int *)(*(longlong *)(lVar15 + 0x60) + 4)) &&
       (iVar46 = *(int *)(*plVar13 + 0x14), iVar46 != -1)) {
      FUN_1400bb4a0(iVar46,&uStack_188);
    }
    plVar16 = plStack_350;
    if (ppiVar43[0x61] == (int *)0x0) {
      FUN_140138e20(ppiVar43,*plVar13,*(undefined4 *)(*(longlong *)(lVar15 + 0x60) + 4));
    }
    else {
      uVar37 = (longlong)puStack_340 - (longlong)plVar14 >> 3;
      ppiVar43 = ppiStack_338;
      if (uVar37 != 0) {
        iVar46 = *(int *)*plVar13;
        while (ppiStack_338 = ppiVar43, 0 < iVar46) {
          if ((uint)uVar37 < 2) {
            uVar12 = 0;
          }
          else {
            uVar12 = FUN_140ece790();
            uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (uVar37 & 0xffffffff)) + 1U);
          }
          lVar34 = plVar16[(int)uVar12];
          iVar46 = *(int *)*plVar13;
          iVar40 = iVar46;
          if (10 < iVar46) {
            iVar40 = 10;
          }
          *(int *)*plVar13 = iVar46 - iVar40;
          puVar42 = *(undefined8 **)(lVar34 + 0x28);
          for (puVar33 = *(undefined8 **)(lVar34 + 0x20); puVar33 < puVar42; puVar33 = puVar33 + 1)
          {
            piVar38 = (int *)*puVar33;
            cVar9 = func_0x0001400ff190(*plVar13 + 4,piVar38 + 1,
                                        *(undefined4 *)(*(longlong *)(lVar15 + 0x60) + 4));
            if (cVar9 != '\0') {
              *piVar38 = *piVar38 + iVar40;
              goto LAB_14012f455;
            }
          }
          piStack_2f0 = (int *)FUN_1415530e0(0x3c);
          piStack_2f0[1] = -1;
          piStack_2f0[2] = -1;
          piStack_2f0[3] = -1;
          piStack_2f0[4] = -1;
          piStack_2f0[5] = -1;
          piStack_2f0[6] = -1;
          piStack_2f0[7] = -1;
          piStack_2f0[8] = -1;
          piStack_2f0[9] = -1;
          piStack_2f0[0xe] = -1;
          piStack_2f0[10] = 0;
          piStack_2f0[0xb] = 0;
          piStack_2f0[0xc] = -1;
          piStack_2f0[0xd] = -1;
          *piStack_2f0 = iVar40;
          iVar46 = *(int *)(*(longlong *)(lVar15 + 0x60) + 4);
          lVar32 = *plVar13;
          piStack_2f0[1] = *(int *)(lVar32 + 4);
          piStack_2f0[2] = *(int *)(lVar32 + 8);
          iVar40 = *(int *)(lVar32 + 0xc);
          if (iVar40 == iVar46) {
            iVar40 = -1;
          }
          piStack_2f0[3] = iVar40;
          piStack_2f0[4] = *(int *)(lVar32 + 0x10);
          piStack_2f0[5] = *(int *)(lVar32 + 0x14);
          piStack_2f0[6] = *(int *)(lVar32 + 0x18);
          piStack_2f0[7] = *(int *)(lVar32 + 0x1c);
          piStack_2f0[8] = *(int *)(lVar32 + 0x20);
          piStack_2f0[9] = *(int *)(lVar32 + 0x24);
          piStack_2f0[0xe] = *(int *)(lVar32 + 0x38);
          piStack_2f0[10] = *(int *)(lVar32 + 0x28);
          piStack_2f0[0xb] = *(int *)(lVar32 + 0x2c);
          piStack_2f0[0xc] = *(int *)(lVar32 + 0x30);
          piStack_2f0[0xd] = *(int *)(lVar32 + 0x34);
          plVar21 = *(longlong **)(lVar34 + 0x28);
          if (plVar21 == *(longlong **)(lVar34 + 0x30)) {
            FUN_1400bc360(lVar34 + 0x20,plVar21,&piStack_2f0);
          }
          else {
            *plVar21 = (longlong)piStack_2f0;
            *(longlong *)(lVar34 + 0x28) = *(longlong *)(lVar34 + 0x28) + 8;
          }
LAB_14012f455:
          plVar21 = plStack_280;
          plVar14 = plStack_350;
          ppiVar43 = ppiStack_338;
          iVar46 = *(int *)*plVar13;
        }
      }
    }
    func_0x0001415530d0(*plVar13,0x3c);
  }
  if (*(longlong *)(lVar15 + 0x38) != *(longlong *)(lVar15 + 0x40)) {
    *(longlong *)(lVar15 + 0x40) = *(longlong *)(lVar15 + 0x38);
  }
  if (((*(int *)(*(longlong *)(lVar15 + 0x60) + 0x138) != 9) && (piStack_2b0 != (int *)0x0)) &&
     (piStack_2b0[0x4e] == 2)) {
    *(undefined4 *)(*(longlong *)(piStack_2b0 + 0x4c) + 4) = 5;
  }
  if (psStack_320 == (short *)0x0) goto LAB_1401306da;
  plVar21 = *(longlong **)(psStack_320 + 0x88c);
  for (plVar13 = *(longlong **)(psStack_320 + 0x888); lVar34 = _DAT_14250dfd8, plVar13 < plVar21;
      plVar13 = plVar13 + 1) {
    lVar34 = *plVar13;
    if (((0 < *(int *)(lVar34 + 0x20)) && ((**(byte **)(lVar34 + 0x18) & 1) != 0)) &&
       (*(int *)(lVar34 + 4) == -1)) {
      FUN_1400bb5d0(lVar34,psVar17 + 0x898);
      *(uint *)(psVar17 + 0x4e) = *(uint *)(psVar17 + 0x4e) | 0x40;
      if (0 < _DAT_14251bc18) {
        *_DAT_14251bc10 = *_DAT_14251bc10 | 4;
      }
    }
  }
  if (((*(int *)(ppiVar43 + 0x55) < 1) || ((*(byte *)ppiVar43[0x54] & 8) == 0)) && (*psVar17 == 1))
  {
    plStack_350 = (longlong *)0x0;
    if ((iStack_348 != -1) &&
       (plVar13 = (longlong *)FUN_14007f150(_DAT_14250dfd8,iStack_348), plStack_350 = plVar13,
       plVar13 != (longlong *)0x0)) {
      if ((0 < (int)plVar13[0x55]) && ((*(byte *)plVar13[0x54] & 8) != 0)) {
        for (plVar21 = (longlong *)plVar13[0x85]; plVar21 < (longlong *)plVar13[0x86];
            plVar21 = plVar21 + 1) {
          lVar32 = *plVar21;
          if ((((*(byte *)(lVar32 + 0x1c) & 1) != 0) && (*(int *)(lVar32 + 0x10) == 0)) &&
             (*(int *)(lVar32 + 0x14) == -1)) {
            if (((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) == 0) ||
               (*(int *)(lVar32 + 4) == -1)) {
              psVar22 = (short *)0x0;
            }
            else {
              psVar22 = (short *)FUN_1400bb6d0(*(int *)(lVar32 + 4),&DAT_1423f3c78);
            }
            if ((psVar22 != (short *)0x0) && (*psVar22 == 1)) {
              cVar9 = func_0x0001409b1430(psVar17,psVar22);
              if (cVar9 == '\0') {
                plStack_350 = (longlong *)0x0;
              }
              else {
                sVar10 = FUN_1400737a0(*(short *)((longlong)ppiVar43 + 0x82) -
                                       *(short *)((longlong)plVar13 + 0x82),
                                       *(short *)((longlong)ppiVar43 + 0x84) -
                                       *(short *)((longlong)plVar13 + 0x84));
                if (sVar10 < 10) goto LAB_14012faba;
                plStack_350 = (longlong *)0x0;
              }
              goto LAB_14012f691;
            }
            break;
          }
        }
      }
      plStack_350 = (longlong *)0x0;
    }
LAB_14012f691:
    iStack_348 = -1;
    plVar13 = *(longlong **)(lVar34 + 0x178);
    plVar21 = *(longlong **)(lVar34 + 0x180);
    lVar15 = _DAT_14250eee8;
    iVar40 = _DAT_1423b5af4;
    iVar46 = -1;
LAB_14012f6c0:
    do {
      psVar17 = (short *)0x0;
      if (plVar21 <= plVar13) goto LAB_14012faad;
      plVar14 = (longlong *)*plVar13;
      plStack_2a8 = plVar14;
      if ((0 < (int)plVar14[0x55]) && ((*(byte *)plVar14[0x54] & 8) != 0)) {
        iVar29 = (int)(short)(*(short *)((longlong)ppiStack_338 + 0x82) -
                             *(short *)((longlong)plVar14 + 0x82));
        iVar25 = (int)(short)(*(short *)((longlong)ppiStack_338 + 0x84) -
                             *(short *)((longlong)plVar14 + 0x84));
        fVar48 = (float)(iVar25 * iVar25 + iVar29 * iVar29);
        if (fVar48 < 0.0) {
          fVar48 = (float)func_0x0001415548d6(fVar48);
        }
        else {
          fVar48 = SQRT(fVar48);
        }
        iVar25 = (int)(short)(int)fVar48;
        uStack_358 = (longlong *)CONCAT44(uStack_358._4_4_,iVar25);
        if (iVar25 < 7) {
          plVar16 = (longlong *)plVar14[0x85];
LAB_14012f760:
          if ((longlong *)plVar14[0x86] <= plVar16) goto LAB_14012fa73;
          lVar34 = *plVar16;
          if ((((*(byte *)(lVar34 + 0x1c) & 1) == 0) || (*(int *)(lVar34 + 0x10) != 0)) ||
             (*(int *)(lVar34 + 0x14) != -1)) goto LAB_14012f77e;
          psVar22 = psVar17;
          if (((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
             (*(int *)(lVar34 + 4) != -1)) {
            psVar22 = (short *)FUN_1400bb6d0(*(int *)(lVar34 + 4),&DAT_1423f3c78);
            iVar25 = (int)uStack_358;
          }
          if (((psVar22 == (short *)0x0) || (*psVar22 != 1)) ||
             (((*(uint *)(psVar22 + 0x4e) ^ *(uint *)(psStack_320 + 0x4e)) >> 0x1a & 1) != 0))
          goto LAB_14012fa73;
          sVar10 = psVar22[0x4c];
          sVar2 = psStack_320[0x4c];
          if (sVar2 != sVar10) {
            if ((sVar2 < 0) ||
               ((ulonglong)(_DAT_14250eef0 - lVar15 >> 3) <= (ulonglong)(longlong)sVar2))
            goto LAB_14012fa73;
            lVar34 = *(longlong *)(lVar15 + (longlong)sVar2 * 8);
            if ((*(int *)(lVar34 + 0x1b0) < 0xc) ||
               ((*(byte *)(*(longlong *)(lVar34 + 0x1a8) + 0xb) & 2) == 0)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            if (((!bVar5) || (sVar10 < 0)) ||
               ((ulonglong)(_DAT_14250eef0 - lVar15 >> 3) <= (ulonglong)(longlong)sVar10))
            goto LAB_14012fa73;
            lVar34 = *(longlong *)(lVar15 + (longlong)sVar10 * 8);
            if ((*(int *)(lVar34 + 0x1b0) < 0xc) ||
               ((*(byte *)(*(longlong *)(lVar34 + 0x1a8) + 0xb) & 2) == 0)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            plVar14 = plStack_2a8;
            if (!bVar5) goto LAB_14012fa73;
          }
          iVar29 = iVar25;
          if (*(longlong *)(psVar22 + 4) != *(longlong *)(psStack_320 + 4)) {
            iVar29 = iVar25 * 2;
            uStack_358 = (longlong *)CONCAT44(uStack_358._4_4_,iVar29);
            if (psVar22[0x4c] != psStack_320[0x4c]) {
              iVar29 = iVar25 * 200;
              uStack_358 = (longlong *)CONCAT44(uStack_358._4_4_,iVar29);
            }
          }
          if ((iVar46 != -1) && (iVar46 <= iVar29)) goto LAB_14012fa73;
          if ((_DAT_1418be238 != 0) || (iVar40 != (int)plVar14[0x11])) goto LAB_14012fa8e;
          lVar34 = FUN_1409568e0(psStack_320);
          if (*(int *)(lVar34 + 4) != _DAT_1423b5af0) {
            if (2 < _DAT_1423b3752) goto LAB_14012fa8e;
            goto LAB_14012fa73;
          }
          iVar25 = 0;
          lVar34 = func_0x00014007f120(&DAT_1423f3c78);
          iVar46 = iStack_348;
          if (lVar34 == 0) goto LAB_14012fa73;
          sVar10 = FUN_1409b43c0(lVar34,iVar40);
          if (0 < sVar10) {
            if (sVar10 < 4) {
              if (sVar10 == 3) {
                psVar17 = (short *)0x9;
              }
              else {
                psVar17 = (short *)0x1;
                if (sVar10 == 2) {
                  psVar17 = (short *)0x4;
                }
              }
            }
            else {
              psVar17 = (short *)(ulonglong)(sVar10 * 2 + 3);
            }
          }
          puVar33 = *(undefined8 **)(lVar34 + 0xb8);
          uStack_2a0 = *(ulonglong *)(lVar34 + 0xc0);
          puStack_330 = puVar33;
          pcVar18 = (char *)func_0x000140070450(&puStack_330,acStack_367,&uStack_2a0);
          iVar40 = _DAT_1423b5af4;
          cVar9 = *pcVar18;
          lVar15 = _DAT_14250eee8;
          iVar46 = iStack_348;
          while (_DAT_14250eee8 = lVar15, iStack_348 = iVar46, cVar9 < '\0') {
            if (((*(short *)*puVar33 == 1) &&
                (psVar22 = (short *)func_0x00014007f120(&DAT_1423f3c78,
                                                        *(undefined4 *)((short *)*puVar33 + 2)),
                psVar22 != (short *)0x0)) && (*psVar22 == 1)) {
              puVar42 = *(undefined8 **)(psVar22 + 0x68);
              plStack_318 = *(longlong **)(psVar22 + 0x6c);
              puStack_330 = puVar42;
              pcVar18 = (char *)func_0x000140070450(&puStack_330,&uStack_360,&plStack_318);
              cVar9 = *pcVar18;
              puVar36 = puVar42;
              while (cVar9 < '\0') {
                puVar27 = puVar42;
                if (((*(byte *)((int *)*puVar42 + 7) & 8) != 0) &&
                   (puVar27 = puVar36, *(int *)*puVar42 == iVar40)) {
                  iVar25 = iVar25 + 1;
                  puVar27 = puVar42;
                }
                puVar42 = puVar27 + 1;
                puVar36 = puVar42;
                puStack_330 = puVar42;
                pcVar18 = (char *)func_0x000140070450(&puStack_330,&uStack_360,&plStack_318);
                cVar9 = *pcVar18;
              }
            }
            puVar33 = puVar33 + 1;
            puStack_330 = puVar33;
            pcVar18 = (char *)func_0x000140070450(&puStack_330,acStack_367,&uStack_2a0);
            lVar15 = _DAT_14250eee8;
            iVar46 = iStack_348;
            cVar9 = *pcVar18;
          }
          if ((int)psVar17 <= iVar25) goto LAB_14012fa73;
LAB_14012fa8e:
          plStack_350 = plStack_2a8;
          iStack_348 = (int)uStack_358;
          plVar13 = plVar13 + 1;
          iVar46 = (int)uStack_358;
          goto LAB_14012f6c0;
        }
      }
LAB_14012fa73:
      plVar13 = plVar13 + 1;
    } while( true );
  }
  goto LAB_14012faf8;
code_r0x00014012ed1a:
  puStack_330 = puVar27;
  func_0x0001400bafb0(&plStack_2d0,puVar33);
  puVar33 = puVar33 + 1;
  puVar36 = puVar27;
  goto LAB_14012ecc0;
LAB_14012ed69:
  puVar33 = puVar33 + 1;
  goto LAB_14012ecc0;
LAB_14012f77e:
  plVar16 = plVar16 + 1;
  goto LAB_14012f760;
LAB_14012faad:
  psVar17 = psStack_320;
  plVar13 = plStack_350;
  lVar15 = lStack_328;
  if (plStack_350 != (longlong *)0x0) {
LAB_14012faba:
    lVar34 = FUN_14094ff80(psVar17,(int)plVar13[0x11],1);
    *(uint *)(lVar34 + 0x1c) = *(uint *)(lVar34 + 0x1c) | 8;
    if ((_DAT_1418be238 == 0) &&
       (uStack_2e4 = uStack_2e4 & 0xff, _DAT_1423b5af4 == (int)plVar13[0x11])) {
      uStack_2e4 = 1;
    }
  }
LAB_14012faf8:
  psVar22 = psStack_2f8;
  ppiVar43 = ppiStack_338;
  if ((psStack_2f8 != (short *)0x0) && (*psStack_2f8 == 0)) {
    FUN_1409a6520(psStack_2f8,*(undefined2 *)((longlong)ppiStack_338 + 0x82),
                  *(undefined2 *)((longlong)ppiStack_338 + 0x84));
    FUN_1409a61e0(psVar22,*(undefined2 *)((longlong)ppiVar43 + 0x82),
                  *(undefined2 *)((longlong)ppiVar43 + 0x84));
  }
  iVar46 = -1;
  iStack_64 = -1;
  uStack_68 = 0;
  if (cStack_368 == '\0') {
    iStack_64 = 3;
    iVar40 = *(int *)(ppiVar43 + 0x11);
    iVar25 = *(int *)(psVar17 + 2);
    uStack_88 = (longlong *)CONCAT44(iVar25,iVar40);
    if (*(longlong *)(psVar17 + 0xbd0) - (longlong)*(longlong **)(psVar17 + 0xbcc) >> 3 != 0) {
      iVar46 = *(int *)(**(longlong **)(psVar17 + 0xbcc) + 4);
    }
    if (plStack_2e0 == (longlong *)0x0) {
      uVar47 = 0xffffffff;
    }
    else {
      uVar47 = *(undefined4 *)((longlong)plStack_2e0 + 4);
    }
    uStack_360 = CONCAT44(uStack_360._4_4_,uVar47);
    uStack_80 = (longlong *)CONCAT44(uVar47,iVar46);
LAB_14012fd0b:
    uStack_70 = CONCAT44(_DAT_1423aa348,_DAT_142167754);
    piStack_308 = (int *)CONCAT44(piStack_308._4_4_,_DAT_142167754);
    puStack_340 = (undefined8 *)CONCAT44(puStack_340._4_4_,_DAT_1423aa348);
    uStack_358 = (longlong *)CONCAT44(uStack_358._4_4_,_DAT_1423aa348);
    psStack_2f8 = psVar17 + 0x928;
    piVar38 = (int *)0x0;
    plVar21 = *(longlong **)(psVar17 + 0x92c);
    iVar29 = _DAT_1423aa348;
    iVar41 = _DAT_142167754;
    for (plVar13 = *(longlong **)psStack_2f8; psVar17 = psStack_2f8, iStack_348 = iVar41,
        plVar13 < plVar21; plVar13 = plVar13 + 1) {
      piVar23 = (int *)*plVar13;
      cVar9 = func_0x0001400bd160(piVar23,&uStack_88);
      if (((cVar9 != '\0') && (piVar23[6] == (int)piStack_308)) && (piVar23[7] == (int)puStack_340))
      {
        psVar17 = psStack_320;
        if ((*(byte *)(piVar23 + 8) & 1) != 0) goto LAB_14012fdc4;
        if (iVar41 < piVar23[4]) {
          piVar23[4] = iVar41;
        }
        else if ((piVar23[4] != iVar41) || (piVar23[5] <= iVar29)) goto LAB_14012fdc4;
        piVar23[5] = iVar29;
        goto LAB_14012fdc4;
      }
      cVar9 = FUN_14140d850(extraout_XMM0_Da,&uStack_88);
      if (cVar9 == '\0') {
        cVar9 = FUN_14140d850(&uStack_88,piVar23);
        psVar17 = psStack_320;
        if (cVar9 != '\0') goto LAB_14012fdc4;
        if ((*(byte *)(piVar23 + 8) & 1) != 0) {
          piVar38 = piVar23;
        }
      }
      else {
        piVar23[8] = piVar23[8] | 1;
        piVar38 = piVar23;
      }
      iVar29 = (int)uStack_358;
      iVar41 = iStack_348;
    }
    if (piVar38 == (int *)0x0) {
      piStack_2f0 = (int *)FUN_1415530e0(0x28);
      piStack_2f0[9] = iStack_64;
      switch(iStack_64) {
      case 0:
      case 1:
      case 3:
      case 7:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0x10:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
        piStack_2f0[1] = iVar25;
        piStack_2f0[2] = iVar46;
        piStack_2f0[3] = (int)uStack_360;
        break;
      case 2:
      case 5:
      case 0xd:
      case 0xe:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1e:
      case 0x1f:
      case 0x20:
        piStack_2f0[1] = iVar25;
        break;
      case 4:
      case 6:
      case 8:
      case 0xf:
      case 0x11:
      case 0x19:
      case 0x1d:
        piStack_2f0[1] = iVar25;
        piStack_2f0[2] = iVar46;
        break;
      case 0x21:
        break;
      default:
        goto LAB_14012ff06;
      }
      *piStack_2f0 = iVar40;
LAB_14012ff06:
      piStack_2f0[6] = (int)piStack_308;
      piStack_2f0[7] = (int)puStack_340;
      piStack_2f0[8] = 0;
      piStack_2f0[4] = iStack_348;
      piStack_2f0[5] = (int)uStack_358;
      plVar13 = *(longlong **)(psVar17 + 4);
      if (plVar13 == *(longlong **)(psVar17 + 8)) {
        FUN_1400bc360(psVar17,plVar13,&piStack_2f0);
        psVar17 = psStack_320;
      }
      else {
        *plVar13 = (longlong)piStack_2f0;
        *(longlong *)(psVar17 + 4) = *(longlong *)(psVar17 + 4) + 8;
        psVar17 = psStack_320;
      }
      goto LAB_14012fdc4;
    }
    piVar38[9] = iStack_64;
    switch(iStack_64) {
    case 0:
    case 1:
    case 3:
    case 7:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      piVar38[1] = iVar25;
      piVar38[2] = iVar46;
      piVar38[3] = (int)uStack_360;
      break;
    case 2:
    case 5:
    case 0xd:
    case 0xe:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1e:
    case 0x1f:
    case 0x20:
      piVar38[1] = iVar25;
      break;
    case 4:
    case 6:
    case 8:
    case 0xf:
    case 0x11:
    case 0x19:
    case 0x1d:
      piVar38[1] = iVar25;
      piVar38[2] = iVar46;
      break;
    case 0x21:
      break;
    default:
      goto LAB_14012fe8f;
    }
    *piVar38 = iVar40;
LAB_14012fe8f:
    piVar38[6] = (int)piStack_308;
    piVar38[7] = (int)puStack_340;
    piVar38[8] = 0;
    piVar38[4] = iVar41;
    piVar38[5] = iVar29;
    psVar17 = psStack_320;
  }
  else {
    lVar15 = *(longlong *)(lVar15 + 0x60);
    if (*(int *)(lVar15 + 0x138) == 0xd) {
      iStack_64 = 9;
      uStack_80 = (longlong *)CONCAT44(*(undefined4 *)(lVar15 + 0x4c),*(int *)(psVar17 + 2));
      uStack_88 = (longlong *)
                  CONCAT44(*(int *)(ppiVar43 + 0x11),*(int *)((longlong)plStack_2b8 + 4));
      iVar46 = *(int *)(psVar17 + 2);
      iVar25 = *(int *)(ppiVar43 + 0x11);
      iVar40 = *(int *)((longlong)plStack_2b8 + 4);
      uVar47 = *(undefined4 *)(lVar15 + 0x4c);
    }
    else {
      iStack_300 = -1;
      if (*(int *)(lVar15 + 0x138) == 0xe) {
        iStack_64 = 10;
        uStack_80 = (longlong *)CONCAT44(*(undefined4 *)(lVar15 + 0x4c),*(int *)(psVar17 + 2));
        uStack_88 = (longlong *)
                    CONCAT44(*(int *)(ppiVar43 + 0x11),*(int *)((longlong)plStack_2b8 + 4));
        iStack_300 = 10;
        iVar46 = *(int *)(psVar17 + 2);
        iVar25 = *(int *)(ppiVar43 + 0x11);
        iVar40 = *(int *)((longlong)plStack_2b8 + 4);
        uVar47 = *(undefined4 *)(lVar15 + 0x4c);
      }
      else {
        iVar46 = (int)uStack_80;
        iVar25 = uStack_88._4_4_;
        iVar40 = (int)uStack_88;
        uVar47 = uStack_80._4_4_;
      }
    }
    uStack_360 = CONCAT44(uStack_360._4_4_,uVar47);
    piStack_308 = (int *)CONCAT44(piStack_308._4_4_,_DAT_142167754);
    puStack_340 = (undefined8 *)CONCAT44(puStack_340._4_4_,_DAT_1423aa348);
    uStack_70 = CONCAT44(_DAT_1423aa348,_DAT_142167754);
    uStack_358 = (longlong *)CONCAT44(uStack_358._4_4_,_DAT_1423aa348);
    iStack_348 = _DAT_142167754;
    psStack_2f8 = psVar17 + 0x928;
    if (iStack_300 != -1) goto LAB_14012fd0b;
  }
LAB_14012fdc4:
  if (plStack_2e0 != (longlong *)0x0) {
    FUN_14140e1d0(plStack_2e0 + 0x24a,&uStack_88,_DAT_142167754,_DAT_1423aa348);
  }
  ppiVar43 = ppiStack_338;
  plVar21 = (longlong *)ppiStack_338[0x89];
  for (plVar13 = (longlong *)ppiStack_338[0x88]; plVar13 < plVar21; plVar13 = plVar13 + 1) {
    FUN_14140e1d0(*plVar13 + 0x158,&uStack_88,_DAT_142167754,_DAT_1423aa348);
  }
  cVar39 = (char)uStack_2e8;
  cVar9 = (char)uStack_2e4;
  if ((cVar39 == '\0') && (lVar15 = lStack_328, cVar9 == '\0')) goto LAB_1401306da;
  uStack_258 = 0;
  uStack_254 = 0;
  uStack_253 = 0;
  uStack_252 = 0;
  uStack_250 = 0;
  uStack_24e = 0;
  uStack_24c = 0;
  uStack_248 = 0;
  lStack_240 = 0;
  lStack_238 = 0;
  uStack_230 = 0;
  lStack_228 = 0;
  uStack_220 = 0;
  uStack_218 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  uStack_200 = 0;
  uStack_1f8 = 0;
  uStack_1f0 = 0;
  uStack_1e8 = 0;
  uStack_370 = 1;
  uStack_378 = CONCAT31(uStack_378._1_3_,1);
  ppiStack_380 = (int **)((ulonglong)ppiStack_380 & 0xffffffffffffff00);
  uStack_388 = uStack_388 & 0xffffffffffffff00;
  ppiStack_390 = (int **)((ulonglong)ppiStack_390 & 0xffffffffffffff00);
  puStack_398 = (undefined8 *)CONCAT44(puStack_398._4_4_,0xffffffff);
  FUN_140f19650(_DAT_14250dfd8,&uStack_258,*(undefined2 *)(_DAT_1423bc670 + 0x82),
                *(undefined2 *)(_DAT_1423bc670 + 0x84));
  FUN_14013d2d0(&uStack_1f8);
  FUN_140070de0(&uStack_210);
  FUN_140070de0(&lStack_228);
  FUN_140070d80(&lStack_240);
  FUN_1400681a0(&uStack_258);
  if (cVar39 == '\0') {
    lVar15 = lStack_328;
    if (cVar9 == '\0') goto LAB_1401306da;
    uStack_80 = (longlong *)0x0;
    uStack_78 = 0;
    uStack_70 = 0xf;
    uStack_88 = (longlong *)0x0;
    FUN_140071040(&uStack_88,&DAT_141608c3c,4);
    lStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0xf;
    pppppppuStack_60 = (undefined8 *******)0x0;
    func_0x0001410e4760(ppiVar43,&pppppppuStack_60);
    pppppppuVar28 = &pppppppuStack_60;
    if (0xf < uStack_48) {
      pppppppuVar28 = pppppppuStack_60;
    }
    FUN_140071040(&uStack_88,pppppppuVar28,uStack_50);
    uVar47 = FUN_140071040(&uStack_88,&UNK_1416067b0,4);
    FUN_140bab5f0(uVar47,&uStack_88,*(undefined4 *)(ppiVar43 + 0x11),0);
    if (iStack_2d8 == 0xe) {
      FUN_140071040(&uStack_88,&UNK_1416192f8,0x12);
      ppiStack_380 = (int **)((ulonglong)ppiStack_380 & 0xffffffff00000000);
      uStack_388 = CONCAT44(uStack_388._4_4_,*(short *)((longlong)ppiVar43 + 0x84) * 0x30);
      ppiStack_390 = (int **)CONCAT44(ppiStack_390._4_4_,
                                      *(short *)((longlong)ppiVar43 + 0x82) * 0x30);
      puStack_398 = (undefined8 *)((ulonglong)puStack_398 & 0xffffffff00000000);
      FUN_141495710(&DAT_1423f3970,&uStack_88,*(short *)(_DAT_1423bc670 + 0x82) * 0x30,
                    *(short *)(_DAT_1423bc670 + 0x84) * 0x30);
      uVar30 = 4;
      puVar31 = &UNK_141609aec;
LAB_140130589:
      FUN_140071040(&uStack_88,puVar31,uVar30);
    }
    else {
      FUN_140071040(&uStack_88,&UNK_141604394,2);
      ppiStack_380 = (int **)((ulonglong)ppiStack_380 & 0xffffffff00000000);
      uStack_388 = CONCAT44(uStack_388._4_4_,*(short *)((longlong)ppiVar43 + 0x84) * 0x30);
      ppiStack_390 = (int **)CONCAT44(ppiStack_390._4_4_,
                                      *(short *)((longlong)ppiVar43 + 0x82) * 0x30);
      puStack_398 = (undefined8 *)((ulonglong)puStack_398 & 0xffffffff00000000);
      FUN_141495710(&DAT_1423f3970,&uStack_88,*(short *)(_DAT_1423bc670 + 0x82) * 0x30,
                    *(short *)(_DAT_1423bc670 + 0x84) * 0x30);
      FUN_140071040(&uStack_88,&UNK_141619364,1);
      if (cStack_368 == '\0') {
        uVar30 = 0x1b;
        puVar31 = &UNK_141619368;
        goto LAB_140130589;
      }
    }
    FUN_140071040(&uStack_88,&UNK_141619298,0x3a);
    uStack_252 = 0x8ad0;
    uStack_250 = 0x8ad0;
    uStack_24e = 0x8ad0;
    uStack_24c = 0;
    uStack_248 = CONCAT26(uStack_248._6_2_,0x8ad08ad08ad0);
    lStack_238 = 0;
    uStack_230 = 0;
    lStack_228 = -1;
    uStack_220 = 0xffffffff;
    uStack_218 = CONCAT44(uStack_218._4_4_,0xffffffff);
    uStack_258 = 0x20146;
    uStack_254 = 1;
    lStack_240 = CONCAT26((short)((ulonglong)lStack_240 >> 0x30),0x7d000000000);
    FUN_1400e5250(0x142505cd0,&uStack_88,&uStack_258);
    if (0xf < uStack_48) {
      uVar37 = uStack_48 + 1;
      pppppppuVar28 = pppppppuStack_60;
      if (0xfff < uVar37) {
        uVar37 = uStack_48 + 0x28;
        pppppppuVar28 = (undefined8 *******)pppppppuStack_60[-1];
        if (0x1f < (ulonglong)((longlong)pppppppuStack_60 + (-8 - (longlong)pppppppuVar28))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x0001415530d0(pppppppuVar28,uVar37);
    }
    uStack_50 = 0;
    uStack_48 = 0xf;
    pppppppuStack_60 = (undefined8 *******)((ulonglong)pppppppuStack_60 & 0xffffffffffffff00);
    lVar15 = lStack_328;
    if (uStack_70 < 0x10) goto LAB_1401306da;
    uVar37 = uStack_70 + 1;
    plVar13 = uStack_88;
    if (0xfff < uVar37) {
      uVar37 = uStack_70 + 0x28;
      plVar13 = (longlong *)uStack_88[-1];
      if (0x1f < (ulonglong)((longlong)uStack_88 + (-8 - (longlong)plVar13))) {
        _invalid_parameter_noinfo_noreturn(plVar13,uVar37);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
  }
  else {
    uStack_80 = (longlong *)0x0;
    uStack_78 = 0;
    uStack_70 = 0xf;
    uStack_88 = (longlong *)0x0;
    uVar30 = 4;
    FUN_140071040(&uStack_88,&DAT_141608c3c,4);
    lStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0xf;
    pppppppuStack_60 = (undefined8 *******)0x0;
    func_0x0001410e4760(ppiVar43,&pppppppuStack_60);
    pppppppuVar28 = &pppppppuStack_60;
    if (0xf < uStack_48) {
      pppppppuVar28 = pppppppuStack_60;
    }
    FUN_140071040(&uStack_88,pppppppuVar28,uStack_50);
    uVar47 = FUN_140071040(&uStack_88,&UNK_1416067b0,4);
    FUN_140bab5f0(uVar47,&uStack_88,*(undefined4 *)(ppiVar43 + 0x11),0);
    if (iStack_2d8 == 0xe) {
      FUN_140071040(&uStack_88,&UNK_1416192f8,0x12);
      ppiStack_380 = (int **)((ulonglong)ppiStack_380 & 0xffffffff00000000);
      uStack_388 = CONCAT44(uStack_388._4_4_,*(short *)((longlong)ppiVar43 + 0x84) * 0x30);
      ppiStack_390 = (int **)CONCAT44(ppiStack_390._4_4_,
                                      *(short *)((longlong)ppiVar43 + 0x82) * 0x30);
      puStack_398 = (undefined8 *)((ulonglong)puStack_398 & 0xffffffff00000000);
      FUN_141495710(&DAT_1423f3970,&uStack_88,*(short *)(_DAT_1423bc670 + 0x82) * 0x30,
                    *(short *)(_DAT_1423bc670 + 0x84) * 0x30);
      puVar31 = &UNK_141609aec;
    }
    else {
      FUN_140071040(&uStack_88,&UNK_141604394,2);
      ppiStack_380 = (int **)((ulonglong)ppiStack_380 & 0xffffffff00000000);
      uStack_388 = CONCAT44(uStack_388._4_4_,*(short *)((longlong)ppiVar43 + 0x84) * 0x30);
      ppiStack_390 = (int **)CONCAT44(ppiStack_390._4_4_,
                                      *(short *)((longlong)ppiVar43 + 0x82) * 0x30);
      puStack_398 = (undefined8 *)((ulonglong)puStack_398 & 0xffffffff00000000);
      FUN_141495710(&DAT_1423f3970,&uStack_88,*(short *)(_DAT_1423bc670 + 0x82) * 0x30,
                    *(short *)(_DAT_1423bc670 + 0x84) * 0x30);
      if (cStack_368 == '\0') {
        puVar31 = &UNK_141619310;
        uVar30 = 0x18;
      }
      else {
        puVar31 = &UNK_141619330;
        uVar30 = 10;
      }
    }
    FUN_140071040(&uStack_88,puVar31,uVar30);
    FUN_140071040(&uStack_88,&UNK_141619340,0x21);
    uStack_252 = 0x8ad0;
    uStack_250 = 0x8ad0;
    uStack_24e = 0x8ad0;
    uStack_24c = 0;
    uStack_248 = CONCAT26(uStack_248._6_2_,0x8ad08ad08ad0);
    lStack_238 = 0;
    uStack_230 = 0;
    lStack_228 = -1;
    uStack_220 = 0xffffffff;
    uStack_218 = CONCAT44(uStack_218._4_4_,0xffffffff);
    uStack_258 = 0x30145;
    uStack_254 = 1;
    lStack_240 = CONCAT26((short)((ulonglong)lStack_240 >> 0x30),0x7d000000000);
    FUN_1400e5250(0x142505cd0,&uStack_88,&uStack_258);
    if (0xf < uStack_48) {
      uVar37 = uStack_48 + 1;
      pppppppuVar28 = pppppppuStack_60;
      if (0xfff < uVar37) {
        uVar37 = uStack_48 + 0x28;
        pppppppuVar28 = (undefined8 *******)pppppppuStack_60[-1];
        if (0x1f < (ulonglong)((longlong)pppppppuStack_60 + (-8 - (longlong)pppppppuVar28))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x0001415530d0(pppppppuVar28,uVar37);
    }
    uStack_50 = 0;
    uStack_48 = 0xf;
    pppppppuStack_60 = (undefined8 *******)((ulonglong)pppppppuStack_60 & 0xffffffffffffff00);
    lVar15 = lStack_328;
    if (uStack_70 < 0x10) goto LAB_1401306da;
    uVar37 = uStack_70 + 1;
    plVar13 = uStack_88;
    if (0xfff < uVar37) {
      uVar37 = uStack_70 + 0x28;
      plVar13 = (longlong *)uStack_88[-1];
      if (0x1f < (ulonglong)((longlong)uStack_88 + (-8 - uStack_88[-1]))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
  }
  uStack_48 = 0xf;
  uStack_50 = 0;
  func_0x0001415530d0(plVar13,uVar37);
  lVar15 = lStack_328;
LAB_1401306da:
  if (plStack_1d8 != (longlong *)0x0) {
    lVar32 = _DAT_14251c770 + (longlong)((int)(_DAT_14251c778 - _DAT_14251c770 >> 3) + -1) * 8;
    lVar34 = lVar32 + 8;
    func_0x00014155486a(lVar32,lVar34,_DAT_14251c778 - lVar34);
    _DAT_14251c778 = _DAT_14251c778 + -8;
  }
  if (psVar17 != (short *)0x0) {
    piVar23 = (int *)FUN_14013fd60();
    *piVar23 = _DAT_142167758;
    _DAT_142167758 = _DAT_142167758 + 1;
    FUN_1400bb5d0(piVar23,&DAT_14250a288);
    piVar23[1] = *(int *)(psVar17 + 2);
    FUN_140100000(piVar23,7);
    *(int *)(*(longlong *)(piVar23 + 0x4c) + 0x24) = (int)*(short *)(lVar15 + 4);
    *(int *)(*(longlong *)(piVar23 + 0x4c) + 0x28) = (int)*(short *)(lVar15 + 6);
    *(uint *)(*(longlong *)(piVar23 + 0x4c) + 0x20) =
         *(uint *)(*(longlong *)(piVar23 + 0x4c) + 0x20) | 1;
    piVar23[0xe] = _DAT_142167754;
    piVar23[0xf] = _DAT_1423aa348;
    piVar23[2] = *(int *)(ppiVar43 + 0x11);
    piVar23[6] = 10;
    piVar23[7] = -1;
    piVar23[4] = *(int *)(*(longlong *)(piVar23 + 0x4c) + 0x24);
    piVar23[5] = *(int *)(*(longlong *)(piVar23 + 0x4c) + 0x28);
    piVar23[0x11] = *piVar23;
    piVar23[0x10] = -1;
    piVar23[0x12] = *(int *)(*(longlong *)(lVar15 + 0x60) + 0x4c);
    piVar23[0x13] = *(int *)(*(longlong *)(lVar15 + 0x60) + 0x4c);
    FUN_1400bb5d0(piVar23,psVar17 + 0xa10);
    FUN_1400bb0f0(&uStack_88,&uStack_188);
    piVar38 = piStack_1d0;
    ppiStack_380 = (int **)CONCAT71(ppiStack_380._1_7_,(char)uStack_310);
    uStack_388 = CONCAT71(uStack_388._1_7_,cStack_368);
    puStack_398 = &uStack_88;
    ppiStack_390 = ppiVar43;
    FUN_1415330e0(&DAT_1423f3970,piVar23,piStack_1d0,psVar17);
    if (piVar38 != (int *)0x0) {
      if (*(longlong *)(piVar38 + 0x4a) != 0) {
        _DAT_142505d60 = _DAT_142505d60 | 8;
        if (_DAT_142505d90 == _DAT_142505d98) {
          FUN_1400bc360(0x142505d88,_DAT_142505d90,piVar38 + 0x4a);
          piVar38[0x4a] = 0;
          piVar38[0x4b] = 0;
        }
        else {
          *_DAT_142505d90 = *(longlong *)(piVar38 + 0x4a);
          _DAT_142505d90 = _DAT_142505d90 + 1;
          piVar38[0x4a] = 0;
          piVar38[0x4b] = 0;
        }
      }
      piVar23 = piStack_2b0;
      plVar21 = _DAT_142505c40;
      plVar13 = _DAT_142505c48;
      if (piVar38[0x4e] != 9) {
        plVar13 = (longlong *)(piStack_2b0 + 0x4a);
        if (*plVar13 != 0) {
          _DAT_142505d60 = _DAT_142505d60 | 8;
          if (_DAT_142505d90 == _DAT_142505d98) {
            FUN_1400bc360(0x142505d88,_DAT_142505d90,plVar13);
          }
          else {
            *_DAT_142505d90 = *plVar13;
            _DAT_142505d90 = _DAT_142505d90 + 1;
          }
          *plVar13 = 0;
        }
        piStack_2b0[0x1e] = piStack_2b0[0x1e] | 0x10;
        piVar23 = piStack_2b0;
        plVar21 = _DAT_142505c40;
        plVar13 = _DAT_142505c48;
      }
      for (; plVar21 < plVar13; plVar21 = plVar21 + 1) {
        lVar15 = *plVar21;
        if ((*(int *)(lVar15 + 0x1d0) == *piVar23) || (*(int *)(lVar15 + 0x1d0) == *piVar38)) {
          FUN_140100f10(lVar15,1);
          *(undefined4 *)(lVar15 + 0x1d0) = 0xffffffff;
          piVar23 = piStack_2b0;
        }
      }
      FUN_14013fe40(piVar38);
      psVar17 = psStack_320;
    }
    if (((*(byte *)(psVar17 + 0x902) & 2) != 0) &&
       (lVar15 = FUN_1400bb3f0(*(undefined4 *)(ppiVar43 + 0x11),psVar17 + 0x68), lVar15 != 0)) {
      uVar47 = FUN_1409d20b0(psVar17,ppiVar43);
      *(undefined4 *)(lVar15 + 0x28) = uVar47;
      *(undefined4 *)(lVar15 + 0x2c) = uVar47;
    }
  }
  FUN_140070d80(&uStack_188);
  FUN_1400681a0(&plStack_2d0);
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_3b8);
  return;
}

