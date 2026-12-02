/* PE:6aea05a1:02734000; RVA 0xde5fa0..0xde6c21; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_de5fa0(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  longlong *plVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  longlong *plVar14;
  short *psVar15;
  int iVar16;
  undefined8 uVar17;
  undefined *puVar18;
  undefined8 *******pppppppuVar19;
  longlong lVar20;
  uint uVar21;
  longlong *plVar22;
  short sVar23;
  uint uVar24;
  int iVar25;
  ushort uVar26;
  int iVar27;
  uint uVar28;
  undefined1 auStack_188 [32];
  undefined1 uStack_168;
  undefined1 uStack_160;
  undefined1 uStack_158;
  uint uStack_150;
  undefined4 uStack_148;
  ushort uStack_138;
  uint uStack_134;
  short sStack_130;
  undefined2 uStack_12e;
  undefined4 uStack_12c;
  int iStack_128;
  longlong *plStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined2 uStack_d2;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 *******pppppppuStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_188;
  plStack_120 = param_2;
  cVar6 = (**(code **)(*param_2 + 0xe8))();
  if (cVar6 == '\0') {
    param_2 = (longlong *)0x0;
  }
  if (param_2 != (longlong *)0x0) {
    iVar27 = (int)*(short *)(param_1 + 0xa8);
    if (((((int)param_2[1] + -1 <= iVar27) && (iVar27 <= *(int *)((longlong)param_2 + 0x14) + 1)) &&
        (*(int *)((longlong)param_2 + 0xc) + -1 <= (int)*(short *)(param_1 + 0xaa))) &&
       ((int)*(short *)(param_1 + 0xaa) <= (int)param_2[3] + 1)) {
      iVar16 = (int)param_2[4] - (int)*(short *)(param_1 + 0xac);
      iVar9 = -iVar16;
      if (iVar9 < 0) {
        iVar9 = iVar16;
      }
      if (iVar9 < 2) {
        uVar26 = *(short *)(param_1 + 0xa8) - 1;
        uVar28 = (uint)(short)uVar26;
        uStack_138 = uVar26;
        uStack_134 = uVar28;
        if ((int)uVar28 <= iVar27 + 1) {
          do {
            uVar24 = (int)*(short *)(param_1 + 0xaa) - 1;
            uVar21 = (uint)(short)uVar24;
            uStack_138 = uVar26;
            uStack_134 = uVar28;
            if ((int)uVar21 <= *(short *)(param_1 + 0xaa) + 1) {
              do {
                lVar20 = param_2[4];
                cVar6 = (**(code **)(*param_2 + 0x130))(param_2);
                sVar23 = (short)uVar24;
                if ((cVar6 != '\0') && ((int)(short)lVar20 == (int)param_2[4])) {
                  cVar6 = (**(code **)(*param_2 + 0x140))(param_2);
                  if ((cVar6 == '\0') || (param_2[6] == 0)) {
                    if (((((int)param_2[1] <= (int)uVar28) &&
                         ((int)uVar28 <= *(int *)((longlong)param_2 + 0x14))) &&
                        (*(int *)((longlong)param_2 + 0xc) <= (int)uVar21)) &&
                       ((int)uVar21 <= (int)param_2[3])) goto LAB_140de611e;
                  }
                  else {
                    cVar6 = FUN_140571c90(param_2,uVar26,uVar24 & 0xffff,(short)lVar20);
                    if (cVar6 != '\0') {
LAB_140de611e:
                      uVar10 = func_0x000140069640(&DAT_1423f3970,uVar26,uVar24 & 0xffff,
                                                   (short)param_2[4]);
                      if (((uVar10 & 7) != 0) &&
                         (((uVar10 & 7) != 2 ||
                          (iVar27 = (**(code **)(*param_2 + 0xd0))(param_2), iVar27 != 0x13)))) {
                        iVar25 = _DAT_14250a564;
                        iVar16 = _DAT_14250a560;
                        iVar9 = _DAT_14250a55c;
                        sVar8 = *(short *)(param_1 + 0xac);
                        iVar27 = (int)param_2[4];
                        if (sVar8 <= iVar27) {
                          if (iVar27 <= sVar8) goto LAB_140de6624;
                          sVar8 = (short)iVar27;
                          if ((*(ushort *)(param_1 + 0xa8) == uVar26) &&
                             (*(short *)(param_1 + 0xaa) == sVar23)) {
                            if (((((-1 < (short)uVar26) &&
                                  ((((int)uVar28 < _DAT_14250a55c && (-1 < sVar23)) &&
                                   ((int)uVar21 < _DAT_14250a560)))) &&
                                 ((-1 < sVar8 && (sVar8 < _DAT_14250a564)))) &&
                                (_DAT_14250a528 != 0)) &&
                               (lVar20 = *(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (_DAT_14250a528 + (longlong)((short)uVar26 >> 4) * 8)
                                            + (longlong)(sVar23 >> 4) * 8) + (longlong)sVar8 * 8),
                               lVar20 != 0)) {
                              uVar21 = uVar21 & 0x8000000f;
                              if ((int)uVar21 < 0) {
                                uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
                              }
                              uVar24 = uVar28 & 0x8000000f;
                              if ((int)uVar24 < 0) {
                                uVar24 = (uVar24 - 1 | 0xfffffff0) + 1;
                              }
                              uStack_150 = 0;
                              uStack_158 = 0;
                              uStack_168 = 0;
                              cVar6 = FUN_14054e030(lVar20,uVar24,uVar21 & 0xffff,1);
                              if (cVar6 != '\0') goto LAB_140de6684;
                            }
                            goto LAB_140de6604;
                          }
                          lVar20 = _DAT_14250a528;
                          if ((((short)uStack_138 < 0) || (_DAT_14250a55c <= (short)uStack_138)) ||
                             ((sVar23 < 0 ||
                              ((((_DAT_14250a560 <= (int)uVar21 || (sVar8 < 0)) ||
                                (_DAT_14250a564 <= sVar8)) ||
                               ((_DAT_14250a528 == 0 ||
                                (lVar11 = *(longlong *)
                                           (*(longlong *)
                                             (*(longlong *)
                                               (_DAT_14250a528 +
                                               (longlong)((short)uStack_138 >> 4) * 8) +
                                             (longlong)(sVar23 >> 4) * 8) + (longlong)sVar8 * 8),
                                lVar11 == 0)))))))) {
LAB_140de6546:
                            sVar8 = (short)param_2[4];
                            sVar2 = *(short *)(param_1 + 0xaa);
                            sVar3 = *(short *)(param_1 + 0xa8);
                            uVar26 = uStack_138;
                            uVar28 = uStack_134;
                            if (((-1 < sVar3) && (sVar3 < iVar9)) &&
                               ((-1 < sVar2 &&
                                (((sVar2 < iVar16 && (-1 < sVar8)) && (sVar8 < iVar25)))))) {
                              if ((lVar20 != 0) &&
                                 (lVar20 = *(longlong *)
                                            (*(longlong *)
                                              (*(longlong *)(lVar20 + (longlong)(sVar3 >> 4) * 8) +
                                              (longlong)(sVar2 >> 4) * 8) + (longlong)sVar8 * 8),
                                 lVar20 != 0)) {
                                uVar28 = (int)sVar2 & 0x8000000f;
                                if ((int)uVar28 < 0) {
                                  uVar28 = (uVar28 - 1 | 0xfffffff0) + 1;
                                }
                                uVar24 = (int)sVar3 & 0x8000000f;
                                if ((int)uVar24 < 0) {
                                  uVar24 = (uVar24 - 1 | 0xfffffff0) + 1;
                                }
                                uStack_150 = 0;
                                uStack_158 = 0;
                                uStack_168 = 0;
                                cVar6 = FUN_14054e030(lVar20,uVar24,uVar28,
                                                      CONCAT71((uint7)(uint3)(int3)(char)((ushort)
                                                  sVar3 >> 8),1));
                                uVar26 = uStack_138;
                                uVar28 = uStack_134;
                                goto joined_r0x000140de65f7;
                              }
                            }
                            goto LAB_140de6604;
                          }
                          uVar21 = uVar21 & 0x8000000f;
                          if ((int)uVar21 < 0) {
                            uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
                          }
                          uVar28 = (int)(short)uStack_138 & 0x8000000f;
                          if ((int)uVar28 < 0) {
                            uVar28 = (uVar28 - 1 | 0xfffffff0) + 1;
                          }
                          uStack_150 = 0;
                          uStack_158 = 0;
                          uStack_168 = 0;
                          cVar6 = FUN_14054e030(lVar11,uVar28,uVar21 & 0xffff,1);
                          uVar26 = uStack_138;
                          if (cVar6 == '\0') goto LAB_140de6546;
LAB_140de6684:
                          iVar27 = 0;
                          puVar12 = _DAT_142410d50;
                          if (_DAT_142410d58 - (longlong)_DAT_142410d50 >> 3 == 0)
                          goto LAB_140de6657;
                          goto LAB_140de66b0;
                        }
                        uVar1 = *(ushort *)(param_1 + 0xa8);
                        if (uVar1 == uVar26) {
                          sVar2 = *(short *)(param_1 + 0xaa);
                          if (sVar2 != sVar23) goto LAB_140de6266;
                          if ((((short)uVar1 < 0) || (_DAT_14250a55c <= (short)uVar1)) ||
                             ((sVar2 < 0 ||
                              (((_DAT_14250a560 <= sVar2 || (sVar8 < 0)) ||
                               (_DAT_14250a564 <= sVar8)))))) goto LAB_140de6604;
                          if ((_DAT_14250a528 == 0) ||
                             (lVar20 = *(longlong *)
                                        (*(longlong *)
                                          (*(longlong *)
                                            (_DAT_14250a528 + (longlong)((short)uVar1 >> 4) * 8) +
                                          (longlong)(sVar2 >> 4) * 8) + (longlong)sVar8 * 8),
                             lVar20 == 0)) goto LAB_140de6604;
                          uVar24 = (int)sVar2 & 0x8000000f;
                          if ((int)uVar24 < 0) {
                            uVar24 = (uVar24 - 1 | 0xfffffff0) + 1;
                          }
                          uVar21 = (int)(short)uVar1 & 0x8000000f;
                          if ((int)uVar21 < 0) {
                            uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
                          }
                          uStack_150 = 0;
                          uStack_158 = 0;
                          uStack_160 = 0;
                          uStack_168 = 0;
                          cVar6 = FUN_14054e280(lVar20,uVar21,uVar24,
                                                CONCAT71((uint7)(uint3)(int3)(char)(uVar1 >> 8),1));
joined_r0x000140de65f7:
                          if (cVar6 != '\0') {
LAB_140de6624:
                            if (uVar26 != 0x8ad0) goto LAB_140de6684;
                            break;
                          }
                        }
                        else {
LAB_140de6266:
                          uStack_148 = 0;
                          uStack_150 = uStack_150 & 0xffffff00;
                          uStack_158 = 0;
                          uStack_160 = 0;
                          uStack_168 = 1;
                          cVar6 = FUN_141460470(&DAT_1423f3970,uVar26,uVar24 & 0xffff,sVar8);
                          if (cVar6 != '\0') goto LAB_140de6624;
                          sVar8 = *(short *)(param_1 + 0xac);
                          sVar2 = *(short *)(param_1 + 0xaa);
                          sVar3 = *(short *)(param_1 + 0xa8);
                          if (((-1 < sVar3) && (sVar3 < _DAT_14250a55c)) &&
                             ((-1 < sVar2 &&
                              (((sVar2 < _DAT_14250a560 && (-1 < sVar8)) && (sVar8 < _DAT_14250a564)
                               ))))) {
                            if ((_DAT_14250a528 != 0) &&
                               (lVar20 = *(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (_DAT_14250a528 + (longlong)(sVar3 >> 4) * 8) +
                                            (longlong)(sVar2 >> 4) * 8) + (longlong)sVar8 * 8),
                               lVar20 != 0)) {
                              uVar24 = (int)sVar2 & 0x8000000f;
                              if ((int)uVar24 < 0) {
                                uVar24 = (uVar24 - 1 | 0xfffffff0) + 1;
                              }
                              uVar21 = (int)sVar3 & 0x8000000f;
                              if ((int)uVar21 < 0) {
                                uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
                              }
                              uStack_150 = 0;
                              uStack_158 = 0;
                              uStack_160 = 0;
                              uStack_168 = 0;
                              cVar6 = FUN_14054e280(lVar20,uVar21,uVar24,
                                                    CONCAT71((uint7)(uint3)(int3)(char)((ushort)
                                                  sVar3 >> 8),1));
                              goto joined_r0x000140de65f7;
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_140de6604:
                uVar24 = (uint)(ushort)(sVar23 + 1U);
                uVar21 = (uint)(short)(sVar23 + 1U);
              } while ((int)uVar21 <= *(short *)(param_1 + 0xaa) + 1);
            }
            uVar26 = uVar26 + 1;
            uVar28 = (uint)(short)uVar26;
            uStack_138 = uVar26;
            uStack_134 = uVar28;
          } while ((int)uVar28 <= *(short *)(param_1 + 0xa8) + 1);
        }
      }
    }
  }
  goto LAB_140de6657;
  while( true ) {
    iVar27 = iVar27 + 1;
    puVar12 = puVar12 + 1;
    if ((ulonglong)(_DAT_142410d58 - (longlong)_DAT_142410d50 >> 3) <= (ulonglong)(longlong)iVar27)
    break;
LAB_140de66b0:
    if ((longlong *)*puVar12 == param_2) {
      sVar8 = *(short *)(_DAT_142410d50[iVar27] + 0x20);
      sStack_130 = sVar8;
      cVar6 = FUN_140595770();
      if (((cVar6 == '\0') &&
          (cVar6 = (**(code **)(*(longlong *)_DAT_142410d50[iVar27] + 0xa8))(), cVar6 == '\0')) &&
         (*(longlong *)(_DAT_142410d50[iVar27] + 0x140) == 0)) {
        uStack_138 = uStack_138 & 0xff00;
        uStack_118 = 8;
      }
      else {
        uStack_138 = CONCAT11(uStack_138._1_1_,1);
        uStack_118 = 10;
      }
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0xf;
      uStack_68 = 0;
      uStack_80 = 0;
      uStack_78 = 0;
      uStack_70 = 0xf;
      pppppppuStack_88 = (undefined8 *******)0x0;
      (**(code **)(*param_2 + 0x188))(param_2,&uStack_68);
      lVar20 = _DAT_142410d50[iVar27];
      iStack_128 = *(int *)(lVar20 + 0x114);
      uStack_12c = *(undefined4 *)(lVar20 + 0x118);
      if (iStack_128 != -1) goto LAB_140de6829;
      plVar22 = *(longlong **)(lVar20 + 0xa0);
      plVar14 = *(longlong **)(lVar20 + 0xa8);
      goto LAB_140de67b6;
    }
  }
  goto LAB_140de6657;
LAB_140de67b6:
  sVar8 = sStack_130;
  if (plVar14 <= plVar22) goto LAB_140de6829;
  lVar20 = *plVar22;
  if ((((*(int *)(lVar20 + 0x114) != -1) && (lVar11 = FUN_14007f150(_DAT_14250dfd8), lVar11 != 0))
      && (iVar9 = *(int *)(lVar20 + 0x118), iVar9 != -1)) &&
     ((puVar12 = (undefined8 *)FUN_140071530(iVar9,lVar11 + 0x2b0), puVar12 != (undefined8 *)0x0 &&
      (sVar8 = (**(code **)*puVar12)(puVar12), sVar8 == 2)))) {
    iStack_128 = *(int *)(*plVar22 + 0x114);
    uStack_12c = *(undefined4 *)(*plVar22 + 0x118);
    sVar8 = sStack_130;
    goto LAB_140de6829;
  }
  plVar22 = plVar22 + 1;
  goto LAB_140de67b6;
LAB_140de6829:
  puVar13 = (undefined4 *)FUN_140660420(param_1);
  *puVar13 = 0xf;
  puVar13[2] = 10;
  lVar20 = _DAT_142410d50[iVar27];
  uVar4 = *(undefined2 *)(lVar20 + 0x10);
  uStack_12e = *(undefined2 *)(lVar20 + 0x1c);
  uStack_134 = CONCAT22(uStack_134._2_2_,*(undefined2 *)(lVar20 + 0x20));
  cVar6 = FUN_1405957f0(lVar20,param_1);
  plVar5 = _DAT_142407550;
  plVar22 = _DAT_142407548;
  plVar14 = plStack_120;
  if (cVar6 != '\0') {
    for (; plVar22 != plVar5; plVar22 = plVar22 + 1) {
      lVar20 = *plVar22;
      if (*(longlong **)(lVar20 + 0x4a0) == plVar14) {
        *(undefined8 *)(lVar20 + 0x4a0) = 0;
        *(undefined4 *)(lVar20 + 0x4a8) = 0x8ad08ad0;
        *(undefined2 *)(lVar20 + 0x4ac) = 0x8ad0;
        FUN_1400ff390(lVar20,0x42);
        plVar14 = plStack_120;
      }
      sVar8 = sStack_130;
    }
    cVar7 = FUN_141394660(param_1);
    cVar6 = (char)uStack_138;
    if (cVar7 == '\0') {
      if ((char)uStack_138 == '\0') {
        if (*(short *)(param_1 + 0x814) == 2) {
          uStack_10c = 0xffffffff;
          uStack_108 = 0;
          uStack_104 = 100;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          uStack_110 = 0x4e;
          func_0x000141408f60(param_1,&uStack_110);
        }
        uVar17 = 7;
      }
      else {
        if (*(short *)(param_1 + 0x814) == 2) {
          uStack_10c = 0xffffffff;
          uStack_108 = 0;
          uStack_104 = 100;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          uStack_110 = 0x4d;
          func_0x000141408f60(param_1,&uStack_110);
        }
        uVar17 = 6;
      }
      FUN_1413923f0(param_1,uVar17,0);
    }
    puVar18 = &UNK_14173a2b8;
    if (cVar6 == '\0') {
      puVar18 = &UNK_14173a2a8;
    }
    FUN_140071040(&uStack_68,puVar18,uStack_118);
    cVar6 = FUN_141394660(param_1);
    if (cVar6 == '\0') {
      FUN_140071040(&uStack_68,&UNK_141608c88,4);
      FUN_141349540(param_1,&pppppppuStack_88,0);
    }
    pppppppuVar19 = &pppppppuStack_88;
    if (0xf < uStack_70) {
      pppppppuVar19 = pppppppuStack_88;
    }
    FUN_140071040(&uStack_68,pppppppuVar19,uStack_78);
    FUN_140071040(&uStack_68,&UNK_141603844,1);
    uStack_cc = 0;
    uStack_c8 = 0x8ad08ad0;
    uStack_c4 = 0x8ad0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0xffffffffffffffff;
    uStack_a0 = 0xffffffff;
    uStack_9c = 0;
    uStack_98 = 0xffffffff;
    uStack_d8 = 0x40139;
    uStack_d4 = 1;
    uStack_bc = 2000;
    uStack_d0 = uStack_12e;
    uStack_ce = (undefined2)uStack_134;
    uStack_d2 = uVar4;
    FUN_1400e5250(0x142505cd0,&uStack_68,&uStack_d8);
    alert_producer_de4390(param_1,iStack_128,uStack_12c);
  }
  if (((_DAT_1418be238 == 0) && (lVar20 = (longlong)_DAT_1423bc04c, _DAT_1423bc04c < 10)) &&
     ((0 < _DAT_1423efbf8 && ((*_DAT_1423efbf0 & 1) != 0)))) {
    iVar27 = 0;
    if (0 < _DAT_1423bc04c) {
      psVar15 = (short *)0x1423bbffc;
      do {
        if (((psVar15[-10] == uVar26) && (*psVar15 == sVar23)) && (psVar15[10] == sVar8))
        goto LAB_140de6c07;
        iVar27 = iVar27 + 1;
        psVar15 = psVar15 + 1;
      } while (iVar27 < _DAT_1423bc04c);
    }
    iVar9 = (int)*(short *)(param_1 + 0xa8);
    iVar27 = (int)(short)uVar26;
    iVar16 = iVar9 - iVar27;
    sVar2 = *(short *)(param_1 + 0xaa);
    iVar25 = (int)sVar2 - (int)sVar23;
    *(undefined4 *)(lVar20 * 4 + 0x1423bbf70) = 4;
    *(ushort *)(lVar20 * 2 + 0x1423bbfe8) = uVar26;
    *(short *)(lVar20 * 2 + 0x1423bbffc) = sVar23;
    *(short *)(lVar20 * 2 + 0x1423bc010) = sVar8;
    *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 1;
    if ((int)sVar2 == (int)sVar23) {
      if (iVar16 == 1) {
        *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 3;
      }
      else if (iVar16 == -1) {
        *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 2;
      }
    }
    else if (iVar25 == 1) {
      if (iVar9 != iVar27) {
        if (iVar16 == 1) {
          *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 7;
        }
        else if (iVar16 == -1) {
          *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 6;
        }
      }
    }
    else if (iVar25 == -1) {
      if (iVar9 == iVar27) {
        *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 0;
      }
      else if (iVar16 == 1) {
        *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 5;
      }
      else if (iVar16 == -1) {
        *(undefined4 *)(lVar20 * 4 + 0x1423bbf98) = 4;
      }
    }
    *(undefined4 *)(lVar20 * 4 + 0x1423bbfc0) = 0x100;
    *(undefined4 *)(lVar20 * 4 + 0x1423bc024) = 0;
    _DAT_1423bc04c = _DAT_1423bc04c + 1;
  }
LAB_140de6c07:
  FUN_140070e80(&pppppppuStack_88);
  FUN_140070e80(&uStack_68);
LAB_140de6657:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_188);
  return;
}

