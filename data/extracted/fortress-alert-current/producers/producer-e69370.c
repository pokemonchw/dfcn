/* PE:6aea05a1:02734000; RVA 0xe69370..0xe6a16e; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_e69370(uint param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  undefined8 *puVar8;
  bool bVar9;
  char ***pppcVar10;
  char cVar11;
  uint uVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  int *piVar15;
  ulonglong uVar16;
  char ****ppppcVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong *plVar20;
  longlong lVar21;
  short sVar22;
  short sVar23;
  int *piVar24;
  int iVar25;
  short sVar26;
  undefined1 auStack_398 [32];
  uint uStack_378;
  undefined4 uStack_370;
  char cStack_368;
  undefined1 uStack_367;
  undefined2 auStack_364 [2];
  undefined2 auStack_360 [2];
  undefined2 auStack_35c [2];
  int iStack_358;
  ushort uStack_354;
  ushort uStack_352;
  int aiStack_350 [2];
  longlong lStack_348;
  longlong lStack_340;
  int *piStack_338;
  int *piStack_330;
  undefined4 uStack_328;
  undefined1 uStack_324;
  undefined2 uStack_322;
  undefined2 uStack_320;
  undefined2 uStack_31e;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined2 uStack_314;
  undefined4 uStack_310;
  undefined2 uStack_30c;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  longlong *plStack_2d8;
  longlong lStack_2d0;
  undefined8 uStack_2c8;
  char ***pppcStack_2c0;
  undefined8 uStack_2b8;
  longlong lStack_2b0;
  ulonglong uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_278;
  undefined8 uStack_274;
  undefined8 uStack_26c;
  undefined1 auStack_264 [540];
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_398;
  if ((DAT_1423bc538 & 4) == 0) {
    cStack_368 = '\0';
    uVar16 = 0;
    uStack_278 = 0;
    uStack_274 = 0;
    uStack_26c = 0;
    func_0x000141554566(auStack_264,0,0x21c);
    uStack_48 = 0;
    uStack_40 = 100;
    if (param_1 == 0xffffffff) {
      uVar18 = uVar16;
      if ((_DAT_1423b99f8 - _DAT_1423b99f0 & 0xfffffffffffffffeU) == 0) goto LAB_140e6a13e;
      do {
        if ((int)uVar18 == 1000) goto LAB_140e6a13e;
        uVar19 = _DAT_1423b99f8 - _DAT_1423b99f0 >> 1;
        if ((uint)uVar19 < 2) {
          sVar26 = 0;
        }
        else {
          uVar12 = FUN_140ece790();
          sVar26 = (short)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                     0x7fffffff) / ((int)(0x7fffffff / (uVar19 & 0xffffffff)) + 1U))
          ;
        }
        lVar21 = (longlong)sVar26 * 2;
        auStack_364[0] = *(undefined2 *)(lVar21 + _DAT_1423b99f0);
        auStack_360[0] = *(undefined2 *)(lVar21 + _DAT_1423b9a80);
        auStack_35c[0] = *(undefined2 *)(lVar21 + _DAT_1423b9b10);
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uStack_370 = 0;
        uStack_378 = uStack_378 & 0xffffff00;
        cVar11 = FUN_1414c7110(&DAT_1423f3970,auStack_364[0],auStack_360[0],auStack_35c[0]);
      } while (cVar11 == '\0');
    }
    else {
      uStack_378 = param_1;
      cVar11 = FUN_140e5e6c0(0x1423b36b0,auStack_364,auStack_360,auStack_35c);
      if (cVar11 == '\0') goto LAB_140e6a13e;
    }
    uStack_352 = _DAT_1423b3762;
    uStack_354 = _DAT_1423b3760;
    plStack_2d8 = (longlong *)0x0;
    lStack_2d0 = 0;
    uStack_2c8 = 0;
    uStack_367 = 0;
    lStack_340 = 0;
    piStack_338 = (int *)0x0;
    piStack_330 = (int *)0x0;
    aiStack_350[0] = 0;
    piVar24 = (int *)0x0;
    lVar21 = _DAT_14250eee8;
    lVar3 = (longlong)(int)param_1;
    if (_DAT_142407600 - _DAT_1424075f8 >> 3 != 0) {
      do {
        lStack_348 = lVar3;
        lVar3 = *(longlong *)(_DAT_1424075f8 + (longlong)(int)uVar16 * 8);
        lVar4 = *(longlong *)(lVar3 + 0x10);
        iStack_358 = aiStack_350[0];
        if (((lVar4 != 0) &&
            (((0 < *(int *)(lVar4 + 0xd0) && (**(char **)(lVar4 + 200) < '\0')) ||
             (*(int *)(lVar4 + 0x30) == -1)))) &&
           ((((((_DAT_1418be238 != 0 || (*(int *)(lVar4 + 0x28) == -1)) ||
               (_DAT_142167754 + 2 < *(int *)(lVar4 + 0x28))) ||
              ((0 < *(int *)(lVar4 + 0xd0) && (**(char **)(lVar4 + 200) < '\0')))) ||
             (((*(longlong *)(lVar4 + 0x130) != 0 &&
               (lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0x130) + 0x48), lVar5 != 0)) &&
              ((*(longlong *)(lVar5 + 0x160) != 0 ||
               (((*(byte *)(lVar5 + 0x84) & 1) == 0 && ((*(byte *)(lVar5 + 0x80) & 1) != 0))))))))
            && ((lVar3 = *(longlong *)(lVar3 + 0x18), lVar3 == 0 || (-1 < *(int *)(lVar3 + 0x110))))
            ))) {
          uVar12 = 0xffffffff;
          sVar26 = -1;
          lVar3 = *(longlong *)(lVar4 + 0x130);
          if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x48) != 0)) {
            piVar6 = *(int **)(*(longlong *)(lVar3 + 0x48) + 0x100);
            piVar15 = *(int **)(*(longlong *)(lVar3 + 0x48) + 0xf8);
            if ((longlong)piVar6 - (longlong)piVar15 >> 2 != 0) {
              for (; piVar15 < piVar6; piVar15 = piVar15 + 1) {
                lVar3 = *(longlong *)(_DAT_14251bae8 + (longlong)*piVar15 * 8);
                if ((((*(byte *)(lVar3 + 8) & 0x40) != 0) &&
                    (*(longlong *)(lVar3 + 0xe8) - (longlong)*(int **)(lVar3 + 0xe0) >> 2 != 0)) &&
                   ((iVar25 = **(int **)(lVar3 + 0xe0), *(short *)(lVar4 + 2) != iVar25 ||
                    (*(short *)(lVar4 + 4) != **(short **)(lVar3 + 0xf8))))) {
                  sVar22 = **(short **)(lVar3 + 0xf8);
                  sVar23 = (short)iVar25;
                  if ((((-1 < sVar23) &&
                       ((ulonglong)(longlong)sVar23 < (ulonglong)(_DAT_14250eef0 - lVar21 >> 3))) &&
                      (-1 < sVar22)) &&
                     (lVar5 = *(longlong *)(lVar21 + (longlong)sVar23 * 8),
                     lVar7 = *(longlong *)(lVar5 + 0x178),
                     (ulonglong)(longlong)sVar22 <
                     (ulonglong)(*(longlong *)(lVar5 + 0x180) - lVar7 >> 3))) {
                    lVar5 = *(longlong *)(lVar7 + (longlong)sVar22 * 8);
                    if ((*(int *)(lVar5 + 0x6b0) < 0x13) ||
                       ((*(byte *)(*(longlong *)(lVar5 + 0x6a8) + 0x12) & 1) == 0)) {
                      bVar9 = false;
                    }
                    else {
                      bVar9 = true;
                    }
                    if (bVar9) {
                      uStack_367 = 1;
                      if ((*(int *)(_DAT_14250dfd8 + 0xac) == *(int *)(lVar3 + 0x2c)) &&
                         ((((_DAT_142153ec4 + 0x13aec +
                            (DAT_1418f9296 * 0x2760 - *(int *)(_DAT_14250dfd8 + 0xa8))) % 0x9d80) *
                          0x1c) / 0x9d80 != *(int *)(_DAT_14250dfd8 + 0xac))) {
                        uVar12 = **(uint **)(lVar3 + 0xe0);
                        sVar26 = **(short **)(lVar3 + 0xf8);
                      }
                    }
                  }
                }
              }
              if (uVar12 != 0xffffffff) {
                sVar22 = (short)uVar12;
                if (lStack_348 == -1) {
                  if (sVar22 < 0) {
LAB_140e6991e:
                    if (-1 < sVar22) {
LAB_140e6992f:
                      uVar16 = (ulonglong)(uVar12 & 0xffff);
                      if (uVar16 < (ulonglong)(_DAT_14250eef0 - lVar21 >> 3)) goto LAB_140e69941;
                    }
                  }
                  else {
                    if ((ulonglong)(_DAT_14250eef0 - lVar21 >> 3) <= (ulonglong)(longlong)sVar22)
                    goto LAB_140e6992f;
                    if (-1 < sVar26) {
                      lVar3 = *(longlong *)(lVar21 + (longlong)sVar22 * 8);
                      lVar4 = *(longlong *)(lVar3 + 0x178);
                      if ((ulonglong)(longlong)sVar26 <
                          (ulonglong)(*(longlong *)(lVar3 + 0x180) - lVar4 >> 3)) {
                        lVar3 = *(longlong *)(lVar4 + (longlong)sVar26 * 8);
                        if (uStack_354 == 0xea61) {
LAB_140e69900:
                          iVar25 = 0;
                        }
                        else {
                          uVar1 = *(ushort *)(lVar3 + 0x468);
                          if ((uVar1 == 0xea61) || (uVar1 <= uStack_354)) {
                            uVar1 = *(ushort *)(lVar3 + 0x46a);
                            if ((uVar1 == 0xea61) || (iVar25 = 1, uStack_354 <= uVar1))
                            goto LAB_140e69900;
                          }
                          else {
                            iVar25 = 2;
                          }
                        }
                        if (iVar25 != 0) goto LAB_140e69be8;
                        goto LAB_140e6991e;
                      }
                    }
                    uVar16 = (ulonglong)(uVar12 & 0xffff);
LAB_140e69941:
                    if (-1 < sVar26) {
                      lVar3 = *(longlong *)(lVar21 + uVar16 * 8);
                      lVar4 = *(longlong *)(lVar3 + 0x178);
                      if ((ulonglong)(longlong)sVar26 <
                          (ulonglong)(*(longlong *)(lVar3 + 0x180) - lVar4 >> 3)) {
                        lVar3 = *(longlong *)(lVar4 + (longlong)sVar26 * 8);
                        if (uStack_352 == 0xea61) {
LAB_140e699aa:
                          iVar25 = 0;
                        }
                        else {
                          uVar1 = *(ushort *)(lVar3 + 0x468);
                          if ((uVar1 == 0xea61) || (uVar1 <= uStack_352)) {
                            uVar1 = *(ushort *)(lVar3 + 0x46a);
                            if ((uVar1 == 0xea61) || (iVar25 = 1, uStack_352 <= uVar1))
                            goto LAB_140e699aa;
                          }
                          else {
                            iVar25 = 2;
                          }
                        }
                        if (iVar25 != 0) goto LAB_140e69be8;
                      }
                    }
                  }
                }
                if (cStack_368 == '\0') {
                  FUN_14104edd0(&DAT_1423b38c0,&uStack_278);
                  FUN_140e7b7b0(0x1423b36b0);
                  cStack_368 = '\x01';
                  lVar21 = _DAT_14250eee8;
                }
                plVar14 = _DAT_14250a260;
                if (-1 < sVar22) {
                  if ((ulonglong)(longlong)sVar22 < (ulonglong)(_DAT_14250eef0 - lVar21 >> 3)) {
                    if (-1 < sVar26) {
                      lVar3 = *(longlong *)(lVar21 + (longlong)sVar22 * 8);
                      lVar4 = *(longlong *)(lVar3 + 0x178);
                      if ((ulonglong)(longlong)sVar26 <
                          (ulonglong)(*(longlong *)(lVar3 + 0x180) - lVar4 >> 3)) {
                        iVar25 = *(int *)(*(longlong *)(lVar4 + (longlong)sVar26 * 8) + 0x4ec);
                        if ((iVar25 - 1U < 5) &&
                           ((int)_DAT_1423b3a0c < *(int *)((longlong)iVar25 * 4 + 0x1423bc4a4)))
                        goto LAB_140e69be8;
                        goto LAB_140e69a6e;
                      }
                    }
                    uVar16 = (ulonglong)(uVar12 & 0xffff);
LAB_140e69a80:
                    if (-1 < sVar26) {
                      lVar3 = *(longlong *)(lVar21 + uVar16 * 8);
                      lVar4 = *(longlong *)(lVar3 + 0x178);
                      if ((ulonglong)(longlong)sVar26 <
                          (ulonglong)(*(longlong *)(lVar3 + 0x180) - lVar4 >> 3)) {
                        iVar25 = *(int *)(*(longlong *)(lVar4 + (longlong)sVar26 * 8) + 0x4f4);
                        if ((iVar25 - 1U < 5) &&
                           (_DAT_1423b3c00 < *(int *)((longlong)iVar25 * 4 + 0x1423bc4b8)))
                        goto LAB_140e69be8;
                        goto LAB_140e69ad5;
                      }
                    }
                    uVar16 = (ulonglong)sVar22;
                  }
                  else {
LAB_140e69a6e:
                    uVar16 = (ulonglong)(uVar12 & 0xffff);
                    if (uVar16 < (ulonglong)(_DAT_14250eef0 - lVar21 >> 3)) goto LAB_140e69a80;
LAB_140e69ad5:
                    if ((sVar22 < 0) ||
                       (uVar16 = (ulonglong)(uVar12 & 0xffff),
                       (ulonglong)(_DAT_14250eef0 - lVar21 >> 3) <= uVar16)) goto LAB_140e69b39;
                  }
                  if (-1 < sVar26) {
                    lVar3 = *(longlong *)(lVar21 + uVar16 * 8);
                    lVar4 = *(longlong *)(lVar3 + 0x178);
                    if ((((ulonglong)(longlong)sVar26 <
                          (ulonglong)(*(longlong *)(lVar3 + 0x180) - lVar4 >> 3)) &&
                        (iVar25 = *(int *)(*(longlong *)(lVar4 + (longlong)sVar26 * 8) + 0x4f0),
                        iVar25 - 1U < 5)) &&
                       (_DAT_1423b3c28 < *(int *)((longlong)iVar25 * 4 + 0x1423bc4cc)))
                    goto LAB_140e69be8;
                  }
                }
LAB_140e69b39:
                if (lStack_348 == -1) {
joined_r0x000140e69bc2:
                  if (piVar24 == piStack_330) {
                    FUN_140072450(&lStack_340,piVar24,aiStack_350);
                    piVar24 = piStack_338;
                    lVar21 = _DAT_14250eee8;
                  }
                  else {
                    *piVar24 = iStack_358;
                    piStack_338 = piVar24 + 1;
                    piVar24 = piStack_338;
                    lVar21 = _DAT_14250eee8;
                  }
                }
                else {
                  uVar2 = **(undefined4 **)(_DAT_1424075f8 + (longlong)iStack_358 * 8);
                  for (plVar20 = _DAT_14250a258; plVar20 < plVar14; plVar20 = plVar20 + 1) {
                    lVar3 = *plVar20;
                    cVar11 = FUN_1400bd290(lVar3,uVar2);
                    if (cVar11 != '\0') {
                      if (((lVar3 != 0) && (0 < *(int *)(lVar3 + 0x70))) &&
                         ((**(byte **)(lVar3 + 0x68) & 2) != 0)) goto joined_r0x000140e69bc2;
                      break;
                    }
                  }
                }
              }
            }
          }
        }
LAB_140e69be8:
        aiStack_350[0] = iStack_358 + 1;
        uVar16 = (ulonglong)aiStack_350[0];
        lVar3 = lStack_348;
      } while (uVar16 < (ulonglong)(_DAT_142407600 - _DAT_1424075f8 >> 3));
    }
    lVar21 = lStack_340;
    iVar25 = 0;
    uVar16 = (longlong)piVar24 - lStack_340 >> 2;
    iStack_358 = aiStack_350[0];
    if (uVar16 != 0) {
      uVar12 = 0;
      if (1 < (uint)uVar16) {
        uVar12 = FUN_140ece790();
        uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar16 & 0xffffffff)) + 1U);
      }
      lVar21 = (longlong)*(int *)(lVar21 + (longlong)(int)uVar12 * 4);
      FUN_140df5ed0(*(undefined8 *)(_DAT_1424075f8 + lVar21 * 8));
      lVar21 = lVar21 * 8;
      FUN_140df99d0(*(undefined8 *)(lVar21 + _DAT_1424075f8));
      lVar21 = *(longlong *)(*(longlong *)(lVar21 + _DAT_1424075f8) + 0x18);
      lStack_348 = lVar21;
      FUN_1400bc360(&plStack_2d8,0,&lStack_348);
      FUN_1413906e0(lVar21,0);
      puVar8 = *(undefined8 **)(lVar21 + 0xbb0);
      puVar13 = *(undefined8 **)(lVar21 + 0xba8);
      if ((longlong)puVar8 - (longlong)puVar13 >> 3 != 0) {
        for (; puVar13 < puVar8; puVar13 = puVar13 + 1) {
          piVar24 = (int *)*puVar13;
          if (((piVar24[3] & 1U) == 0) && (*piVar24 == 0)) {
            piVar24[3] = piVar24[3] | 1;
          }
        }
      }
      *(uint *)(lVar21 + 0x110) = *(uint *)(lVar21 + 0x110) | 0x80000000;
      *(undefined2 *)(lVar21 + 0xa8) = auStack_364[0];
      *(undefined2 *)(lVar21 + 0xaa) = auStack_360[0];
      *(undefined2 *)(lVar21 + 0xac) = auStack_35c[0];
      uStack_370 = 0xffffffff;
      uStack_378 = CONCAT22(uStack_378._2_2_,3);
      FUN_141391170(lVar21,*(undefined2 *)(lVar21 + 0xa8),*(undefined2 *)(lVar21 + 0xaa),
                    auStack_35c[0]);
      *(undefined8 *)(lVar21 + 0x3b0) = 0;
      *(uint *)(lVar21 + 0x110) = *(uint *)(lVar21 + 0x110) | 0x10;
      *(uint *)(lVar21 + 0x110) = *(uint *)(lVar21 + 0x110) | 0x200000;
      *(uint *)(lVar21 + 0x118) = *(uint *)(lVar21 + 0x118) | 0x10000;
      *(undefined4 *)(lVar21 + 0x348) = 0xffffffff;
      *(uint *)(lVar21 + 0x110) = *(uint *)(lVar21 + 0x110) | 0x40000;
      FUN_14140d570(lVar21);
      FUN_1413a29c0(lVar21);
      cVar11 = FUN_141394660(lVar21);
      if (cVar11 == '\0') {
        uStack_298 = 0;
        uStack_290 = 0;
        uStack_288 = 0xf;
        uStack_2a0 = 0;
        FUN_141349e10(lVar21,&uStack_2a0);
        FUN_140071040(&uStack_2a0,&UNK_1417500e0,10);
        FUN_140546b30(&uStack_2a0);
        uStack_2b8 = 0;
        lStack_2b0 = 0;
        uVar16 = 0xf;
        uStack_2a8 = 0xf;
        pppcStack_2c0 = (char ***)0x0;
        sVar26 = *(short *)(lVar21 + 300);
        sVar22 = *(short *)(lVar21 + 0xa4);
        if ((((-1 < sVar22) &&
             ((ulonglong)(longlong)sVar22 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) &&
            (-1 < sVar26)) &&
           (lVar3 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar22 * 8),
           lVar4 = *(longlong *)(lVar3 + 0x178),
           (ulonglong)(longlong)sVar26 < (ulonglong)(*(longlong *)(lVar3 + 0x180) - lVar4 >> 3))) {
          lVar3 = *(longlong *)(lVar4 + (longlong)sVar26 * 8);
          ppppcVar17 = (char ****)(lVar3 + 0x220);
          if (&pppcStack_2c0 != ppppcVar17) {
            if (0xf < *(ulonglong *)(lVar3 + 0x238)) {
              ppppcVar17 = (char ****)*ppppcVar17;
            }
            FUN_140070f00(&pppcStack_2c0,ppppcVar17,*(undefined8 *)(lVar3 + 0x230));
            uVar16 = uStack_2a8;
            if (lStack_2b0 != 0) {
              ppppcVar17 = &pppcStack_2c0;
              if (0xf < uStack_2a8) {
                ppppcVar17 = (char ****)pppcStack_2c0;
              }
              if ('`' < *(char *)ppppcVar17) {
                ppppcVar17 = &pppcStack_2c0;
                if (0xf < uStack_2a8) {
                  ppppcVar17 = (char ****)pppcStack_2c0;
                }
                if (*(char *)ppppcVar17 < '{') {
                  ppppcVar17 = &pppcStack_2c0;
                  if (0xf < uStack_2a8) {
                    ppppcVar17 = (char ****)pppcStack_2c0;
                  }
                  *(char *)ppppcVar17 = *(char *)ppppcVar17 + -0x20;
                }
              }
              uVar16 = uStack_2a8;
              lVar3 = lStack_2b0;
              pppcVar10 = pppcStack_2c0;
              if (lStack_2b0 != 0) {
                FUN_140071040(&uStack_2a0,&DAT_141618e28,2);
                ppppcVar17 = &pppcStack_2c0;
                if (0xf < uVar16) {
                  ppppcVar17 = (char ****)pppcVar10;
                }
                FUN_140071040(&uStack_2a0,ppppcVar17,lVar3);
                uVar16 = uStack_2a8;
              }
            }
          }
        }
        while( true ) {
          pppcVar10 = pppcStack_2c0;
          uStack_31c = 0;
          uStack_318 = 0x8ad08ad0;
          uStack_314 = 0x8ad0;
          uStack_310 = 0;
          uStack_308 = 0;
          uStack_300 = 0;
          uStack_2f8 = 0xffffffffffffffff;
          uStack_2f0 = 0xffffffff;
          uStack_2ec = 0;
          uStack_2e8 = 0xffffffff;
          uStack_328 = 0x4005e;
          uStack_324 = 1;
          uStack_30c = 5000;
          uStack_322 = *(undefined2 *)(lVar21 + 0xa8);
          uStack_320 = *(undefined2 *)(lVar21 + 0xaa);
          uStack_31e = *(undefined2 *)(lVar21 + 0xac);
          FUN_1400e5250(0x142505cd0,&uStack_2a0,&uStack_328);
          *(uint *)(lVar21 + 0x118) = *(uint *)(lVar21 + 0x118) & 0xffffffef;
          if (uVar16 < 0x10) break;
          uVar18 = uVar16 + 1;
          ppppcVar17 = (char ****)pppcVar10;
          if (uVar18 < 0x1000) {
LAB_140e69fff:
            func_0x0001415530d0(ppppcVar17,uVar18);
            break;
          }
          uVar18 = uVar16 + 0x28;
          ppppcVar17 = (char ****)pppcVar10[-1];
          if ((char *)((longlong)pppcVar10 + (-8 - (longlong)ppppcVar17)) < (char *)0x20)
          goto LAB_140e69fff;
          _invalid_parameter_noinfo_noreturn();
        }
        FUN_140070e80(&uStack_2a0);
      }
      else {
        *(uint *)(lVar21 + 0x118) = *(uint *)(lVar21 + 0x118) | 0x10;
      }
      plVar14 = (longlong *)FUN_1402911a0();
      (**(code **)(*plVar14 + 0x20))(plVar14);
      *(undefined4 *)((longlong)plVar14 + 0x74) = _DAT_1423b5af8;
      *(undefined4 *)((longlong)plVar14 + 0x6c) = _DAT_1423b5af4;
      lVar21 = FUN_14007f150(_DAT_14250dfd8,_DAT_1423b5af4);
      if (lVar21 != 0) {
        *(undefined2 *)(plVar14 + 0xe) = *(undefined2 *)(lVar21 + 0x82);
        *(undefined2 *)((longlong)plVar14 + 0x72) = *(undefined2 *)(lVar21 + 0x84);
      }
      *(int *)(plVar14 + 7) = _DAT_142167754;
      *(undefined4 *)(plVar14 + 8) = _DAT_1423aa348;
      if (_DAT_1423b9b90 == _DAT_1423b9b98) {
        FUN_140072450(0x1423b9b88,_DAT_1423b9b90,plVar14 + 0xb);
      }
      else {
        *_DAT_1423b9b90 = (int)plVar14[0xb];
        _DAT_1423b9b90 = _DAT_1423b9b90 + 1;
      }
      uVar16 = lStack_2d0 - (longlong)plStack_2d8 >> 3;
      plVar20 = plStack_2d8;
      if (uVar16 != 0) {
        do {
          FUN_141394980(*plVar20);
          *(int *)(*plVar20 + 0xc6c) = (int)plVar14[0xb];
          if (*(int *)(*plVar20 + 0xc30) != -1) {
            if ((int *)plVar14[0x10] == (int *)plVar14[0x11]) {
              FUN_140072450(plVar14 + 0xf);
            }
            else {
              *(int *)plVar14[0x10] = *(int *)(*plVar20 + 0xc30);
              plVar14[0x10] = plVar14[0x10] + 4;
            }
          }
          iVar25 = iVar25 + 1;
          plVar20 = plVar20 + 1;
        } while ((ulonglong)(longlong)iVar25 < uVar16);
      }
      FUN_140acdf70();
    }
    FUN_140070d80(&lStack_340);
    FUN_1400681a0(&plStack_2d8);
  }
LAB_140e6a13e:
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_398);
  return;
}

