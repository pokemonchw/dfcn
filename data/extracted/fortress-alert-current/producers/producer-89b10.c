/* PE:6aea05a1:02734000; RVA 0x89b10..0x8b396; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_89b10(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong *plVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  undefined *puVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong *plVar22;
  ushort uVar23;
  int iVar24;
  short sVar25;
  int iVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  short sVar29;
  short sVar30;
  undefined4 uVar31;
  undefined1 auStack_138 [32];
  undefined4 uStack_118;
  undefined8 uStack_110;
  short asStack_108 [2];
  uint uStack_104;
  int iStack_100;
  ushort auStack_fc [2];
  short asStack_f8 [2];
  short asStack_f4 [2];
  longlong *plStack_f0;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e2;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  longlong alStack_58 [2];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_138;
  uVar27 = _DAT_14250a440 - _DAT_14250a438 >> 3;
  iVar26 = 0;
  uVar21 = (uint)uVar27;
  if (uVar21 == 0) {
    iVar8 = -1;
    iVar26 = -1;
  }
  else {
    while (0x40 < (int)uVar21) {
      uVar21 = (uint)(uVar27 >> 1) & 0x7fffffff;
      iVar8 = uVar21 + iVar26;
      if ((int)param_1[10] < **(int **)(_DAT_14250a438 + (longlong)iVar8 * 8)) {
        iVar8 = iVar26;
      }
      uVar21 = (int)uVar27 - uVar21;
      uVar27 = (ulonglong)uVar21;
      iVar26 = iVar8;
    }
    iVar8 = iVar26 + uVar21;
  }
  plStack_f0 = param_1;
  if ((iVar8 != -1) && (iVar26 < iVar8)) {
    lVar17 = (longlong)iVar26;
    while ((int)param_1[10] != **(int **)(_DAT_14250a438 + lVar17 * 8)) {
      iVar26 = iVar26 + 1;
      lVar17 = lVar17 + 1;
      if (iVar8 <= lVar17) goto LAB_140089bca;
    }
    lStack_90 = *(longlong *)(_DAT_14250a438 + (longlong)iVar26 * 8);
    uStack_98 = CONCAT44(uStack_98._4_4_,iVar26);
    uStack_78 = param_3;
    if (((lStack_90 == 0) ||
        (alStack_58[0] = FUN_1400bb3f0(*(undefined4 *)((longlong)param_1 + 0x54),lStack_90 + 0x20),
        plVar15 = _DAT_142410d40, alStack_58[0] == 0)) || (*(int *)(alStack_58[0] + 4) != 0))
    goto LAB_140089bd1;
    plVar11 = _DAT_142410d38;
    if ((param_1[4] - param_1[3] & 0xfffffffffffffff8U) != 0) goto LAB_14008a078;
    for (; plVar2 = _DAT_142407d58, plVar11 < plVar15; plVar11 = plVar11 + 1) {
      lVar17 = *plVar11;
      if (((*(int *)(lVar17 + 0x150) != 0x5c) &&
          (*(int *)(lVar17 + 0x114) == *(int *)(lStack_90 + 0x14))) &&
         (plVar22 = _DAT_142407d50, *(int *)(lVar17 + 0x118) == *(int *)(lStack_90 + 0x10))) {
LAB_140089cb0:
        if (plVar22 < plVar2) {
          lVar17 = *plVar22;
          if ((*(uint *)(lVar17 + 0x10) & 0xe90c32) != 0) goto LAB_140089e2b;
          if ((*(uint *)(lVar17 + 0x10) & 8) != 0) {
            puVar1 = *(undefined8 **)(lVar17 + 0x40);
            for (puVar12 = *(undefined8 **)(lVar17 + 0x38); puVar12 < puVar1; puVar12 = puVar12 + 1)
            {
              iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
              if (iVar26 == 0xb) {
                lVar17 = (**(code **)(*(longlong *)*puVar12 + 0x18))();
                if ((lVar17 != 0) && ((*(uint *)(lVar17 + 0x10) & 0xe90c1a) == 0))
                goto LAB_140089d12;
                break;
              }
            }
            goto LAB_140089e2b;
          }
LAB_140089d12:
          lVar17 = *plVar22;
          uStack_104 = CONCAT22(uStack_104._2_2_,0x8ad0);
          if ((*(uint *)(lVar17 + 0x10) & 0x10) != 0) goto LAB_140089e2b;
          if ((*(uint *)(lVar17 + 0x10) & 8) == 0) {
            uStack_104 = CONCAT22(uStack_104._2_2_,*(undefined2 *)(lVar17 + 8));
            asStack_108[0] = *(short *)(lVar17 + 10);
            uVar6 = *(undefined2 *)(lVar17 + 0xc);
LAB_140089dff:
            iStack_100 = CONCAT22(iStack_100._2_2_,uVar6);
          }
          else {
            puVar1 = *(undefined8 **)(lVar17 + 0x40);
            for (puVar12 = *(undefined8 **)(lVar17 + 0x38); puVar12 < puVar1; puVar12 = puVar12 + 1)
            {
              iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
              if (iVar26 == 0xb) {
                lVar10 = (**(code **)(*(longlong *)*puVar12 + 0x18))();
                if (lVar10 != 0) {
                  FUN_140ca3790(lVar10,&uStack_104,asStack_108,&iStack_100);
                  goto LAB_140089e04;
                }
              }
              else if ((iVar26 == 0x12) &&
                      (lVar10 = (**(code **)(*(longlong *)*puVar12 + 0x20))(), lVar10 != 0)) {
                FUN_14137fd40(lVar10,&uStack_104,asStack_108,&iStack_100);
                goto LAB_140089e04;
              }
            }
            for (puVar12 = *(undefined8 **)(lVar17 + 0x20);
                puVar12 < *(undefined8 **)(lVar17 + 0x28); puVar12 = puVar12 + 1) {
              if (*(int *)*puVar12 == 7) {
                lVar17 = *(longlong *)((int *)*puVar12 + 2);
                uStack_104 = CONCAT22(uStack_104._2_2_,*(undefined2 *)(lVar17 + 4));
                asStack_108[0] = *(short *)(lVar17 + 6);
                uVar6 = *(undefined2 *)(lVar17 + 8);
                goto LAB_140089dff;
              }
            }
          }
LAB_140089e04:
          if ((short)uStack_104 == -30000) goto LAB_140089e2b;
          cVar5 = FUN_140571c90(*plVar11,(short)uStack_104,asStack_108[0],(short)iStack_100);
          if (cVar5 == '\0') goto LAB_140089e2b;
          FUN_1400a7b60(plStack_f0,1,*(undefined4 *)(*plVar22 + 0x1c));
          for (plVar11 = _DAT_142410d38; plVar2 = _DAT_142408088, plVar11 < plVar15;
              plVar11 = plVar11 + 1) {
            lVar17 = *plVar11;
            if (((*(int *)(lVar17 + 0x150) != 0x5c) &&
                (*(int *)(lVar17 + 0x114) == *(int *)(lStack_90 + 0x14))) &&
               (plVar22 = _DAT_142408080, *(int *)(lVar17 + 0x118) == *(int *)(lStack_90 + 0x10))) {
              for (; plVar22 < plVar2; plVar22 = plVar22 + 1) {
                lVar17 = *plVar22;
                if ((((*(uint *)(lVar17 + 0x10) & 0xe90c32) == 0) &&
                    (*(short *)(lVar17 + 0xc0) == *(short *)(alStack_58[0] + 0xc))) &&
                   (*(int *)(lVar17 + 0xc4) == *(int *)(alStack_58[0] + 0x10))) {
                  puVar1 = *(undefined8 **)(lVar17 + 0x40);
                  for (puVar12 = *(undefined8 **)(lVar17 + 0x38); puVar12 < puVar1;
                      puVar12 = puVar12 + 1) {
                    iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
                    if (iVar26 == 0xb) {
                      lVar17 = (**(code **)(*(longlong *)*puVar12 + 0x18))();
                      if ((lVar17 != 0) &&
                         (uVar21 = *(uint *)(lVar17 + 0x10), (uVar21 & 0xe90c3a) == 0)) {
                        uStack_104 = CONCAT22(uStack_104._2_2_,0x8ad0);
                        if ((uVar21 & 0x10) == 0) {
                          if ((uVar21 & 8) != 0) {
                            puVar12 = *(undefined8 **)(lVar17 + 0x38);
                            puVar1 = *(undefined8 **)(lVar17 + 0x40);
                            goto LAB_140089f57;
                          }
                          uStack_104 = CONCAT22(uStack_104._2_2_,*(undefined2 *)(lVar17 + 8));
                          asStack_108[0] = *(short *)(lVar17 + 10);
                          uVar6 = *(undefined2 *)(lVar17 + 0xc);
                          goto LAB_14008a018;
                        }
                      }
                      break;
                    }
                  }
                }
LAB_14008a044:
              }
            }
          }
          lVar17 = *plStack_f0;
          param_1 = plStack_f0;
          goto LAB_140089bd8;
        }
      }
    }
    goto LAB_14008a32d;
  }
LAB_140089bca:
  uStack_78 = (undefined8 *)CONCAT44((int)((ulonglong)param_3 >> 0x20),0xffffffff);
  goto LAB_140089bd1;
LAB_140089e2b:
  plVar22 = plVar22 + 1;
  goto LAB_140089cb0;
LAB_140089f57:
  if (puVar1 <= puVar12) goto LAB_140089fc6;
  iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
  if (iVar26 == 0xb) {
    lVar10 = (**(code **)(*(longlong *)*puVar12 + 0x18))();
    if (lVar10 != 0) {
      FUN_140ca3790(lVar10,&uStack_104,asStack_108,&iStack_100);
      goto LAB_14008a01d;
    }
  }
  else if ((iVar26 == 0x12) && (lVar10 = (**(code **)(*(longlong *)*puVar12 + 0x20))(), lVar10 != 0)
          ) {
    FUN_14137fd40(lVar10,&uStack_104,asStack_108,&iStack_100);
    goto LAB_14008a01d;
  }
  puVar12 = puVar12 + 1;
  goto LAB_140089f57;
LAB_140089fc6:
  puVar12 = *(undefined8 **)(lVar17 + 0x20);
LAB_140089fd0:
  if (puVar12 < *(undefined8 **)(lVar17 + 0x28)) {
    if (*(int *)*puVar12 != 7) goto code_r0x000140089fdd;
    lVar17 = *(longlong *)((int *)*puVar12 + 2);
    uStack_104 = CONCAT22(uStack_104._2_2_,*(undefined2 *)(lVar17 + 4));
    asStack_108[0] = *(short *)(lVar17 + 6);
    uVar6 = *(undefined2 *)(lVar17 + 8);
LAB_14008a018:
    iStack_100 = CONCAT22(iStack_100._2_2_,uVar6);
  }
LAB_14008a01d:
  if ((short)uStack_104 == -30000) goto LAB_14008a044;
  cVar5 = FUN_140571c90(*plVar11,(short)uStack_104,asStack_108[0],(short)iStack_100);
  param_1 = plStack_f0;
  if (cVar5 == '\0') goto LAB_14008a044;
  FUN_1400a7b60(plStack_f0,0,*(undefined4 *)(*plVar22 + 0x1c));
  param_3 = uStack_78;
  goto LAB_14008a078;
code_r0x000140089fdd:
  puVar12 = puVar12 + 1;
  goto LAB_140089fd0;
LAB_14008a078:
  plVar15 = (longlong *)0x0;
  for (puVar12 = (undefined8 *)param_1[3]; puVar12 < (undefined8 *)param_1[4]; puVar12 = puVar12 + 1
      ) {
    if (*(int *)*puVar12 == 1) {
      iVar26 = ((int *)*puVar12)[1];
      if (iVar26 != -1) {
        plVar11 = (longlong *)param_3[0x81];
        goto LAB_14008a0c3;
      }
      break;
    }
  }
  goto LAB_140089bd1;
LAB_14008a0c3:
  iVar8 = 0;
  if ((longlong *)param_3[0x82] <= plVar11) goto LAB_14008a101;
  if ((short)((longlong *)*plVar11)[1] == 0) {
    lVar17 = *(longlong *)*plVar11;
    if (lVar17 != 0) {
      if (*(int *)(lVar17 + 0x1c) == iVar26) {
        puVar12 = *(undefined8 **)(lVar17 + 0x38);
        puVar1 = *(undefined8 **)(lVar17 + 0x40);
        goto LAB_14008a1e1;
      }
      uStack_118 = CONCAT31(uStack_118._1_3_,1);
      FUN_141342500(param_3,lVar17,1,0);
    }
    goto LAB_14008a101;
  }
  plVar11 = plVar11 + 1;
  goto LAB_14008a0c3;
LAB_14008a1e1:
  if (puVar1 <= puVar12) goto LAB_14008af28;
  iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
  if ((iVar26 == 9) || (iVar26 == 10)) {
    iVar26 = *(int *)(alStack_58[0] + 0x18);
    iVar16 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
    if ((iVar16 == 0) || (iVar26 == -1)) goto LAB_14008af1f;
    iVar16 = iVar16 + -1;
    plVar11 = plVar15;
    if (-1 < iVar16) goto LAB_14008a240;
    goto LAB_14008a26f;
  }
  puVar12 = puVar12 + 1;
  goto LAB_14008a1e1;
LAB_14008af28:
  for (puVar12 = (undefined8 *)param_1[3]; puVar12 < (undefined8 *)param_1[4]; puVar12 = puVar12 + 1
      ) {
    if (*(int *)*puVar12 == 0) {
      iVar26 = ((int *)*puVar12)[1];
      if ((iVar26 != -1) && (iVar8 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3), iVar8 != 0)) {
        iVar8 = iVar8 + -1;
        plVar11 = plVar15;
        if (-1 < iVar8) goto LAB_14008af80;
        goto LAB_14008afa8;
      }
      break;
    }
  }
  goto LAB_140089bd1;
  while( true ) {
    iVar4 = iVar18 + -1;
    if (iVar24 < iVar26) {
      iVar8 = iVar18 + 1;
      iVar4 = iVar16;
    }
    iVar16 = iVar4;
    plVar11 = plVar15;
    if (iVar16 < iVar8) break;
LAB_14008a240:
    iVar18 = iVar16 + iVar8 >> 1;
    plVar11 = *(longlong **)(_DAT_142407530 + (longlong)iVar18 * 8);
    iVar24 = (int)plVar11[0x26];
    if (iVar24 == iVar26) break;
  }
LAB_14008a26f:
  if (plVar11 == (longlong *)0x0) {
LAB_14008af1f:
    *(uint *)(alStack_58[0] + 0x44) = *(uint *)(alStack_58[0] + 0x44) | 1;
    goto LAB_140089bd1;
  }
  asStack_f8[0] = -30000;
  if ((*(uint *)(plVar11 + 0x22) & 0x2000000) == 0) {
    asStack_f8[0] = (short)plVar11[0x15];
    asStack_f4[0] = *(short *)((longlong)plVar11 + 0xaa);
    auStack_fc[0] = *(ushort *)((longlong)plVar11 + 0xac);
  }
  else {
    puVar1 = (undefined8 *)plVar11[0x3c];
    for (puVar12 = (undefined8 *)plVar11[0x3b]; puVar12 < puVar1; puVar12 = puVar12 + 1) {
      iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
      if ((iVar26 == 0xb) && (lVar10 = (**(code **)(*(longlong *)*puVar12 + 0x18))(), lVar10 != 0))
      {
        FUN_140ca3790(lVar10,asStack_f8,asStack_f4,auStack_fc);
        break;
      }
    }
  }
  if ((((asStack_f8[0] == -30000) || ((*(byte *)(plVar11 + 0x22) & 2) != 0)) ||
      (0 < (short)plVar11[0x100])) ||
     ((9 < *(short *)((longlong)plVar11 + 0x804) || (99 < (int)plVar11[0x12f])))) {
    *(uint *)(alStack_58[0] + 0x44) = *(uint *)(alStack_58[0] + 0x44) | 1;
    goto LAB_14008a32d;
  }
  plVar2 = (longlong *)plVar11[0x82];
  plVar22 = _DAT_142410d38;
  plVar3 = _DAT_142410d40;
  sVar7 = asStack_f8[0];
  sVar30 = asStack_f4[0];
  puVar12 = uStack_78;
  for (plVar15 = (longlong *)plVar11[0x81]; _DAT_142410d38 = plVar22, _DAT_142410d40 = plVar3,
      asStack_f8[0] = sVar7, asStack_f4[0] = sVar30, uStack_78 = puVar12, plVar15 != plVar2;
      plVar15 = plVar15 + 1) {
    if (((*(short *)((undefined8 *)*plVar15 + 1) == 1) &&
        (sVar7 = (**(code **)**(undefined8 **)*plVar15)(), sVar7 == 0xc)) &&
       (iVar26 = (int)(*(longlong *)(*(longlong *)*plVar15 + 0x40) -
                       *(longlong *)(*(longlong *)*plVar15 + 0x38) >> 3) + -1,
       lVar10 = (longlong)iVar26, -1 < iVar26)) {
      do {
        iVar26 = (**(code **)(**(longlong **)
                                (*(longlong *)(*(longlong *)*plVar15 + 0x38) + lVar10 * 8) + 0x10))
                           ();
        if (iVar26 == 10) {
          puVar12 = (undefined8 *)
                    (**(code **)(**(longlong **)
                                   (*(longlong *)(*(longlong *)*plVar15 + 0x38) + lVar10 * 8) + 0x18
                                ))();
          sVar7 = (**(code **)*puVar12)(puVar12);
          if (sVar7 == 0x45) goto LAB_14008abf3;
        }
        lVar10 = lVar10 + -1;
      } while (-1 < lVar10);
    }
    plVar22 = _DAT_142410d38;
    plVar3 = _DAT_142410d40;
    sVar7 = asStack_f8[0];
    sVar30 = asStack_f4[0];
    puVar12 = uStack_78;
  }
  uVar27 = (ulonglong)auStack_fc[0];
  iVar26 = -((int)*(short *)(puVar12 + 0x15) - (int)sVar7);
  if (iVar26 < 0) {
    iVar26 = (int)*(short *)(puVar12 + 0x15) - (int)sVar7;
  }
  if (1 < iVar26) {
LAB_14008ac16:
    for (; plVar22 < plVar3; plVar22 = plVar22 + 1) {
      lVar17 = *plVar22;
      if ((((*(int *)(lVar17 + 0x150) != 0x5c) &&
           (*(int *)(lVar17 + 0x114) == *(int *)(lStack_90 + 0x14))) &&
          (*(int *)(lVar17 + 0x118) == *(int *)(lStack_90 + 0x10))) &&
         (cVar5 = FUN_140571c90(lVar17,sVar7,sVar30,uVar27), cVar5 != '\0')) {
        uVar20 = 0;
        uStack_104 = 0;
        sVar29 = sVar7 + -1;
        uVar28 = uVar20;
        if ((int)sVar29 <= sVar7 + 1) goto LAB_14008ac90;
        break;
      }
    }
    goto LAB_14008a32d;
  }
  iVar8 = (int)*(short *)((longlong)puVar12 + 0xaa) - (int)sVar30;
  iVar26 = -iVar8;
  if (iVar26 < 0) {
    iVar26 = iVar8;
  }
  if ((1 < iVar26) || (*(ushort *)((longlong)puVar12 + 0xac) != auStack_fc[0])) goto LAB_14008ac16;
  if (_DAT_1418be238 == 0) {
    FUN_140c7b1e0(lVar17,2);
    uStack_110 = CONCAT71(uStack_110._1_7_,1);
    uStack_118 = 0xffffffff;
    FUN_1413412c0(plVar11,lVar17,1,0xffffffff);
    if ((0x4dbb < *(int *)((longlong)plVar11 + 0x98c)) &&
       (iVar26 = (int)(*(longlong *)(lVar17 + 0x40) - *(longlong *)(lVar17 + 0x38) >> 3) + -1,
       -1 < iVar26)) {
      lVar10 = (longlong)iVar26;
      do {
        iVar26 = (**(code **)(**(longlong **)(*(longlong *)(lVar17 + 0x38) + lVar10 * 8) + 0x10))();
        if ((iVar26 == 10) &&
           (lVar13 = (**(code **)(**(longlong **)(*(longlong *)(lVar17 + 0x38) + lVar10 * 8) + 0x18)
                     )(), lVar13 != 0)) {
          FUN_141359640(plVar11,lVar13,0);
          break;
        }
        lVar10 = lVar10 + -1;
      } while (-1 < lVar10);
    }
    uVar31 = _DAT_1423b5af8;
    lVar17 = FUN_140b6ad70(0x14251c138,(int)plVar11[0x186],(longlong)plVar11 + 0x1274);
    if ((lVar17 == 0) || (sVar7 = FUN_140baf080(lVar17,0,uVar31), sVar7 < 1)) {
      iVar24 = 0;
      iStack_100 = 0;
      puVar12 = (undefined8 *)
                FUN_140b6ad70(0x14251c138,(int)plVar11[0x186],(longlong)plVar11 + 0x1274);
      iVar26 = 0;
      iVar8 = _DAT_1423aa348;
      iVar16 = _DAT_142167754;
      uStack_78 = puVar12;
      if (puVar12 != (undefined8 *)0x0) {
        if ((puVar12[0x26] != 0) && (lVar17 = *(longlong *)(puVar12[0x26] + 0x40), lVar17 != 0)) {
          plVar2 = *(longlong **)(lVar17 + 0x70);
          for (plVar15 = *(longlong **)(lVar17 + 0x68); plVar15 < plVar2; plVar15 = plVar15 + 1) {
            lVar17 = *plVar15;
            if (((*(byte *)(lVar17 + 0x20) & 1) == 0) &&
               ((*(int *)(lVar17 + 0x10) < iVar16 ||
                ((*(int *)(lVar17 + 0x10) == iVar16 && (*(int *)(lVar17 + 0x14) <= iVar8)))))) {
              switch(*(undefined4 *)(lVar17 + 0x24)) {
              case 0:
              case 1:
              case 3:
              case 7:
              case 8:
              case 9:
              case 10:
              case 0xd:
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x19:
                iVar26 = FUN_14140e1d0(_DAT_1423bc668 + 0x1250,lVar17,iVar16);
                iVar8 = _DAT_1423aa348;
                iVar16 = _DAT_142167754;
                if ((iVar26 == 0) &&
                   (((_DAT_142167754 - *(int *)(*plVar15 + 0x18)) * 0x62700 -
                    *(int *)(*plVar15 + 0x1c)) + _DAT_1423aa348 < 0xc4e00)) {
                  iVar24 = iVar24 + 1;
                  iStack_100 = iVar24;
                }
              }
            }
          }
        }
        iVar26 = iStack_100;
        if ((*(int *)((longlong)puVar12 + 0xbc) != -1) &&
           (lVar17 = FUN_140073ba0(&DAT_14250a2e8), iVar26 = iStack_100, lVar17 != 0)) {
          plVar2 = *(longlong **)(lVar17 + 0x160);
          for (plVar15 = *(longlong **)(lVar17 + 0x158); puVar12 = uStack_78, iVar26 = iVar24,
              plVar15 < plVar2; plVar15 = plVar15 + 1) {
            lVar17 = *plVar15;
            if (((*(byte *)(lVar17 + 0x20) & 1) == 0) &&
               ((*(int *)(lVar17 + 0x10) < iVar16 ||
                ((*(int *)(lVar17 + 0x10) == iVar16 && (*(int *)(lVar17 + 0x14) <= iVar8)))))) {
              switch(*(undefined4 *)(lVar17 + 0x24)) {
              case 0:
              case 1:
              case 3:
              case 7:
              case 8:
              case 9:
              case 10:
              case 0xd:
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x19:
                iVar26 = FUN_14140e1d0(_DAT_1423bc668 + 0x1250,lVar17,iVar16);
                iVar8 = _DAT_1423aa348;
                iVar16 = _DAT_142167754;
                if ((iVar26 == 0) &&
                   (((_DAT_142167754 - *(int *)(*plVar15 + 0x18)) * 0x62700 -
                    *(int *)(*plVar15 + 0x1c)) + _DAT_1423aa348 < 0xc4e00)) {
                  iVar24 = iVar24 + 1;
                }
              }
            }
          }
        }
        iStack_100 = iVar26;
        plVar2 = (longlong *)puVar12[0x1e];
        for (plVar15 = (longlong *)puVar12[0x1d]; iVar26 = iStack_100, plVar15 < plVar2;
            plVar15 = plVar15 + 1) {
          sVar7 = (*(code *)**(undefined8 **)*plVar15)();
          iVar8 = _DAT_1423aa348;
          iVar16 = _DAT_142167754;
          if ((((sVar7 == 0) && ((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0)) &&
              (*(int *)(*plVar15 + 8) != -1)) &&
             (lVar17 = FUN_1400bb6d0(*(int *)(*plVar15 + 8),&DAT_1423f3c78), iVar8 = _DAT_1423aa348,
             iVar16 = _DAT_142167754, lVar17 != 0)) {
            plVar3 = *(longlong **)(lVar17 + 0x1258);
            for (plVar22 = *(longlong **)(lVar17 + 0x1250); plVar22 < plVar3; plVar22 = plVar22 + 1)
            {
              lVar17 = *plVar22;
              if (((*(byte *)(lVar17 + 0x20) & 1) == 0) &&
                 ((*(int *)(lVar17 + 0x10) < iVar16 ||
                  ((*(int *)(lVar17 + 0x10) == iVar16 && (*(int *)(lVar17 + 0x14) <= iVar8)))))) {
                switch(*(undefined4 *)(lVar17 + 0x24)) {
                case 0:
                case 1:
                case 3:
                case 7:
                case 8:
                case 9:
                case 10:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x19:
                  iVar26 = FUN_14140e1d0(_DAT_1423bc668 + 0x1250,lVar17,iVar16);
                  iVar8 = _DAT_1423aa348;
                  iVar16 = _DAT_142167754;
                  if ((iVar26 == 0) &&
                     (((_DAT_142167754 - *(int *)(*plVar22 + 0x18)) * 0x62700 -
                      *(int *)(*plVar22 + 0x1c)) + _DAT_1423aa348 < 0xc4e00)) {
                    iStack_100 = iStack_100 + 1;
                  }
                }
              }
            }
          }
        }
      }
      plVar2 = (longlong *)plVar11[0x1bb];
      for (plVar15 = (longlong *)plVar11[0x1ba]; plVar15 < plVar2; plVar15 = plVar15 + 1) {
        lVar17 = *plVar15;
        if (((*(byte *)(lVar17 + 0x20) & 1) == 0) &&
           ((*(int *)(lVar17 + 0x10) < iVar16 ||
            ((*(int *)(lVar17 + 0x10) == iVar16 && (*(int *)(lVar17 + 0x14) <= iVar8)))))) {
          switch(*(undefined4 *)(lVar17 + 0x24)) {
          case 0:
          case 1:
          case 3:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x19:
            iVar24 = FUN_14140e1d0(_DAT_1423bc668 + 0x1250,lVar17,iVar16);
            iVar8 = _DAT_1423aa348;
            iVar16 = _DAT_142167754;
            if ((iVar24 == 0) &&
               (((_DAT_142167754 - *(int *)(*plVar15 + 0x18)) * 0x62700 - *(int *)(*plVar15 + 0x1c))
                + _DAT_1423aa348 < 0xc4e00)) {
              iVar26 = iVar26 + 1;
            }
          }
        }
      }
      if (0 < iVar26) {
        if (_DAT_1418be238 == 0) {
          if ((DAT_1423b362c & 0x70) == 0) {
            *(uint *)(alStack_58[0] + 0x44) = *(uint *)(alStack_58[0] + 0x44) | 1;
            lVar17 = *plStack_f0;
            param_1 = plStack_f0;
            goto LAB_140089bd8;
          }
        }
        else if ((DAT_1423b362c & 8) == 0) goto LAB_14008abf3;
        lStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0xf;
        uStack_98 = 0;
        FUN_141349e10(plVar11,&uStack_98);
        FUN_140546b30(&uStack_98);
        if (iVar26 < 5) {
          if (iVar26 < 2) {
            puVar19 = &UNK_141603958;
            uVar14 = 0x20;
          }
          else {
            puVar19 = &UNK_141603900;
            uVar14 = 0x19;
          }
        }
        else {
          uVar31 = FUN_140071040(&uStack_98,&UNK_141603920,0x23);
          FUN_140bab5f0(uVar31,&uStack_98,_DAT_1423b5af4,0);
          puVar19 = &UNK_141603844;
          uVar14 = 1;
        }
        FUN_140071040(&uStack_98,puVar19,uVar14);
        uStack_e2 = 0x8ad08ad0;
        uStack_de = 0x8ad0;
        uStack_dc = 0;
        uStack_d8 = 0x8ad08ad0;
        uStack_d4 = 0x8ad0;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        uStack_b8 = 0xffffffffffffffff;
        uStack_b0 = 0xffffffff;
        uStack_ac = 0;
        uStack_a8 = 0xffffffff;
        uStack_e8 = 0x30143;
        uStack_e4 = 1;
        uStack_cc = 2000;
        FUN_1400e5250(0x142505cd0,&uStack_98,&uStack_e8);
LAB_14008abea:
        FUN_140070e80(&uStack_98);
      }
    }
LAB_14008abf3:
    *(uint *)(alStack_58[0] + 0x44) = *(uint *)(alStack_58[0] + 0x44) | 1;
    lVar17 = *plStack_f0;
    param_1 = plStack_f0;
  }
  else {
    FUN_140c7b1e0(lVar17,2);
    uStack_110 = CONCAT71(uStack_110._1_7_,1);
    uStack_118 = 0xffffffff;
    FUN_1413412c0(plVar11,lVar17,1,0xffffffff);
    if (plVar11 != _DAT_142407590) goto LAB_14008abf3;
    if (_DAT_1418be238 != 0) {
      if ((DAT_1423b35e0 & 8) != 0) goto LAB_14008aadb;
      goto LAB_14008abf3;
    }
    if ((DAT_1423b35e0 & 0x70) != 0) {
LAB_14008aadb:
      lStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0xf;
      uStack_98 = 0;
      FUN_141349e10(puVar12,&uStack_98);
      FUN_140546b30(&uStack_98);
      FUN_140071040(&uStack_98,&UNK_141603948,0xb);
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0xf;
      uStack_78 = (undefined8 *)0x0;
      FUN_140c7d140(lVar17,&uStack_78,0,0);
      puVar12 = &uStack_78;
      if (0xf < uStack_60) {
        puVar12 = uStack_78;
      }
      FUN_140071040(&uStack_98,puVar12,uStack_68);
      FUN_140071040(&uStack_98,&UNK_141603844,1);
      uStack_e2 = 0x8ad08ad0;
      uStack_de = 0x8ad0;
      uStack_dc = 0;
      uStack_d8 = 0x8ad08ad0;
      uStack_d4 = 0x8ad0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      uStack_b8 = 0xffffffffffffffff;
      uStack_b0 = 0xffffffff;
      uStack_ac = 0;
      uStack_a8 = 0xffffffff;
      uStack_e8 = 0x60130;
      uStack_e4 = 1;
      uStack_cc = 0;
      FUN_1400e5250(0x142505cd0,&uStack_98,&uStack_e8);
      FUN_140070e80(&uStack_78);
      goto LAB_14008abea;
    }
    *(uint *)(alStack_58[0] + 0x44) = *(uint *)(alStack_58[0] + 0x44) | 1;
    lVar17 = *plStack_f0;
    param_1 = plStack_f0;
  }
  goto LAB_140089bd8;
LAB_14008ac90:
  do {
    sVar25 = sVar30 + -1;
    uVar21 = (uint)sVar25;
    if ((int)uVar21 <= sVar30 + 1) {
      do {
        puVar12 = uStack_78;
        if ((sVar29 != sVar7) || (sVar25 != sVar30)) {
          uStack_118 = CONCAT31(uStack_118._1_3_,1);
          cVar5 = FUN_1413bd210(uStack_78,sVar29,sVar25,uVar27 & 0xffff);
          uVar23 = auStack_fc[0];
          if ((cVar5 == '\0') ||
             (cVar5 = FUN_1413800a0(puVar12,sVar29,sVar25,auStack_fc[0]), cVar5 != '\0')) {
LAB_14008ae64:
            uVar27 = (ulonglong)auStack_fc[0];
          }
          else {
            uVar31 = FUN_141360970(puVar12,0,0);
            uStack_110 = CONCAT44(uStack_110._4_4_,uVar31);
            uStack_118 = CONCAT31(uStack_118._1_3_,1);
            cVar5 = FUN_1414c7110(&DAT_1423f3970,sVar29,sVar25,uVar23);
            if (cVar5 == '\0') goto LAB_14008ae64;
            uVar27 = (ulonglong)(short)auStack_fc[0];
            if ((((sVar29 < 0) || (_DAT_14250a55c <= sVar29)) ||
                ((sVar25 < 0 ||
                 (((_DAT_14250a560 <= (int)uVar21 || ((short)auStack_fc[0] < 0)) ||
                  (_DAT_14250a564 <= (short)auStack_fc[0])))))) ||
               ((_DAT_14250a528 == 0 ||
                (lVar17 = *(longlong *)
                           (*(longlong *)
                             (*(longlong *)(_DAT_14250a528 + ((longlong)sVar29 >> 4) * 8) +
                             ((longlong)sVar25 >> 4) * 8) + uVar27 * 8), lVar17 == 0)))) {
LAB_14008add3:
              uStack_110 = CONCAT62(uStack_110._2_6_,auStack_fc[0]);
              uStack_118 = CONCAT22(uStack_118._2_2_,sVar25);
              FUN_14007f300(&DAT_1423f3970,asStack_108,&iStack_100,sVar29);
              sVar7 = FUN_140f93580(_DAT_14250dfd8,asStack_108[0],(short)iStack_100,0);
              uVar21 = ((int)(sVar7 * 3 + (sVar7 * 3 >> 0x1f & 3U)) >> 2) + 10000;
              if ((int)uVar21 < 0) {
                uVar21 = 0;
              }
              else if (60000 < (int)uVar21) {
                uVar21 = 60000;
              }
              iVar26 = func_0x0001413af570(puVar12,uVar21 & 0xffff);
              if (iVar26 != 0) goto LAB_14008ae64;
              uVar27 = (ulonglong)auStack_fc[0];
            }
            else {
              uVar9 = (int)sVar29 & 0x8000000f;
              if ((int)uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
              }
              uVar21 = uVar21 & 0x8000000f;
              if ((int)uVar21 < 0) {
                uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
              }
              if ((*(uint *)(lVar17 + 0x2a0 +
                            ((longlong)(int)uVar9 * 0x10 + (longlong)(int)uVar21) * 4) & 0x8000) ==
                  0) goto LAB_14008add3;
            }
            *(short *)((longlong)alStack_58 + uVar28 * 2) = sVar29;
            *(short *)((longlong)&uStack_98 + uVar28 * 2) = sVar25;
            uStack_104 = uStack_104 + 1;
            uVar28 = uVar28 + 1;
          }
          uVar20 = (ulonglong)uStack_104;
          sVar30 = asStack_f4[0];
          sVar7 = asStack_f8[0];
        }
        sVar25 = sVar25 + 1;
        uVar21 = (uint)sVar25;
      } while ((int)uVar21 <= sVar30 + 1);
    }
    sVar29 = sVar29 + 1;
  } while ((int)sVar29 <= sVar7 + 1);
  if ((uint)uVar20 != 0) {
    if ((uint)uVar20 < 2) {
      uVar21 = 0;
      uVar23 = (ushort)uVar27;
    }
    else {
      uVar21 = FUN_140ece790();
      uVar21 = (uVar21 + (int)((longlong)((ulonglong)uVar21 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               ((int)(0x7fffffff / (ulonglong)uStack_104) + 1U);
      uVar23 = auStack_fc[0];
    }
    uStack_118 = 0xc0;
    FUN_140074ea0(uStack_78,*(undefined2 *)((longlong)alStack_58 + (longlong)(int)uVar21 * 2),
                  *(undefined2 *)((longlong)&uStack_98 + (longlong)(int)uVar21 * 2),uVar23);
    goto LAB_140089bdd;
  }
LAB_14008a32d:
  lVar17 = *plStack_f0;
  param_1 = plStack_f0;
  goto LAB_140089bd8;
LAB_14008a101:
  iVar8 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3);
  if (iVar8 != 0) {
    iVar8 = iVar8 + -1;
    plVar11 = plVar15;
    if (-1 < iVar8) {
      do {
        iVar16 = (int)plVar15 + iVar8 >> 1;
        plVar11 = *(longlong **)(_DAT_1424078d0 + (longlong)iVar16 * 8);
        if (*(int *)((longlong)plVar11 + 0x1c) == iVar26) goto LAB_14008a157;
        iVar24 = iVar16 + -1;
        if (*(int *)((longlong)plVar11 + 0x1c) < iVar26) {
          plVar15 = (longlong *)(ulonglong)(iVar16 + 1);
          iVar24 = iVar8;
        }
        iVar8 = iVar24;
      } while ((int)plVar15 <= iVar8);
      plVar11 = (longlong *)0x0;
    }
LAB_14008a157:
    if (plVar11 != (longlong *)0x0) {
      uStack_104 = CONCAT22(uStack_104._2_2_,0x8ad0);
      sVar7 = -30000;
      if ((*(uint *)(plVar11 + 2) & 0x10) == 0) {
        if ((*(uint *)(plVar11 + 2) & 8) == 0) {
          sVar7 = (short)plVar11[1];
          uStack_104 = CONCAT22(uStack_104._2_2_,sVar7);
          asStack_108[0] = *(short *)((longlong)plVar11 + 10);
          uVar6 = *(undefined2 *)((longlong)plVar11 + 0xc);
LAB_14008b1e0:
          iStack_100 = CONCAT22(iStack_100._2_2_,uVar6);
        }
        else {
          puVar1 = (undefined8 *)plVar11[8];
          for (puVar12 = (undefined8 *)plVar11[7]; puVar12 < puVar1; puVar12 = puVar12 + 1) {
            iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
            if (iVar26 == 0xb) {
              lVar17 = (**(code **)(*(longlong *)*puVar12 + 0x18))();
              if (lVar17 != 0) {
                FUN_140ca3790(lVar17,&uStack_104,asStack_108,&iStack_100);
                goto LAB_14008b187;
              }
            }
            else if ((iVar26 == 0x12) &&
                    (lVar17 = (**(code **)(*(longlong *)*puVar12 + 0x20))(), lVar17 != 0)) {
              FUN_14137fd40(lVar17,&uStack_104,asStack_108,&iStack_100);
              sVar7 = (short)uStack_104;
              goto LAB_14008b1e5;
            }
          }
          for (puVar12 = (undefined8 *)plVar11[4]; puVar12 < (undefined8 *)plVar11[5];
              puVar12 = puVar12 + 1) {
            if (*(int *)*puVar12 == 7) {
              lVar17 = *(longlong *)((int *)*puVar12 + 2);
              sVar7 = *(short *)(lVar17 + 4);
              uStack_104 = CONCAT22(uStack_104._2_2_,sVar7);
              asStack_108[0] = *(short *)(lVar17 + 6);
              uVar6 = *(undefined2 *)(lVar17 + 8);
              goto LAB_14008b1e0;
            }
          }
LAB_14008b187:
          sVar7 = (short)uStack_104;
        }
      }
LAB_14008b1e5:
      if (((*(short *)(param_3 + 0x15) == sVar7) &&
          (*(short *)((longlong)param_3 + 0xaa) == asStack_108[0])) &&
         (*(short *)((longlong)param_3 + 0xac) == (short)iStack_100)) {
        uStack_110 = 0;
        uStack_118 = CONCAT31(uStack_118._1_3_,1);
        FUN_140ca0a00(plVar11,sVar7);
        FUN_140c7b1e0(plVar11,2);
        for (plVar15 = (longlong *)param_1[3]; plVar15 < (longlong *)param_1[4];
            plVar15 = plVar15 + 1) {
          if (*(int *)*plVar15 == 1) {
            ((int *)*plVar15)[1] = *(int *)((longlong)plVar11 + 0x1c);
            *(uint *)(*plVar15 + 8) = *(uint *)(*plVar15 + 8) & 0xfffffffe;
            uStack_78 = (undefined8 *)FUN_1415530e0(0x10);
            *uStack_78 = &UNK_141605cc0;
            *(undefined4 *)(uStack_78 + 1) = *(undefined4 *)((longlong)param_1 + 0xc);
            *(int *)((longlong)uStack_78 + 0xc) = (int)param_1[1];
            puVar12 = (undefined8 *)plVar11[8];
            if (puVar12 == (undefined8 *)plVar11[9]) {
              FUN_1400bc360(plVar11 + 7,puVar12,&uStack_78);
            }
            else {
              *puVar12 = uStack_78;
              plVar11[8] = plVar11[8] + 8;
            }
            *(uint *)(plVar11 + 2) = *(uint *)(plVar11 + 2) | 2;
            break;
          }
        }
        uStack_110 = CONCAT71(uStack_110._1_7_,1);
        uStack_118 = 0xffffffff;
        FUN_1413412c0(param_3,plVar11,0,0xffffffff);
      }
      else {
        uStack_118 = 0xc0;
        FUN_140074ea0(param_3,sVar7,asStack_108[0],(short)iStack_100);
      }
      goto LAB_140089bdd;
    }
  }
  goto LAB_140089bd1;
  while( true ) {
    iVar24 = iVar16 + -1;
    if (*(int *)((longlong)plVar11 + 0x1c) < iVar26) {
      plVar15 = (longlong *)(ulonglong)(iVar16 + 1);
      iVar24 = iVar8;
    }
    iVar8 = iVar24;
    if (iVar8 < (int)plVar15) break;
LAB_14008af80:
    iVar16 = (int)plVar15 + iVar8 >> 1;
    plVar11 = *(longlong **)(_DAT_1424078d0 + (longlong)iVar16 * 8);
    if (*(int *)((longlong)plVar11 + 0x1c) == iVar26) goto LAB_14008afa8;
  }
  plVar11 = (longlong *)0x0;
LAB_14008afa8:
  if (plVar11 != (longlong *)0x0) {
    uStack_104 = CONCAT22(uStack_104._2_2_,0x8ad0);
    if ((*(uint *)(plVar11 + 2) & 0x10) == 0) {
      if ((*(uint *)(plVar11 + 2) & 8) == 0) {
        uStack_104 = CONCAT22(uStack_104._2_2_,(short)plVar11[1]);
        iStack_100 = CONCAT22(iStack_100._2_2_,*(undefined2 *)((longlong)plVar11 + 10));
        asStack_108[0] = *(short *)((longlong)plVar11 + 0xc);
      }
      else {
        puVar1 = (undefined8 *)plVar11[8];
        for (puVar12 = (undefined8 *)plVar11[7]; puVar12 < puVar1; puVar12 = puVar12 + 1) {
          iVar26 = (**(code **)(*(longlong *)*puVar12 + 0x10))();
          if (iVar26 == 0xb) {
            lVar10 = (**(code **)(*(longlong *)*puVar12 + 0x18))();
            if (lVar10 != 0) {
              FUN_140ca3790(lVar10,&uStack_104,&iStack_100,asStack_108);
              goto LAB_14008b09a;
            }
          }
          else if ((iVar26 == 0x12) &&
                  (lVar10 = (**(code **)(*(longlong *)*puVar12 + 0x20))(), lVar10 != 0)) {
            FUN_14137fd40(lVar10,&uStack_104,&iStack_100,asStack_108);
            goto LAB_14008b09a;
          }
        }
        for (puVar12 = (undefined8 *)plVar11[4]; puVar12 < (undefined8 *)plVar11[5];
            puVar12 = puVar12 + 1) {
          if (*(int *)*puVar12 == 7) {
            lVar10 = *(longlong *)((int *)*puVar12 + 2);
            uStack_104 = CONCAT22(uStack_104._2_2_,*(undefined2 *)(lVar10 + 4));
            iStack_100 = CONCAT22(iStack_100._2_2_,*(undefined2 *)(lVar10 + 6));
            asStack_108[0] = *(short *)(lVar10 + 8);
            break;
          }
        }
      }
    }
LAB_14008b09a:
    if (((*(short *)(param_3 + 0x15) == (short)uStack_104) &&
        (*(short *)((longlong)param_3 + 0xaa) == (short)iStack_100)) &&
       (*(short *)((longlong)param_3 + 0xac) == asStack_108[0])) {
      iVar26 = (**(code **)(*plVar11 + 0x478))(plVar11);
      if (iVar26 < 2) {
        FUN_140c7b1e0(plVar11,2);
        FUN_140ca00d0(plVar11,lVar17);
      }
      else {
        plVar15 = (longlong *)(**(code **)(*plVar11 + 0x388))(plVar11,1,0);
        (**(code **)(*plVar15 + 0x328))(plVar15,1);
        FUN_140ca00d0(plVar15,lVar17);
        FUN_140c7b1e0(plVar11,3);
      }
    }
    else {
      uStack_118 = 0xc0;
      FUN_140074ea0(param_3,(short)uStack_104,(short)iStack_100,asStack_108[0]);
    }
    goto LAB_140089bdd;
  }
LAB_140089bd1:
  lVar17 = *param_1;
LAB_140089bd8:
  (**(code **)(lVar17 + 0x40))(param_1,1);
LAB_140089bdd:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_138);
  return;
}

