/* PE:6aea05a1:02734000; RVA 0x14a6c90..0x14a8e78; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_14a6c90
               (longlong param_1,short param_2,short param_3,ushort param_4,short param_5,
               undefined1 param_6,undefined8 param_7,longlong *param_8)

{
  undefined8 **ppuVar1;
  uint *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  longlong *plVar16;
  int *piVar17;
  longlong *plVar18;
  undefined2 uVar19;
  int iVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  short sVar23;
  undefined8 **ppuVar24;
  longlong *plVar25;
  undefined4 *puVar26;
  longlong *plVar27;
  short sVar28;
  short sVar29;
  uint uVar30;
  longlong *plVar31;
  longlong lVar32;
  short sVar33;
  uint uVar34;
  int iVar35;
  short sVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  undefined1 auStack_248 [32];
  longlong **pplStack_228;
  short sStack_220;
  uint uStack_218;
  undefined2 uStack_210;
  undefined2 uStack_208;
  undefined4 uStack_200;
  short sStack_1f8;
  short sStack_1f0;
  undefined2 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1d8;
  longlong **pplStack_1d0;
  ushort auStack_1c8 [2];
  undefined2 auStack_1c4 [2];
  undefined2 auStack_1c0 [4];
  undefined4 uStack_1b8;
  undefined1 uStack_1b4;
  undefined4 uStack_1b2;
  undefined2 uStack_1ae;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined2 uStack_1a4;
  undefined4 uStack_1a0;
  undefined2 uStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined2 auStack_168 [2];
  short sStack_164;
  ushort auStack_160 [2];
  short asStack_15c [2];
  longlong lStack_158;
  undefined2 auStack_150 [2];
  undefined2 auStack_14c [2];
  uint uStack_148;
  longlong *plStack_140;
  longlong *aplStack_138 [2];
  longlong *aplStack_128 [2];
  undefined4 uStack_118;
  longlong *aplStack_110 [2];
  undefined8 *puStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  ulonglong uStack_e8;
  undefined8 *puStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulonglong uStack_c8;
  longlong *plStack_c0;
  longlong *plStack_b8;
  longlong *plStack_b0;
  ulonglong uStack_a0;
  
  uStack_a0 = _DAT_1418be040 ^ (ulonglong)auStack_248;
  uVar30 = (uint)(short)param_4;
  aplStack_128[0] = param_8;
  aplStack_110[0] = (longlong *)0x0;
  if ((int)*param_8 == 2) {
    aplStack_110[0] = *(longlong **)(param_8[1] + 0x60);
  }
  plVar18 = aplStack_110[0];
  sStack_164 = param_2;
  auStack_160[0] = param_4;
  asStack_15c[0] = param_3;
  lStack_158 = param_1;
  FUN_1408490a0(&DAT_142662ff0);
  *(int *)(*(longlong *)(param_1 + 0x11a668) + 0x100) = (int)param_2;
  *(int *)(*(longlong *)(param_1 + 0x11a668) + 0x104) = (int)param_3;
  *(uint *)(*(longlong *)(param_1 + 0x11a668) + 0x108) = uVar30;
  *(int *)(*(longlong *)(param_1 + 0x11a668) + 0x10c) = (int)param_5;
  *(undefined8 *)(param_1 + 0x116bf8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x116c00) = 0xffffffff;
  FUN_1414a0420(param_1,0,0);
  FUN_140ece710();
  FUN_1414a92b0(param_1,param_6,param_7,param_8);
  bVar6 = false;
  if ((int)*param_8 == 2) {
    uStack_148 = 0;
    sVar28 = -1;
    uStack_118 = 0xffffffff;
    plStack_140 = (longlong *)CONCAT44(plStack_140._4_4_,0xffffffff);
    plStack_c0 = (longlong *)0x0;
    plStack_b8 = (longlong *)0x0;
    plStack_b0 = (longlong *)0x0;
    plVar16 = *(longlong **)(lStack_158 + 0x13bd8);
    plVar31 = *(longlong **)(lStack_158 + 0x13be0);
    plVar27 = (longlong *)0x0;
    plVar21 = (longlong *)0x0;
    while (plVar25 = plStack_c0, plVar16 < plVar31) {
      if (*(longlong **)(*plVar16 + 0x1208) == plVar18) {
        if (plVar27 == plVar21) {
          FUN_1400bc360(&plStack_c0,plVar27);
          plVar21 = plStack_b0;
          plVar27 = plStack_b8;
          goto LAB_1414a6e6d;
        }
        *plVar27 = *plVar16;
        plVar27 = plVar27 + 1;
        plVar16 = plVar16 + 1;
        plStack_b8 = plVar27;
      }
      else {
LAB_1414a6e6d:
        plVar16 = plVar16 + 1;
      }
    }
    aplStack_138[0] = plStack_c0;
    plVar16 = (longlong *)0x0;
    sVar29 = -1;
    if ((longlong)plVar27 - (longlong)plStack_c0 >> 3 != 0) {
      uVar8 = FUN_141360970(*plStack_c0,1,0);
      FUN_140a4ce90(*(undefined8 *)(lStack_158 + 0x13c20),0xf,uVar8);
      plVar16 = (longlong *)0x0;
      sVar29 = -1;
      if (0 < (int)_DAT_142153e80) {
        while (plVar25 < plVar27) {
          lVar12 = *plVar25;
          func_0x000141377450(lVar12);
          uVar30 = _DAT_142153e80;
          if (_DAT_142153e80 < 2) {
            uVar30 = 0;
          }
          else {
            uVar34 = FUN_140ece790();
            uVar30 = (uVar34 + (int)((longlong)((ulonglong)uVar34 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (ulonglong)uVar30) + 1U);
          }
          lVar10 = (longlong)(int)uVar30;
          sVar28 = *(short *)(&DAT_141bd5a80 + lVar10 * 0xc);
          *(short *)(lVar12 + 0xa8) = sVar28;
          sVar29 = *(short *)(&DAT_141bd5a82 + lVar10 * 0xc);
          *(short *)(lVar12 + 0xaa) = sVar29;
          sVar36 = *(short *)(&DAT_141bd5a84 + lVar10 * 0xc);
          *(short *)(lVar12 + 0xac) = sVar36;
          if (((((sVar28 < 0) || (_DAT_14250a55c <= sVar28)) || (sVar29 < 0)) ||
              ((_DAT_14250a560 <= sVar29 || (sVar36 < 0)))) ||
             ((_DAT_14250a564 <= sVar36 ||
              ((_DAT_14250a528 == 0 ||
               (lVar10 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + ((longlong)sVar28 >> 4) * 8) +
                            ((longlong)sVar29 >> 4) * 8) + (longlong)sVar36 * 8), lVar10 == 0))))))
          {
LAB_1414a7108:
            sVar28 = *(short *)(lVar12 + 0xaa);
            sVar29 = *(short *)(lVar12 + 0xa8);
            if ((((-1 < sVar29) && (sVar29 < _DAT_14250a55c)) && (-1 < sVar28)) &&
               (((sVar28 < _DAT_14250a560 && (-1 < sVar36)) &&
                ((sVar36 < _DAT_14250a564 &&
                 ((_DAT_14250a528 != 0 &&
                  (lVar12 = *(longlong *)
                             (*(longlong *)
                               (*(longlong *)(_DAT_14250a528 + ((longlong)sVar29 >> 4) * 8) +
                               ((longlong)sVar28 >> 4) * 8) + (longlong)sVar36 * 8), lVar12 != 0))))
                )))) {
              uVar30 = (int)sVar29 & 0x8000000f;
              if ((int)uVar30 < 0) {
                uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
              }
              uVar34 = (int)sVar28 & 0x8000000f;
              if ((int)uVar34 < 0) {
                uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
              }
              puVar2 = (uint *)(lVar12 + 0x6a0 +
                               ((longlong)(int)uVar30 * 0x10 + (longlong)(int)uVar34) * 4);
              *puVar2 = *puVar2 | 8;
            }
LAB_1414a71af:
            plVar25 = plVar25 + 1;
          }
          else {
            uVar30 = (int)sVar28 & 0x8000000f;
            if ((int)uVar30 < 0) {
              uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
            }
            uVar34 = (int)sVar29 & 0x8000000f;
            if ((int)uVar34 < 0) {
              uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
            }
            if ((*(byte *)(lVar10 + 0x6a0 +
                          ((longlong)(int)uVar30 * 0x10 + (longlong)(int)uVar34) * 4) & 8) == 0)
            goto LAB_1414a7108;
            *(uint *)(lVar12 + 0x110) = *(uint *)(lVar12 + 0x110) | 0x8000;
            sVar28 = *(short *)(lVar12 + 0xac);
            sVar29 = *(short *)(lVar12 + 0xaa);
            sVar36 = *(short *)(lVar12 + 0xa8);
            if ((((sVar36 < 0) || (_DAT_14250a55c <= sVar36)) || (sVar29 < 0)) ||
               (((_DAT_14250a560 <= sVar29 || (sVar28 < 0)) ||
                ((_DAT_14250a564 <= sVar28 ||
                 ((_DAT_14250a528 == 0 ||
                  (lVar12 = *(longlong *)
                             (*(longlong *)
                               (*(longlong *)(_DAT_14250a528 + ((longlong)sVar36 >> 4) * 8) +
                               ((longlong)sVar29 >> 4) * 8) + (longlong)sVar28 * 8), lVar12 == 0))))
                )))) goto LAB_1414a71af;
            uVar30 = (int)sVar36 & 0x8000000f;
            if ((int)uVar30 < 0) {
              uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
            }
            uVar34 = (int)sVar29 & 0x8000000f;
            if ((int)uVar34 < 0) {
              uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
            }
            puVar2 = (uint *)(lVar12 + 0x6a0 +
                             ((longlong)(int)uVar30 * 0x10 + (longlong)(int)uVar34) * 4);
            *puVar2 = *puVar2 | 0x10;
            plVar25 = plVar25 + 1;
          }
        }
        plVar16 = (longlong *)(ulonglong)uStack_148;
        plVar31 = aplStack_138[0];
        iVar35 = (int)plStack_140;
        uVar8 = uStack_118;
        while( true ) {
          sVar29 = (short)iVar35;
          sVar28 = (short)uVar8;
          plVar18 = aplStack_110[0];
          if (plVar27 <= plVar31) break;
          lVar12 = *plVar31;
          if (((int)*(short *)(_DAT_142407590 + 0x15) != (int)*(short *)(lVar12 + 0xa8)) ||
             ((int)*(short *)((longlong)_DAT_142407590 + 0xaa) != (int)*(short *)(lVar12 + 0xaa))) {
            dVar37 = (double)func_0x000141554882((double)((int)*(short *)((longlong)_DAT_142407590 +
                                                                         0xaa) -
                                                         (int)*(short *)(lVar12 + 0xaa)),
                                                 (double)((int)*(short *)(_DAT_142407590 + 0x15) -
                                                         (int)*(short *)(lVar12 + 0xa8)));
            if (dVar37 < 0.0) {
              dVar37 = dVar37 + 6.28;
            }
            dVar38 = (double)func_0x000141554894();
            dVar39 = (double)func_0x0001415548ca();
            iVar9 = (int)(dVar37 * 1000.0);
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            else if (0x1887 < iVar9) {
              iVar9 = 0x1887;
            }
            if ((*(int *)(lVar12 + 0x4b4) != (int)(dVar38 * 10.0)) ||
               (*(int *)(lVar12 + 0x4b8) != (int)(dVar39 * 10.0))) {
              *(int *)(lVar12 + 0x4b4) = (int)(dVar38 * 10.0);
              *(int *)(lVar12 + 0x4b8) = (int)(dVar39 * 10.0);
              *(uint *)(lVar12 + 0x118) = *(uint *)(lVar12 + 0x118) | 0x800000;
            }
            *(int *)(lVar12 + 0x4c0) = iVar9;
            plVar16 = (longlong *)(ulonglong)uStack_148;
          }
          cVar7 = FUN_141394660(lVar12);
          if (cVar7 == '\0') {
            uStack_218 = 0;
            sStack_220 = *(short *)((longlong)_DAT_142407590 + 0xac);
            pplStack_228 = (longlong **)
                           CONCAT62(pplStack_228._2_6_,
                                    *(undefined2 *)((longlong)_DAT_142407590 + 0xaa));
            cVar7 = FUN_140aa84d0(*(undefined2 *)(lVar12 + 0xa8),*(undefined2 *)(lVar12 + 0xaa),
                                  *(undefined2 *)(lVar12 + 0xac),
                                  *(undefined2 *)(_DAT_142407590 + 0x15));
            if ((cVar7 != '\0') &&
               (uVar11 = func_0x00014007f270(lStack_158,*(undefined2 *)(lVar12 + 0xa8),
                                             *(undefined2 *)(lVar12 + 0xaa),
                                             *(undefined2 *)(lVar12 + 0xac)), (uVar11 & 8) != 0)) {
              uStack_148 = (int)plVar16 + 1;
              plVar16 = (longlong *)(ulonglong)uStack_148;
              uVar8 = *(undefined4 *)(lVar12 + 0xa4);
              iVar35 = (int)*(short *)(lVar12 + 300);
            }
          }
          plVar31 = plVar31 + 1;
        }
      }
    }
    lVar12 = *(longlong *)(lStack_158 + 0x13c20);
    auStack_1c8[0] = 0x8ad0;
    if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
      auStack_1c8[0] = *(ushort *)(lVar12 + 0xa8);
      auStack_1c4[0] = *(undefined2 *)(lVar12 + 0xaa);
      auStack_1c0[0] = *(undefined2 *)(lVar12 + 0xac);
    }
    else {
      puVar3 = *(undefined8 **)(lVar12 + 0x1e0);
      for (puVar22 = *(undefined8 **)(lVar12 + 0x1d8); puVar22 < puVar3; puVar22 = puVar22 + 1) {
        iVar35 = (**(code **)(*(longlong *)*puVar22 + 0x10))();
        if ((iVar35 == 0xb) && (lVar12 = (**(code **)(*(longlong *)*puVar22 + 0x18))(), lVar12 != 0)
           ) {
          FUN_140ca3790(lVar12,auStack_1c8,auStack_1c4,auStack_1c0);
          break;
        }
      }
    }
    uStack_1ac = 0;
    uStack_1a8 = 0x8ad08ad0;
    uStack_1a4 = 0x8ad0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_188 = 0xffffffffffffffff;
    uStack_180 = 0xffffffff;
    uStack_17c = 0;
    uStack_178 = 0xffffffff;
    uStack_1b2 = CONCAT22(auStack_1c4[0],auStack_1c8[0]);
    uStack_1ae = auStack_1c0[0];
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0xf;
    puStack_100 = (undefined8 *)0x0;
    if (((int)plVar16 < 1) || ((plVar18 != (longlong *)0x0 && ((int)plVar18[0x27] == 1)))) {
      uStack_1b8 = 0x60088;
      uStack_1b4 = 1;
      uStack_19c = 0;
      puStack_100 = (undefined8 *)FUN_140071e00(0x20);
      uStack_f0 = 0x10;
      uStack_e8 = 0x1f;
      *puStack_100 = 0x6c65656620756f59;
      puStack_100[1] = 0x2e797361656e7520;
      *(undefined1 *)(puStack_100 + 2) = 0;
    }
    else {
      if (((-1 < sVar28) &&
          ((ulonglong)(longlong)sVar28 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) &&
         (-1 < sVar29)) {
        lVar12 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar28 * 8);
        lVar10 = *(longlong *)(lVar12 + 0x178);
        if ((ulonglong)(longlong)sVar29 < (ulonglong)(*(longlong *)(lVar12 + 0x180) - lVar10 >> 3))
        {
          lVar12 = *(longlong *)(lVar10 + (longlong)sVar29 * 8);
          if ((*(int *)(lVar12 + 0x6b0) < 0x12) ||
             (-1 < *(char *)(*(longlong *)(lVar12 + 0x6a8) + 0x11))) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
          if (bVar6) {
            uStack_1b4 = 1;
            uStack_19c = 0;
            uStack_1b8 = 0x50088;
            if ((int)plVar16 < 2) {
              FUN_140071040(&puStack_100,&UNK_1417a8760,0xf);
            }
            else {
              FUN_140071040(&puStack_100,&UNK_1417a8428,0x10);
            }
            goto LAB_1414a758f;
          }
        }
      }
      uStack_1b8 = 0x40088;
      uStack_1b4 = 1;
      uStack_19c = 0;
      uStack_f0 = 7;
      puStack_100 = (undefined8 *)0x21687375626d41;
    }
LAB_1414a758f:
    FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
    bVar6 = true;
    FUN_140070e80(&puStack_100);
    FUN_1400681a0(&plStack_c0);
    uVar30 = (uint)auStack_160[0];
    param_8 = aplStack_128[0];
    param_3 = asStack_15c[0];
  }
  iVar35 = 0;
  lVar12 = lStack_158;
  if (*(int *)((longlong)param_8 + 4) != -1) {
    iVar9 = (int)sStack_164;
    for (plVar18 = *(longlong **)(_DAT_14250dfd8 + 0xe8);
        plVar18 < *(longlong **)(_DAT_14250dfd8 + 0xf0); plVar18 = plVar18 + 1) {
      lVar10 = *plVar18;
      if ((*(short *)(lVar10 + 0x12e4) == sStack_164) && (*(short *)(lVar10 + 0x12e6) == param_3))
      goto LAB_1414a762b;
    }
    lVar10 = 0;
LAB_1414a762b:
    if (lVar10 != 0) {
      pplStack_228 = (longlong **)CONCAT62(pplStack_228._2_6_,param_5);
      FUN_140fda9b0(lVar10,auStack_160,asStack_15c,uVar30 & 0xffff);
      lVar12 = lStack_158;
      plStack_c0 = (longlong *)0x0;
      plStack_b8 = (longlong *)0x0;
      plStack_b0 = (longlong *)0x0;
      for (plVar18 = *(longlong **)(lStack_158 + 0x2b8); iVar35 = 0, plVar16 = plStack_c0,
          plVar31 = plStack_b8, plVar18 < *(longlong **)(lStack_158 + 0x2c0); plVar18 = plVar18 + 1)
      {
        lVar10 = *plVar18;
        if (((((((*(byte *)(lVar10 + 0xc) & 10) == 0) &&
               (*(ushort *)(lVar10 + 0x10) == auStack_160[0])) &&
              (*(short *)(lVar10 + 0x12) == asStack_15c[0])) &&
             ((*(short *)(lVar10 + 0x14) == -1 && (*(int *)(lVar10 + 0x18) == -1)))) &&
            (*(int *)(lVar10 + 0x1c) == -1)) &&
           ((int)*(short *)(lVar10 + 2) == *(int *)((longlong)param_8 + 4))) {
          uVar13 = func_0x0001401be9f0(*(undefined8 *)(lStack_158 + 0x11a668),iVar9,(int)param_3);
          lVar4 = *(longlong *)(lVar12 + 0x13c20);
          sStack_1f8 = *(short *)(lVar4 + 0xa8);
          sStack_220 = (sStack_1f8 / 0x30) * 0x30;
          sStack_1f0 = *(short *)(lVar4 + 0xaa);
          pplStack_1d0 = &plStack_c0;
          uStack_1d8 = 0xffffffff;
          uStack_1e0 = 0xffffffff;
          uStack_1e8 = *(undefined2 *)(lVar4 + 0xac);
          uStack_200 = 0xc;
          uStack_208 = 0x8ad0;
          uStack_210 = 0x8ad0;
          uStack_218 = CONCAT22(uStack_218._2_2_,(sStack_1f0 / 0x30) * 0x30);
          pplStack_228 = (longlong **)CONCAT62(pplStack_228._2_6_,param_3);
          FUN_1414a28d0(lVar12,lVar10,uVar13,sStack_164);
          plVar16 = plStack_c0;
          plVar31 = plStack_b8;
          break;
        }
      }
      for (; plVar18 = plStack_b8, plVar16 != plStack_b8; plVar16 = plVar16 + 1) {
        lVar10 = *plVar16;
        *(uint *)(lVar10 + 0x118) = *(uint *)(lVar10 + 0x118) | 0x2000;
        plStack_b8 = plVar31;
        if (*(longlong *)(lVar10 + 0xa98) != 0) {
          uStack_218 = uStack_218 & 0xffffff00;
          puVar14 = (undefined4 *)
                    FUN_1405d9c50(*(longlong *)(lVar10 + 0xa98) + 0x248,0,0xffffffff,0);
          *puVar14 = 0xa5;
          puVar14[1] = 100;
          puVar14[2] = 100;
        }
        if (((int)*(short *)(_DAT_142407590 + 0x15) != (int)*(short *)(lVar10 + 0xa8)) ||
           ((int)*(short *)((longlong)_DAT_142407590 + 0xaa) != (int)*(short *)(lVar10 + 0xaa))) {
          dVar37 = (double)func_0x000141554882((double)((int)*(short *)((longlong)_DAT_142407590 +
                                                                       0xaa) -
                                                       (int)*(short *)(lVar10 + 0xaa)),
                                               (double)((int)*(short *)(_DAT_142407590 + 0x15) -
                                                       (int)*(short *)(lVar10 + 0xa8)));
          if (dVar37 < 0.0) {
            dVar37 = dVar37 + 6.28;
          }
          dVar38 = (double)func_0x000141554894();
          dVar39 = (double)func_0x0001415548ca();
          iVar9 = (int)(dVar37 * 1000.0);
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          else if (0x1887 < iVar9) {
            iVar9 = 0x1887;
          }
          if ((*(int *)(lVar10 + 0x4b4) != (int)(dVar38 * 10.0)) ||
             (*(int *)(lVar10 + 0x4b8) != (int)(dVar39 * 10.0))) {
            *(int *)(lVar10 + 0x4b4) = (int)(dVar38 * 10.0);
            *(int *)(lVar10 + 0x4b8) = (int)(dVar39 * 10.0);
            *(uint *)(lVar10 + 0x118) = *(uint *)(lVar10 + 0x118) | 0x800000;
          }
          *(int *)(lVar10 + 0x4c0) = iVar9;
        }
        cVar7 = FUN_141394660(lVar10);
        if (cVar7 == '\0') {
          uStack_218 = 0;
          sStack_220 = *(short *)((longlong)_DAT_142407590 + 0xac);
          pplStack_228 = (longlong **)
                         CONCAT62(pplStack_228._2_6_,
                                  *(undefined2 *)((longlong)_DAT_142407590 + 0xaa));
          cVar7 = FUN_140aa84d0(*(undefined2 *)(lVar10 + 0xa8),*(undefined2 *)(lVar10 + 0xaa),
                                *(undefined2 *)(lVar10 + 0xac));
          if (cVar7 != '\0') {
            sVar28 = *(short *)(lVar10 + 0xac);
            sVar29 = *(short *)(lVar10 + 0xaa);
            sVar36 = *(short *)(lVar10 + 0xa8);
            if ((((-1 < sVar36) && ((int)sVar36 < *(int *)(lVar12 + 0x116bec))) && (-1 < sVar29)) &&
               ((((int)sVar29 < *(int *)(lVar12 + 0x116bf0) && (-1 < sVar28)) &&
                ((int)sVar28 < *(int *)(lVar12 + 0x116bf4))))) {
              if ((*(longlong *)(lVar12 + 0x116bb8) != 0) &&
                 (lVar10 = *(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (*(longlong *)(lVar12 + 0x116bb8) + (longlong)(sVar36 >> 4) * 8) +
                              (longlong)(sVar29 >> 4) * 8) + (longlong)sVar28 * 8), lVar10 != 0)) {
                uVar30 = (int)sVar36 & 0x8000000f;
                if ((int)uVar30 < 0) {
                  uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
                }
                uVar34 = (int)sVar29 & 0x8000000f;
                if ((int)uVar34 < 0) {
                  uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
                }
                if ((*(byte *)(lVar10 + 0x2a0 +
                              ((longlong)(int)uVar30 * 0x10 + (longlong)(int)uVar34) * 4) & 8) != 0)
                {
                  iVar35 = iVar35 + 1;
                }
              }
            }
          }
        }
        param_8 = aplStack_128[0];
        plVar31 = plStack_b8;
        plStack_b8 = plVar18;
      }
      plStack_b8 = plVar31;
      FUN_1400681a0(&plStack_c0);
    }
    lVar10 = *(longlong *)(lVar12 + 0x13c20);
    auStack_1c8[0] = 0x8ad0;
    if ((*(uint *)(lVar10 + 0x110) & 0x2000000) == 0) {
      auStack_1c8[0] = *(ushort *)(lVar10 + 0xa8);
      auStack_1c0[0] = *(undefined2 *)(lVar10 + 0xaa);
      auStack_1c4[0] = *(undefined2 *)(lVar10 + 0xac);
    }
    else {
      puVar3 = *(undefined8 **)(lVar10 + 0x1e0);
      for (puVar22 = *(undefined8 **)(lVar10 + 0x1d8); puVar22 < puVar3; puVar22 = puVar22 + 1) {
        iVar9 = (**(code **)(*(longlong *)*puVar22 + 0x10))();
        if ((iVar9 == 0xb) && (lVar10 = (**(code **)(*(longlong *)*puVar22 + 0x18))(), lVar10 != 0))
        {
          FUN_140ca3790(lVar10,auStack_1c8,auStack_1c0,auStack_1c4);
          break;
        }
      }
    }
    uStack_1ac = 0;
    uStack_1a8 = 0x8ad08ad0;
    uStack_1a4 = 0x8ad0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_188 = 0xffffffffffffffff;
    uStack_180 = 0xffffffff;
    uStack_17c = 0;
    uStack_178 = 0xffffffff;
    uStack_1b2 = CONCAT22(auStack_1c0[0],auStack_1c8[0]);
    uStack_1ae = auStack_1c4[0];
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0xf;
    puStack_e0 = (undefined8 *)0x0;
    uStack_1b4 = 1;
    uStack_19c = 0;
    if (iVar35 < 2) {
      if (iVar35 == 1) {
        uStack_1b8 = 0x40088;
        sVar28 = *(short *)((longlong)param_8 + 4);
        uStack_d0 = 0;
        puStack_e0 = (undefined8 *)0x0;
        if ((-1 < sVar28) &&
           ((ulonglong)(longlong)sVar28 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
          ppuVar24 = (undefined8 **)(*(longlong *)(_DAT_14250eee8 + (longlong)sVar28 * 8) + 0x20);
          goto LAB_1414a7bcb;
        }
        goto LAB_1414a7beb;
      }
      uStack_1b8 = 0x60088;
      puStack_e0 = (undefined8 *)FUN_140071e00(0x20);
      uStack_d0 = 0x10;
      uStack_c8 = 0x1f;
      *puStack_e0 = 0x6c65656620756f59;
      puStack_e0[1] = 0x2e797361656e7520;
      *(undefined1 *)(puStack_e0 + 2) = 0;
    }
    else {
      uStack_1b8 = 0x40088;
      sVar28 = *(short *)((longlong)param_8 + 4);
      uStack_d0 = 0;
      puStack_e0 = (undefined8 *)0x0;
      if ((-1 < sVar28) &&
         ((ulonglong)(longlong)sVar28 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
        ppuVar24 = (undefined8 **)(*(longlong *)(_DAT_14250eee8 + (longlong)sVar28 * 8) + 0x40);
LAB_1414a7bcb:
        puStack_e0 = (undefined8 *)0x0;
        uStack_1b8 = 0x40088;
        uStack_d0 = 0;
        if (&puStack_e0 != ppuVar24) {
          ppuVar1 = ppuVar24 + 2;
          if ((undefined8 *)0xf < ppuVar24[3]) {
            ppuVar24 = (undefined8 **)*ppuVar24;
          }
          FUN_140070f00(&puStack_e0,ppuVar24,*ppuVar1);
        }
      }
LAB_1414a7beb:
      FUN_140546b30(&puStack_e0);
      FUN_140071040(&puStack_e0,&DAT_1416096b8,1);
    }
    FUN_1400e5250(0x142505cd0,&puStack_e0,&uStack_1b8);
    bVar6 = true;
    if (0xf < uStack_c8) {
      uVar11 = uStack_c8 + 1;
      puVar22 = puStack_e0;
      if (0xfff < uVar11) {
        uVar11 = uStack_c8 + 0x28;
        puVar22 = (undefined8 *)puStack_e0[-1];
        if (0x1f < (ulonglong)((longlong)puStack_e0 + (-8 - (longlong)puVar22))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      func_0x0001415530d0(puVar22,uVar11);
    }
  }
  iVar35 = 0;
  lVar10 = *(longlong *)(lVar12 + 0x13c20);
  auStack_168[0] = 0x8ad0;
  if ((*(uint *)(lVar10 + 0x110) & 0x2000000) == 0) {
    auStack_168[0] = *(undefined2 *)(lVar10 + 0xa8);
    auStack_150[0] = *(undefined2 *)(lVar10 + 0xaa);
    auStack_14c[0] = *(undefined2 *)(lVar10 + 0xac);
  }
  else {
    puVar3 = *(undefined8 **)(lVar10 + 0x1e0);
    for (puVar22 = *(undefined8 **)(lVar10 + 0x1d8); puVar22 < puVar3; puVar22 = puVar22 + 1) {
      iVar9 = (**(code **)(*(longlong *)*puVar22 + 0x10))();
      if ((iVar9 == 0xb) && (lVar10 = (**(code **)(*(longlong *)*puVar22 + 0x18))(), lVar10 != 0)) {
        FUN_140ca3790(lVar10,auStack_168,auStack_150,auStack_14c);
        break;
      }
    }
  }
  if (0 < _DAT_142663084) {
    uStack_1ac = 0;
    uStack_1a8 = 0x8ad08ad0;
    uStack_1a4 = 0x8ad0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_188 = 0xffffffffffffffff;
    uStack_180 = 0xffffffff;
    uStack_17c = 0;
    uStack_178 = 0xffffffff;
    uStack_1b8 = 0x50088;
    uStack_1b4 = 1;
    uStack_19c = 0;
    uStack_1b2 = CONCAT22(auStack_150[0],auStack_168[0]);
    uStack_1ae = auStack_14c[0];
    puStack_100 = (undefined8 *)0x0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    puStack_100 = (undefined8 *)FUN_140071e00(0x30);
    uStack_f0 = 0x29;
    uStack_e8 = 0x2f;
    *puStack_100 = 0x2065726120756f59;
    puStack_100[1] = 0x646e756f72727573;
    puStack_100[2] = 0x6e69207962206465;
    puStack_100[3] = 0x20746e6173736563;
    puStack_100[4] = 0x676e696c6b636163;
    *(undefined1 *)(puStack_100 + 5) = 0x2e;
    *(undefined1 *)((longlong)puStack_100 + 0x29) = 0;
    FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
    bVar6 = true;
    FUN_140070e80(&puStack_100);
  }
  if (((int)*param_8 == 9) &&
     (lVar10 = FUN_1413e54b0(&DAT_142407530,*(int *)((longlong)param_8 + 0x1c)), lVar10 != 0)) {
    pplStack_228 = _DAT_142407590;
    FUN_141407560(lVar10,(int)param_8[3],(int)param_8[4],*(int *)((longlong)param_8 + 0x24));
    bVar6 = true;
  }
  iVar9 = (int)*param_8;
  if (((((iVar9 == 2) || (iVar9 == 3)) || (iVar9 == 4)) || ((iVar9 == 5 || (iVar9 == 9)))) &&
     ((!bVar6 && (_DAT_142663090 < 1)))) {
    uVar30 = FUN_140ece790();
    _DAT_142663090 =
         (uVar30 + (int)((longlong)((ulonglong)uVar30 * 0x100000003) >> 0x3f) * 0x7fffffff) /
         0x28f5c29 + 0x32;
  }
  switch((int)*param_8) {
  case 2:
  case 4:
  case 5:
    *(undefined4 *)((longlong)_DAT_142407590 + 0x7ec) = 1;
    puVar14 = _DAT_14266ba90;
    for (puVar26 = _DAT_14266ba88; puVar26 < puVar14; puVar26 = puVar26 + 1) {
      lVar10 = FUN_1413e54b0(&DAT_142407530,*puVar26);
      if ((lVar10 != 0) && ((*(byte *)(lVar10 + 0x110) & 2) == 0)) {
        *(undefined4 *)(lVar10 + 0x7ec) = 1;
      }
    }
    _DAT_14266b9b4 = 1;
    _DAT_14266c6d0 = _DAT_142167754;
    _DAT_14266c6d4 = _DAT_1423aa348;
    _DAT_14266c6d8 = _DAT_142153ec0;
    _DAT_14266ba80 = 0;
    DAT_14266b9b8 = 0;
    uVar13 = 0xdad;
    goto code_r0x0001414a7f82;
  case 6:
    uVar13 = 0xdac;
code_r0x0001414a7f82:
    FUN_1407fdb30(uVar13);
    break;
  case 10:
    if (_DAT_142663060 == -1) {
      if (_DAT_142663068 != -1) {
        lVar10 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(*(longlong *)(lVar12 + 0x13c20) + 0xc30),
                               *(longlong *)(lVar12 + 0x13c20) + 0x1274);
        iVar9 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3);
        if (((iVar9 != 0) && (_DAT_142663068 != -1)) && (iVar9 = iVar9 + -1, -1 < iVar9)) {
          do {
            iVar20 = iVar35 + iVar9 >> 1;
            plStack_140 = *(longlong **)(_DAT_1424078d0 + (longlong)iVar20 * 8);
            if (*(int *)((longlong)plStack_140 + 0x1c) == _DAT_142663068) goto code_r0x0001414a872f;
            if (_DAT_142663068 < *(int *)((longlong)plStack_140 + 0x1c)) {
              iVar9 = iVar20 + -1;
            }
            else {
              iVar35 = iVar20 + 1;
            }
          } while (iVar35 <= iVar9);
        }
        plStack_140 = (longlong *)0x0;
code_r0x0001414a872f:
        plVar18 = plStack_140;
        if ((lVar10 == 0) || (plStack_140 == (longlong *)0x0)) {
code_r0x0001414a8b6a:
          uStack_1b2 = 0x8ad08ad0;
          uStack_1ae = 0x8ad0;
          uStack_1ac = 0;
          uStack_1a8 = 0x8ad08ad0;
          uStack_1a4 = 0x8ad0;
          uStack_1a0 = 0;
          uStack_198 = 0;
          uStack_190 = 0;
          uStack_188 = 0xffffffffffffffff;
          uStack_180 = 0xffffffff;
          uStack_17c = 0;
          uStack_178 = 0xffffffff;
          uStack_1b8 = 0x4013c;
          uStack_1b4 = 1;
          uStack_19c = 2000;
          puStack_100 = (undefined8 *)0x0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          puStack_100 = (undefined8 *)FUN_140071e00(0x20);
          uStack_f0 = 0x1d;
          uStack_e8 = 0x1f;
          *puStack_100 = 0x6c69616620756f59;
          puStack_100[1] = 0x7277206f74206465;
          puStack_100[2] = 0x74796e6120657469;
          *(undefined4 *)(puStack_100 + 3) = 0x676e6968;
          *(undefined1 *)((longlong)puStack_100 + 0x1c) = 0x2e;
          *(undefined1 *)((longlong)puStack_100 + 0x1d) = 0;
          FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
          if (0xf < uStack_e8) {
            uVar11 = uStack_e8 + 1;
            puVar22 = puStack_100;
            if (0xfff < uVar11) {
              uVar11 = uStack_e8 + 0x28;
              puVar22 = (undefined8 *)puStack_100[-1];
              if (0x1f < (ulonglong)((longlong)puStack_100 + (-8 - (longlong)puVar22))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
            }
            func_0x0001415530d0(puVar22,uVar11);
          }
        }
        else {
          if (iRam000000014266306c == -1) {
            if (_DAT_142663070 != -1) {
              piVar15 = (int *)FUN_140073ba0(&DAT_14250a138);
              bVar6 = false;
              auStack_1c8[0] = auStack_1c8[0] & 0xff00;
              lVar12 = lStack_158;
              if (piVar15 != (int *)0x0) goto code_r0x0001414a882a;
              goto code_r0x0001414a8b59;
            }
            goto code_r0x0001414a8b6a;
          }
          aplStack_128[0] = (longlong *)CONCAT44(aplStack_128[0]._4_4_,0xffffffff);
          pplStack_228 = aplStack_128;
          piVar15 = (int *)FUN_140c38830(lVar10,iRam000000014266306c,0xffffffff,
                                         *(undefined8 *)(lVar12 + 0x13c20));
          if (piVar15 == (int *)0x0) goto code_r0x0001414a8b6a;
          func_0x00014007f210(&uStack_1b8);
          uStack_1b8 = 0x3013b;
          uStack_1b4 = 1;
          uStack_19c = 2000;
          FUN_140069780(&puStack_100,&UNK_1417a87a8);
          func_0x0001400bb340(&puStack_100,piVar15 + 2);
          func_0x000140070b90(&puStack_100,&UNK_141619598);
          FUN_140cdda40(piVar15,&puStack_100,0);
          FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
          bVar6 = true;
          auStack_1c8[0] = CONCAT11(auStack_1c8[0]._1_1_,1);
          FUN_140070e80(&puStack_100);
code_r0x0001414a882a:
          cVar7 = (**(code **)(*plVar18 + 0x5a8))(plVar18);
          lVar12 = lStack_158;
          if (cVar7 != '\0') {
            if (!bVar6) {
              func_0x00014007f210(&uStack_1b8);
              uStack_1b8 = 0x3013b;
              uStack_1b4 = 1;
              uStack_19c = 2000;
              FUN_140069780(&puStack_100,&UNK_1417a8790);
              func_0x0001400bb340(&puStack_100,piVar15 + 2);
              func_0x000140070b90(&puStack_100,&UNK_1416de9d0);
              func_0x000140070cc0(&plStack_c0);
              FUN_140c7d140(plVar18,&plStack_c0,0,0xffffffff);
              func_0x0001400bb340(&puStack_100,&plStack_c0);
              func_0x000140070b90(&puStack_100,&UNK_141619598);
              FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
              auStack_1c8[0] = CONCAT11(auStack_1c8[0]._1_1_,1);
              FUN_140070e80(&plStack_c0);
              FUN_140070e80(&puStack_100);
            }
            plVar16 = (longlong *)FUN_140c7acf0(0xc);
            *(undefined2 *)(plVar16 + 1) = 0xffff;
            *(undefined4 *)((longlong)plVar16 + 0xc) = 0xffffffff;
            func_0x000140070a40(plVar16 + 5,piVar15);
            *(undefined8 *)((longlong)plVar16 + 0x1c) = 0;
            *(undefined2 *)(plVar16 + 3) = 0;
            *(undefined4 *)(plVar16 + 2) = 0xffffffff;
            aplStack_138[0] = plVar16;
            func_0x0001400bafb0(plVar18 + 0x1a,aplStack_138);
            bVar6 = true;
            plVar16 = *(longlong **)(lStack_158 + 0x14c98);
            for (plVar18 = *(longlong **)(lStack_158 + 0x14c90); plVar31 = plStack_140,
                plVar18 < plVar16; plVar18 = plVar18 + 1) {
              plVar31 = *(longlong **)(*plVar18 + 0x90);
              if ((plVar31 != (longlong *)0x0) &&
                 (cVar7 = (**(code **)(*plVar31 + 0x5a8))(plVar31), cVar7 != '\0')) {
                plVar27 = (longlong *)plVar31[0x1a];
                plVar31 = (longlong *)plVar31[0x1b];
code_r0x0001414a89a0:
                if (plVar27 < plVar31) {
                  iVar35 = (**(code **)(*(longlong *)*plVar27 + 0x28))();
                  plVar21 = (longlong *)*plVar27;
                  if (iVar35 == 9) {
                    piVar17 = (int *)plVar21[6];
                    if ((plVar21[7] - (longlong)piVar17 & 0xfffffffffffffffcU) != 0) {
                      for (; piVar17 < (int *)plVar21[7]; piVar17 = piVar17 + 1) {
                        if (*piVar17 == *piVar15) goto code_r0x0001414a8a22;
                      }
                    }
                  }
                  else {
                    iVar35 = (**(code **)(*plVar21 + 0x28))(plVar21);
                    if (iVar35 == 0xc) {
                      lVar12 = *plVar27;
                      piVar17 = *(int **)(lVar12 + 0x28);
                      if ((*(longlong *)(lVar12 + 0x30) - (longlong)piVar17 & 0xfffffffffffffffcU)
                          != 0) {
                        for (; piVar17 < *(int **)(lVar12 + 0x30); piVar17 = piVar17 + 1) {
                          if (*piVar17 == *piVar15) goto code_r0x0001414a8a22;
                        }
                      }
                    }
                  }
                  goto code_r0x0001414a8a25;
                }
                lVar12 = lStack_158;
                if (!bVar6) goto code_r0x0001414a8b59;
              }
            }
            lVar12 = lStack_158;
            if (bVar6) {
              (**(code **)(*plStack_140 + 0x330))(plStack_140);
              aplStack_138[0] = (longlong *)FUN_1415530e0(0x128);
              puVar14 = (undefined4 *)FUN_140cb0660(aplStack_138[0],0);
              *(longlong **)(puVar14 + 0x24) = plVar31;
              plVar18 = (longlong *)(piVar15 + 2);
              if ((longlong *)(puVar14 + 2) != plVar18) {
                if (0xf < *(ulonglong *)(piVar15 + 8)) {
                  plVar18 = (longlong *)*plVar18;
                }
                FUN_140070f00(puVar14 + 2,plVar18,*(undefined8 *)(piVar15 + 6));
              }
              if (*(longlong *)(puVar14 + 6) != 0) {
                *(undefined1 *)((longlong)puVar14 + 0x7a) = 1;
              }
              FUN_140073c90(plVar31,1,*puVar14);
              *(uint *)(plVar31 + 2) = *(uint *)(plVar31 + 2) | 0x40000;
              (**(code **)(*plVar31 + 0x328))(plVar31,1);
              plVar18 = (longlong *)FUN_14007e7a0();
              lVar12 = lStack_158;
              *(undefined4 *)(plVar18 + 1) = _DAT_142167754;
              *(int *)((longlong)plVar18 + 0xc) = _DAT_1423aa348;
              *(undefined4 *)(plVar18 + 5) = *puVar14;
              *(undefined4 *)((longlong)plVar18 + 0x2c) =
                   *(undefined4 *)(*(longlong *)(lStack_158 + 0x13c20) + 0x130);
              lVar10 = FUN_1413bdf60(*(undefined8 *)(lStack_158 + 0x13c20));
              uVar8 = 0xffffffff;
              if (lVar10 != 0) {
                uVar8 = *(undefined4 *)(lVar10 + 0x88);
              }
              *(undefined4 *)(plVar18 + 7) = uVar8;
              *(undefined4 *)(plVar18 + 6) =
                   *(undefined4 *)(*(longlong *)(lVar12 + 0x13c20) + 0xc30);
              (**(code **)(*plVar18 + 0x128))(plVar18);
            }
          }
code_r0x0001414a8b59:
          if ((char)auStack_1c8[0] == '\0') goto code_r0x0001414a8b6a;
        }
        _DAT_14250a090 = _DAT_14250a090 | 5;
        goto code_r0x0001414a7f8c;
      }
    }
    else {
      lVar10 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(*(longlong *)(lVar12 + 0x13c20) + 0xc30),
                             *(longlong *)(lVar12 + 0x13c20) + 0x1274);
      if (lVar10 != 0) {
        if (_DAT_142663060 == 7) {
          aplStack_110[0] = (longlong *)CONCAT44(aplStack_110[0]._4_4_,0xffffffff);
          pplStack_228 = aplStack_110;
          uVar13 = 7;
        }
        else if (_DAT_142663060 == 0xc) {
          aplStack_128[0] = (longlong *)CONCAT44(aplStack_128[0]._4_4_,0xffffffff);
          pplStack_228 = aplStack_128;
          uVar13 = 0xc;
        }
        else {
          if (_DAT_142663060 != 0xd) goto code_r0x0001414a858f;
          aplStack_138[0] = (longlong *)CONCAT44(aplStack_138[0]._4_4_,0xffffffff);
          pplStack_228 = aplStack_138;
          uVar13 = 0xd;
        }
        lVar10 = FUN_140c38830(lVar10,uVar13,uRam0000000142663064,*(undefined8 *)(lVar12 + 0x13c20))
        ;
        if (lVar10 != 0) {
          uStack_1b2 = 0x8ad08ad0;
          uStack_1ae = 0x8ad0;
          uStack_1ac = 0;
          uStack_1a8 = 0x8ad08ad0;
          uStack_1a4 = 0x8ad0;
          uStack_1a0 = 0;
          uStack_198 = 0;
          uStack_190 = 0;
          uStack_188 = 0xffffffffffffffff;
          uStack_180 = 0xffffffff;
          uStack_17c = 0;
          uStack_178 = 0xffffffff;
          uStack_1b8 = 0x3013b;
          uStack_1b4 = 1;
          uStack_19c = 2000;
          puStack_100 = (undefined8 *)0x0;
          uStack_f8 = 0;
          uStack_f0 = 0;
          uStack_e8 = 0;
          puStack_100 = (undefined8 *)FUN_140071e00(0x20);
          uStack_f0 = 0x12;
          uStack_e8 = 0x1f;
          *puStack_100 = 0x6576616820756f59;
          puStack_100[1] = 0x65736f706d6f6320;
          *(undefined2 *)(puStack_100 + 2) = 0x2064;
          *(undefined1 *)((longlong)puStack_100 + 0x12) = 0;
          plVar18 = (longlong *)(lVar10 + 8);
          if (0xf < *(ulonglong *)(lVar10 + 0x20)) {
            plVar18 = (longlong *)*plVar18;
          }
          FUN_140071040(&puStack_100,plVar18,*(undefined8 *)(lVar10 + 0x18));
          FUN_140071040(&puStack_100,&UNK_141619598,3);
          FUN_140cdda40(lVar10,&puStack_100,0);
          FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
          FUN_140070e80(&puStack_100);
          _DAT_14250a090 = _DAT_14250a090 | 5;
          break;
        }
      }
code_r0x0001414a858f:
      uStack_1b2 = 0x8ad08ad0;
      uStack_1ae = 0x8ad0;
      uStack_1ac = 0;
      uStack_1a8 = 0x8ad08ad0;
      uStack_1a4 = 0x8ad0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_190 = 0;
      uStack_188 = 0xffffffffffffffff;
      uStack_180 = 0xffffffff;
      uStack_17c = 0;
      uStack_178 = 0xffffffff;
      uStack_1b8 = 0x4013c;
      uStack_1b4 = 1;
      uStack_19c = 2000;
      puStack_100 = (undefined8 *)0x0;
      uStack_f8 = 0;
      uStack_f0 = 0;
      uStack_e8 = 0;
      puStack_100 = (undefined8 *)FUN_140071e00(0x20);
      uStack_f0 = 0x1f;
      uStack_e8 = 0x1f;
      *puStack_100 = 0x6c69616620756f59;
      puStack_100[1] = 0x6f63206f74206465;
      puStack_100[2] = 0x6e612065736f706d;
      *(undefined4 *)(puStack_100 + 3) = 0x69687479;
      *(undefined2 *)((longlong)puStack_100 + 0x1c) = 0x676e;
      *(undefined1 *)((longlong)puStack_100 + 0x1e) = 0x2e;
      *(undefined1 *)((longlong)puStack_100 + 0x1f) = 0;
      FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
      if (0xf < uStack_e8) {
        uVar11 = uStack_e8 + 1;
        puVar22 = puStack_100;
        if (0xfff < uVar11) {
          uVar11 = uStack_e8 + 0x28;
          puVar22 = (undefined8 *)puStack_100[-1];
          if (0x1f < (ulonglong)((longlong)puStack_100 + (-8 - (longlong)puVar22))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x0001415530d0(puVar22,uVar11);
      }
      _DAT_14250a090 = _DAT_14250a090 | 5;
    }
    break;
  case 0xb:
    *(undefined4 *)((longlong)_DAT_142407590 + 0x7ec) = 1;
    puVar14 = _DAT_14266ba90;
    for (puVar26 = _DAT_14266ba88; puVar26 < puVar14; puVar26 = puVar26 + 1) {
      lVar10 = FUN_1413e54b0(&DAT_142407530,*puVar26);
      if ((lVar10 != 0) && ((*(byte *)(lVar10 + 0x110) & 2) == 0)) {
        *(undefined4 *)(lVar10 + 0x7ec) = 1;
      }
    }
    _DAT_14266b9b4 = 1;
    _DAT_14266c6d0 = _DAT_142167754;
    _DAT_14266c6d4 = _DAT_1423aa348;
    _DAT_14266c6d8 = _DAT_142153ec0;
    _DAT_14266ba80 = 0;
    DAT_14266b9b8 = 0;
    if (_DAT_142663048 == 0) {
      sVar28 = _DAT_14266304c + (short)_DAT_14250a568 * -0x30;
      sVar29 = _DAT_142663050 + (short)_DAT_14250a56c * -0x30;
      sVar36 = _DAT_142663054 - _DAT_14250a570;
      if (((((sVar28 < 0) || (_DAT_14250a55c <= sVar28)) || (sVar29 < 0)) ||
          ((_DAT_14250a560 <= sVar29 || (sVar36 < 0)))) || (_DAT_14250a564 <= sVar36)) {
code_r0x0001414a819f:
        uVar19 = 0;
      }
      else {
        if ((_DAT_14250a528 == 0) ||
           (lVar10 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)(sVar28 >> 4) * 8) +
                        (longlong)(sVar29 >> 4) * 8) + (longlong)sVar36 * 8), lVar10 == 0))
        goto code_r0x0001414a819f;
        uVar30 = (int)sVar28 & 0x8000000f;
        if ((int)uVar30 < 0) {
          uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
        }
        uVar34 = (int)sVar29 & 0x8000000f;
        if ((int)uVar34 < 0) {
          uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
        }
        uVar19 = *(undefined2 *)
                  (lVar10 + (((longlong)(int)uVar30 + 5) * 0x10 + (longlong)(int)uVar34) * 2);
      }
      cVar7 = func_0x0001402c6df0(uVar19);
      if (cVar7 != '\0') {
        sStack_220 = CONCAT11(sStack_220._1_1_,1);
        pplStack_228 = (longlong **)((ulonglong)pplStack_228 & 0xffffffffffffff00);
        lVar10 = FUN_1414c3770(&DAT_1423f3970,sVar28,sVar29,sVar36);
        if (lVar10 == 0) {
          aplStack_138[0] = (longlong *)FUN_1415530e0(0x540);
          lVar10 = FUN_14010b920(aplStack_138[0]);
          *(undefined2 *)(lVar10 + 0x80) = 6;
          uVar8 = FUN_140ece790();
          *(undefined4 *)(lVar10 + 0x208) = uVar8;
          uVar8 = FUN_140ece790();
          *(undefined4 *)(lVar10 + 0x20c) = uVar8;
          iVar35 = _DAT_14250a568 + (int)sVar28 / 0x30;
          *(short *)(lVar10 + 0x82) = (short)((int)(iVar35 + (iVar35 >> 0x1f & 0xfU)) >> 4);
          iVar35 = _DAT_14250a56c + (int)sVar29 / 0x30;
          *(short *)(lVar10 + 0x84) = (short)((int)(iVar35 + (iVar35 >> 0x1f & 0xfU)) >> 4);
          *(undefined4 *)(lVar10 + 0x88) = *(undefined4 *)(_DAT_14250dfd8 + 0x88);
          *(int *)(_DAT_14250dfd8 + 0x88) = *(int *)(_DAT_14250dfd8 + 0x88) + 1;
          uVar30 = _DAT_14250a568 + (int)sVar28 / 0x30 & 0x8000000f;
          if ((int)uVar30 < 0) {
            uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
          }
          sVar33 = (short)uVar30;
          *(short *)(lVar10 + 0x1ec) = sVar33;
          *(short *)(lVar10 + 0x1ee) = sVar33;
          uVar30 = _DAT_14250a56c + (int)sVar29 / 0x30 & 0x8000000f;
          if ((int)uVar30 < 0) {
            uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
          }
          sVar23 = (short)uVar30;
          *(short *)(lVar10 + 0x1f0) = sVar23;
          *(short *)(lVar10 + 0x1f2) = sVar23;
          iVar9 = *(short *)(lVar10 + 0x82) * 0x10 + (int)sVar33;
          *(int *)(lVar10 + 0x1f8) = iVar9;
          iVar35 = (int)sVar23 + *(short *)(lVar10 + 0x84) * 0x10;
          *(int *)(lVar10 + 0x1fc) = iVar35;
          *(int *)(lVar10 + 0x200) = iVar9;
          *(int *)(lVar10 + 0x204) = iVar35;
          if ((((0 < *(int *)(lVar10 + 0x2a8)) &&
               (**(byte **)(lVar10 + 0x2a0) = **(byte **)(lVar10 + 0x2a0) | 0x10,
               0 < *(int *)(lVar10 + 0x2a8))) &&
              (**(byte **)(lVar10 + 0x2a0) = **(byte **)(lVar10 + 0x2a0) | 0x20,
              0 < *(int *)(lVar10 + 0x2a8))) &&
             (**(byte **)(lVar10 + 0x2a0) = **(byte **)(lVar10 + 0x2a0) | 0x40,
             0 < *(int *)(lVar10 + 0x2a8))) {
            **(byte **)(lVar10 + 0x2a0) = **(byte **)(lVar10 + 0x2a0) | 4;
          }
          lVar4 = _DAT_14250dfd8;
          lVar32 = (longlong)*(short *)(lVar10 + 0x84) * 0x70 +
                   *(longlong *)
                    (*(longlong *)(_DAT_14250dfd8 + 0x2b0) + (longlong)*(short *)(lVar10 + 0x82) * 8
                    );
          if (0 < *(int *)(lVar32 + 0x28)) {
            **(byte **)(lVar32 + 0x20) = **(byte **)(lVar32 + 0x20) | 8;
          }
          FUN_14013e030(lVar10,lVar32 + 8);
          FUN_14013e030(lVar10,lVar4 + 0x178);
          FUN_14145d9d0(_DAT_14250dfd8);
        }
        FUN_1407fdb30(0x138d);
        alert_producer_de58e0(_DAT_142407590,sVar28,sVar29,sVar36);
      }
    }
  }
code_r0x0001414a7f8c:
  if (0 < _DAT_142663090) {
    lVar12 = *(longlong *)(lVar12 + 0x13c20);
    auStack_1c8[0] = 0x8ad0;
    if ((*(uint *)(lVar12 + 0x110) & 0x2000000) == 0) {
      auStack_1c8[0] = *(ushort *)(lVar12 + 0xa8);
      auStack_1c0[0] = *(undefined2 *)(lVar12 + 0xaa);
      auStack_1c4[0] = *(undefined2 *)(lVar12 + 0xac);
    }
    else {
      puVar3 = *(undefined8 **)(lVar12 + 0x1e0);
      for (puVar22 = *(undefined8 **)(lVar12 + 0x1d8); puVar22 < puVar3; puVar22 = puVar22 + 1) {
        iVar35 = (**(code **)(*(longlong *)*puVar22 + 0x10))();
        if ((iVar35 == 0xb) && (lVar12 = (**(code **)(*(longlong *)*puVar22 + 0x18))(), lVar12 != 0)
           ) {
          FUN_140ca3790(lVar12,auStack_1c8,auStack_1c0,auStack_1c4);
          break;
        }
      }
    }
    uStack_1ac = 0;
    uStack_1a8 = 0x8ad08ad0;
    uStack_1a4 = 0x8ad0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_188 = 0xffffffffffffffff;
    uStack_180 = 0xffffffff;
    uStack_17c = 0;
    uStack_178 = 0xffffffff;
    uStack_1b8 = 0x60088;
    uStack_1b2 = CONCAT22(auStack_1c0[0],auStack_1c8[0]);
    uStack_1ae = auStack_1c4[0];
    uStack_1b4 = 1;
    uStack_19c = 0;
    puStack_100 = (undefined8 *)0x0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    puStack_100 = (undefined8 *)FUN_140071e00(0x20);
    uStack_f0 = 0x10;
    uStack_e8 = 0x1f;
    *puStack_100 = 0x6c65656620756f59;
    puStack_100[1] = 0x2e797361656e7520;
    *(undefined1 *)(puStack_100 + 2) = 0;
    FUN_1400e5250(0x142505cd0,&puStack_100,&uStack_1b8);
    if (0xf < uStack_e8) {
      uVar11 = uStack_e8 + 1;
      puVar22 = puStack_100;
      if (0xfff < uVar11) {
        uVar11 = uStack_e8 + 0x28;
        puVar22 = (undefined8 *)puStack_100[-1];
        if (0x1f < (ulonglong)((longlong)puStack_100 + (-8 - (longlong)puVar22))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      func_0x0001415530d0(puVar22,uVar11);
    }
  }
  _DAT_142663080 = _DAT_1426623aa;
  if (1 < _DAT_1418be234 - 4U) {
    _DAT_142663080 =
         (short)((_DAT_1423aa348 +
                  (short)(sStack_164 - (short)(*(int *)(_DAT_14250dfd8 + 0xa0) >> 1)) +
                 ((_DAT_142153ec4 - _DAT_1423aa348 / 10) + 0x78) * 10) % 0x4b0) * 2;
  }
  FUN_1415530b0(uStack_a0 ^ (ulonglong)auStack_248);
  return;
code_r0x0001414a8a22:
  bVar6 = false;
code_r0x0001414a8a25:
  plVar27 = plVar27 + 1;
  goto code_r0x0001414a89a0;
}

