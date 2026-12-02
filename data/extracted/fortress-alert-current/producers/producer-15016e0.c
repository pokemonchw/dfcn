/* PE:6aea05a1:02734000; RVA 0x15016e0..0x1507634; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_15016e0(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  short *psVar15;
  int *piVar16;
  undefined8 uVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  longlong lVar21;
  longlong lVar22;
  short *psVar23;
  undefined2 *puVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  undefined *puVar28;
  uint uVar29;
  int *piVar30;
  undefined4 *puVar31;
  longlong lVar32;
  uint uVar33;
  uint uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  uint *puVar37;
  uint *puVar38;
  char cVar39;
  undefined4 *puVar40;
  ulonglong uVar41;
  longlong lVar42;
  bool bVar43;
  bool bVar44;
  undefined1 auStack_5b8 [32];
  uint *puStack_598;
  uint uStack_590;
  uint uStack_588;
  undefined1 *puStack_580;
  uint uStack_578;
  uint uStack_574;
  undefined1 uStack_570;
  char cStack_56f;
  undefined1 uStack_56e;
  char cStack_56d;
  undefined1 uStack_56c;
  undefined1 auStack_56b [3];
  uint *puStack_568;
  uint uStack_560;
  undefined1 uStack_55c;
  undefined1 auStack_55b [3];
  longlong lStack_558;
  undefined1 auStack_550 [8];
  uint *puStack_548;
  undefined1 uStack_540;
  undefined1 auStack_53f [7];
  longlong lStack_538;
  undefined4 *puStack_530;
  uint *puStack_528;
  uint *puStack_520;
  uint *puStack_518;
  uint *puStack_510;
  undefined1 auStack_508 [8];
  longlong lStack_500;
  uint uStack_4f8;
  undefined1 auStack_4f0 [8];
  uint *puStack_4e8;
  longlong *plStack_4e0;
  longlong lStack_4d8;
  uint *puStack_4d0;
  int *apiStack_4c8 [2];
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined2 uStack_4b0;
  undefined2 uStack_4ae;
  undefined4 uStack_4ac;
  undefined2 uStack_49c;
  uint *puStack_498;
  uint *puStack_490;
  undefined1 auStack_468 [8];
  uint *puStack_460;
  uint *puStack_458;
  uint *puStack_450;
  longlong *plStack_448;
  undefined1 auStack_440 [8];
  undefined1 auStack_438 [8];
  undefined1 auStack_430 [8];
  undefined4 *puStack_428;
  uint *puStack_420;
  undefined1 auStack_418 [8];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3e8 [528];
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  uint auStack_1a8 [4];
  undefined4 uStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined1 auStack_180 [32];
  int aiStack_160 [3];
  int iStack_154;
  undefined1 auStack_138 [8];
  int iStack_130;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint auStack_78 [6];
  int iStack_60;
  uint uStack_5c;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_5b8;
  puStack_4e8 = param_1;
  puStack_4d0 = param_2;
  if ((*(longlong *)(param_1 + 0x2a6) == 0) || (0 < (short)param_1[0x200])) goto LAB_141507235;
  if ((param_1[0x2f7] & 1) == 0) {
    lVar42 = *(longlong *)(param_1 + 0x17e);
    param_1[0x37a] = *(uint *)(lVar42 + 0x1a0);
    param_1[0x37b] = *(uint *)(lVar42 + 0x1a4);
    param_1[0x37c] = *(uint *)(lVar42 + 0x1a8);
    param_1[0x37d] = *(uint *)(lVar42 + 0x1ac);
    uVar34 = *(uint *)(lVar42 + 0x1b0);
  }
  else {
    param_1[0x37a] = param_1[0x2f2];
    param_1[0x37b] = param_1[0x2f3];
    param_1[0x37c] = param_1[0x2f4];
    param_1[0x37d] = param_1[0x2f5];
    uVar34 = param_1[0x2f6];
  }
  param_1[0x37e] = uVar34;
  uVar41 = 0;
  uStack_578 = 0;
  uStack_574 = 0;
  uStack_560 = 0;
  puStack_530 = (undefined4 *)((ulonglong)puStack_530 & 0xffffffff00000000);
  if ((_DAT_142153ec0 == (_DAT_142153ec0 / 0x90) * 0x90) &&
     (_DAT_1423aa348 + param_1[0x4c] == ((int)(_DAT_1423aa348 + param_1[0x4c]) / 100) * 100)) {
    cVar3 = '\x01';
    cStack_56d = '\x01';
    cVar39 = '\x01';
    cStack_56f = '\x01';
    cVar2 = func_0x000140074d40(param_1);
    if (cVar2 == '\0') goto LAB_141501849;
  }
  else {
    cVar3 = '\0';
LAB_141501849:
    cVar39 = '\0';
    cStack_56f = '\0';
    cStack_56d = cVar3;
  }
  uStack_4f8 = uStack_4f8 & 0xffffff00;
  func_0x000140070870(*(longlong *)(param_1 + 0x2a6) + 0x278,auStack_430);
  func_0x000140070860(*(longlong *)(param_1 + 0x2a6) + 0x278,auStack_418);
  puVar12 = (undefined1 *)func_0x000140070450(auStack_430,auStack_56b,auStack_418);
  cVar2 = func_0x000140066de0(*puVar12,0);
  uVar35 = uVar41;
  while (cVar2 != '\0') {
    uVar36 = 0;
    puVar13 = (undefined8 *)func_0x000140070440(auStack_430);
    piVar16 = (int *)*puVar13;
    iVar25 = piVar16[3];
    if (iVar25 != -1) {
      uStack_4f8 = uStack_4f8 & 0xff;
      if (iVar25 == 6) {
        uStack_4f8 = 1;
      }
      if ((0 < piVar16[7]) && (iVar8 = piVar16[7] + -1, piVar16[7] = iVar8, iVar8 == 0)) {
        piVar16[6] = piVar16[6] & 0xfffffffe;
      }
      if (iVar25 != 6) {
        if ((iVar25 == 8) || (iVar25 == 0xe)) {
          lVar42 = FUN_140076b30(&DAT_142505ca0,piVar16[4]);
          if (lVar42 != 0) {
            lVar32 = func_0x000140070480(lVar42 + 8);
            if (lVar32 != 0) {
              plVar14 = (longlong *)func_0x000140070850(lVar42 + 8,0);
              puVar13 = (undefined8 *)*plVar14;
              sVar4 = (**(code **)*puVar13)(puVar13);
              if ((sVar4 == 8) &&
                 (cVar39 = cStack_56f, (*(byte *)((longlong)puVar13 + 0x14) & 1) == 0))
              goto LAB_141501b6e;
            }
          }
          *piVar16 = -1;
          piVar16[3] = -1;
          cVar39 = cStack_56f;
        }
        else if (iVar25 == 0x16) {
          lVar42 = FUN_1400751a0(&DAT_142407530,piVar16[4]);
          puVar38 = puStack_4d0;
          if (lVar42 == 0) {
            *piVar16 = -1;
            piVar16[3] = -1;
          }
          else if (puStack_4d0[0x198] == 0) {
            *piVar16 = -1;
            piVar16[3] = -1;
          }
          else {
            bVar43 = true;
            puVar19 = puStack_4d0 + 8;
            if (0 < (int)puStack_4d0[0x198]) {
              do {
                if (*(longlong *)puVar19 == lVar42) {
                  func_0x000140070870(*(longlong *)puVar19 + 0x408,auStack_550);
                  func_0x000140070860(*(longlong *)puVar19 + 0x408,&puStack_528);
                  puVar12 = (undefined1 *)func_0x000140070450(auStack_550,&uStack_56c,&puStack_528);
                  cVar3 = func_0x000140066de0(*puVar12,0);
                  while (cVar3 != '\0') {
                    plVar14 = (longlong *)func_0x000140070440(auStack_550);
                    if (*(short *)(*plVar14 + 8) == 1) {
                      puVar13 = (undefined8 *)func_0x000140070440(auStack_550);
                      sVar4 = (**(code **)**(undefined8 **)*puVar13)();
                      if (sVar4 == 0x18) {
                        bVar43 = false;
                        break;
                      }
                    }
                    func_0x000140070430(auStack_550);
                    puVar12 = (undefined1 *)
                              func_0x000140070450(auStack_550,&uStack_56c,&puStack_528);
                    cVar3 = func_0x000140066de0(*puVar12,0);
                  }
                }
                uVar34 = (int)uVar36 + 1;
                uVar36 = (ulonglong)uVar34;
                puVar19 = puVar19 + 2;
              } while ((int)uVar34 < (int)puVar38[0x198]);
              param_1 = puStack_4e8;
              if (!bVar43) goto LAB_141501b61;
            }
            *piVar16 = -1;
            piVar16[3] = -1;
LAB_141501b61:
            uVar41 = (ulonglong)puStack_530 & 0xffffffff;
            uVar35 = (ulonglong)uStack_560;
            cVar39 = cStack_56f;
          }
        }
        else if (cVar3 != '\0') {
          iVar25 = ((_DAT_142167754 - piVar16[8]) * 0x62700 - piVar16[9]) + _DAT_1423aa348;
          if (iVar25 < 0x189c0) {
            if (599 < iVar25) {
              if (((((cVar39 != '\0') && ((*(byte *)(piVar16 + 6) & 0x70) == 0)) && (*piVar16 != -1)
                   ) && ((iVar25 = piVar16[3], iVar25 != 0xbb && (iVar25 != 6)))) && (iVar25 != -1))
              {
                iVar25 = func_0x000140798640(*piVar16,piVar16[2]);
                puStack_520 = (uint *)CONCAT44(puStack_520._4_4_,iVar25);
                if (0 < iVar25) {
                  uVar41 = 0xffffffffffffffff;
                  if (*(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0) == 0) {
                    puStack_428 = (undefined4 *)FUN_1415530e0(0x2d8);
                    uVar17 = func_0x0001407f8080(puStack_428);
                    *(undefined8 *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0) = uVar17;
                    uVar41 = uVar36;
LAB_141501afe:
                    piVar30 = (int *)(uVar41 * 0x2c +
                                     *(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0));
                    *piVar30 = *piVar16;
                    piVar30[1] = piVar16[1];
                    piVar30[2] = piVar16[2];
                    piVar30[3] = piVar16[3];
                    piVar30[4] = piVar16[4];
                    piVar30[5] = piVar16[5];
                    piVar30[6] = 0;
                    piVar30[7] = piVar16[8];
                    piVar30[8] = piVar16[9];
                    piVar30[9] = _DAT_142167754;
                    piVar30[10] = _DAT_1423aa348;
                  }
                  else {
                    iVar25 = func_0x000140e4ab50(piVar16[3]);
                    puStack_568 = (uint *)CONCAT44(puStack_568._4_4_,iVar25);
                    if (iVar25 != -1) {
                      piVar30 = *(int **)(*(longlong *)(param_1 + 0x2a6) + 0x3b0);
                      uVar35 = 0;
                      iVar25 = 10000;
                      do {
                        if (*piVar30 == -1) {
                          iVar8 = -1;
LAB_141501a30:
                          iVar25 = iVar8;
                          uVar41 = uVar35;
                        }
                        else {
                          iVar8 = func_0x000140e4ab50(piVar30[3]);
                          if (iVar8 == (int)puStack_568) {
                            if (((piVar30[3] == piVar16[3]) && (piVar30[4] == piVar16[4])) &&
                               (piVar30[5] == piVar16[5])) {
                              iVar25 = func_0x000140798640(*piVar30,piVar30[2]);
                              if (iVar25 < (int)puStack_520) {
                                *piVar30 = *piVar16;
                                piVar30[1] = piVar16[1];
                                piVar30[2] = piVar16[2];
                                piVar30[7] = _DAT_142167754;
                                piVar30[8] = _DAT_1423aa348;
                              }
                              goto LAB_141501b59;
                            }
                            iVar25 = func_0x000140798640(*piVar30,piVar30[2]);
                            uVar41 = uVar35;
                            if (((int)puStack_520 <= iVar25) &&
                               ((iVar25 != (int)puStack_520 ||
                                (iVar25 = FUN_140073560(3), iVar25 != 0)))) goto LAB_141501b59;
                            break;
                          }
                          iVar8 = func_0x000140798640(*piVar30,piVar30[2]);
                          if (iVar8 < iVar25) goto LAB_141501a30;
                        }
                        uVar34 = (int)uVar36 + 1;
                        uVar36 = (ulonglong)uVar34;
                        uVar35 = uVar35 + 1;
                        piVar30 = piVar30 + 0xb;
                      } while ((int)uVar34 < 8);
                      if (uVar41 != 0xffffffffffffffff) goto LAB_141501afe;
                    }
                  }
                }
              }
LAB_141501b59:
              piVar16[1] = 0;
              piVar16[2] = 0;
              goto LAB_141501b61;
            }
          }
          else {
            *piVar16 = -1;
            piVar16[3] = -1;
          }
        }
      }
LAB_141501b6e:
      if (((cVar39 != '\0') && (*piVar16 != -1)) && (0 < piVar16[2])) {
        iVar25 = piVar16[3];
        if (iVar25 == 6) {
LAB_1415020e2:
        }
        else {
          uVar9 = func_0x000140798510();
          switch(uVar9) {
          default:
            goto LAB_1415020e2;
          case 1:
            if (iVar25 == 0xbb) {
              if (0 < (int)uStack_578) {
                if (piVar16[2] < 8) {
                  uStack_578 = uStack_578 - 1;
                }
                else {
                  uStack_578 = uStack_578 - (piVar16[2] >> 3);
                }
                if ((int)uStack_578 < 0) {
                  uStack_578 = 0;
                }
              }
            }
            else if (-0x445d < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) {
              if (piVar16[2] < 8) {
                uStack_574 = uStack_574 + 0x14;
              }
              else {
                uStack_574 = uStack_574 + (piVar16[2] >> 3) * 0x14;
              }
            }
            break;
          case 2:
            if (iVar25 == 0xbb) {
              if (0 < (int)uStack_578) {
                if (piVar16[2] < 4) {
                  uStack_578 = uStack_578 - 1;
                }
                else {
                  uStack_578 = uStack_578 - (piVar16[2] >> 2);
                }
                if ((int)uStack_578 < 0) {
                  uStack_578 = 0;
                }
              }
            }
            else if (-0x445d < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) {
              if (piVar16[2] < 4) {
                uStack_574 = uStack_574 + 0x14;
              }
              else {
                uStack_574 = uStack_574 + (piVar16[2] >> 2) * 0x14;
              }
            }
            break;
          case 3:
            if (iVar25 == 0xbb) {
              if (0 < (int)uStack_578) {
                if (piVar16[2] == 1) {
                  uStack_578 = uStack_578 - 1;
                }
                else {
                  uStack_578 = uStack_578 - (piVar16[2] >> 1);
                }
                if ((int)uStack_578 < 0) {
                  uStack_578 = 0;
                }
              }
            }
            else if (-0x927d < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) {
              if (piVar16[2] == 1) {
                uStack_574 = uStack_574 + 0x14;
              }
              else {
                uStack_574 = uStack_574 + (piVar16[2] >> 1) * 0x14;
              }
            }
            break;
          case 4:
            if (iVar25 == 0xbb) {
              if ((0 < (int)uStack_578) &&
                 (uStack_578 = uStack_578 - piVar16[2], (int)uStack_578 < 0)) {
                uStack_578 = 0;
              }
            }
            else {
              uStack_574 = uStack_574 + piVar16[2] * 0x14;
            }
            break;
          case 0xfffffffc:
            if (iVar25 == 0xbb) {
              if ((0 < (int)uStack_574) &&
                 (uStack_574 = uStack_574 - piVar16[2], (int)uStack_574 < 0)) {
                uStack_574 = 0;
              }
            }
            else {
              uStack_578 = uStack_578 + piVar16[2] * 0x14;
            }
            break;
          case 0xfffffffd:
            if (iVar25 == 0xbb) {
              if (0 < (int)uStack_574) {
                if (piVar16[2] == 1) {
                  uStack_574 = uStack_574 - 1;
                }
                else {
                  iVar25 = piVar16[2] >> 1;
code_r0x000141501dcf:
                  uStack_574 = uStack_574 - iVar25;
                }
code_r0x000141501dd2:
                if ((int)uStack_574 < 0) {
                  uStack_574 = 0;
                }
              }
            }
            else if (*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368) < 0x927d) {
              if (piVar16[2] == 1) {
                uStack_578 = uStack_578 + 0x14;
              }
              else {
                uStack_578 = uStack_578 + (piVar16[2] >> 1) * 0x14;
              }
            }
            break;
          case 0xfffffffe:
            if (iVar25 == 0xbb) {
              if (0 < (int)uStack_574) {
                if (3 < piVar16[2]) {
                  iVar25 = piVar16[2] >> 2;
                  goto code_r0x000141501dcf;
                }
                uStack_574 = uStack_574 - 1;
                goto code_r0x000141501dd2;
              }
            }
            else if (*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368) < 0x445d) {
              if (piVar16[2] < 4) {
                uStack_578 = uStack_578 + 0x14;
              }
              else {
                uStack_578 = uStack_578 + (piVar16[2] >> 2) * 0x14;
              }
            }
            break;
          case 0xffffffff:
            if (iVar25 == 0xbb) {
              if (0 < (int)uStack_574) {
                if (7 < piVar16[2]) {
                  iVar25 = piVar16[2] >> 3;
                  goto code_r0x000141501dcf;
                }
                uStack_574 = uStack_574 - 1;
                goto code_r0x000141501dd2;
              }
            }
            else if (*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368) < 0x445d) {
              if (piVar16[2] < 8) {
                uStack_578 = uStack_578 + 0x14;
              }
              else {
                uStack_578 = uStack_578 + (piVar16[2] >> 3) * 0x14;
              }
            }
          }
        }
        cVar39 = cStack_56f;
        if ((*(byte *)(*(longlong *)(param_1 + 0x2a6) + 0xcac) & 1) != 0) {
          iVar25 = piVar16[3];
          if ((-1 < iVar25) && (iVar25 < 0x119)) {
            if (uStack_578 != (uint)uVar35) {
              lVar42 = *(longlong *)(param_1 + 0x2a6) + (longlong)iVar25 * 4;
              iVar25 = uStack_578 - (uint)uVar35;
              if ((*(byte *)(piVar16 + 6) & 0x70) == 0) {
                piVar30 = (int *)(lVar42 + 0x3d4);
                *piVar30 = *piVar30 + iVar25;
              }
              else {
                piVar30 = (int *)(lVar42 + 0x838);
                *piVar30 = *piVar30 + iVar25;
              }
            }
            if (uStack_574 != (uint)uVar41) {
              iVar25 = (uint)uVar41 - uStack_574;
              if ((*(byte *)(piVar16 + 6) & 0x70) == 0) {
                piVar16 = (int *)(*(longlong *)(param_1 + 0x2a6) + 0x3d4 + (longlong)piVar16[3] * 4)
                ;
                *piVar16 = *piVar16 + iVar25;
              }
              else {
                piVar16 = (int *)(*(longlong *)(param_1 + 0x2a6) + 0x838 + (longlong)piVar16[3] * 4)
                ;
                *piVar16 = *piVar16 + iVar25;
              }
            }
          }
          uVar35 = (ulonglong)uStack_578;
          uVar41 = (ulonglong)uStack_574;
          puStack_530 = (undefined4 *)CONCAT44(puStack_530._4_4_,uStack_574);
          uStack_560 = uStack_578;
        }
      }
    }
    func_0x000140070430(auStack_430);
    puVar12 = (undefined1 *)func_0x000140070450(auStack_430,auStack_56b,auStack_418);
    cVar2 = func_0x000140066de0(*puVar12,0);
    cVar3 = cStack_56d;
  }
  uVar34 = 0;
  if (cVar39 == '\0') goto LAB_141503589;
  if (*(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0) == 0) goto LAB_14150293c;
  iVar25 = FUN_140073560(200);
  if ((((iVar25 != 0) || (*(longlong *)(param_1 + 0x2a6) == 0)) ||
      (lVar42 = *(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0), lVar42 == 0)) ||
     (iVar25 = func_0x000140070480(lVar42 + 0x2c0), iVar25 < 1)) goto LAB_14150238f;
  iVar25 = FUN_140073560(iVar25);
  puVar13 = (undefined8 *)
            func_0x000140070850(*(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0) + 0x2c0,
                                (longlong)iVar25);
  puVar40 = (undefined4 *)*puVar13;
  switch(*puVar40) {
  case 0:
  case 8:
  case 9:
  case 0x11:
  case 0x14:
  case 0x17:
  case 0x3f:
  case 0x60:
  case 0x73:
  case 0x77:
  case 0x8c:
  case 0xa0:
    goto code_r0x000141502335;
  case 1:
  case 2:
  case 0x1b:
  case 0x35:
  case 0x42:
  case 0x6b:
  case 0x95:
  case 0x96:
  case 0xa8:
    uVar17 = 0;
    break;
  case 3:
  case 4:
  case 0xb:
  case 0x41:
  case 0x7d:
  case 0xa2:
    uVar17 = 5;
    break;
  case 5:
  case 6:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x1d:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x34:
  case 0x3c:
  case 0x40:
  case 0x44:
  case 0x45:
  case 0x58:
  case 0x5a:
  case 0x70:
  case 0x72:
  case 0x76:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x94:
  case 0x98:
  case 0x9c:
  case 0xa1:
  case 0xa7:
    uVar17 = 6;
    break;
  case 7:
  case 0x1a:
  case 0x22:
  case 0x23:
  case 0x27:
  case 0x28:
  case 0x2a:
  case 0x36:
  case 0x4a:
  case 0x4b:
  case 0x4e:
  case 0x4f:
  case 0x52:
  case 0x57:
  case 0x62:
  case 0x69:
  case 0x6f:
  case 0x79:
  case 0x7f:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x87:
  case 0x8a:
  case 0x9d:
    uVar17 = 4;
    break;
  case 10:
    uVar17 = 0x18;
    break;
  case 0xe:
  case 0x16:
  case 0x18:
  case 0x1e:
  case 0x29:
  case 0x2b:
  case 0x2d:
  case 0x50:
  case 0x51:
  case 0x54:
  case 0x5f:
  case 0x61:
  case 0x68:
  case 0x75:
  case 0x86:
    uVar17 = 1;
    break;
  default:
    goto LAB_14150238f;
  case 0x13:
  case 0x6d:
code_r0x0001415022de:
    uVar17 = 7;
    break;
  case 0x19:
  case 0x1f:
  case 0x24:
  case 0x33:
  case 0x37:
  case 0x3b:
  case 0x47:
  case 0x49:
  case 0x53:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x7b:
  case 0x7e:
  case 0x88:
  case 0x9b:
    uVar17 = 3;
    break;
  case 0x31:
  case 0x43:
  case 0x56:
  case 0x74:
  case 0x80:
    cVar3 = FUN_140e29b40(*(longlong *)(param_1 + 0x2a6) + 0x248,4,0x5a);
    goto code_r0x000141502331;
  case 0x39:
  case 0xa3:
    uVar17 = 0x2d;
    break;
  case 0x3d:
  case 0x3e:
  case 0x99:
    uVar17 = 0x2e;
    break;
  case 0x4c:
    uVar17 = 0x16;
    break;
  case 0x78:
    cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,0,10);
    if (cVar3 != '\0') goto code_r0x0001415022de;
    goto LAB_14150238f;
  case 0x7c:
    uVar17 = 0x1a;
    break;
  case 0x84:
    uVar17 = 2;
    break;
  case 0x9e:
    uVar17 = 0x19;
  }
  cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,uVar17,10);
code_r0x000141502331:
  if (cVar3 != '\0') {
code_r0x000141502335:
    puVar40[6] = puVar40[6] | 1;
    uStack_588 = CONCAT31(uStack_588._1_3_,1);
    uStack_590 = _DAT_1423aa348;
    puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,_DAT_142167754);
    puVar31 = (undefined4 *)
              FUN_1405d9c50(*(longlong *)(param_1 + 0x2a6) + 0x248,puVar40[3],puVar40[4],puVar40[5])
    ;
    *puVar31 = *puVar40;
    puVar31[1] = puVar40[1];
    puVar31[2] = puVar40[2];
    puVar31[6] = puVar31[6] & 0xfffffe4f | 0x40;
  }
LAB_14150238f:
  iVar25 = FUN_140073560(100);
  if (((iVar25 == 0) && (*(longlong *)(param_1 + 0x2a6) != 0)) &&
     (lVar42 = *(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0), lVar42 != 0)) {
    puVar40 = (undefined4 *)(lVar42 + 0x160);
    puVar38 = auStack_78;
    uVar29 = uVar34;
    uVar33 = uVar34;
    do {
      switch(*puVar40) {
      case 0:
      case 8:
      case 9:
      case 0x11:
      case 0x14:
      case 0x17:
      case 0x3f:
      case 0x60:
      case 0x73:
      case 0x77:
      case 0x8c:
      case 0xa0:
        goto code_r0x0001415024d2;
      case 1:
      case 2:
      case 0x1b:
      case 0x35:
      case 0x42:
      case 0x6b:
      case 0x95:
      case 0x96:
      case 0xa8:
        uVar17 = 0;
        break;
      case 3:
      case 4:
      case 0xb:
      case 0x41:
      case 0x7d:
      case 0xa2:
        uVar17 = 5;
        break;
      case 5:
      case 6:
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x1d:
      case 0x2c:
      case 0x2e:
      case 0x2f:
      case 0x34:
      case 0x3c:
      case 0x40:
      case 0x44:
      case 0x45:
      case 0x58:
      case 0x5a:
      case 0x70:
      case 0x72:
      case 0x76:
      case 0x8d:
      case 0x8e:
      case 0x8f:
      case 0x94:
      case 0x98:
      case 0x9c:
      case 0xa1:
      case 0xa7:
        uVar17 = 6;
        break;
      case 7:
      case 0x1a:
      case 0x22:
      case 0x23:
      case 0x27:
      case 0x28:
      case 0x2a:
      case 0x36:
      case 0x4a:
      case 0x4b:
      case 0x4e:
      case 0x4f:
      case 0x52:
      case 0x57:
      case 0x62:
      case 0x69:
      case 0x6f:
      case 0x79:
      case 0x7f:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x87:
      case 0x8a:
      case 0x9d:
        uVar17 = 4;
        break;
      case 10:
        uVar17 = 0x18;
        break;
      case 0xe:
      case 0x16:
      case 0x18:
      case 0x1e:
      case 0x29:
      case 0x2b:
      case 0x2d:
      case 0x50:
      case 0x51:
      case 0x54:
      case 0x5f:
      case 0x61:
      case 0x68:
      case 0x75:
      case 0x86:
        uVar17 = 1;
        break;
      default:
        goto LAB_1415024db;
      case 0x13:
      case 0x6d:
code_r0x00014150247b:
        uVar17 = 7;
        break;
      case 0x19:
      case 0x1f:
      case 0x24:
      case 0x33:
      case 0x37:
      case 0x3b:
      case 0x47:
      case 0x49:
      case 0x53:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x7b:
      case 0x7e:
      case 0x88:
      case 0x9b:
        uVar17 = 3;
        break;
      case 0x31:
      case 0x43:
      case 0x56:
      case 0x74:
      case 0x80:
        cVar3 = FUN_140e29b40(*(longlong *)(param_1 + 0x2a6) + 0x248,4,0x5a);
        goto code_r0x0001415024ce;
      case 0x39:
      case 0xa3:
        uVar17 = 0x2d;
        break;
      case 0x3d:
      case 0x3e:
      case 0x99:
        uVar17 = 0x2e;
        break;
      case 0x4c:
        uVar17 = 0x16;
        break;
      case 0x78:
        cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,0,10);
        if (cVar3 != '\0') goto code_r0x00014150247b;
        goto LAB_1415024db;
      case 0x7c:
        uVar17 = 0x1a;
        break;
      case 0x84:
        uVar17 = 2;
        break;
      case 0x9e:
        uVar17 = 0x19;
      }
      cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,uVar17,10);
code_r0x0001415024ce:
      if (cVar3 != '\0') {
code_r0x0001415024d2:
        *puVar38 = uVar29;
        uVar33 = uVar33 + 1;
        puVar38 = puVar38 + 1;
      }
LAB_1415024db:
      uVar29 = uVar29 + 1;
      puVar40 = puVar40 + 0xb;
    } while ((int)uVar29 < 8);
    if (0 < (int)uVar33) {
      iVar25 = FUN_140073560(uVar33);
      puVar40 = (undefined4 *)
                (((longlong)(int)auStack_78[iVar25] + 8) * 0x2c +
                *(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0));
      iVar25 = FUN_140073560(3);
      if (iVar25 == 0) {
        puStack_428 = (undefined4 *)FUN_1415530e0(0x44);
        lStack_538 = func_0x0001407f71b0(puStack_428);
        func_0x0001407f7160(lStack_538,puVar40);
        *(uint *)(lStack_538 + 0x18) = puVar40[6] & 1;
        func_0x0001400bafb0(*(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0) + 0x2c0,
                            &lStack_538);
        FUN_140e4b2c0(*(longlong *)(param_1 + 0x2a6) + 0x248,lStack_538);
        *puVar40 = 0xffffffff;
        puVar40[3] = 0xffffffff;
      }
      else {
        puVar40[6] = puVar40[6] | 1;
        uStack_588 = CONCAT31(uStack_588._1_3_,1);
        uStack_590 = _DAT_1423aa348;
        puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,_DAT_142167754);
        puVar31 = (undefined4 *)
                  FUN_1405d9c50(*(longlong *)(param_1 + 0x2a6) + 0x248,puVar40[3],puVar40[4],
                                puVar40[5]);
        *puVar31 = *puVar40;
        puVar31[1] = puVar40[1];
        puVar31[2] = puVar40[2];
        puVar31[6] = puVar31[6] & 0xffffffdf | 0x10;
      }
    }
  }
  iVar25 = FUN_140073560(100);
  if (iVar25 == 0) {
    piVar16 = *(int **)(*(longlong *)(param_1 + 0x2a6) + 0x3b0);
    puStack_530 = (undefined4 *)((ulonglong)puStack_530 & 0xffffffff00000000);
    uStack_560 = 0;
    puVar38 = auStack_78;
    puStack_528 = puVar38;
    do {
      uVar29 = uStack_560;
      iVar25 = 0;
      if (0x626ff < (int)(((_DAT_142167754 - piVar16[7]) * 0x62700 - piVar16[8]) + _DAT_1423aa348))
      {
        iVar8 = piVar16[2];
        if (0 < iVar8) {
          iVar8 = iVar8 / 2 + 1;
        }
        puStack_520 = (uint *)CONCAT44(puStack_520._4_4_,iVar8);
        iVar8 = func_0x000140798640(*piVar16,iVar8);
        puStack_568 = (uint *)CONCAT44(puStack_568._4_4_,iVar8);
        lStack_558 = -1;
        piVar30 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0) + 0x160);
        lVar42 = 0;
        do {
          lVar32 = lVar42;
          if (*piVar30 == -1) {
            iVar26 = -1;
          }
          else {
            if (((piVar30[3] == piVar16[3]) && (piVar30[4] == piVar16[4])) &&
               (piVar30[5] == piVar16[5])) {
              iVar25 = func_0x000140798640(*piVar30,piVar30[2]);
              if (iVar25 < (int)puStack_568) {
                *piVar30 = *piVar16;
                piVar30[1] = piVar16[1];
                piVar30[2] = (int)puStack_520;
                piVar30[7] = _DAT_142167754;
                piVar30[8] = _DAT_1423aa348;
              }
              goto LAB_141502753;
            }
            iVar26 = func_0x000140798640(*piVar16,piVar16[2]);
            if ((iVar8 <= iVar26) && ((iVar26 != iVar8 || (iVar10 = FUN_140073560(3), iVar10 != 0)))
               ) {
              lVar32 = lStack_558;
              iVar26 = iVar8;
            }
          }
          iVar8 = iVar26;
          lStack_558 = lVar32;
          iVar25 = iVar25 + 1;
          lVar42 = lVar42 + 1;
          piVar30 = piVar30 + 0xb;
        } while (iVar25 < 8);
        if (lStack_558 != -1) {
          lVar42 = (lStack_558 + 8) * 0x2c + *(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0);
          func_0x0001407f7160(lVar42,piVar16);
          *(uint *)(lVar42 + 0x18) = piVar16[6] & 1;
        }
LAB_141502753:
        *piVar16 = -1;
        piVar16[3] = -1;
        puVar38 = puStack_528;
        uVar29 = uStack_560;
        uVar34 = (uint)puStack_530;
        goto LAB_1415028ac;
      }
      switch(*piVar16) {
      case 0:
      case 8:
      case 9:
      case 0x11:
      case 0x14:
      case 0x17:
      case 0x3f:
      case 0x60:
      case 0x73:
      case 0x77:
      case 0x8c:
      case 0xa0:
        goto code_r0x00014150289c;
      case 1:
      case 2:
      case 0x1b:
      case 0x35:
      case 0x42:
      case 0x6b:
      case 0x95:
      case 0x96:
      case 0xa8:
        uVar17 = 0;
        break;
      case 3:
      case 4:
      case 0xb:
      case 0x41:
      case 0x7d:
      case 0xa2:
        uVar17 = 5;
        break;
      case 5:
      case 6:
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x1d:
      case 0x2c:
      case 0x2e:
      case 0x2f:
      case 0x34:
      case 0x3c:
      case 0x40:
      case 0x44:
      case 0x45:
      case 0x58:
      case 0x5a:
      case 0x70:
      case 0x72:
      case 0x76:
      case 0x8d:
      case 0x8e:
      case 0x8f:
      case 0x94:
      case 0x98:
      case 0x9c:
      case 0xa1:
      case 0xa7:
        uVar17 = 6;
        break;
      case 7:
      case 0x1a:
      case 0x22:
      case 0x23:
      case 0x27:
      case 0x28:
      case 0x2a:
      case 0x36:
      case 0x4a:
      case 0x4b:
      case 0x4e:
      case 0x4f:
      case 0x52:
      case 0x57:
      case 0x62:
      case 0x69:
      case 0x6f:
      case 0x79:
      case 0x7f:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x87:
      case 0x8a:
      case 0x9d:
        uVar17 = 4;
        break;
      case 10:
        uVar17 = 0x18;
        break;
      case 0xe:
      case 0x16:
      case 0x18:
      case 0x1e:
      case 0x29:
      case 0x2b:
      case 0x2d:
      case 0x50:
      case 0x51:
      case 0x54:
      case 0x5f:
      case 0x61:
      case 0x68:
      case 0x75:
      case 0x86:
        uVar17 = 1;
        break;
      default:
        goto LAB_1415028ac;
      case 0x13:
      case 0x6d:
code_r0x000141502845:
        uVar17 = 7;
        break;
      case 0x19:
      case 0x1f:
      case 0x24:
      case 0x33:
      case 0x37:
      case 0x3b:
      case 0x47:
      case 0x49:
      case 0x53:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x7b:
      case 0x7e:
      case 0x88:
      case 0x9b:
        uVar17 = 3;
        break;
      case 0x31:
      case 0x43:
      case 0x56:
      case 0x74:
      case 0x80:
        cVar3 = FUN_140e29b40(*(longlong *)(param_1 + 0x2a6) + 0x248,4,0x5a);
        goto code_r0x000141502898;
      case 0x39:
      case 0xa3:
        uVar17 = 0x2d;
        break;
      case 0x3d:
      case 0x3e:
      case 0x99:
        uVar17 = 0x2e;
        break;
      case 0x4c:
        uVar17 = 0x16;
        break;
      case 0x78:
        cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,0,10);
        if (cVar3 != '\0') goto code_r0x000141502845;
        goto LAB_1415028ac;
      case 0x7c:
        uVar17 = 0x1a;
        break;
      case 0x84:
        uVar17 = 2;
        break;
      case 0x9e:
        uVar17 = 0x19;
      }
      cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,uVar17,10);
code_r0x000141502898:
      if (cVar3 != '\0') {
code_r0x00014150289c:
        *puVar38 = uVar29;
        uVar34 = uVar34 + 1;
        puStack_530 = (undefined4 *)CONCAT44(puStack_530._4_4_,uVar34);
        puVar38 = puVar38 + 1;
        puStack_528 = puVar38;
      }
LAB_1415028ac:
      uStack_560 = uVar29 + 1;
      piVar16 = piVar16 + 0xb;
    } while ((int)uStack_560 < 8);
    if (0 < (int)uVar34) {
      iVar25 = FUN_140073560(uVar34);
      puVar31 = (undefined4 *)
                ((longlong)(int)auStack_78[iVar25] * 0x2c +
                *(longlong *)(*(longlong *)(param_1 + 0x2a6) + 0x3b0));
      puVar31[6] = puVar31[6] | 1;
      uStack_588 = CONCAT31(uStack_588._1_3_,1);
      uStack_590 = _DAT_1423aa348;
      puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,_DAT_142167754);
      puVar40 = (undefined4 *)
                FUN_1405d9c50(*(longlong *)(param_1 + 0x2a6) + 0x248,puVar31[3],puVar31[4],
                              puVar31[5]);
      *puVar40 = *puVar31;
      puVar40[1] = puVar31[1];
      puVar40[2] = puVar31[2];
      puVar40[6] = puVar40[6] | 0x20;
    }
  }
LAB_14150293c:
  uVar29 = uStack_574;
  uVar34 = uStack_578;
  lVar42 = *(longlong *)(param_1 + 0x2a6);
  if (uStack_578 == 0) {
    *(int *)(lVar42 + 0x36c) = *(int *)(lVar42 + 0x36c) + 100;
    if (0xc4dff < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x36c)) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x36c) = 0xc4e00;
    }
  }
  else if (0 < *(int *)(lVar42 + 0x36c)) {
    *(uint *)(lVar42 + 0x36c) = *(int *)(lVar42 + 0x36c) + uStack_578 * -0x32;
    if (*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x36c) < 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x36c) = 0;
    }
  }
  lVar42 = *(longlong *)(param_1 + 0x2a6);
  if (uStack_574 == 0) {
    *(int *)(lVar42 + 0x370) = *(int *)(lVar42 + 0x370) + 100;
    if (0xc4dff < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x370)) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x370) = 0xc4e00;
    }
    if (uStack_578 != 0) goto LAB_141502a06;
  }
  else {
    if (0 < *(int *)(lVar42 + 0x370)) {
      *(uint *)(lVar42 + 0x370) = *(int *)(lVar42 + 0x370) + uStack_574 * -0x32;
      if (*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x370) < 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x370) = 0;
      }
    }
LAB_141502a06:
    sVar4 = func_0x000140073b70(*(longlong *)(param_1 + 0x2a6) + 0x248,8);
    if (sVar4 < 0x5b) {
      if (sVar4 < 0x4c) {
        if (sVar4 < 0x3d) {
          if (sVar4 < 10) {
            uVar34 = 0;
          }
          else if (sVar4 < 0x19) {
            uVar34 = (int)(((int)uVar34 >> 0x1f & 3U) + uVar34) >> 2;
          }
          else if (sVar4 < 0x28) {
            uVar34 = (int)uVar34 / 2;
          }
        }
        else {
          uVar34 = (int)(((int)(uVar34 * 5) >> 0x1f & 3U) + uVar34 * 5) >> 2;
          if (0 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) {
            uVar29 = (int)(((int)(uVar29 * 5) >> 0x1f & 3U) + uVar29 * 5) >> 2;
          }
        }
      }
      else {
        uVar34 = (int)(uVar34 * 5) / 2;
        if (0 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) {
          uVar29 = (int)(uVar29 * 5) / 2;
        }
      }
    }
    else {
      uVar34 = uVar34 * 2;
      if (0 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) {
        uVar29 = uVar29 * 2;
      }
    }
    if ((*(byte *)(*(longlong *)(param_1 + 0x2a6) + 0xcac) & 1) != 0) {
      piVar16 = (int *)(*(longlong *)(param_1 + 0x2a6) + 0xca0);
      *piVar16 = *piVar16 + uVar34;
      *(int *)(*(longlong *)(param_1 + 0x2a6) + 0xc9c) =
           *(int *)(*(longlong *)(param_1 + 0x2a6) + 0xc9c) + uVar29;
    }
    *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368) =
         *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368) + (uVar34 - uVar29);
    lVar42 = *(longlong *)(param_1 + 0x2a6);
    if (*(int *)(lVar42 + 0x368) < 0x186a1) {
      if (*(int *)(lVar42 + 0x368) < -100000) {
        *(undefined4 *)(lVar42 + 0x368) = 0xfffe7960;
      }
    }
    else {
      *(undefined4 *)(lVar42 + 0x368) = 100000;
    }
  }
  lVar42 = *(longlong *)(param_1 + 0x2a6);
  iVar25 = *(int *)(lVar42 + 0x368);
  if (iVar25 < 50000) {
    if (iVar25 < 25000) {
      if (iVar25 < 10000) {
        if (iVar25 < -49999) {
          iVar8 = *(int *)(lVar42 + 0x3c8);
          if (iVar8 < 0xea61) {
            if (iVar8 < 0x7531) {
              if (iVar8 < 1) {
                if (-50000 < iVar8) {
                  iVar8 = iVar8 + -5;
LAB_141502cd6:
                  *(int *)(lVar42 + 0x3c8) = iVar8;
                  if (*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8) < -50000) {
                    *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8) = 0xffff3cb0;
                  }
                }
                goto LAB_141502d1f;
              }
              iVar8 = iVar8 + -7;
            }
            else {
              iVar8 = iVar8 + -9;
            }
          }
          else {
            iVar8 = iVar8 + -0xb;
          }
        }
        else if (iVar25 < -24999) {
          iVar8 = *(int *)(lVar42 + 0x3c8);
          if (iVar8 < 0xea61) {
            if (iVar8 < 0x7531) {
              if (iVar8 < 1) {
                if (-50000 < iVar8) {
                  iVar8 = iVar8 + -3;
                  goto LAB_141502cd6;
                }
                goto LAB_141502d1f;
              }
              iVar8 = iVar8 + -5;
            }
            else {
              iVar8 = iVar8 + -7;
            }
          }
          else {
            iVar8 = iVar8 + -9;
          }
        }
        else {
          iVar8 = *(int *)(lVar42 + 0x3c8);
          if (iVar25 < -9999) {
            if (iVar8 < 0xea61) {
              if (iVar8 < 0x7531) {
                if (iVar8 < 1) {
                  if (-50000 < iVar8) {
                    iVar8 = iVar8 + -1;
                    goto LAB_141502cd6;
                  }
                  goto LAB_141502d1f;
                }
                iVar8 = iVar8 + -3;
              }
              else {
                iVar8 = iVar8 + -5;
              }
            }
            else {
              iVar8 = iVar8 + -7;
            }
          }
          else if (iVar8 < 0xea61) {
            if (iVar8 < 0x7531) {
              if (0 < iVar8) goto LAB_141502d17;
              goto LAB_141502d1f;
            }
            iVar8 = iVar8 + -3;
          }
          else {
            iVar8 = iVar8 + -5;
          }
        }
      }
      else {
        iVar8 = *(int *)(lVar42 + 0x3c8);
        if (iVar8 < 0xea61) {
          if (30000 < iVar8) goto LAB_141502d17;
          *(int *)(lVar42 + 0x3c8) = iVar8 + 1;
          if (30000 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8)) {
            *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8) = 30000;
          }
          goto LAB_141502d1f;
        }
        iVar8 = iVar8 + -3;
      }
    }
    else {
      iVar8 = *(int *)(lVar42 + 0x3c8);
      if (iVar8 < 0xea61) {
        *(int *)(lVar42 + 0x3c8) = iVar8 + 3;
        if (60000 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8)) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8) = 60000;
        }
        goto LAB_141502d1f;
      }
LAB_141502d17:
      iVar8 = iVar8 + -1;
    }
    *(int *)(lVar42 + 0x3c8) = iVar8;
  }
  else {
    *(int *)(lVar42 + 0x3c8) = *(int *)(lVar42 + 0x3c8) + 5;
    if (120000 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8)) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8) = 120000;
    }
  }
LAB_141502d1f:
  if (((((9999 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) &&
        (iVar25 = FUN_140073560(10), iVar25 == 0)) && ((short)param_1[0xd8] == -1)) &&
      (((short)param_1[0x205] == -1 &&
       (cVar3 = func_0x000140a99f60((int)(short)param_1[0x28]), cVar3 == '\0')))) &&
     (((*(longlong *)(param_1 + 0x2a6) != 0 &&
       ((iVar25 = FUN_140e30480(*(longlong *)(param_1 + 0x2a6) + 0x248,0xe), iVar25 < 0xb &&
        (cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,8,0x19), cVar3 != '\0')))) &&
      (cVar3 = FUN_140e29b40(*(longlong *)(param_1 + 0x2a6) + 0x248,0x20,0x4b), cVar3 != '\0')))) {
    lVar42 = func_0x0001413cc070(param_1);
    if (lVar42 != 0) {
      func_0x000140070870(lVar42 + 0xe8,&puStack_568);
      func_0x000140070860(lVar42 + 0xe8,auStack_4f0);
      puVar12 = (undefined1 *)func_0x000140070450(&puStack_568,&cStack_56d,auStack_4f0);
      cVar3 = func_0x000140066de0(*puVar12,0);
      while (cVar3 != '\0') {
        puVar13 = (undefined8 *)func_0x000140070440(&puStack_568);
        sVar4 = (*(code *)**(undefined8 **)*puVar13)();
        if (sVar4 == 0) {
          plVar14 = (longlong *)func_0x000140070440(&puStack_568);
          psVar15 = (short *)func_0x00014007f120(&DAT_1423f3c78,*(undefined4 *)(*plVar14 + 8));
          if ((psVar15 != (short *)0x0) && (*psVar15 == 5)) {
            func_0x000140070870(psVar15 + 0x860,auStack_550);
            func_0x000140070860(psVar15 + 0x860,&puStack_528);
            puVar12 = (undefined1 *)func_0x000140070450(auStack_550,auStack_56b,&puStack_528);
            cVar3 = func_0x000140066de0(*puVar12,0);
            while (cVar3 != '\0') {
              puVar13 = (undefined8 *)func_0x000140070440(auStack_550);
              cVar3 = FUN_1400714b0(*puVar13,&UNK_141645934);
              if (cVar3 != '\0') {
                func_0x000140070870(psVar15 + 0x888,&puStack_548);
                func_0x000140070860(psVar15 + 0x888,&lStack_538);
                puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,&uStack_56c,&lStack_538);
                cVar3 = func_0x000140066de0(*puVar12,0);
                goto joined_r0x000141502f70;
              }
              func_0x000140070430(auStack_550);
              puVar12 = (undefined1 *)func_0x000140070450(auStack_550,auStack_56b,&puStack_528);
              cVar3 = func_0x000140066de0(*puVar12,0);
            }
          }
        }
LAB_141502fee:
        func_0x000140070430(&puStack_568);
        puVar12 = (undefined1 *)func_0x000140070450(&puStack_568,&cStack_56d,auStack_4f0);
        cVar3 = func_0x000140066de0(*puVar12,0);
      }
    }
    cVar3 = FUN_1413d2990(param_1,_DAT_1423b5af8);
    if (cVar3 == '\0') {
      puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,0xffffffff);
      cVar3 = FUN_1413d2be0(param_1,3,_DAT_1423b5af8,0xffffffff);
      if (cVar3 == '\0') {
        FUN_140073b10(auStack_1a8);
        uStack_194 = 3;
        uStack_f8 = 3;
        iVar25 = FUN_140e29970(*(longlong *)(param_1 + 0x2a6) + 0x248,auStack_1a8);
        func_0x000140073b30(auStack_1a8);
        uStack_198 = 4;
        uStack_fc = 2;
        iVar8 = FUN_140e29970(*(longlong *)(param_1 + 0x2a6) + 0x248,auStack_1a8);
        if (iVar8 < iVar25) {
          FUN_14135a770(param_1,0x1c,1);
        }
        else {
          FUN_14135a770(param_1,0x1d,1);
        }
      }
    }
  }
LAB_14150319c:
  if ((((24999 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368)) &&
       (49999 < *(int *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8))) &&
      ((iVar25 = FUN_140073560(10), iVar25 == 0 &&
       (((short)param_1[0xd8] == -1 && ((short)param_1[0x205] == -1)))))) &&
     (lVar42 = func_0x000140074de0(param_1,0x3c), lVar42 == 0)) {
    iVar25 = FUN_140073560(0x14);
    iVar8 = FUN_140073560(0x78);
    FUN_140074e10(param_1,0x3c,(iVar8 + 0x690 + iVar25 * 0x78) * 10);
    if (((*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x368) < 50000) ||
        (*(int *)(*(longlong *)(param_1 + 0x2a6) + 0x3c8) < 100000)) ||
       (iVar25 = FUN_140073560(5), iVar25 != 0)) {
      iVar25 = FUN_140e299e0(*(longlong *)(param_1 + 0x2a6) + 0x248,5,3);
      iVar8 = FUN_140e299e0(*(longlong *)(param_1 + 0x2a6) + 0x248,6,3);
      iVar26 = FUN_140e299e0(*(longlong *)(param_1 + 0x2a6) + 0x248,4,3);
      if ((iVar8 < iVar25) && (iVar26 < iVar25)) {
        *(undefined2 *)(param_1 + 0x205) = 2;
        sVar4 = FUN_140073560(0x5dd);
        *(short *)((longlong)param_1 + 0x812) = sVar4 + 0x5dc;
        if ((_DAT_1418be238 == 0) && (cVar3 = func_0x0001413a7620(param_1), cVar3 != '\0')) {
          func_0x000140070cc0(auStack_78);
          FUN_141349540(param_1,auStack_78,0);
          func_0x000140070b90(auStack_78,&UNK_1417a9ee0);
          FUN_14137fd40(param_1,&uStack_578,&uStack_574,&uStack_560);
          func_0x00014007f210(&uStack_4b8);
          uStack_4b8 = 0x600b7;
          uStack_4b4 = CONCAT31(uStack_4b4._1_3_,1);
          uStack_49c = 2000;
          uStack_4b4 = CONCAT22((short)uStack_578,(undefined2)uStack_4b4);
          uStack_4b0 = (short)uStack_574;
          uStack_4ae = (short)uStack_560;
          puStack_498 = param_1;
          FUN_1400e5250(0x142505cd0,auStack_78,&uStack_4b8);
          goto LAB_14150357d;
        }
      }
      else if (iVar8 < iVar26) {
        *(undefined2 *)(param_1 + 0x205) = 3;
        sVar4 = FUN_140073560(0x1771);
        *(short *)((longlong)param_1 + 0x812) = sVar4 + 6000;
        if ((_DAT_1418be238 == 0) && (cVar3 = func_0x0001413a7620(param_1), cVar3 != '\0')) {
          func_0x000140070cc0(auStack_78);
          FUN_141349540(param_1,auStack_78,0);
          func_0x000140070b90(auStack_78,&UNK_1417a9e10);
          FUN_14137fd40(param_1,&uStack_578,&uStack_574,&uStack_560);
          func_0x00014007f210(&uStack_4b8);
          uStack_4b8 = 0x600b5;
          uStack_49c = 2000;
          uStack_4b4 = CONCAT22((short)uStack_578,(undefined2)uStack_4b4) & 0xffffff00;
          uStack_4b0 = (short)uStack_574;
          uStack_4ae = (short)uStack_560;
          puStack_498 = param_1;
          FUN_1400e5250(0x142505cd0,auStack_78,&uStack_4b8);
LAB_14150357d:
          func_0x000140069460(auStack_78);
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x205) = 4;
        sVar4 = FUN_140073560(0xdad);
        *(short *)((longlong)param_1 + 0x812) = sVar4 + 0xdac;
        if ((_DAT_1418be238 == 0) && (cVar3 = func_0x0001413a7620(param_1), cVar3 != '\0')) {
          func_0x000140070cc0(auStack_78);
          FUN_141349540(param_1,auStack_78,0);
          func_0x000140070b90(auStack_78,&UNK_1417a9de8);
          FUN_14137fd40(param_1,&uStack_578,&uStack_574,&uStack_560);
          func_0x00014007f210(&uStack_4b8);
          uStack_4b8 = 0x300b5;
          uStack_49c = 2000;
          uStack_4b4 = CONCAT22((short)uStack_578,(undefined2)uStack_4b4) & 0xffffff00;
          uStack_4b0 = (short)uStack_574;
          uStack_4ae = (short)uStack_560;
          puStack_498 = param_1;
          FUN_1400e5250(0x142505cd0,auStack_78,&uStack_4b8);
          goto LAB_14150357d;
        }
      }
    }
    else {
      alert_producer_1361350(param_1,0,0x43);
    }
  }
LAB_141503589:
  puVar38 = puStack_4d0;
  iVar25 = 0;
  if (0 < (int)puStack_4d0[0x198]) {
    puVar19 = puStack_4d0 + 8;
    iVar8 = iVar25;
    do {
      func_0x00014136d0d0(*(longlong *)puVar19,param_1);
      iVar8 = iVar8 + 1;
      puVar19 = puVar19 + 2;
    } while (iVar8 < (int)puVar38[0x198]);
    if (((0 < (int)puVar38[0x198]) &&
        ((cVar3 = func_0x0001413a7400(param_1), cVar3 == '\0' || ((param_1[0x47] & 0x1000) != 0))))
       && ((cVar3 = func_0x000140074d40(param_1), cVar3 != '\0' || (param_1[0xef] != 0xffffffff))))
    {
      func_0x0001400747d0(auStack_3e8);
      func_0x000140067130(auStack_78);
      puStack_510 = puVar38 + 8;
      puStack_568 = (uint *)((ulonglong)puStack_568 & 0xffffffff00000000);
      if (0 < (int)puVar38[0x198]) {
        do {
          lVar32 = *(longlong *)puStack_510 + 0x300;
          lVar42 = func_0x0001400709a0(lVar32);
          if (lVar42 != 0) {
            func_0x000140070870(lVar32,&puStack_548);
            func_0x000140070860(lVar32,&plStack_448);
            puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,&uStack_56e,&plStack_448);
            cVar3 = func_0x000140066de0(*puVar12,0);
            if (cVar3 != '\0') {
              do {
                puVar40 = (undefined4 *)func_0x000140070440(&puStack_548);
                iVar25 = FUN_1400bb5a0(*puVar40,param_1 + 0xc0);
                if (iVar25 == -1) {
                  puVar40 = (undefined4 *)func_0x000140070440(&puStack_548);
                  iVar25 = FUN_1400bb5a0(*puVar40,param_1 + 0xc6);
                  if (iVar25 == -1) {
                    puVar40 = (undefined4 *)func_0x000140070440(&puStack_548);
                    iVar25 = FUN_1400bb5a0(*puVar40,auStack_78);
                    if (iVar25 == -1) {
                      puVar40 = (undefined4 *)func_0x000140070440(&puStack_548);
                      FUN_1400bb4a0(*puVar40,auStack_78);
                      puVar40 = (undefined4 *)func_0x000140070440(&puStack_548);
                      puStack_450 = (uint *)FUN_140076b30(&DAT_142505ca0,*puVar40);
                      if ((puStack_450 != (uint *)0x0) && ((short)puStack_450[1] == 2)) {
                        puVar38 = puStack_450 + 2;
                        func_0x000140070870(puVar38,auStack_550);
                        func_0x000140070860(puVar38,apiStack_4c8);
                        puVar12 = (undefined1 *)
                                  func_0x000140070450(auStack_550,&uStack_540,apiStack_4c8);
                        cVar3 = func_0x000140066de0(*puVar12,0);
                        while (cVar3 != '\0') {
                          puVar13 = (undefined8 *)func_0x000140070440(auStack_550);
                          sVar4 = (*(code *)**(undefined8 **)*puVar13)();
                          if ((sVar4 != 8) ||
                             (plVar14 = (longlong *)func_0x000140070440(auStack_550),
                             (*(byte *)(*plVar14 + 0x14) & 1) != 0)) goto LAB_141503bc8;
                          plVar14 = (longlong *)func_0x000140070440(auStack_550);
                          lStack_4d8 = *plVar14;
                          puStack_460 = (uint *)0x0;
                          uStack_574 = 0xfff0bdc0;
                          puStack_530 = (undefined4 *)CONCAT44(puStack_530._4_4_,1000000);
                          puStack_520 = (uint *)((ulonglong)puStack_520 & 0xffffffff00000000);
                          uStack_578 = 0;
                          uStack_560 = 0;
                          lVar42 = lStack_4d8 + 0x48;
                          func_0x000140070870(lVar42,&lStack_500);
                          func_0x000140070860(lVar42,auStack_4f0);
                          puVar12 = (undefined1 *)
                                    func_0x000140070450(&lStack_500,&cStack_56d,auStack_4f0);
                          cVar3 = func_0x000140066de0(*puVar12,0);
                          uVar34 = 0;
                          if (cVar3 == '\0') {
LAB_141503cfc:
                            puVar40 = (undefined4 *)func_0x000140070440(&puStack_548);
                            FUN_1400bb4a0(*puVar40,param_1 + 0xc6);
                            break;
                          }
                          do {
                            iVar25 = 0;
                            puVar13 = (undefined8 *)func_0x000140070440(&lStack_500);
                            puVar38 = (uint *)*puVar13;
                            bVar43 = false;
                            puStack_518 = puVar38;
                            func_0x000140070870(puVar38 + 0xe,&lStack_558);
                            func_0x000140070860(puVar38 + 0xe,&puStack_528);
                            puVar12 = (undefined1 *)
                                      func_0x000140070450(&lStack_558,auStack_56b,&puStack_528);
                            cVar3 = func_0x000140066de0(*puVar12,0);
                            if (cVar3 != '\0') {
                              do {
                                plVar14 = (longlong *)func_0x000140070440(&lStack_558);
                                iVar8 = *(int *)(*plVar14 + 4);
                                if (((iVar8 != 0) && (iVar8 != 1)) && (iVar8 != 2)) {
                                  bVar43 = true;
                                }
                                func_0x000140070430(&lStack_558);
                                puVar12 = (undefined1 *)
                                          func_0x000140070450(&lStack_558,auStack_56b,&puStack_528);
                                cVar3 = func_0x000140066de0(*puVar12,0);
                              } while (cVar3 != '\0');
                              if (bVar43) {
                                uStack_560 = uVar34 + 1;
                              }
                            }
                            uVar34 = 0xfff0bdc0;
                            uVar29 = 1000000;
                            func_0x000140070870(puVar38 + 8,auStack_508);
                            func_0x000140070860(puVar38 + 8,&lStack_538);
                            puVar12 = (undefined1 *)
                                      func_0x000140070450(auStack_508,&uStack_56c,&lStack_538);
                            cVar3 = func_0x000140066de0(*puVar12,0);
                            iVar8 = iVar25;
                            if (cVar3 == '\0') {
LAB_141503ae2:
                              uVar33 = (uint)puStack_530;
                            }
                            else {
                              do {
                                puVar40 = (undefined4 *)func_0x000140070440(auStack_508);
                                lVar42 = FUN_1400751a0(&DAT_142407530,*puVar40);
                                if ((lVar42 != 0) && ((*(byte *)(lVar42 + 0x110) & 2) == 0)) {
                                  iVar25 = iVar25 + 1;
                                  if (param_1[0xef] == *(uint *)(lVar42 + 0x130)) {
                                    if (1000000 < (int)uVar29) {
                                      uVar29 = 1000000;
                                    }
                                    if ((int)uVar34 < 1000000) {
                                      uVar34 = 1000000;
                                    }
                                    iVar8 = 1000;
                                  }
                                  else {
                                    cVar3 = FUN_14140bba0(param_1,lVar42);
                                    if (cVar3 == '\0') {
                                      puVar40 = (undefined4 *)FUN_1413cc010(lVar42);
                                      func_0x000140073fc0(auStack_1a8);
                                      uStack_590 = *(uint *)(lVar42 + 0x130);
                                      if (puVar40 == (undefined4 *)0x0) {
                                        uVar9 = 0xffffffff;
                                      }
                                      else {
                                        uVar9 = *puVar40;
                                      }
                                      puStack_580 = auStack_3e8;
                                      uStack_588 = 0;
                                      puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,
                                                                     *(undefined4 *)(lVar42 + 0xc30)
                                                                    );
                                      FUN_141409120(param_1,auStack_1a8,0xffffffff,uVar9);
                                      if ((int)auStack_1a8[0] < (int)uVar29) {
                                        uVar29 = auStack_1a8[0];
                                      }
                                      if ((int)uVar34 < (int)auStack_1a8[0]) {
                                        uVar34 = auStack_1a8[0];
                                      }
                                      iVar26 = iStack_154 + aiStack_160[0] + iStack_130 + iStack_190
                                      ;
                                      if ((iVar26 <= iVar8) &&
                                         (iVar26 = iVar8, param_1[0xf4] == *(uint *)(lVar42 + 0x130)
                                         )) {
                                        iVar26 = iVar8 + 10;
                                      }
                                      func_0x000140080aa0(auStack_1a8);
                                      iVar8 = iVar26;
                                    }
                                    else if (-1000000 < (int)uVar29) {
                                      uVar29 = 0xfff0bdc0;
                                    }
                                  }
                                }
                                func_0x000140070980(auStack_508);
                                puVar12 = (undefined1 *)
                                          func_0x000140070450(auStack_508,&uStack_56c,&lStack_538);
                                cVar3 = func_0x000140066de0(*puVar12,0);
                              } while (cVar3 != '\0');
                              if (iVar25 == 0) goto LAB_141503ae2;
                              uStack_578 = uStack_578 + 1;
                              uVar33 = -uVar34;
                              if ((int)-uVar34 < 0) {
                                uVar33 = uVar34;
                              }
                              uVar11 = -uVar29;
                              if ((int)-uVar29 < 0) {
                                uVar11 = uVar29;
                              }
                              if ((int)uVar11 <= (int)uVar33) {
                                uVar29 = uVar34;
                              }
                              if ((int)uStack_574 < (int)uVar29) {
                                puStack_460 = puStack_518;
                                puStack_520 = (uint *)CONCAT44(puStack_520._4_4_,iVar8);
                                uStack_574 = uVar29;
                              }
                              uVar33 = (uint)puStack_530;
                              if ((int)uVar29 < (int)(uint)puStack_530) {
                                uVar33 = uVar29;
                              }
                              puStack_530 = (undefined4 *)CONCAT44(puStack_530._4_4_,uVar33);
                            }
                            uVar29 = uStack_578;
                            func_0x000140070430(&lStack_500);
                            puVar12 = (undefined1 *)
                                      func_0x000140070450(&lStack_500,&cStack_56d,auStack_4f0);
                            cVar3 = func_0x000140066de0(*puVar12,0);
                            puVar38 = puStack_460;
                            uVar11 = uStack_574;
                            uVar34 = uStack_560;
                          } while (cVar3 != '\0');
                          if ((puStack_460 == (uint *)0x0) || ((int)(uStack_574 - uVar33) < 10)) {
                            if ((1 < (int)uStack_560) &&
                               ((1 < (int)uVar29 && (_DAT_1418be238 != 0)))) {
                              func_0x000140073b40(&uStack_4b8);
                              uStack_4b8 = 0xe;
                              uStack_4b4 = *puStack_450;
                              uStack_4ac = 100;
                              func_0x000141408f60(param_1,&uStack_4b8);
                            }
                            goto LAB_141503cfc;
                          }
                          bVar43 = false;
                          func_0x000140070870(puStack_460 + 0xe,&plStack_4e0);
                          func_0x000140070860(puVar38 + 0xe,&puStack_458);
                          puVar12 = (undefined1 *)
                                    func_0x000140070450(&plStack_4e0,&cStack_56f,&puStack_458);
                          cVar3 = func_0x000140066de0(*puVar12,0);
                          if (cVar3 != '\0') {
                            do {
                              plVar14 = (longlong *)func_0x000140070440(&plStack_4e0);
                              iVar25 = *(int *)(*plVar14 + 4);
                              if (((iVar25 != 0) && (iVar25 != 1)) && (iVar25 != 2)) {
                                bVar43 = true;
                              }
                              func_0x000140070430(&plStack_4e0);
                              puVar12 = (undefined1 *)
                                        func_0x000140070450(&plStack_4e0,&cStack_56f,&puStack_458);
                              cVar3 = func_0x000140066de0(*puVar12,0);
                            } while (cVar3 != '\0');
                            if (bVar43) {
                              if ((*(longlong *)(param_1 + 0x2a6) == 0) ||
                                 ((cVar3 = FUN_140e29a90(*(longlong *)(param_1 + 0x2a6) + 0x248,0x12
                                                         ,10), cVar3 == '\0' &&
                                  ((int)puStack_520 < 1)))) goto LAB_141503cfc;
                              func_0x000140073b40(&uStack_1d8);
                              puVar19 = puStack_450;
                              uStack_1d8 = 8;
                              uStack_1d4 = *puStack_450;
                              uStack_1cc = 100;
                              if (uVar11 - 1 < 99) {
                                uStack_1cc = uVar11;
                              }
                              func_0x000141408f60(param_1,&uStack_1d8);
                              FUN_1400bb4a0(*puVar19,param_1 + 0xc0);
                              if (param_1[0x30c] != 0xffffffff) {
                                FUN_1400bb4a0(param_1[0x30c],puVar38 + 2);
                              }
                              if (param_1[0x4c] != 0xffffffff) {
                                FUN_1400bb4a0(param_1[0x4c],puVar38 + 8);
                              }
                              *(undefined4 *)(lStack_4d8 + 0x70) = 0;
                              break;
                            }
                          }
LAB_141503bc8:
                          func_0x000140070430(auStack_550);
                          puVar12 = (undefined1 *)
                                    func_0x000140070450(auStack_550,&uStack_540,apiStack_4c8);
                          cVar3 = func_0x000140066de0(*puVar12,0);
                        }
                      }
                    }
                  }
                }
                func_0x000140070980(&puStack_548);
                puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,&uStack_56e,&plStack_448);
                cVar3 = func_0x000140066de0(*puVar12,0);
              } while (cVar3 != '\0');
              puVar38 = puStack_4d0;
              iVar25 = (int)puStack_568;
            }
          }
          iVar25 = iVar25 + 1;
          puStack_568 = (uint *)CONCAT44(puStack_568._4_4_,iVar25);
          puStack_510 = puStack_510 + 2;
        } while (iVar25 < (int)puVar38[0x198]);
      }
      func_0x000140067150(auStack_78);
    }
  }
  puVar19 = (uint *)0x0;
  if ((*(longlong *)puVar38 == 0) || ((puVar38[3] & 4) == 0)) {
    bVar43 = false;
    if ((short)param_1[0xd5] != -30000) {
      bVar43 = true;
    }
  }
  else {
    bVar43 = true;
  }
  if (((puVar38[3] & 1) == 0) || (!bVar43)) {
    func_0x000140070870(*(longlong *)(param_1 + 0x2a6) + 0x278,&puStack_568);
    func_0x000140070860(*(longlong *)(param_1 + 0x2a6) + 0x278,&puStack_510);
    puVar12 = (undefined1 *)func_0x000140070450(&puStack_568,&uStack_56e,&puStack_510);
    cVar3 = func_0x000140066de0(*puVar12,0);
    while (cVar3 != '\0') {
      plVar14 = (longlong *)func_0x000140070440(&puStack_568);
      iVar25 = *(int *)(*plVar14 + 0xc);
      if (iVar25 == 0) {
        puVar13 = (undefined8 *)func_0x000140070440(&puStack_568);
        if ((*(int *)*puVar13 != 0xa5) &&
           (puVar13 = (undefined8 *)func_0x000140070440(&puStack_568), *(int *)*puVar13 != 0xa6)) {
          puVar13 = (undefined8 *)func_0x000140070440(&puStack_568);
          *(undefined4 *)*puVar13 = 0xffffffff;
          plVar14 = (longlong *)func_0x000140070440(&puStack_568);
          *(undefined4 *)(*plVar14 + 4) = 0;
          plVar14 = (longlong *)func_0x000140070440(&puStack_568);
          *(undefined4 *)(*plVar14 + 8) = 0;
        }
      }
      else if (iVar25 == 0xe) {
        puVar13 = (undefined8 *)func_0x000140070440(&puStack_568);
        if ((*(int *)*puVar13 == 6) &&
           (plVar14 = (longlong *)func_0x000140070440(&puStack_568), 99 < *(int *)(*plVar14 + 8))) {
          puVar38[3] = puVar38[3] | 0x10;
          plVar14 = (longlong *)func_0x000140070440(&puStack_568);
          puVar38[0x19c] = *(uint *)(*plVar14 + 0x10);
        }
      }
      else if (((iVar25 == 0x16) &&
               (puVar13 = (undefined8 *)func_0x000140070440(&puStack_568), *(int *)*puVar13 == 6))
              && (plVar14 = (longlong *)func_0x000140070440(&puStack_568),
                 99 < *(int *)(*plVar14 + 8))) {
        puVar38[3] = puVar38[3] | 0x20;
        plVar14 = (longlong *)func_0x000140070440(&puStack_568);
        puVar38[0x19d] = *(uint *)(*plVar14 + 0x10);
      }
      func_0x000140070430(&puStack_568);
      puVar12 = (undefined1 *)func_0x000140070450(&puStack_568,&uStack_56e,&puStack_510);
      cVar3 = func_0x000140066de0(*puVar12,0);
    }
  }
  else {
    iVar25 = FUN_140073560(100);
    if ((((iVar25 == 0) && ((short)param_1[0x205] != 0)) &&
        (((short)param_1[0x205] != 1 &&
         ((iVar25 = func_0x0001406719c0(0x14250eec8,(short)param_1[0x29],(short)param_1[0x4b],0x18),
          0 < iVar25 && (iVar8 = FUN_140073560(100), iVar8 < iVar25)))))) &&
       (puVar18 = puVar38 + 8, puVar27 = puVar19, puVar37 = puVar19, 0 < (int)puVar38[0x198])) {
      do {
        iVar25 = FUN_1414fbca0(&DAT_1423f3970,param_1,*(longlong *)puVar18);
        puVar20 = (uint *)(ulonglong)((int)puVar27 + 1);
        if (iVar25 == -1) {
          puVar20 = puVar27;
        }
        uVar34 = (int)puVar37 + 1;
        puVar18 = puVar18 + 2;
        puVar27 = puVar20;
        puVar37 = (uint *)(ulonglong)uVar34;
      } while ((int)uVar34 < (int)puVar38[0x198]);
      if (0 < (int)puVar20) {
        *(undefined2 *)(param_1 + 0x205) = 1;
        sVar4 = FUN_140073560(0x12d);
        *(short *)((longlong)param_1 + 0x812) = sVar4 + 300;
        func_0x000140070cc0(&uStack_1d8);
        puStack_598 = (uint *)CONCAT71(puStack_598._1_7_,1);
        FUN_141346d40(param_1,&uStack_1d8,1,1);
        FUN_140070c00(auStack_78,&uStack_1d8);
        if ((_DAT_1418be238 != 1) || (puVar28 = &UNK_141609db4, param_1 != _DAT_142407590)) {
          puVar28 = &UNK_141609dac;
        }
        func_0x000140070b90(auStack_78,puVar28);
        func_0x000140070b90(auStack_78,&UNK_141609de8);
        func_0x00014007f210(&uStack_4b8);
        uStack_4b8 = 0x40028;
        uStack_4b4 = CONCAT31(uStack_4b4._1_3_,1);
        uStack_49c = 2000;
        uStack_4b4 = CONCAT22((short)param_1[0x2a],(undefined2)uStack_4b4);
        uStack_4b0 = *(undefined2 *)((longlong)param_1 + 0xaa);
        uStack_4ae = (undefined2)param_1[0x2b];
        puStack_490 = param_1;
        FUN_1400e5250(0x142505cd0,auStack_78,&uStack_4b8);
        func_0x000140069460(auStack_78);
        func_0x000140069460(&uStack_1d8);
      }
    }
    if (((((*(short *)((longlong)param_1 + 0x812) == 0) && ((short)param_1[0x205] == -1)) &&
         (iVar25 = FUN_140073560(0x32), iVar25 == 0)) &&
        ((cVar3 = func_0x0001414507a0(param_1), cVar3 != '\0' &&
         (cVar3 = FUN_1413589e0(param_1,0xffffffff), cVar3 != '\0')))) &&
       (puVar18 = puVar38 + 8, puVar27 = puVar19, puVar37 = puVar19, 0 < (int)puVar38[0x198])) {
      do {
        lVar42 = *(longlong *)puVar18;
        cVar3 = FUN_1413589e0(lVar42,0xffffffff);
        if ((cVar3 != '\0') && (*(uint **)(lVar42 + 0x490) == param_1)) {
          puVar37 = (uint *)(ulonglong)((int)puVar37 + 1);
        }
        uVar34 = (int)puVar27 + 1;
        puVar18 = puVar18 + 2;
        puVar27 = (uint *)(ulonglong)uVar34;
      } while ((int)uVar34 < (int)puVar38[0x198]);
      if (((2 < (int)puVar37) && (iVar25 = FUN_140073560(3), iVar25 == 0)) ||
         ((9 < (int)puVar37 && (iVar25 = FUN_140073560(3), iVar25 == 0)))) {
        *(undefined2 *)(param_1 + 0x205) = 0;
        sVar4 = FUN_140073560(0x97);
        *(short *)((longlong)param_1 + 0x812) = sVar4 + 0x96;
        cVar3 = func_0x00014007f460(0x1423b3120,0x85,_DAT_1418be238);
        if (cVar3 != '\0') {
          func_0x000140070cc0(auStack_78);
          FUN_141349540(param_1,auStack_78,0);
          func_0x000140070b90(auStack_78,&UNK_1417a9ef8);
          func_0x00014007f210(&uStack_4b8);
          uStack_4b8 = 0x20085;
          uStack_4b4 = CONCAT31(uStack_4b4._1_3_,1);
          uStack_49c = 2000;
          uStack_4b4 = CONCAT22((short)param_1[0x2a],(undefined2)uStack_4b4);
          uStack_4b0 = *(undefined2 *)((longlong)param_1 + 0xaa);
          uStack_4ae = (undefined2)param_1[0x2b];
          puStack_498 = param_1;
          FUN_1400e5250(0x142505cd0,auStack_78,&uStack_4b8);
          func_0x000140069460(auStack_78);
        }
      }
    }
    uStack_588 = uStack_588 & 0xffffff00;
    uStack_590 = _DAT_1423aa348;
    puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,_DAT_142167754);
    piVar16 = (int *)FUN_1405d9c50(*(longlong *)(param_1 + 0x2a6) + 0x248,0,0xffffffff,0);
    if ((*piVar16 == -1) || (*piVar16 == 0x98)) {
      uVar34 = puVar38[6];
      puVar18 = puVar19;
      if (0 < (int)uVar34) {
        puVar18 = (uint *)((longlong)(int)(uVar34 * 100) / (longlong)(int)(puVar38[4] + uVar34) &
                          0xffffffff);
      }
      uVar34 = puVar38[7];
      puVar27 = puVar19;
      if (0 < (int)uVar34) {
        puVar27 = (uint *)((longlong)(int)(uVar34 * 100) / (longlong)(int)(puVar38[5] + uVar34) &
                          0xffffffff);
      }
      if ((int)puVar38[5] < (int)puVar38[4]) {
        iVar8 = (int)puVar18;
        iVar25 = (int)puVar27;
        if (((0x19 < iVar8) || (0 < iVar25)) && (iVar25 < iVar8 * 2)) goto LAB_141504214;
        if (((int)puVar38[4] < (int)(puVar38[5] * 2)) &&
           (((iVar25 < 0x1a && (iVar8 < 1)) || (iVar25 * 2 <= iVar8)))) {
          piVar16[1] = 0x32;
        }
        else {
          piVar16[1] = 10;
        }
      }
      else {
LAB_141504214:
        piVar16[1] = 100;
      }
      cVar3 = func_0x00014137f2c0(param_1);
      if (cVar3 == '\0') {
        *piVar16 = -1;
      }
      else {
        *piVar16 = 0x98;
        piVar16[2] = piVar16[1];
        sVar4 = func_0x000140073b70(*(longlong *)(param_1 + 0x2a6) + 0x248,0x12);
        func_0x000140070870(*(longlong *)(param_1 + 0x2a6) + 0x278,&puStack_548);
        func_0x000140070860(*(longlong *)(param_1 + 0x2a6) + 0x278,&puStack_510);
        puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,&uStack_56e,&puStack_510);
        cVar3 = func_0x000140066de0(*puVar12,0);
        while (cVar3 != '\0') {
          plVar14 = (longlong *)func_0x000140070440(&puStack_548);
          if (((*(int *)(*plVar14 + 0xc) == 8) ||
              (plVar14 = (longlong *)func_0x000140070440(&puStack_548),
              *(int *)(*plVar14 + 0xc) == 0xee)) &&
             ((*(longlong *)(puVar38 + 0x19a) != 0 &&
              (((plVar14 = (longlong *)func_0x000140070440(&puStack_548),
                *(int *)(*(longlong *)(puVar38 + 0x19a) + 0xc) == *(int *)(*plVar14 + 0x10) &&
                (plVar14 = (longlong *)func_0x000140070440(&puStack_548), 0 < *(int *)(*plVar14 + 8)
                )) && (sVar4 = sVar4 * 2, 100 < sVar4)))))) {
            sVar4 = 100;
          }
          func_0x000140070430(&puStack_548);
          puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,&uStack_56e,&puStack_510);
          cVar3 = func_0x000140066de0(*puVar12,0);
        }
        if ((((*(longlong *)(param_1 + 0x136) == 0) ||
             ((sVar5 = *(short *)(*(longlong *)(param_1 + 0x136) + 0x14), sVar5 != 0x1a &&
              (sVar5 != 0x23)))) || (sVar4 = sVar4 * 2, sVar4 < 0x65)) && (sVar4 < 0x5b)) {
          if (sVar4 < 0x4c) {
            if (sVar4 < 0x3d) {
              if (sVar4 < 10) {
                if (0 < piVar16[2]) {
                  piVar16[2] = 100;
                }
              }
              else if (sVar4 < 0x19) {
                iVar25 = piVar16[2];
                piVar16[2] = iVar25 * 10;
                if (100 < iVar25 * 10) {
                  piVar16[2] = 100;
                }
              }
              else if ((sVar4 < 0x28) &&
                      (iVar25 = piVar16[2], piVar16[2] = iVar25 * 2, 100 < iVar25 * 2)) {
                piVar16[2] = 100;
              }
            }
            else {
              piVar16[2] = piVar16[2] / 2;
            }
          }
          else {
            piVar16[2] = piVar16[2] / 10;
          }
          goto LAB_141504402;
        }
      }
      piVar16[2] = 0;
    }
LAB_141504402:
    if (*(longlong *)(param_1 + 0x2a6) != 0) {
      func_0x000140070870(*(longlong *)(param_1 + 0x2a6) + 0x380,auStack_550);
      func_0x000140070860(*(longlong *)(param_1 + 0x2a6) + 0x380,&puStack_510);
      puVar12 = (undefined1 *)func_0x000140070450(auStack_550,&uStack_56e,&puStack_510);
      cVar3 = func_0x000140066de0(*puVar12,0);
      while (cVar3 != '\0') {
        puVar13 = (undefined8 *)func_0x000140070440(auStack_550);
        if ((*(int *)*puVar13 == 5) || (*(int *)*puVar13 == 0x16)) {
          plVar14 = (longlong *)func_0x000140070440(auStack_550);
          *(undefined4 *)(*plVar14 + 8) = 400;
          *(uint *)(*(longlong *)(param_1 + 0x2a6) + 0x398) =
               *(uint *)(*(longlong *)(param_1 + 0x2a6) + 0x398) & 0xfffffffe;
        }
        func_0x000140070430(auStack_550);
        puVar12 = (undefined1 *)func_0x000140070450(auStack_550,&uStack_56e,&puStack_510);
        cVar3 = func_0x000140066de0(*puVar12,0);
      }
    }
  }
  if (_DAT_1418be238 == 1) {
    puStack_528 = (uint *)0x0;
    lVar42 = func_0x000140070480(&DAT_142407548);
    if ((lVar42 != 0) && (puStack_528 = puVar19, _DAT_142407590 != (uint *)0x0)) {
      puVar19 = _DAT_142407590;
      puStack_528 = _DAT_142407590;
    }
    if (0 < (int)puVar38[0x198]) {
      puVar18 = puVar38 + 8;
      puStack_568 = (uint *)((ulonglong)puStack_568 & 0xffffffff00000000);
LAB_1415046c2:
      puStack_518 = puVar18;
      uVar34 = FUN_14140bab0(param_1,*(longlong *)puVar18);
      iVar25 = -1;
      func_0x000140070870(*(longlong *)puVar18 + 2000,auStack_550);
      func_0x000140070860(*(longlong *)puVar18 + 2000,&plStack_448);
      puVar12 = (undefined1 *)func_0x000140070450(auStack_550,&uStack_540,&plStack_448);
      cVar3 = func_0x000140066de0(*puVar12,0);
      while (cVar3 != '\0') {
        puVar13 = (undefined8 *)func_0x000140070440(auStack_550);
        if (*(int *)*puVar13 == 0x11) {
          plVar14 = (longlong *)func_0x000140070440(auStack_550);
          iVar25 = *(int *)(*plVar14 + 8);
        }
        puVar13 = (undefined8 *)func_0x000140070440(auStack_550);
        if ((((*(int *)*puVar13 == 0) && (*(uint **)puVar18 == puVar19)) && (uVar34 < 0x1d)) &&
           (((0x10000005U >> (uVar34 & 0x1f) & 1) != 0 &&
            (lVar42 = func_0x000140070a80(*(uint **)puVar18 + 0x32), lVar42 != 0)))) {
          psVar15 = (short *)func_0x000140070a70(*(longlong *)puVar18 + 200,0);
          sVar4 = *psVar15;
          psVar15 = (short *)func_0x000140070a70(*(longlong *)puVar18 + 0xe0,0);
          sVar5 = *psVar15;
          psVar15 = (short *)func_0x000140070a70(*(longlong *)puVar18 + 0xf8,0);
          sVar4 = FUN_140073810((short)param_1[0x2a] - sVar4,
                                *(short *)((longlong)param_1 + 0xaa) - sVar5,
                                (short)param_1[0x2b] - *psVar15);
          lVar42 = *(longlong *)puVar18;
          sVar5 = FUN_140073810((short)param_1[0x2a] - *(short *)(lVar42 + 0xa8),
                                *(short *)((longlong)param_1 + 0xaa) - *(short *)(lVar42 + 0xaa),
                                (short)param_1[0x2b] - *(short *)(lVar42 + 0xac));
          if ((sVar4 < sVar5) && (sVar4 < 4)) {
            func_0x000140070870(*(longlong *)puVar18 + 0x408,&lStack_500);
            func_0x000140070860(*(longlong *)puVar18 + 0x408,&puStack_510);
            puVar12 = (undefined1 *)func_0x000140070450(&lStack_500,&uStack_56e,&puStack_510);
            cVar3 = func_0x000140066de0(*puVar12,0);
            while (cVar3 != '\0') {
              plVar14 = (longlong *)func_0x000140070440(&lStack_500);
              if (*(short *)(*plVar14 + 8) == 1) {
                puVar13 = (undefined8 *)func_0x000140070440(&lStack_500);
                sVar4 = (**(code **)**(undefined8 **)*puVar13)();
                if (sVar4 == 0x18) {
                  func_0x000140073b40(&uStack_4b8);
                  uStack_4b8 = 0x16;
                  uStack_4b4 = *(uint *)(*(longlong *)puVar18 + 0x130);
                  uStack_4ac = 100;
                  func_0x000141408f60(param_1,&uStack_4b8);
                  break;
                }
              }
              func_0x000140070430(&lStack_500);
              puVar12 = (undefined1 *)func_0x000140070450(&lStack_500,&uStack_56e,&puStack_510);
              cVar3 = func_0x000140066de0(*puVar12,0);
            }
          }
        }
        func_0x000140070430(auStack_550);
        puVar12 = (undefined1 *)func_0x000140070450(auStack_550,&uStack_540,&plStack_448);
        cVar3 = func_0x000140066de0(*puVar12);
      }
      if (((*(uint **)puVar18 == puVar19) && (uVar34 < 0x1d)) &&
         (((0x10000005U >> (uVar34 & 0x1f) & 1) != 0 && (((*(uint **)puVar18)[0x44] & 0x40000) != 0)
          ))) {
        func_0x000140073b40(auStack_78);
        auStack_78[0] = 0x16;
        auStack_78[1] = *(uint *)(*(longlong *)puVar18 + 0x130);
        auStack_78[3] = 100;
        func_0x000141408f60(param_1,auStack_78);
      }
      if (((iVar25 != -1) && (cVar3 = func_0x0001400ff410(param_1), cVar3 == '\0')) &&
         (cVar3 = func_0x000140074860(param_1,0xa2), cVar3 == '\0')) {
        func_0x000140070870(&DAT_14250a1c8,&plStack_4e0);
        func_0x000140070860(&DAT_14250a1c8,&puStack_450);
        puVar12 = (undefined1 *)func_0x000140070450(&plStack_4e0,auStack_56b,&puStack_450);
        cVar3 = func_0x000140066de0(*puVar12,0);
        while (cVar3 != '\0') {
          plVar14 = (longlong *)func_0x000140070440(&plStack_4e0);
          lVar42 = *plVar14;
          if ((((*(int *)(lVar42 + 4) == 10) &&
               (*(int *)(lVar42 + 0x14) == *(int *)(*(longlong *)puVar18 + 0x130))) &&
              ((*(int *)(lVar42 + 0x70) == iVar25 &&
               ((*(int *)(lVar42 + 0xa4) != -1 &&
                (piVar16 = (int *)FUN_140073ba0(&DAT_14250a198), piVar16 != (int *)0x0)))))) &&
             ((int)(((_DAT_142167754 - *(int *)(lVar42 + 0xa8)) * 0x62700 - *(int *)(lVar42 + 0xac))
                   + _DAT_1423aa348) < 100)) {
            func_0x000140070870(param_1 + 0x36e,auStack_508);
            func_0x000140070860(param_1 + 0x36e,apiStack_4c8);
            puVar12 = (undefined1 *)func_0x000140070450(auStack_508,&uStack_56c,apiStack_4c8);
            cVar3 = func_0x000140066de0(*puVar12,0);
            goto joined_r0x000141504c22;
          }
          func_0x000140070430(&plStack_4e0);
          puVar12 = (undefined1 *)func_0x000140070450(&plStack_4e0,auStack_56b,&puStack_450);
          cVar3 = func_0x000140066de0(*puVar12,0);
        }
        FUN_14137fd40(param_1,&uStack_578,&uStack_574,&uStack_560);
        func_0x000140067130(&uStack_1d8);
        puStack_420 = param_1;
        func_0x0001400bafb0(&uStack_1d8,&puStack_420);
        lVar42 = FUN_1400751a0(&DAT_142407530,iVar25);
        puVar40 = (undefined4 *)FUN_140076ae0();
        puVar40[1] = 1;
        if (lVar42 != 0) {
          FUN_14137fd40(lVar42,&uStack_578,&uStack_574,&uStack_560);
        }
        if ((short)uStack_578 != -30000) {
          puVar40[0x3f] = _DAT_14250a568 * 0x30 + (int)(short)uStack_578;
          puVar40[0x40] = _DAT_14250a56c * 0x30 + (int)(short)uStack_574;
          puVar40[0x41] = (short)uStack_560 + _DAT_14250a570;
          iVar8 = func_0x0001415337e0(&DAT_1423f3970,(short)uStack_578,(short)uStack_574,
                                      (short)uStack_560);
          puVar40[0x37] = iVar8;
          if (iVar8 == -1) {
            lVar32 = FUN_1414b71b0(&DAT_1423f3970,(short)uStack_578,(short)uStack_574,
                                   (short)uStack_560);
            if (lVar32 != 0) {
              puVar40[0x36] = *(undefined4 *)(lVar32 + 0x78);
            }
          }
        }
        lVar32 = FUN_1413bdf60(lVar42);
        if (lVar32 == 0) {
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = *(undefined4 *)(lVar32 + 0x88);
        }
        puVar40[0x35] = uVar9;
        puVar40[0x38] = 0xffffffff;
        puVar40[10] = iVar25;
        if (lVar42 != 0) {
          puVar40[0xc] = *(undefined4 *)(lVar42 + 0xc30);
          puVar40[0xd] = *(undefined4 *)(lVar42 + 0xc30);
          puVar40[0xe] = *(undefined4 *)(lVar42 + 0xc30);
          puVar40[0x16] = *(undefined4 *)(lVar42 + 0xa4);
          puVar40[0x17] = (int)*(short *)(lVar42 + 300);
          uVar9 = FUN_141407fb0(lVar42);
          puVar40[0x18] = uVar9;
        }
        puVar40[0x1a] = *(undefined4 *)(*(longlong *)puVar18 + 0x130);
        puVar40[0x1c] = *(undefined4 *)(*(longlong *)puVar18 + 0xc30);
        puVar40[0x1d] = *(undefined4 *)(*(longlong *)puVar18 + 0xc30);
        puVar40[0x1e] = *(undefined4 *)(*(longlong *)puVar18 + 0xc30);
        puVar40[0x26] = *(undefined4 *)(*(longlong *)puVar18 + 0xa4);
        puVar40[0x27] = (int)*(short *)(*(longlong *)puVar18 + 300);
        uVar9 = FUN_141407fb0(*(longlong *)puVar18);
        puVar40[0x28] = uVar9;
        puVar40[0x39] = _DAT_142167754;
        puVar40[0x3a] = _DAT_1423aa348;
        puVar31 = (undefined4 *)FUN_1402ba370();
        puVar31[1] = 10;
        puVar31[5] = puVar40[0x1a];
        func_0x0001402ba2d0(puVar31 + 6,puVar40 + 0x1c);
        puVar31[0x10] = 0xffffffff;
        puVar31[0x1c] = puVar40[10];
        func_0x0001402ba2d0(puVar31 + 0x1e,puVar40 + 0xc);
        puVar31[0x29] = *puVar40;
        puVar31[0x28] = puVar31[0x28] | 4;
        puVar31[0x2a] = _DAT_142167754;
        puVar31[0x2b] = _DAT_1423aa348;
        puVar31[0x2e] = puVar40[0x35];
        puVar31[0x2f] = puVar40[0x38];
        puVar40[0x34] = *puVar31;
        lVar42 = func_0x000140070480(&uStack_1d8);
        if (lVar42 != 0) {
          uVar17 = func_0x000140070480(&uStack_1d8);
          FUN_1400709b0(puVar40 + 2,uVar17);
          func_0x000140070870(puVar40 + 2,auStack_4f0);
          func_0x000140070860(puVar40 + 2,&puStack_458);
          iVar25 = 0;
          puVar12 = (undefined1 *)func_0x000140070450(auStack_4f0,&cStack_56d,&puStack_458);
          cVar3 = func_0x000140066de0(*puVar12,0);
          while (cVar3 != '\0') {
            lVar42 = (longlong)iVar25;
            plVar14 = (longlong *)func_0x000140070850(&uStack_1d8,lVar42);
            uVar9 = *(undefined4 *)(*plVar14 + 0x130);
            puVar31 = (undefined4 *)func_0x000140070440(auStack_4f0);
            *puVar31 = uVar9;
            uStack_400 = FUN_1415530e0(0x40);
            puVar31 = (undefined4 *)func_0x000140073f70(uStack_400);
            *puVar31 = *puVar40;
            puVar31[2] = 0;
            puVar31[3] = _DAT_142167754;
            iVar8 = _DAT_142167754;
            puVar31[4] = _DAT_1423aa348;
            puVar40[8] = iVar8;
            puVar40[9] = puVar31[4];
            puVar13 = (undefined8 *)func_0x000140070850(&uStack_1d8,lVar42);
            FUN_141403d00(*puVar13,puVar31,puVar40);
            puVar13 = (undefined8 *)func_0x000140070850(&uStack_1d8,lVar42);
            FUN_141408220(*puVar13,puVar40,0);
            func_0x000140070980(auStack_4f0);
            iVar25 = iVar25 + 1;
            puVar12 = (undefined1 *)func_0x000140070450(auStack_4f0,&cStack_56d,&puStack_458);
            cVar3 = func_0x000140066de0(*puVar12,0);
            param_1 = puStack_4e8;
          }
        }
        func_0x000140068790(&uStack_1d8);
      }
      goto LAB_141504f97;
    }
  }
  else if (((((_DAT_1418be238 == 0) && (param_1[0x50] != 0xffffffff)) &&
            (cVar3 = func_0x0001413a7720(param_1), cVar3 != '\0')) &&
           ((iVar25 = FUN_140073560(100), iVar25 == 0 &&
            (cVar3 = func_0x0001413a7620(param_1), cVar3 == '\0')))) && (0 < (int)puVar38[0x198])) {
    puVar18 = puVar38 + 8;
    puStack_568 = (uint *)((ulonglong)puStack_568 & 0xffffffff00000000);
    do {
      iVar25 = (int)puVar19;
      lVar42 = *(longlong *)puVar18;
      if (((*(byte *)(lVar42 + 0x11c) & 0x20) != 0) && (*(int *)(lVar42 + 0xc30) != -1)) {
        func_0x000140070870(lVar42 + 0x408,&lStack_558);
        func_0x000140070860(*(longlong *)puVar18 + 0x408,&puStack_518);
        puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_570,&puStack_518);
        cVar3 = func_0x000140066de0(*puVar12,0);
        if (cVar3 != '\0') {
          do {
            puVar13 = (undefined8 *)func_0x000140070440(&lStack_558);
            lVar42 = *(longlong *)*puVar13;
            if ((*(uint *)(lVar42 + 0x10) & 0x40000) != 0) {
              plVar14 = (longlong *)func_0x000140070440(&lStack_558);
              switch(*(undefined2 *)(*plVar14 + 8)) {
              case 0:
              case 1:
              case 2:
              case 4:
              case 10:
              case 0xb:
                puVar38 = (uint *)FUN_140cc9410(lVar42,1);
                if (puVar38 != (uint *)0x0) {
                  uVar41 = func_0x000140070480(param_1 + 0x374);
                  while (200 < uVar41) {
                    puVar13 = (undefined8 *)func_0x000140070850(param_1 + 0x374,0);
                    func_0x0001415530d0(*puVar13);
                    FUN_1400bafd0(param_1 + 0x374);
                    uVar41 = func_0x000140070480(param_1 + 0x374);
                  }
                  func_0x000140074240(auStack_78,0x1c);
                  auStack_78[0] = *puVar38;
                  auStack_78[1] = puVar38[0x2f];
                  iStack_60 = _DAT_142167754;
                  uStack_5c = _DAT_1423aa348;
                  FUN_14140e1d0(param_1 + 0x374,auStack_78);
                }
              }
            }
            func_0x000140070430(&lStack_558);
            puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_570,&puStack_518);
            cVar3 = func_0x000140066de0(*puVar12,0);
          } while (cVar3 != '\0');
          puVar38 = puStack_4d0;
          iVar25 = (int)puStack_568;
        }
      }
      uVar34 = iVar25 + 1;
      puVar19 = (uint *)(ulonglong)uVar34;
      puStack_568 = (uint *)CONCAT44(puStack_568._4_4_,uVar34);
      puVar18 = puVar18 + 2;
    } while ((int)uVar34 < (int)puVar38[0x198]);
  }
LAB_1415057d7:
  if (((char)uStack_4f8 != '\0') && (0 < (int)puVar38[0x198])) {
    func_0x000140067130(auStack_78);
    puVar19 = puVar38 + 8;
    iVar25 = 0;
    if (0 < (int)puVar38[0x198]) {
      do {
        puStack_568 = *(uint **)puVar19;
        if (puStack_568[0x30c] != 0xffffffff) {
          func_0x000140070870(*(longlong *)(param_1 + 0x2a6) + 0x278,&lStack_538);
          func_0x000140070860(*(longlong *)(param_1 + 0x2a6) + 0x278,&puStack_518);
          puVar12 = (undefined1 *)func_0x000140070450(&lStack_538,&uStack_570,&puStack_518);
          cVar3 = func_0x000140066de0(*puVar12,0);
          while (cVar3 != '\0') {
            plVar14 = (longlong *)func_0x000140070440(&lStack_538);
            if ((*(int *)(*plVar14 + 0xc) == 6) &&
               (*(uint *)(*plVar14 + 0x10) == puStack_568[0x30c])) {
              func_0x0001405d96e0();
              func_0x0001400bafb0(auStack_78,&puStack_568);
            }
            func_0x000140070430(&lStack_538);
            puVar12 = (undefined1 *)func_0x000140070450(&lStack_538,&uStack_570,&puStack_518);
            cVar3 = func_0x000140066de0(*puVar12,0);
          }
        }
        iVar25 = iVar25 + 1;
        puVar19 = puVar19 + 2;
      } while (iVar25 < (int)puVar38[0x198]);
    }
    func_0x000140070870(auStack_78,&puStack_520);
    func_0x000140070860(auStack_78,&puStack_420);
LAB_141505920:
    puVar38 = (uint *)0x0;
    if (puStack_520 < puStack_420) {
      puVar13 = (undefined8 *)func_0x000140070440(&puStack_520);
      puStack_568 = (uint *)*puVar13;
      func_0x000140070870(&DAT_14250a198,&lStack_538);
      func_0x000140070860(&DAT_14250a198,&puStack_518);
      puVar12 = (undefined1 *)func_0x000140070450(&lStack_538,&uStack_570,&puStack_518);
      cVar3 = func_0x000140066de0(*puVar12,0);
      while (cVar3 != '\0') {
        puVar13 = (undefined8 *)func_0x000140070440(&lStack_538);
        puVar40 = (undefined4 *)*puVar13;
        if (((puVar40[1] == 4) && (puVar40[0x1c] == puStack_568[0x30c])) &&
           (puVar40[0xc] == param_1[0x30c])) {
          uStack_408 = FUN_1415530e0(0x40);
          puVar31 = (undefined4 *)func_0x000140073f70(uStack_408);
          *puVar31 = *puVar40;
          puVar31[1] = puVar40[0x34];
          puVar31[2] = 0;
          puVar31[3] = _DAT_142167754;
          iVar25 = _DAT_142167754;
          puVar31[4] = _DAT_1423aa348;
          puVar40[8] = iVar25;
          puVar40[9] = puVar31[4];
          FUN_141403d00(param_1,puVar31,puVar40);
          FUN_141408220(param_1,puVar40,0);
          puStack_520 = puStack_520 + 2;
          goto LAB_141505920;
        }
        func_0x000140070430(&lStack_538);
        puVar12 = (undefined1 *)func_0x000140070450(&lStack_538,&uStack_570,&puStack_518);
        cVar3 = func_0x000140066de0(*puVar12,0);
      }
      uVar34 = 0xffffffff;
      uStack_4f8 = 0xffffffff;
      if (_DAT_1418be238 == 1) {
        puVar19 = puVar38;
        if (param_1[0xf4] == 0xffffffff) {
LAB_141505a62:
          if (((puStack_568[0xf4] == 0xffffffff) ||
              (puVar18 = (uint *)FUN_1400751a0(&DAT_142407530), puVar18 == (uint *)0x0)) ||
             ((lVar42 = FUN_1413ca0e0(puVar18,3), lVar42 == 0 ||
              (cVar3 = func_0x0001400735c0(lVar42 + 0x58,0), cVar3 == '\0')))) {
LAB_141505b4f:
            puVar18 = puVar19;
            if (puVar18 == (uint *)0x0) goto LAB_141505c10;
          }
          else {
            uVar34 = *(uint *)(*(longlong *)(lVar42 + 0x10) + 0xe0);
            uStack_4f8 = uVar34;
          }
        }
        else {
          puVar18 = (uint *)FUN_1400751a0(&DAT_142407530);
          if (((puVar18 == (uint *)0x0) || (lVar42 = FUN_1413ca0e0(puVar18,3), lVar42 == 0)) ||
             ((cVar3 = func_0x0001400735c0(lVar42 + 0x58,0), cVar3 == '\0' ||
              (uVar34 = *(uint *)(*(longlong *)(lVar42 + 0x10) + 0xe0), puVar19 = puVar18,
              uStack_4f8 = uVar34, uVar34 == 0xffffffff)))) {
            if (_DAT_1418be238 == 1) goto LAB_141505a62;
            goto LAB_141505b4f;
          }
        }
        if (*(longlong *)(puVar18 + 0x2a6) != 0) {
          func_0x000140070870(*(longlong *)(puVar18 + 0x2a6) + 0x380,&lStack_558);
          func_0x000140070860(*(longlong *)(puVar18 + 0x2a6) + 0x380,&lStack_4d8);
          puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_55c,&lStack_4d8);
          cVar3 = func_0x000140066de0(*puVar12,0);
          while (cVar3 != '\0') {
            puVar13 = (undefined8 *)func_0x000140070440(&lStack_558);
            if (*(int *)*puVar13 == 0x1b) {
              plVar14 = (longlong *)func_0x000140070440(&lStack_558);
              *(undefined4 *)(*plVar14 + 8) = 400;
              *(uint *)(*(longlong *)(puVar18 + 0x2a6) + 0x398) =
                   *(uint *)(*(longlong *)(puVar18 + 0x2a6) + 0x398) & 0xfffffffe;
            }
            func_0x000140070430(&lStack_558);
            puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_55c,&lStack_4d8);
            cVar3 = func_0x000140066de0(*puVar12,0);
          }
        }
      }
LAB_141505c10:
      FUN_14137fd40(param_1,&uStack_578,&uStack_574);
      lVar42 = FUN_1413bdf60(param_1);
      iVar25 = -1;
      puVar19 = puVar38;
      if ((short)uStack_578 != -30000) {
        puVar19 = (uint *)FUN_1414b71b0(&DAT_1423f3970,(short)uStack_578,(short)uStack_574,
                                        (short)uStack_560);
        iVar25 = func_0x0001415337e0(&DAT_1423f3970,(short)uStack_578,(short)uStack_574);
      }
      plVar14 = (longlong *)FUN_140b66170();
      *(uint *)(plVar14 + 0xb) = uVar34;
      FUN_1400bb4a0(param_1[0x30c],plVar14 + 5);
      FUN_1400bb4a0(puStack_568[0x30c],plVar14 + 8);
      if (lVar42 == 0) {
        if (iVar25 == -1) {
          if (puVar19 == (uint *)0x0) {
            uVar29 = 0xffffffff;
          }
          else {
            uVar29 = puVar19[0x1e];
          }
          *(uint *)(plVar14 + 0xc) = uVar29;
        }
        else {
          *(int *)((longlong)plVar14 + 100) = iVar25;
        }
      }
      else {
        *(undefined4 *)((longlong)plVar14 + 0x5c) = *(undefined4 *)(lVar42 + 0x88);
      }
      *(int *)(plVar14 + 1) = _DAT_142167754;
      *(uint *)((longlong)plVar14 + 0xc) = _DAT_1423aa348;
      (**(code **)(*plVar14 + 0x128))(plVar14);
      puVar40 = (undefined4 *)FUN_140076ae0();
      puVar40[1] = 4;
      if ((short)uStack_578 != -30000) {
        puVar40[0x3f] = _DAT_14250a568 * 0x30 + (int)(short)uStack_578;
        puVar40[0x40] = _DAT_14250a56c * 0x30 + (int)(short)uStack_574;
        puVar40[0x41] = (short)uStack_560 + _DAT_14250a570;
      }
      puVar40[0x35] = *(undefined4 *)((longlong)plVar14 + 0x5c);
      puVar40[0x37] = *(undefined4 *)((longlong)plVar14 + 100);
      puVar40[0x36] = (int)plVar14[0xc];
      puVar40[0x2a] = uVar34;
      puVar40[0x1a] = param_1[0x4c];
      puVar40[0x1c] = param_1[0x30c];
      puVar40[0x26] = param_1[0x29];
      puVar40[0x27] = (int)(short)param_1[0x4b];
      uVar9 = FUN_141407fb0(param_1);
      puVar40[0x28] = uVar9;
      puVar40[10] = puStack_568[0x4c];
      puVar40[0xc] = puStack_568[0x30c];
      puVar40[0x16] = puStack_568[0x29];
      puVar40[0x17] = (int)(short)puStack_568[0x4b];
      uVar9 = FUN_141407fb0(puStack_568);
      puVar40[0x18] = uVar9;
      puVar40[0x39] = _DAT_142167754;
      puVar40[0x3a] = _DAT_1423aa348;
      uStack_410 = FUN_1415530e0(0x40);
      puVar31 = (undefined4 *)func_0x000140073f70(uStack_410);
      *puVar31 = *puVar40;
      puVar31[1] = puVar40[0x34];
      puVar31[2] = 0;
      puVar31[3] = _DAT_142167754;
      iVar25 = _DAT_142167754;
      puVar31[4] = _DAT_1423aa348;
      puVar40[8] = iVar25;
      puVar40[9] = puVar31[4];
      FUN_141403d00(param_1,puVar31,puVar40);
      FUN_141408220(param_1,puVar40,0);
      puVar40 = (undefined4 *)FUN_14007dfc0();
      *(undefined2 *)(puVar40 + 1) = 6;
      FUN_1400bb4a0(*puVar40,param_1 + 0xb4);
      FUN_1400bb4a0(*puVar40,puStack_568 + 0xb4);
      lVar42 = FUN_14007dff0(puVar40,10,0xffffffff);
      FUN_1400bb4a0(param_1[0x30c],lVar42 + 0x48);
      FUN_1400bb4a0(puStack_568[0x30c],lVar42 + 0x48);
      FUN_1400bb4a0(param_1[0x4c],lVar42 + 0x60);
      FUN_1400bb4a0(puStack_568[0x4c],lVar42 + 0x60);
      *(int *)(lVar42 + 0x7c) = _DAT_142167754;
      *(uint *)(lVar42 + 0x80) = _DAT_1423aa348;
      puVar19 = puVar38;
      puVar18 = puVar38;
      if (param_1[0xf4] == 0xffffffff) {
        puVar27 = puStack_568;
        puVar37 = param_1;
        if (puStack_568[0xf4] != 0xffffffff) goto LAB_141505f5e;
      }
      else {
        puVar27 = param_1;
        puVar37 = puStack_568;
        if (puStack_568[0xf4] == 0xffffffff) {
LAB_141505f5e:
          puVar19 = puVar27;
          puVar18 = puVar37;
          if ((puVar37 != (uint *)0x0) && (puVar27 != (uint *)0x0)) {
            lVar42 = func_0x0001413cc070(puVar27);
            if (lVar42 != 0) {
              func_0x000140070870(lVar42 + 0x118,auStack_4f0);
              func_0x000140070860(lVar42 + 0x118,auStack_468);
              puVar12 = (undefined1 *)func_0x000140070450(auStack_4f0,auStack_55b,auStack_468);
              cVar3 = func_0x000140066de0(*puVar12,0);
              while (cVar3 != '\0') {
                plVar14 = (longlong *)func_0x000140070440(auStack_4f0);
                puVar13 = (undefined8 *)*plVar14;
                sVar4 = (**(code **)*puVar13)(puVar13);
                if (sVar4 == 10) {
                  puVar38 = (uint *)FUN_140073ba0(&DAT_14250a318,*(undefined4 *)(puVar13 + 3));
                  break;
                }
                func_0x000140070430(auStack_4f0);
                puVar12 = (undefined1 *)func_0x000140070450(auStack_4f0,auStack_55b,auStack_468);
                cVar3 = func_0x000140066de0(*puVar12,0);
              }
            }
            func_0x000140070870(puVar38 + 10,auStack_508);
            func_0x000140070860(puVar38 + 10,auStack_438);
            puVar12 = (undefined1 *)func_0x000140070450(auStack_508,auStack_53f,auStack_438);
            cVar3 = func_0x000140066de0(*puVar12,0);
            if (cVar3 != '\0') {
LAB_141506070:
              puVar13 = (undefined8 *)func_0x000140070440(auStack_508);
              iVar25 = func_0x000140073f60(*puVar13);
              if ((iVar25 != 0) ||
                 (plVar14 = (longlong *)func_0x000140070440(auStack_508),
                 **(int **)(*plVar14 + 0x10) != 0x17)) goto LAB_14150609a;
              puVar20 = (uint *)FUN_1400751a0(&DAT_142407530,puVar27[0xf4]);
              if (puVar20 != (uint *)0x0) {
                puVar27[0xf4] = 0xffffffff;
                if ((_DAT_1418be238 == 1) && (puVar20 == _DAT_142407590)) {
                  FUN_1404ea5f0(&DAT_142662ff0,puVar27[0x30c],puVar20[0x30c]);
                  FUN_1402888e0(puVar27[0x30c],&DAT_14266ba88);
                  FUN_1402888e0(puVar27[0x30c],&DAT_14266baa0);
                  FUN_1402888e0(puVar27[0x30c],&DAT_14266bab8);
                  FUN_1402888e0(puVar27[0x30c],&DAT_14266bad0);
                }
                puVar40 = (undefined4 *)FUN_1413ca0e0(puVar27,3);
                lVar32 = FUN_1413ca0e0(puVar20,3);
                if ((puVar40 != (undefined4 *)0x0) && (lVar32 != 0)) {
                  puVar40[8] = 0xffffffff;
                  FUN_1402888e0(*puVar40,lVar32 + 0x28);
                }
                if (lVar42 != 0) {
                  FUN_140bce9f0(lVar42,10,puVar20[0x30c],0);
                }
                lVar32 = func_0x0001413cc070(puVar20);
                if (lVar32 != 0) {
                  FUN_140bce9f0(lVar32,10,puVar27[0x30c],0);
                }
                if (((*(longlong *)(puVar27 + 0x482) != 0) &&
                    (*(uint *)(*(longlong *)(puVar27 + 0x482) + 0x4c) == puVar20[0x30c])) &&
                   (iVar25 = func_0x000140076740(), iVar25 == 10)) {
                  func_0x00014013f130(puVar27);
                  FUN_141406b30(puVar27);
                }
                if (puVar38 != (uint *)0x0) {
                  func_0x000140070870(puVar38 + 10,auStack_550);
                  func_0x000140070860(puVar38 + 10,auStack_440);
                  puVar12 = (undefined1 *)func_0x000140070450(auStack_550,&uStack_56e,auStack_440);
                  cVar3 = func_0x000140066de0(*puVar12,0);
                  while (cVar3 != '\0') {
                    puVar13 = (undefined8 *)func_0x000140070440(auStack_550);
                    iVar8 = func_0x000140073f60(*puVar13);
                    iVar25 = _DAT_142167754;
                    if (iVar8 == 0) {
                      plVar14 = (longlong *)func_0x000140070440(auStack_550);
                      *(int *)(*(longlong *)(*plVar14 + 0x10) + 0x18) = iVar25;
                      uVar34 = _DAT_1423aa348;
                      plVar14 = (longlong *)func_0x000140070440(auStack_550);
                      *(uint *)(*(longlong *)(*plVar14 + 0x10) + 0x1c) = uVar34;
                    }
                    func_0x000140070430(auStack_550);
                    puVar12 = (undefined1 *)func_0x000140070450(auStack_550,&uStack_56e,auStack_440)
                    ;
                    cVar3 = func_0x000140066de0(*puVar12,0);
                  }
                }
                func_0x000140075090(puVar27);
                if (*(longlong *)(puVar27 + 0x136) != 0) {
                  func_0x0001402276d0(auStack_1a8);
                  auStack_1a8[0] = CONCAT22(auStack_1a8[0]._2_2_,0x4d);
                  puStack_598 = auStack_1a8;
                  alert_producer_133d990(puVar27,0,0,0);
                  FUN_14022f4d0(auStack_1a8);
                }
                if (puVar38 != (uint *)0x0) {
                  plVar14 = (longlong *)FUN_140492810();
                  *(uint *)((longlong)plVar14 + 0x34) = puVar27[0x30c];
                  *(uint *)(plVar14 + 5) = *puVar38;
                  *(undefined4 *)((longlong)plVar14 + 0x2c) = 0xffffffff;
                  *(undefined4 *)(plVar14 + 6) = 0x24;
                  *(int *)(plVar14 + 1) = _DAT_142167754;
                  *(uint *)((longlong)plVar14 + 0xc) = _DAT_1423aa348;
                  (**(code **)(*plVar14 + 0x128))(plVar14);
                }
              }
              uStack_590 = uStack_590 & 0xffffff00;
              puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,0xffffffff);
              FUN_140bb06b0(lVar42,0xffffffff,0xffffffff);
              if ((*(longlong *)(lVar42 + 0x130) == 0) ||
                 (lVar32 = *(longlong *)(*(longlong *)(lVar42 + 0x130) + 8), lVar32 == 0)) {
LAB_1415063c9:
                FUN_140bd2d90(lVar42,0x66,0);
                goto code_r0x0001415063d9;
              }
              switch(*(undefined2 *)(lVar32 + 0x60)) {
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
code_r0x0001415063d9:
                iVar25 = func_0x000140070480(lVar42 + 0xe8);
                lVar32 = (longlong)(iVar25 + -1);
                if (-1 < iVar25 + -1) {
                  do {
                    puVar13 = *(undefined8 **)(*(longlong *)(lVar42 + 0xe8) + lVar32 * 8);
                    uVar6 = (**(code **)*puVar13)(puVar13);
                    if (((((uVar6 & 0xfff9) == 0) && (uVar6 != 2)) || (uVar6 == 10)) &&
                       ((psVar15 = (short *)func_0x00014007f120(&DAT_1423f3c78,
                                                                *(undefined4 *)(puVar13 + 1)),
                        psVar15 != (short *)0x0 && (*psVar15 == 1)))) {
                      uVar9 = *(undefined4 *)(puVar13 + 1);
                      uVar7 = (**(code **)*puVar13)(puVar13);
                      puStack_598 = (uint *)((ulonglong)puStack_598 & 0xffffffffffffff00);
                      FUN_140bae090(lVar42,uVar7,uVar9);
                    }
                    lVar32 = lVar32 + -1;
                    param_1 = puStack_4e8;
                  } while (-1 < lVar32);
                }
                piVar16 = (int *)FUN_140b6ad70(0x14251c138,puVar37[0x30c],puVar37 + 0x49d);
                apiStack_4c8[0] = piVar16;
                if (piVar16 != (int *)0x0) {
                  func_0x000140070870(piVar16 + 0x3a,&plStack_4e0);
                  func_0x000140070860(piVar16 + 0x3a);
                  for (; plStack_4e0 < plStack_448; plStack_4e0 = plStack_4e0 + 1) {
                    sVar4 = (*(code *)**(undefined8 **)*plStack_4e0)();
                    if (sVar4 == 0) {
                      puStack_598 = (uint *)((ulonglong)puStack_598 & 0xffffffffffffff00);
                      FUN_140bafbb0(lVar42,0,*(undefined4 *)(*plStack_4e0 + 8));
                    }
                  }
                  func_0x000140070d70(&puStack_4d0,*(undefined8 *)(piVar16 + 0x40),piVar16 + 0x40);
                  func_0x000140070d70(&puStack_450,*(undefined8 *)(piVar16 + 0x42),piVar16 + 0x40);
                  for (; param_1 = puStack_4e8, puStack_4d0 < puStack_450;
                      puStack_4d0 = puStack_4d0 + 2) {
                    uVar7 = (**(code **)**(undefined8 **)puStack_4d0)();
                    switch(uVar7) {
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                      puVar13 = *(undefined8 **)puStack_4d0;
                      uVar9 = *(undefined4 *)(puVar13 + 2);
                      uVar1 = *(undefined4 *)(puVar13 + 1);
                      uVar7 = (**(code **)*puVar13)();
                      uStack_590 = uStack_590 & 0xffffff00;
                      puStack_598 = (uint *)CONCAT44(puStack_598._4_4_,uVar9);
                      FUN_140bafed0(lVar42,uVar7,uVar1);
                    }
                  }
                  if ((((*(longlong *)(lVar42 + 0x130) != 0) &&
                       (*(longlong *)(apiStack_4c8[0] + 0x4c) != 0)) &&
                      (*(longlong *)(*(longlong *)(lVar42 + 0x130) + 0x28) != 0)) &&
                     ((psVar15 = *(short **)(*(longlong *)(apiStack_4c8[0] + 0x4c) + 0x28),
                      psVar15 != (short *)0x0 && (*psVar15 == 1)))) {
                    func_0x0001404921b0();
                  }
                }
                break;
              default:
                goto LAB_1415063c9;
              }
            }
          }
        }
      }
LAB_1415065dc:
      lVar42 = FUN_1400693f0(0x14251c138,uStack_4f8);
      lStack_500 = lVar42;
      if (lVar42 != 0) {
        func_0x000140067130(&uStack_1d8);
        func_0x000140070d70(&puStack_528,*(undefined8 *)(lVar42 + 0x118),lVar42 + 0x118);
        func_0x000140070d70(&puStack_458,*(undefined8 *)(lVar42 + 0x120),lVar42 + 0x118);
LAB_141506640:
        if (puStack_528 < puStack_458) {
          puVar13 = *(undefined8 **)puStack_528;
          sVar4 = (**(code **)*puVar13)(puVar13);
          if (((sVar4 != 10) ||
              (puVar40 = (undefined4 *)FUN_1400bb3f0(*(undefined4 *)(puVar13 + 3),&DAT_14250a318),
              puVar40 == (undefined4 *)0x0)) ||
             (((*(longlong *)(puVar40 + 0xc) - (longlong)*(longlong **)(puVar40 + 10) &
               0xfffffffffffffff8U) == 0 ||
              ((lVar42 = **(longlong **)(puVar40 + 10), *(int *)(lVar42 + 0x18) != 0 ||
               (**(int **)(lVar42 + 0x10) != 0x18)))))) goto LAB_14150678b;
          bVar43 = false;
          if (puVar18 != (uint *)0x0) {
            plVar14 = (longlong *)func_0x000140070850(puVar40 + 10,0);
            if (*(int *)(*(longlong *)(*plVar14 + 0x10) + 0x14) == -1) {
              apiStack_4c8[0] = (int *)FUN_1413cc010(puVar18);
              if ((apiStack_4c8[0] != (int *)0x0) &&
                 (plVar14 = (longlong *)func_0x000140070850(puVar40 + 10,0),
                 *apiStack_4c8[0] == *(int *)(*(longlong *)(*plVar14 + 0x10) + 0x10))) {
                bVar43 = true;
              }
            }
            else {
              plVar14 = (longlong *)func_0x000140070850(puVar40 + 10,0);
              bVar43 = *(uint *)(*(longlong *)(*plVar14 + 0x10) + 0x14) == puVar18[0x30c];
            }
          }
          if (puVar19 == (uint *)0x0) {
LAB_141506786:
            if (!bVar43) goto LAB_14150678b;
          }
          else {
            plVar14 = (longlong *)func_0x000140070850(puVar40 + 10,0);
            if (*(int *)(*(longlong *)(*plVar14 + 0x10) + 0x14) == -1) {
              piVar16 = (int *)FUN_1413cc010(puVar19);
              if (piVar16 == (int *)0x0) goto LAB_141506786;
              plVar14 = (longlong *)func_0x000140070850(puVar40 + 10,0);
              bVar44 = *piVar16 == *(int *)(*(longlong *)(*plVar14 + 0x10) + 0x10);
            }
            else {
              plVar14 = (longlong *)func_0x000140070850(puVar40 + 10,0);
              bVar44 = *(uint *)(*(longlong *)(*plVar14 + 0x10) + 0x14) == puVar19[0x30c];
            }
            if (!bVar44) goto LAB_141506786;
          }
          lVar32 = FUN_1400693f0(0x14251c138,*(undefined4 *)(puVar13 + 1));
          lVar21 = FUN_1400751a0(&DAT_142407530,*(undefined4 *)(lVar32 + 0xd8));
          lVar42 = lStack_500;
          if (lVar21 != 0) {
            *(undefined4 *)(lVar21 + 0x3d0) = 0xffffffff;
          }
          FUN_1404ea5f0(&DAT_142662ff0,*(undefined4 *)(puVar13 + 1),
                        *(undefined4 *)(lStack_500 + 0xe0));
          FUN_1402888e0(*(undefined4 *)(puVar13 + 1),&DAT_14266ba88);
          FUN_1402888e0(*(undefined4 *)(puVar13 + 1),&DAT_14266baa0);
          FUN_1402888e0(*(undefined4 *)(puVar13 + 1),&DAT_14266bab8);
          FUN_1402888e0(*(undefined4 *)(puVar13 + 1),&DAT_14266bad0);
          if (lVar21 != 0) {
            puVar31 = (undefined4 *)FUN_1413ca0e0(param_1,3);
            lVar22 = FUN_1413ca0e0(lVar21,3);
            lVar42 = lStack_500;
            if ((puVar31 != (undefined4 *)0x0) && (lVar22 != 0)) {
              puVar31[8] = 0xffffffff;
              FUN_1402888e0(*puVar31,lVar22 + 0x28);
              lVar42 = lStack_500;
            }
          }
          func_0x000140070a40(&uStack_1d8,puVar13 + 1);
          FUN_140bce9f0(lVar32,10,param_1[0x30c]);
          if ((((lVar21 != 0) && (*(longlong *)(lVar21 + 0x1208) != 0)) &&
              (*(int *)(*(longlong *)(lVar21 + 0x1208) + 0x4c) == *(int *)(lVar42 + 0xe0))) &&
             (iVar25 = func_0x000140076740(), iVar25 == 10)) {
            func_0x00014013f130(lVar21);
            FUN_141406b30(lVar21);
          }
          func_0x000140070870(puVar40 + 10,&puStack_548);
          func_0x000140070860(puVar40 + 10,&puStack_510);
          for (; puStack_548 < puStack_510; puStack_548 = puStack_548 + 2) {
            if (*(int *)(*(longlong *)puStack_548 + 0x18) == 0) {
              *(int *)(*(longlong *)(*(longlong *)puStack_548 + 0x10) + 0x18) = _DAT_142167754;
              *(uint *)(*(longlong *)(*(longlong *)puStack_548 + 0x10) + 0x1c) = _DAT_1423aa348;
            }
          }
          if ((lVar21 != 0) && (func_0x000140075090(lVar21), *(longlong *)(lVar21 + 0x4d8) != 0)) {
            func_0x0001402276d0(auStack_1a8);
            auStack_1a8[0] = CONCAT22(auStack_1a8[0]._2_2_,0x4d);
            puStack_598 = auStack_1a8;
            alert_producer_133d990(lVar21,0,0);
            FUN_140070d80(auStack_138);
            FUN_140070e80(aiStack_160);
            FUN_140070e80(auStack_180);
          }
          plVar14 = (longlong *)FUN_140492810();
          *(undefined4 *)((longlong)plVar14 + 0x34) = *(undefined4 *)(puVar13 + 1);
          *(undefined4 *)(plVar14 + 5) = *puVar40;
          *(undefined4 *)((longlong)plVar14 + 0x2c) = 0xffffffff;
          *(undefined4 *)(plVar14 + 6) = 0x24;
          *(int *)(plVar14 + 1) = _DAT_142167754;
          *(uint *)((longlong)plVar14 + 0xc) = _DAT_1423aa348;
          (**(code **)(*plVar14 + 0x128))(plVar14);
        }
        func_0x000140070d70(&puStack_530,CONCAT44(uStack_1d4,uStack_1d8),&uStack_1d8);
        func_0x000140070d70(&puStack_428,CONCAT44(uStack_1cc,uStack_1d0),&uStack_1d8);
        lVar42 = lStack_500;
        for (; puStack_530 < puStack_428; puStack_530 = puStack_530 + 1) {
          FUN_140bce9f0(lVar42,10,*puStack_530);
        }
        FUN_140070d80(&uStack_1d8);
      }
      puStack_520 = puStack_520 + 2;
      goto LAB_141505920;
    }
    func_0x000140068790(auStack_78);
  }
  lVar42 = 0;
  iVar25 = FUN_140073560(300);
  if (iVar25 == 0) {
    func_0x000140067130(auStack_78);
    func_0x000140067130(&uStack_1d8);
    func_0x000140070870(&DAT_1423f3a00,&puStack_4e8);
    func_0x000140070860(&DAT_1423f3a00,&lStack_4d8);
    puVar12 = (undefined1 *)func_0x000140070450(&puStack_4e8,&uStack_55c,&lStack_4d8);
    cVar3 = func_0x000140066de0(*puVar12,0);
    while (cVar3 != '\0') {
      puVar13 = (undefined8 *)func_0x000140070440(&puStack_4e8);
      psVar15 = (short *)*puVar13;
      if (((((char)psVar15[5] != '\0') && (psVar15[4] == (short)param_1[0x2b])) &&
          ((sVar4 = FUN_1400737a0((short)param_1[0x2a] - psVar15[2],
                                  *(short *)((longlong)param_1 + 0xaa) - psVar15[3]), sVar4 < 2 &&
           ((cVar3 = func_0x000140073e80(0x14250eec8,*psVar15,psVar15[1],0x67), cVar3 == '\0' ||
            (sVar4 < 1)))))) &&
         (((cVar3 = func_0x0001400e4bf0(0x14250eec8,*psVar15,6), cVar3 == '\0' || (sVar4 < 1)) &&
          ((cVar3 = func_0x0001400e4bf0(0x14250eec8,*psVar15,7), cVar3 == '\0' || (sVar4 < 1)))))) {
        func_0x000140070870(auStack_78,&lStack_558);
        func_0x000140070860(auStack_78,&puStack_528);
        func_0x000140070870(&uStack_1d8,&puStack_518);
        func_0x000140070860(&uStack_1d8,&uStack_408);
        puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_570,&puStack_528);
        cVar3 = func_0x000140066de0(*puVar12,0);
        while ((cVar3 != '\0' &&
               ((psVar23 = (short *)func_0x000140070440(&lStack_558), *psVar15 != *psVar23 ||
                (psVar23 = (short *)func_0x000140070440(&puStack_518), psVar15[1] != *psVar23))))) {
          func_0x000140070a60(&lStack_558);
          func_0x000140070a60(&puStack_518);
          puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_570,&puStack_528);
          cVar3 = func_0x000140066de0(*puVar12,0);
        }
        puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,auStack_55b,&puStack_528);
        cVar3 = func_0x000140073490(*puVar12,0);
        if (cVar3 != '\0') {
          func_0x000140070b20(auStack_78,psVar15);
          func_0x000140070b20(&uStack_1d8,psVar15 + 1);
        }
      }
      func_0x000140070430(&puStack_4e8);
      puVar12 = (undefined1 *)func_0x000140070450(&puStack_4e8,&uStack_55c,&lStack_4d8);
      cVar3 = func_0x000140066de0(*puVar12,0);
    }
    func_0x000140070870(auStack_78,&puStack_568);
    func_0x000140070860(auStack_78,auStack_468);
    func_0x000140070870(&uStack_1d8,&lStack_538);
    func_0x000140070860(&uStack_1d8,&uStack_410);
    puVar12 = (undefined1 *)func_0x000140070450(&puStack_568,&uStack_570,auStack_468);
    cVar3 = func_0x000140066de0(*puVar12,0);
    while (cVar3 != '\0') {
      puVar24 = (undefined2 *)func_0x000140070440(&puStack_568);
      uStack_588 = CONCAT31(uStack_588._1_3_,1);
      uStack_590 = 0xffffffff;
      puStack_598 = (uint *)CONCAT62(puStack_598._2_6_,0xffff);
      cVar3 = FUN_1413575a0(param_1,3,*puVar24,0xffffffff);
      if (cVar3 == '\0') {
        puVar24 = (undefined2 *)func_0x000140070440(&puStack_568);
        uStack_588 = CONCAT31(uStack_588._1_3_,1);
        uStack_590 = 0xffffffff;
        puStack_598 = (uint *)CONCAT62(puStack_598._2_6_,0xffff);
        cVar3 = FUN_1413575a0(param_1,1,*puVar24,0xffffffff);
        if (cVar3 == '\0') {
          puVar24 = (undefined2 *)func_0x000140070440(&lStack_538);
          uVar7 = *puVar24;
          puVar24 = (undefined2 *)func_0x000140070440(&puStack_568);
          cVar3 = func_0x000140073e80(0x14250eec8,*puVar24,uVar7,0x67);
          if (cVar3 != '\0') {
            puVar24 = (undefined2 *)func_0x000140070440(&lStack_538);
            uVar7 = *puVar24;
            puVar24 = (undefined2 *)func_0x000140070440(&puStack_568);
            cVar3 = func_0x000140073e80(0x14250eec8,*puVar24,uVar7,0x13);
            if (cVar3 != '\0') {
              puVar24 = (undefined2 *)func_0x000140070440(&puStack_568);
              cVar3 = func_0x0001400e4bf0(0x14250eec8,*puVar24,0x3f);
              if (cVar3 == '\0') {
                func_0x000140073b40(&uStack_4b8);
                uStack_4b8 = 0x7e;
                psVar15 = (short *)func_0x000140070440(&puStack_568);
                uStack_4b4 = (uint)*psVar15;
                uStack_4ac = 100;
                func_0x000141408f60(param_1,&uStack_4b8);
              }
            }
          }
        }
        else {
          func_0x000140073b40(&uStack_4b8);
          uStack_4b8 = 0x7d;
          psVar15 = (short *)func_0x000140070440(&puStack_568);
          uStack_4b4 = (uint)*psVar15;
          uStack_4ac = 100;
          func_0x000141408f60(param_1,&uStack_4b8);
        }
      }
      else {
        func_0x000140073b40(&uStack_4b8);
        uStack_4b8 = 0x7c;
        psVar15 = (short *)func_0x000140070440(&puStack_568);
        uStack_4b4 = (uint)*psVar15;
        uStack_4ac = 100;
        func_0x000141408f60(param_1,&uStack_4b8);
      }
      func_0x000140070a60(&puStack_568);
      func_0x000140070a60(&lStack_538);
      puVar12 = (undefined1 *)func_0x000140070450(&puStack_568,&uStack_570,auStack_468);
      cVar3 = func_0x000140066de0(*puVar12,0);
    }
    func_0x000140067610(&uStack_1d8);
    func_0x000140067610(auStack_78);
  }
  iVar25 = FUN_140073560(200);
  if (iVar25 == 0) {
    bVar44 = false;
    bVar43 = false;
    func_0x000140070870(param_1 + 0x102,&puStack_4e8);
    func_0x000140070860(param_1 + 0x102,&puStack_518);
    puVar12 = (undefined1 *)func_0x000140070450(&puStack_4e8,&uStack_570,&puStack_518);
    cVar3 = func_0x000140066de0(*puVar12,0);
    if (cVar3 != '\0') {
      do {
        plVar14 = (longlong *)func_0x000140070440(&puStack_4e8);
        plVar14 = (longlong *)*plVar14;
        sVar4 = (short)plVar14[1];
        if (((sVar4 == 2) || (sVar4 == 3)) || (sVar4 == 5)) {
          sVar4 = (**(code **)(*(longlong *)*plVar14 + 0x508))();
          bVar43 = bVar44;
          if (0 < sVar4) {
            bVar44 = true;
            bVar43 = true;
          }
        }
        else if ((sVar4 == 7) && (lVar42 == 0)) {
          if (_DAT_1418be238 == 1) {
            func_0x000140070cc0(auStack_78);
            func_0x000140070cc0(&uStack_1d8);
            puStack_598 = (uint *)CONCAT71(puStack_598._1_7_,1);
            FUN_141346d40(param_1,auStack_78,1,1);
            cVar3 = func_0x0001400fea20(*(longlong *)(param_1 + 0x17e),
                                        *(undefined2 *)((longlong)plVar14 + 10),0x18);
            puVar28 = &UNK_141662e20;
            if (cVar3 == '\0') {
              puVar28 = &UNK_141631e68;
            }
            func_0x000140070b90(auStack_78,puVar28);
            FUN_140c7d140(*plVar14,&uStack_1d8,0,1);
            func_0x0001400bb340(auStack_78,&uStack_1d8);
            func_0x000140070b90(auStack_78,&UNK_141603844);
            FUN_14137fd40(param_1,&uStack_578,&uStack_574,&uStack_560);
            func_0x00014007f210(&uStack_4b8);
            uStack_4b8 = 0x60007;
            uStack_4b4 = CONCAT31(uStack_4b4._1_3_,1);
            uStack_49c = 100;
            uStack_4b4 = CONCAT22((short)uStack_578,(undefined2)uStack_4b4);
            uStack_4b0 = (short)uStack_574;
            uStack_4ae = (short)uStack_560;
            puStack_498 = param_1;
            FUN_1400e5250(0x142505cd0,auStack_78,&uStack_4b8);
            func_0x000140069460(&uStack_1d8);
            func_0x000140069460(auStack_78);
          }
          lVar42 = *plVar14;
        }
        func_0x000140070430(&puStack_4e8);
        puVar12 = (undefined1 *)func_0x000140070450(&puStack_4e8,&uStack_570,&puStack_518);
        cVar3 = func_0x000140066de0(*puVar12,0);
      } while (cVar3 != '\0');
      if (lVar42 != 0) {
        puStack_598 = (uint *)CONCAT71(puStack_598._1_7_,1);
        FUN_141342500(param_1,lVar42,1,0);
      }
      if (((bVar43) && (*(longlong *)(param_1 + 0x2a6) != 0)) &&
         (cVar3 = func_0x000140075180(param_1), cVar3 != '\0')) {
        func_0x000140070870(*(longlong *)(param_1 + 0x2a6) + 0x380,&lStack_558);
        func_0x000140070860(*(longlong *)(param_1 + 0x2a6) + 0x380,&lStack_4d8);
        puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_570,&lStack_4d8);
        cVar3 = func_0x000140066de0(*puVar12,0);
        while (cVar3 != '\0') {
          puVar13 = (undefined8 *)func_0x000140070440(&lStack_558);
          if (*(int *)*puVar13 == 0x19) {
            plVar14 = (longlong *)func_0x000140070440(&lStack_558);
            *(undefined4 *)(*plVar14 + 8) = 400;
            *(uint *)(*(longlong *)(param_1 + 0x2a6) + 0x398) =
                 *(uint *)(*(longlong *)(param_1 + 0x2a6) + 0x398) & 0xfffffffe;
          }
          func_0x000140070430(&lStack_558);
          puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&uStack_570,&lStack_4d8);
          cVar3 = func_0x000140066de0(*puVar12,0);
        }
      }
    }
  }
LAB_141507235:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_5b8);
  return;
joined_r0x000141502f70:
  if (cVar3 == '\0') goto LAB_141502fee;
  plVar14 = (longlong *)func_0x000140070440(&puStack_548);
  lVar42 = *plVar14;
  plVar14 = (longlong *)func_0x000140070440(auStack_550);
  if (((*(int *)(lVar42 + 0xc) == *(int *)(*plVar14 + 0x20)) &&
      (plVar14 = (longlong *)func_0x000140070440(&puStack_548),
      *(int *)(*plVar14 + 0x2c) == _DAT_1423b5af4)) &&
     (plVar14 = (longlong *)func_0x000140070440(&puStack_548), *(int *)(*plVar14 + 4) != -1)) {
    FUN_140073b10(auStack_1a8);
    uStack_194 = 3;
    uStack_f8 = 3;
    iVar25 = FUN_140e29970(*(longlong *)(param_1 + 0x2a6) + 0x248,auStack_1a8);
    func_0x000140073b30(auStack_1a8);
    uStack_198 = 4;
    uStack_fc = 2;
    iVar8 = FUN_140e29970(*(longlong *)(param_1 + 0x2a6) + 0x248,auStack_1a8);
    if (iVar8 < iVar25) {
      FUN_14135a770(param_1,0x5c,1);
    }
    else {
      FUN_14135a770(param_1,0x5d,1);
    }
    goto LAB_14150319c;
  }
  func_0x000140070430(&puStack_548);
  puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,&uStack_56c,&lStack_538);
  cVar3 = func_0x000140066de0(*puVar12,0);
  goto joined_r0x000141502f70;
joined_r0x000141504c22:
  if (cVar3 == '\0') goto LAB_141504c75;
  plVar14 = (longlong *)func_0x000140070440(auStack_508);
  if ((*(int *)(*plVar14 + 8) == 0) &&
     (puVar13 = (undefined8 *)func_0x000140070440(auStack_508), *(int *)*puVar13 == *piVar16))
  goto LAB_141504f97;
  func_0x000140070430(auStack_508);
  puVar12 = (undefined1 *)func_0x000140070450(auStack_508,&uStack_56c,apiStack_4c8);
  cVar3 = func_0x000140066de0(*puVar12,0);
  goto joined_r0x000141504c22;
LAB_141504c75:
  func_0x000140070a40(piVar16 + 2,param_1 + 0x4c);
  puStack_428 = (undefined4 *)FUN_1415530e0(0x40);
  piVar30 = (int *)func_0x000140073f70(puStack_428);
  *piVar30 = *piVar16;
  piVar30[2] = 0;
  piVar30[3] = _DAT_142167754;
  iVar25 = _DAT_142167754;
  piVar30[4] = _DAT_1423aa348;
  piVar16[8] = iVar25;
  piVar16[9] = piVar30[4];
  FUN_141403d00(param_1,piVar30,piVar16);
  FUN_141408220(param_1,piVar16,0);
LAB_141504f97:
  lVar42 = *(longlong *)puVar18;
  if (((*(byte *)(lVar42 + 0x11c) & 0x20) != 0) && (*(int *)(lVar42 + 0xc30) != -1)) {
    func_0x000140070870(lVar42 + 0x408,&lStack_558);
    func_0x000140070860(*(longlong *)puVar18 + 0x408,&puStack_460);
    puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&cStack_56f,&puStack_460);
    cVar3 = func_0x000140066de0(*puVar12,0);
    while (cVar3 != '\0') {
      puVar13 = (undefined8 *)func_0x000140070440(&lStack_558);
      lVar42 = *(longlong *)*puVar13;
      if ((*(uint *)(lVar42 + 0x10) & 0x40000) != 0) {
        plVar14 = (longlong *)func_0x000140070440(&lStack_558);
        switch(*(undefined2 *)(*plVar14 + 8)) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 10:
        case 0xb:
          lVar42 = FUN_140cc9410(lVar42,1);
          if (lVar42 != 0) {
            FUN_14153da20(param_1,*(longlong *)puVar18,lVar42);
          }
        }
      }
      func_0x000140070430(&lStack_558);
      puVar12 = (undefined1 *)func_0x000140070450(&lStack_558,&cStack_56f,&puStack_460);
      cVar3 = func_0x000140066de0(*puVar12,0);
      puVar19 = puStack_528;
    }
  }
  if (*(uint **)puVar18 == puVar19) {
    func_0x000140070870(*(uint **)puVar18 + 0x102,&lStack_538);
    func_0x000140070860(*(longlong *)puVar18 + 0x408,&lStack_4d8);
    puVar12 = (undefined1 *)func_0x000140070450(&lStack_538,&uStack_570,&lStack_4d8);
    cVar3 = func_0x000140066de0(*puVar12,0);
    while (cVar3 != '\0') {
      puVar13 = (undefined8 *)func_0x000140070440(&lStack_538);
      puVar13 = *(undefined8 **)*puVar13;
      sVar4 = (**(code **)*puVar13)(puVar13);
      if ((((sVar4 == 0x17) || (sVar4 == 0x2e)) &&
          (lVar42 = FUN_1400751a0(&DAT_142407530,*(undefined4 *)(puVar13 + 0x18)), lVar42 != 0)) &&
         (piVar16 = (int *)FUN_140073ba0(&DAT_14250a198,*(undefined4 *)(lVar42 + 0x7f8)),
         piVar16 != (int *)0x0)) {
        if ((((_DAT_1418be238 == 0) && ((*(byte *)(piVar16 + 0x3b) & 2) == 0)) &&
            (piVar16[0x34] == -1)) &&
           ((cVar3 = func_0x0001413a7620(lVar42), cVar3 != '\0' ||
            ((*(int *)(lVar42 + 0x140) != -1 && (*(int *)(lVar42 + 0x140) == _DAT_1423b5af0)))))) {
          alert_producer_13feb00(lVar42,0,(short)piVar16[0x3c]);
        }
        if (param_1[0x4c] != piVar16[0x1a]) {
          puVar38 = param_1 + 0x36e;
          lVar42 = FUN_1413ca0e0(param_1,3);
          if ((lVar42 != 0) && (cVar3 = func_0x0001400735c0(lVar42 + 0x58,0), cVar3 != '\0')) {
            if (*(longlong *)(*(longlong *)(lVar42 + 0x10) + 0x130) == 0) {
              uStack_3f8 = FUN_1415530e0(0x68);
              uVar17 = func_0x0001400766b0(uStack_3f8);
              *(undefined8 *)(*(longlong *)(lVar42 + 0x10) + 0x130) = uVar17;
            }
            if (*(longlong *)(*(longlong *)(*(longlong *)(lVar42 + 0x10) + 0x130) + 0x40) == 0) {
              uStack_410 = FUN_1415530e0(0x170);
              uVar17 = func_0x0001400764b0(uStack_410);
              *(undefined8 *)(*(longlong *)(*(longlong *)(lVar42 + 0x10) + 0x130) + 0x40) = uVar17;
            }
            puVar38 = (uint *)(*(longlong *)
                                (*(longlong *)(*(longlong *)(lVar42 + 0x10) + 0x130) + 0x40) + 0x50)
            ;
          }
          func_0x000140070870(puVar38,&puStack_548);
          func_0x000140070860(puVar38,auStack_440);
          puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,auStack_53f,auStack_440);
          cVar3 = func_0x000140066de0(*puVar12,0);
          while (cVar3 != '\0') {
            puVar13 = (undefined8 *)func_0x000140070440(&puStack_548);
            if ((*(int *)*puVar13 == *piVar16) &&
               ((plVar14 = (longlong *)func_0x000140070440(&puStack_548),
                *(int *)(*plVar14 + 8) == 1 ||
                (plVar14 = (longlong *)func_0x000140070440(&puStack_548),
                *(int *)(*plVar14 + 8) == 0)))) goto LAB_141505531;
            func_0x000140070430(&puStack_548);
            puVar12 = (undefined1 *)func_0x000140070450(&puStack_548,auStack_53f,auStack_440);
            cVar3 = func_0x000140066de0(*puVar12,0);
          }
          uStack_408 = FUN_1415530e0(0x40);
          piVar30 = (int *)func_0x000140073f70(uStack_408);
          *piVar30 = *piVar16;
          piVar30[1] = piVar16[0x34];
          piVar30[2] = 1;
          piVar30[3] = _DAT_142167754;
          iVar25 = _DAT_142167754;
          piVar30[4] = _DAT_1423aa348;
          piVar16[8] = iVar25;
          piVar16[9] = piVar30[4];
          FUN_141403d00(param_1,piVar30,piVar16);
          func_0x000140070870(param_1 + 0x374,&puStack_520);
          func_0x000140070860(param_1 + 0x374,auStack_438);
          puVar12 = (undefined1 *)func_0x000140070450(&puStack_520,auStack_55b,auStack_438);
          cVar3 = func_0x000140066de0(*puVar12,0);
          while (cVar3 != '\0') {
            puVar13 = (undefined8 *)func_0x000140070440(&puStack_520);
            cVar3 = func_0x000140074340(*puVar13,_DAT_142167754,_DAT_1423aa348);
            if (cVar3 != '\0') {
              puVar13 = (undefined8 *)func_0x000140070440(&puStack_520);
              iVar25 = func_0x0001400bd150(*puVar13);
              if ((iVar25 == 2) &&
                 (plVar14 = (longlong *)func_0x000140070440(&puStack_520),
                 *(int *)(*plVar14 + 4) == *piVar16)) goto LAB_141505531;
            }
            func_0x000140070430(&puStack_520);
            puVar12 = (undefined1 *)func_0x000140070450(&puStack_520,auStack_55b,auStack_438);
            cVar3 = func_0x000140066de0(*puVar12,0);
          }
          lVar42 = func_0x0001413cc070(param_1);
          if (((lVar42 != 0) && (*(longlong *)(lVar42 + 0x130) != 0)) &&
             (lVar32 = *(longlong *)(*(longlong *)(lVar42 + 0x130) + 0x40), lVar32 != 0)) {
            func_0x000140070870(lVar32 + 0x68,&puStack_530);
            func_0x000140070860(*(longlong *)(*(longlong *)(lVar42 + 0x130) + 0x40) + 0x68,
                                auStack_468);
            puVar12 = (undefined1 *)func_0x000140070450(&puStack_530,&uStack_55c,auStack_468);
            cVar3 = func_0x000140066de0(*puVar12,0);
            while (cVar3 != '\0') {
              puVar13 = (undefined8 *)func_0x000140070440(&puStack_530);
              cVar3 = func_0x000140074340(*puVar13,_DAT_142167754,_DAT_1423aa348);
              if (cVar3 != '\0') {
                puVar13 = (undefined8 *)func_0x000140070440(&puStack_530);
                iVar25 = func_0x0001400bd150(*puVar13);
                if ((iVar25 == 2) &&
                   (plVar14 = (longlong *)func_0x000140070440(&puStack_530),
                   *(int *)(*plVar14 + 4) == *piVar16)) goto LAB_141505531;
              }
              func_0x000140070430(&puStack_530);
              puVar12 = (undefined1 *)func_0x000140070450(&puStack_530,&uStack_55c,auStack_468);
              cVar3 = func_0x000140066de0(*puVar12,0);
            }
          }
          cVar3 = FUN_14140b0a0(param_1,*piVar16);
          if (cVar3 == '\0') {
            FUN_141408220(param_1,piVar16,1);
          }
        }
      }
LAB_141505531:
      func_0x000140070430(&lStack_538);
      puVar12 = (undefined1 *)func_0x000140070450(&lStack_538,&uStack_570,&lStack_4d8);
      cVar3 = func_0x000140066de0(*puVar12,0);
      puVar19 = puStack_528;
      puVar18 = puStack_518;
    }
  }
  iVar25 = (int)puStack_568 + 1;
  puStack_568 = (uint *)CONCAT44(puStack_568._4_4_,iVar25);
  puVar18 = puVar18 + 2;
  puVar38 = puStack_4d0;
  puStack_518 = puVar18;
  if ((int)puStack_4d0[0x198] <= iVar25) goto LAB_1415057d7;
  goto LAB_1415046c2;
LAB_14150609a:
  func_0x000140070430(auStack_508);
  puVar12 = (undefined1 *)func_0x000140070450(auStack_508,auStack_53f);
  cVar3 = func_0x000140066de0(*puVar12,0);
  if (cVar3 == '\0') goto LAB_1415065dc;
  goto LAB_141506070;
LAB_14150678b:
  puStack_528 = puStack_528 + 2;
  goto LAB_141506640;
}

