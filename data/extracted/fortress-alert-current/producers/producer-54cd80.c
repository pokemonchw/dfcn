/* PE:6aea05a1:02734000; RVA 0x54cd80..0x54e02e; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_54cd80(longlong param_1,short param_2,short param_3)

{
  uint *puVar1;
  short sVar2;
  longlong lVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong *plVar13;
  short sVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  undefined8 ******ppppppuVar23;
  int iVar24;
  short sVar25;
  short sVar26;
  undefined1 auStack_438 [32];
  undefined1 uStack_418;
  uint uStack_410;
  int iStack_408;
  short sStack_404;
  short sStack_402;
  longlong lStack_400;
  longlong lStack_3f8;
  longlong lStack_3f0;
  undefined4 uStack_3e8;
  undefined1 uStack_3e4;
  short sStack_3e2;
  short sStack_3e0;
  short sStack_3de;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined2 uStack_3d4;
  undefined4 uStack_3d0;
  undefined2 uStack_3cc;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined8 *****pppppuStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  ulonglong uStack_380;
  undefined8 uStack_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined1 uStack_324;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_438;
  sVar26 = param_2 + *(short *)(param_1 + 0x88);
  sVar25 = param_3 + *(short *)(param_1 + 0x8a);
  sVar2 = *(short *)(param_1 + 0x8c);
  lVar19 = (longlong)sVar2;
  iVar11 = (int)sVar2;
  sVar8 = sVar26 >> 4;
  sVar14 = sVar25 >> 4;
  sStack_404 = param_3;
  sStack_402 = param_2;
  lStack_3f8 = param_1;
  if ((((sVar26 < 0) || (_DAT_14250a55c <= sVar26)) || (sVar25 < 0)) ||
     (((_DAT_14250a560 <= sVar25 || (sVar2 < 0)) || (_DAT_14250a564 <= iVar11)))) {
    if (-1 < sVar26) goto LAB_14054cebf;
LAB_14054cf6e:
    FUN_141455cf0(&DAT_1423f3970,sVar26,sVar25,sVar2);
    if (-1 < sVar26) goto LAB_14054cf90;
LAB_14054d22f:
    if (-1 < sVar26) goto LAB_14054d23c;
  }
  else {
    if ((_DAT_14250a528 != 0) &&
       (lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)sVar8 * 8) + (longlong)sVar14 * 8) +
                  lVar19 * 8), lVar20 != 0)) {
      uVar21 = (int)sVar25 & 0x8000000f;
      if ((int)uVar21 < 0) {
        uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
      }
      uVar16 = (int)sVar26 & 0x8000000f;
      if ((int)uVar16 < 0) {
        uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
      }
      FUN_14055c0a0(lVar20,uVar16,uVar21);
    }
LAB_14054cebf:
    if ((((_DAT_14250a55c <= sVar26) || (sVar25 < 0)) || (_DAT_14250a560 <= sVar25)) ||
       ((sVar2 < 0 || (_DAT_14250a564 <= iVar11)))) goto LAB_14054cf6e;
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + (longlong)sVar8 * 8) + (longlong)sVar14 * 8) +
                lVar19 * 8);
      if (lVar20 != 0) {
        uVar21 = (int)sVar26 & 0x8000000f;
        if ((int)uVar21 < 0) {
          uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
        }
        uVar16 = (int)sVar25 & 0x8000000f;
        if ((int)uVar16 < 0) {
          uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x6a0 +
                         ((longlong)(int)uVar21 * 0x10 + (longlong)(int)uVar16) * 4);
        *puVar1 = *puVar1 & 0xffffff7f;
      }
      goto LAB_14054cf6e;
    }
    FUN_141455cf0(&DAT_1423f3970,sVar26,sVar25,sVar2);
LAB_14054cf90:
    uVar16 = (uint)sVar25;
    uVar21 = (uint)sVar26;
    iVar24 = (int)sVar2;
    if ((((int)uVar21 < _DAT_14250a55c) && (-1 < sVar25)) &&
       (((int)uVar16 < _DAT_14250a560 && ((-1 < sVar2 && (iVar24 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)sVar8 * 8) + (longlong)sVar14 * 8) +
                  lVar19 * 8);
        if (lVar20 != 0) {
          uVar9 = uVar21 & 0x8000000f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
          }
          uVar10 = uVar16 & 0x8000000f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar20 + 0x6a0 +
                           ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4);
          *puVar1 = *puVar1 & 0xfffffeff;
        }
        goto LAB_14054d02b;
      }
    }
    else {
LAB_14054d02b:
      if (sVar26 < 0) goto LAB_14054d22f;
    }
    if (((((int)uVar21 < _DAT_14250a55c) && (-1 < sVar25)) && ((int)uVar16 < _DAT_14250a560)) &&
       ((-1 < sVar2 && (iVar24 < _DAT_14250a564)))) {
      if (_DAT_14250a528 != 0) {
        lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)sVar8 * 8) + (longlong)sVar14 * 8) +
                  lVar19 * 8);
        if (lVar20 != 0) {
          uVar9 = uVar21 & 0x8000000f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
          }
          uVar10 = uVar16 & 0x8000000f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar20 + 0x6a0 +
                           ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4);
          *puVar1 = *puVar1 & 0xfffffdff;
        }
        goto LAB_14054d0d0;
      }
    }
    else {
LAB_14054d0d0:
      if (sVar26 < 0) goto LAB_14054d22f;
    }
    if ((((int)uVar21 < _DAT_14250a55c) && (-1 < sVar25)) &&
       (((int)uVar16 < _DAT_14250a560 && ((-1 < sVar2 && (iVar24 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)sVar8 * 8) + (longlong)sVar14 * 8) +
                  lVar19 * 8);
        if (lVar20 != 0) {
          uVar9 = uVar21 & 0x8000000f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
          }
          uVar10 = uVar16 & 0x8000000f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar20 + 0x6a0 +
                           ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4);
          *puVar1 = *puVar1 & 0xfffffbff;
        }
        goto LAB_14054d175;
      }
    }
    else {
LAB_14054d175:
      if (sVar26 < 0) goto LAB_14054d22f;
    }
    if ((((_DAT_14250a55c <= (int)uVar21) || (sVar25 < 0)) || (_DAT_14250a560 <= (int)uVar16)) ||
       ((sVar2 < 0 || (_DAT_14250a564 <= iVar24)))) goto LAB_14054d22f;
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + (longlong)sVar8 * 8) + (longlong)sVar14 * 8) +
                lVar19 * 8);
      if (lVar20 != 0) {
        uVar21 = uVar21 & 0x8000000f;
        if ((int)uVar21 < 0) {
          uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
        }
        uVar16 = uVar16 & 0x8000000f;
        if ((int)uVar16 < 0) {
          uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x6a0 +
                         ((longlong)(int)uVar21 * 0x10 + (longlong)(int)uVar16) * 4);
        *puVar1 = *puVar1 & 0xfffff7ff;
      }
      goto LAB_14054d22f;
    }
LAB_14054d23c:
    if ((((sVar26 < _DAT_14250a55c) && (-1 < sVar25)) &&
        ((sVar25 < _DAT_14250a560 &&
         (((-1 < sVar2 && (iVar11 < _DAT_14250a564)) && (_DAT_14250a528 != 0)))))) &&
       (lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)sVar8 * 8) + (longlong)sVar14 * 8) +
                  lVar19 * 8), lVar20 != 0)) {
      uVar21 = (int)sVar26 & 0x8000000f;
      if ((int)uVar21 < 0) {
        uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
      }
      uVar16 = (int)sVar25 & 0x8000000f;
      if ((int)uVar16 < 0) {
        uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
      }
      puVar1 = (uint *)(lVar20 + 0x6a0 + ((longlong)(int)uVar21 * 0x10 + (longlong)(int)uVar16) * 4)
      ;
      *puVar1 = *puVar1 & 0xffffefff;
    }
  }
  iStack_408 = (int)sVar2;
  uVar16 = (uint)sVar25;
  uVar21 = (uint)sVar26;
  uVar12 = func_0x000140069640(&DAT_1423f3970,sVar26,sVar25,sVar2);
  if (((uVar12 & 7) != 0) &&
     (iVar11 = (int)(_DAT_1424103b0 - _DAT_1424103a8 >> 3) + -1, lVar20 = (longlong)iVar11,
     -1 < iVar11)) {
    do {
      plVar13 = *(longlong **)(_DAT_1424103a8 + lVar20 * 8);
      cVar7 = (**(code **)(*plVar13 + 0x130))(plVar13);
      if ((cVar7 != '\0') && (iStack_408 == (int)plVar13[4])) {
        cVar7 = (**(code **)(*plVar13 + 0x140))(plVar13);
        if ((cVar7 == '\0') || (plVar13[6] == 0)) {
          if (((int)plVar13[1] <= (int)uVar21) &&
             ((((int)uVar21 <= *(int *)((longlong)plVar13 + 0x14) &&
               (*(int *)((longlong)plVar13 + 0xc) <= (int)uVar16)) &&
              ((int)uVar16 <= (int)plVar13[3])))) goto LAB_14054d3ae;
        }
        else {
          cVar7 = FUN_140571c90(plVar13,sVar26,sVar25,sVar2);
          if (cVar7 != '\0') {
LAB_14054d3ae:
            plVar13 = *(longlong **)(_DAT_1424103a8 + lVar20 * 8);
            cVar7 = (**(code **)(*plVar13 + 0x248))(plVar13,1);
            if (cVar7 != '\0') {
              plVar13 = *(longlong **)(_DAT_1424103a8 + lVar20 * 8);
              (**(code **)(*plVar13 + 0x98))(plVar13,12000,0,10);
            }
          }
        }
      }
      lVar20 = lVar20 + -1;
    } while (-1 < lVar20);
  }
  lVar20 = (longlong)sStack_402;
  if (((*(byte *)(lStack_3f8 + 0x6a0 + (lVar20 * 0x10 + (longlong)sStack_404) * 4) & 0x20) != 0) &&
     (iVar11 = (int)(_DAT_1424078f0 - _DAT_1424078e8 >> 3) + -1, lVar18 = (longlong)iVar11,
     -1 < iVar11)) {
    do {
      lVar3 = *(longlong *)(_DAT_1424078e8 + lVar18 * 8);
      if (((((*(byte *)(lVar3 + 0x10) & 1) != 0) &&
           ((*(short *)(lVar3 + 8) == sVar26 && (*(short *)(lVar3 + 10) == sVar25)))) &&
          (*(short *)(lVar3 + 0xc) == sVar2)) && (cVar7 = FUN_140ca1b20(lVar3,1), cVar7 != '\0')) {
        FUN_140cdd080(*(undefined8 *)(_DAT_1424078e8 + lVar18 * 8),12000);
        plVar13 = *(longlong **)(_DAT_1424078e8 + lVar18 * 8);
        uStack_410 = 10;
        uStack_418 = 0;
        (**(code **)(*plVar13 + 0x4c0))(plVar13,12000);
      }
      lVar18 = lVar18 + -1;
    } while (-1 < lVar18);
  }
  cVar7 = func_0x00014028cea0(*(undefined2 *)
                               (lStack_3f8 + ((lVar20 + 5) * 0x10 + (longlong)sStack_404) * 2));
  if (cVar7 == '\0') goto LAB_14054de49;
  iVar11 = (int)(_DAT_1423f39f0 - _DAT_1423f39e8 >> 3) + -1;
  if (-1 < iVar11) {
    lVar18 = (longlong)iVar11;
    do {
      piVar4 = *(int **)(_DAT_1423f39e8 + lVar18 * 8);
      if ((((short)piVar4[3] == sVar26) && (*(short *)((longlong)piVar4 + 0xe) == sVar25)) &&
         ((short)piVar4[4] == sVar2)) {
        lStack_400 = lVar18;
        if (*(short *)((longlong)piVar4 + 0x22) == 5) {
          iVar11 = *piVar4;
          lVar20 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
          if ((lVar20 != 0) && (iVar11 != -1)) {
            iVar22 = 0;
            iVar24 = (int)lVar20 + -1;
            if (-1 < iVar24) {
              do {
                iVar17 = iVar24 + iVar22 >> 1;
                lVar20 = *(longlong *)(_DAT_14251c198 + (longlong)iVar17 * 8);
                if (*(int *)(lVar20 + 0xe0) == iVar11) goto LAB_14054d5a5;
                iVar6 = iVar17 + -1;
                if (*(int *)(lVar20 + 0xe0) < iVar11) {
                  iVar22 = iVar17 + 1;
                  iVar6 = iVar24;
                }
                iVar24 = iVar6;
              } while (iVar22 <= iVar24);
            }
          }
          lVar20 = 0;
LAB_14054d5a5:
          lStack_3f0 = FUN_1413e54b0(&DAT_142407530,iVar11);
          if (lVar20 != 0) {
            uStack_390 = 0;
            uStack_388 = 0;
            uStack_380 = 0xf;
            pppppuStack_398 = (undefined8 ******)0x0;
            uVar9 = func_0x00014007f270(&DAT_1423f3970,sVar26,sVar25,sVar2);
            if ((uVar9 >> 0xf & 1) == 0) {
              uStack_338 = 0x6176616c;
              uStack_334 = 0x73616820;
              uStack_330 = 0x66656420;
              uStack_32c = 0x64656361;
              uStack_328 = 0x206120;
            }
            else {
              uStack_338 = 0x6d67616d;
              uStack_334 = 0x61682061;
              uStack_330 = 0x65642073;
              uStack_32c = 0x65636166;
              uStack_328 = 0x20612064;
              uStack_324 = 0;
            }
            uStack_348 = 0x20656854;
            uStack_344 = 0x65706d69;
            uStack_340 = 0x6e697472;
            uStack_33c = 0x20746e65;
            if (((*(longlong *)(lVar20 + 0x130) == 0) ||
                (lVar18 = *(longlong *)(*(longlong *)(lVar20 + 0x130) + 0x58), lVar18 == 0)) ||
               ((*(int *)(lVar18 + 0x30) == -1 || (lVar18 = FUN_140073ba0(0x14250a168), lVar18 == 0)
                ))) {
              lVar18 = lVar20 + 0x38;
            }
            else {
              lVar18 = FUN_140c521e0(lVar18);
            }
            uVar12 = 0xf;
            if ((lVar18 != 0) && (*(char *)(lVar18 + 0x72) != '\0')) {
              FUN_140aadad0(lVar18);
              uVar12 = uStack_380;
            }
            ppppppuVar23 = &pppppuStack_398;
            if (0xf < uVar12) {
              ppppppuVar23 = (undefined8 ******)pppppuStack_398;
            }
            pcVar15 = (char *)((longlong)&uStack_350 + 7);
            do {
              pcVar15 = pcVar15 + 1;
            } while (*pcVar15 != '\0');
            lVar18 = 0;
            do {
              cVar7 = *(char *)((longlong)ppppppuVar23 + lVar18);
              pcVar15[lVar18] = cVar7;
              lVar18 = lVar18 + 1;
            } while (cVar7 != '\0');
            pcVar15 = (char *)((longlong)&uStack_350 + 7);
            do {
              pcVar15 = pcVar15 + 1;
            } while (*pcVar15 != '\0');
            pcVar15[0] = '!';
            pcVar15[1] = '\0';
            uStack_3dc = 0;
            uStack_3d8 = 0x8ad08ad0;
            uStack_3d4 = 0x8ad0;
            uStack_3d0 = 0;
            uStack_3c8 = 0;
            uStack_3c0 = 0;
            uStack_3b8 = 0xffffffffffffffff;
            uStack_3b0 = 0xffffffff;
            uStack_3ac = 0;
            uStack_3a8 = 0xffffffff;
            uStack_3e8 = 0x40061;
            uStack_3e4 = 0;
            uStack_3cc = 2000;
            uStack_378 = 0;
            uStack_370 = 0;
            uStack_36c = 0;
            uStack_368 = 0;
            uStack_364 = 0;
            uStack_360 = 0;
            lVar18 = -1;
            do {
              lVar3 = lVar18 + 1;
              lVar18 = lVar18 + 1;
            } while (*(char *)((longlong)&uStack_348 + lVar3) != '\0');
            sStack_3e2 = sVar26;
            sStack_3e0 = sVar25;
            sStack_3de = sVar2;
            FUN_140069820(&uStack_378,&uStack_348);
            FUN_1400e5250(0x142505cd0,&uStack_378);
            FUN_140070e80(&uStack_378);
            lVar18 = lStack_400;
            if (*(int *)(*(longlong *)(_DAT_1423f39e8 + lStack_400 * 8) + 4) != -1) {
              plVar13 = (longlong *)FUN_14054a680();
              *(undefined4 *)(plVar13 + 5) =
                   *(undefined4 *)(*(longlong *)(_DAT_1423f39e8 + lStack_400 * 8) + 4);
              *(undefined2 *)((longlong)plVar13 + 0x34) = 1;
              uStack_410 = uStack_410 & 0xffffff00;
              uStack_418 = 1;
              lVar18 = FUN_1414c3770(&DAT_1423f3970,sVar26,sVar25,sVar2);
              if (lVar18 != 0) {
                *(undefined4 *)(plVar13 + 6) = *(undefined4 *)(lVar18 + 0x88);
              }
              *(undefined4 *)(plVar13 + 1) = _DAT_142167754;
              *(undefined4 *)((longlong)plVar13 + 0xc) = _DAT_1423aa348;
              (**(code **)(*plVar13 + 0x128))(plVar13);
              lVar18 = lStack_400;
              FUN_140bcebe0(lVar20,*(undefined4 *)
                                    (*(longlong *)(_DAT_1423f39e8 + lStack_400 * 8) + 4));
            }
            if (0xf < uStack_380) {
              if (0xfff < uStack_380 + 1) {
                if (0x1f < (ulonglong)
                           ((longlong)pppppuStack_398 + (-8 - (longlong)pppppuStack_398[-1]))) {
                  _invalid_parameter_noinfo_noreturn(pppppuStack_398[-1],uStack_380 + 0x28);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              func_0x0001415530d0();
            }
          }
          if (lStack_3f0 != 0) {
            uStack_370 = 0;
            uStack_36c = 100;
            uStack_368 = 0;
            uStack_360 = 0;
            uStack_358 = 0;
            uStack_350 = 0;
            uStack_378 = 0xffffffff0000009d;
            func_0x000141408f60(lStack_3f0,&uStack_378);
          }
        }
        if (*(longlong *)(_DAT_1423f39e8 + lVar18 * 8) != 0) {
          FUN_14054a500();
        }
      }
      lVar18 = lVar18 + -1;
    } while (-1 < lVar18);
    lVar20 = (longlong)sStack_402;
    lStack_400 = lVar18;
  }
  sVar8 = *(short *)(lStack_3f8 + ((lVar20 + 5) * 0x10 + (longlong)sStack_404) * 2);
  plVar13 = _DAT_142408648;
  switch(sVar8) {
  case 0x158:
  case 0x159:
  case 0x15a:
  case 0x15b:
  case 0x17f:
  case 0x180:
  case 0x181:
  case 0x182:
  case 0x186:
  case 0x187:
  case 0x188:
  case 0x189:
  case 0x18a:
  case 0x18b:
  case 0x18c:
  case 0x18d:
LAB_14054d961:
    if ((sVar8 == 0x22) || (sVar8 == 0x185)) {
joined_r0x00014054d976:
      while (plVar13 != (longlong *)0x0) {
        lVar20 = *plVar13;
        if ((((*(short *)(lVar20 + 0x14) == 0xc) && (*(short *)(lVar20 + 0x1c) == sVar26)) &&
            (*(short *)(lVar20 + 0x1e) == sVar25)) && (*(short *)(lVar20 + 0x20) == sVar2)) {
          plVar13 = (longlong *)plVar13[2];
          if (lVar20 != 0) {
            FUN_140a812d0();
          }
        }
        else {
          plVar13 = (longlong *)plVar13[2];
        }
      }
    }
    uVar9 = FUN_140ece790();
    uVar9 = (uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar9 == 0) {
      if ((((-1 < sVar26) && ((int)uVar21 < _DAT_14250a55c)) && (-1 < sVar25)) &&
         ((((int)uVar16 < _DAT_14250a560 && (-1 < sVar2)) &&
          ((iStack_408 < _DAT_14250a564 &&
           ((_DAT_14250a528 != 0 &&
            (lVar20 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                         ((longlong)sVar25 >> 4) * 8) + lVar19 * 8), lVar20 != 0)))))))) {
        uVar9 = uVar21 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = uVar16 & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        *(undefined2 *)(lVar20 + (((longlong)(int)uVar9 + 5) * 0x10 + (longlong)(int)uVar10) * 2) =
             0xee;
      }
    }
    else if (uVar9 == 1) {
      if ((((-1 < sVar26) && ((int)uVar21 < _DAT_14250a55c)) &&
          ((-1 < sVar25 && (((int)uVar16 < _DAT_14250a560 && (-1 < sVar2)))))) &&
         ((iStack_408 < _DAT_14250a564 &&
          ((_DAT_14250a528 != 0 &&
           (lVar20 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                        ((longlong)sVar25 >> 4) * 8) + lVar19 * 8), lVar20 != 0)))))) {
        uVar9 = uVar21 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = uVar16 & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        *(undefined2 *)(lVar20 + (((longlong)(int)uVar9 + 5) * 0x10 + (longlong)(int)uVar10) * 2) =
             0xef;
      }
    }
    else if (((((uVar9 == 2) && (-1 < sVar26)) && ((int)uVar21 < _DAT_14250a55c)) &&
             (((-1 < sVar25 && ((int)uVar16 < _DAT_14250a560)) &&
              ((-1 < sVar2 && ((iStack_408 < _DAT_14250a564 && (_DAT_14250a528 != 0)))))))) &&
            (lVar20 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                         ((longlong)sVar25 >> 4) * 8) + lVar19 * 8), lVar20 != 0)) {
      uVar9 = uVar21 & 0x8000000f;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
      }
      uVar10 = uVar16 & 0x8000000f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
      }
      *(undefined2 *)(lVar20 + (((longlong)(int)uVar9 + 5) * 0x10 + (longlong)(int)uVar10) * 2) =
           0xf0;
    }
    break;
  default:
    if ((sVar8 == 0x22) || (sVar8 == 0x185)) goto joined_r0x00014054d976;
    if ((sVar8 == 0xe3) || (sVar8 == 0x184)) goto LAB_14054d961;
  }
  if ((_DAT_1418be238 != 0) || (sVar26 < 0)) goto LAB_14054de49;
  if ((int)uVar21 < _DAT_14250a55c) {
    if (((((-1 < sVar25) && ((int)uVar16 < _DAT_14250a560)) && (-1 < sVar2)) &&
        ((iStack_408 < _DAT_14250a564 && (_DAT_14250a528 != 0)))) &&
       (lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                    ((longlong)sVar25 >> 4) * 8) + lVar19 * 8), lVar20 != 0)) {
      uVar9 = uVar21 & 0x8000000f;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
      }
      uVar10 = uVar16 & 0x8000000f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
      }
      puVar1 = (uint *)(lVar20 + 0x2a0 + ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4);
      *puVar1 = *puVar1 & 0xffffffef;
    }
    if (((_DAT_14250a55c <= (int)uVar21) || (sVar25 < 0)) ||
       ((_DAT_14250a560 <= (int)uVar16 || ((sVar2 < 0 || (_DAT_14250a564 <= iStack_408))))))
    goto LAB_14054dbdb;
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                  ((longlong)sVar25 >> 4) * 8) + lVar19 * 8);
      if (lVar20 != 0) {
        uVar9 = uVar21 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = uVar16 & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x2a0 + ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4
                         );
        *puVar1 = *puVar1 & 0xffffffdf;
      }
      goto LAB_14054dbdb;
    }
  }
  else {
LAB_14054dbdb:
    if (sVar26 < 0) goto LAB_14054de49;
  }
  if (((((int)uVar21 < _DAT_14250a55c) && (-1 < sVar25)) && ((int)uVar16 < _DAT_14250a560)) &&
     ((-1 < sVar2 && (iStack_408 < _DAT_14250a564)))) {
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                  ((longlong)sVar25 >> 4) * 8) + lVar19 * 8);
      if (lVar20 != 0) {
        uVar9 = uVar21 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = uVar16 & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x2a0 + ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4
                         );
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      goto LAB_14054dc72;
    }
  }
  else {
LAB_14054dc72:
    if (sVar26 < 0) goto LAB_14054de49;
  }
  if ((((int)uVar21 < _DAT_14250a55c) && (-1 < sVar25)) &&
     (((int)uVar16 < _DAT_14250a560 && ((-1 < sVar2 && (iStack_408 < _DAT_14250a564)))))) {
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                  ((longlong)sVar25 >> 4) * 8) + lVar19 * 8);
      if (lVar20 != 0) {
        uVar9 = uVar21 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = uVar16 & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x2a0 + ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4
                         );
        *puVar1 = *puVar1 & 0xffffff7f;
      }
      goto LAB_14054dd0c;
    }
  }
  else {
LAB_14054dd0c:
    if (sVar26 < 0) goto LAB_14054de49;
  }
  if (((((int)uVar21 < _DAT_14250a55c) && (-1 < sVar25)) && ((int)uVar16 < _DAT_14250a560)) &&
     ((-1 < sVar2 && (iStack_408 < _DAT_14250a564)))) {
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                  ((longlong)sVar25 >> 4) * 8) + lVar19 * 8);
      if (lVar20 != 0) {
        uVar9 = uVar21 & 0x8000000f;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = uVar16 & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x2a0 + ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar10) * 4
                         );
        *puVar1 = *puVar1 & 0xfffffeff;
      }
      goto LAB_14054dda6;
    }
  }
  else {
LAB_14054dda6:
    if (sVar26 < 0) goto LAB_14054de49;
  }
  if ((((int)uVar21 < _DAT_14250a55c) && (-1 < sVar25)) &&
     (((int)uVar16 < _DAT_14250a560 &&
      ((((-1 < sVar2 && (iStack_408 < _DAT_14250a564)) && (_DAT_14250a528 != 0)) &&
       (lVar19 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)sVar26 >> 4) * 8) +
                    ((longlong)sVar25 >> 4) * 8) + lVar19 * 8), lVar19 != 0)))))) {
    uVar21 = uVar21 & 0x8000000f;
    if ((int)uVar21 < 0) {
      uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
    }
    uVar16 = uVar16 & 0x8000000f;
    if ((int)uVar16 < 0) {
      uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
    }
    puVar1 = (uint *)(lVar19 + 0x6a0 + ((longlong)(int)uVar21 * 0x10 + (longlong)(int)uVar16) * 4);
    *puVar1 = *puVar1 & 0xffc3ffff;
  }
LAB_14054de49:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_438);
  return;
}

