/* PE:6aea05a1:02734000; RVA 0x13c0420..0x13c31ec; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_13c0420
               (longlong param_1,ushort param_2,ushort param_3,ushort param_4,short param_5,
               longlong param_6,undefined2 param_7)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  undefined2 uVar8;
  short sVar9;
  ushort uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined2 uVar22;
  int iVar23;
  longlong lVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  int iVar27;
  undefined8 *******pppppppuVar28;
  ulonglong uVar29;
  ushort uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ushort uVar33;
  ushort uVar34;
  uint uVar35;
  ulonglong uVar36;
  uint uVar37;
  ulonglong uVar38;
  short sVar39;
  short sVar40;
  ulonglong uVar41;
  bool bVar42;
  undefined1 auStack_1d8 [32];
  short *psStack_1b8;
  uint *puStack_1b0;
  short *psStack_1a8;
  int *piStack_1a0;
  ushort *puStack_198;
  ushort uStack_188;
  ushort uStack_186;
  int iStack_184;
  ushort uStack_180;
  ushort auStack_17c [2];
  ushort uStack_178;
  short asStack_174 [2];
  uint uStack_170;
  char cStack_16c;
  uint uStack_168;
  uint uStack_164;
  short asStack_160 [2];
  int iStack_15c;
  ushort auStack_158 [2];
  ushort auStack_154 [2];
  short asStack_150 [2];
  int iStack_14c;
  int iStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  short asStack_130 [4];
  undefined4 uStack_128;
  undefined4 uStack_118;
  undefined1 uStack_114;
  ushort uStack_112;
  ushort uStack_110;
  ushort uStack_10e;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  longlong lStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 *******pppppppuStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  
  uStack_50 = _DAT_1418be040 ^ (ulonglong)auStack_1d8;
  uVar35 = (uint)(short)param_3;
  uVar31 = (ulonglong)uVar35;
  uVar37 = (uint)(short)param_2;
  bVar42 = false;
  if ((((param_5 != 5) && (-1 < (short)param_2)) && ((int)uVar37 < _DAT_14250a55c)) &&
     (((-1 < (short)param_3 && ((int)uVar35 < _DAT_14250a560)) &&
      ((-1 < (short)param_4 && ((short)param_4 < _DAT_14250a564)))))) {
    if ((_DAT_14250a528 != 0) &&
       (lVar18 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_2 >> 4) * 8) +
                    (ulonglong)(param_3 >> 4) * 8) + (longlong)(short)param_4 * 8), lVar18 != 0)) {
      *(undefined4 *)
       (lVar18 + 0x11a0 + ((ulonglong)(uVar37 & 0xf) * 0x10 + (ulonglong)(uVar35 & 0xf)) * 4) = 0;
    }
  }
  uStack_188 = param_3;
  uStack_186 = param_2;
  uStack_178 = param_4;
  cVar6 = func_0x0001413a7620(param_1);
  puStack_198 = auStack_154;
  piStack_1a0 = &iStack_15c;
  psStack_1a8 = asStack_160;
  puStack_1b0 = (uint *)auStack_158;
  psStack_1b8 = asStack_174;
  FUN_1414e9ee0(&DAT_1423f3970,param_2,uVar31 & 0xffff,param_4);
  puStack_1b0 = (uint *)((ulonglong)puStack_1b0 & 0xffffffffffffff00);
  psStack_1b8 = (short *)((ulonglong)psStack_1b8 & 0xffffffffffffff00);
  cVar7 = FUN_1414e2100(&DAT_1423f3970,param_2,uStack_188,param_4);
  if (cVar7 != '\0') {
    uVar8 = func_0x0001400695b0(&DAT_1423f3970,param_2,uStack_188,param_4);
    switch(uVar8) {
    case 0x171:
    case 0x172:
    case 0x173:
    case 0x174:
    case 0x175:
    case 0x176:
    case 0x177:
    case 0x178:
      break;
    default:
      cVar7 = func_0x00014028cd40(uVar8);
      if (((((cVar7 == '\0') || ((short)param_2 < 0)) || (_DAT_14250a55c <= (int)uVar37)) ||
          (((short)uStack_188 < 0 || (_DAT_14250a560 <= (short)uStack_188)))) ||
         (((short)param_4 < 0 || (_DAT_14250a564 <= (short)param_4)))) {
LAB_1413c06a1:
        uVar35 = FUN_140ece790();
        bVar42 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003) >> 0x3f) * 0x7fffffff <
                 0x20000000;
      }
      else {
        if (((_DAT_14250a528 == 0) ||
            (lVar18 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_2 >> 4) * 8) +
                         (ulonglong)(uStack_188 >> 4) * 8) + (longlong)(short)param_4 * 8),
            lVar18 == 0)) ||
           (lVar18 = FUN_14054ab30(lVar18,(int)(short)param_2 & 0xffff000f,
                                   (int)(short)uStack_188 & 0xffff000f), lVar18 == 0))
        goto LAB_1413c06a1;
        uVar35 = *(uint *)(lVar18 + 0x2c);
        if ((uVar35 & 0x10) == 0) {
          if ((uVar35 & 8) == 0) {
            if ((uVar35 & 4) == 0) goto LAB_1413c06a1;
            uVar35 = FUN_140ece790();
            bVar42 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003) >> 0x3f) *
                              0x7fffffff < 0x2aaaaaab;
          }
          else {
            bVar42 = true;
          }
        }
        else {
          bVar42 = true;
        }
      }
      if ((asStack_160[0] == 0) && (uVar31 = (ulonglong)iStack_15c, -1 < iStack_15c)) {
        if (uVar31 < (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3)) {
          lVar18 = *(longlong *)(_DAT_14250ed48 + uVar31 * 8);
          if ((*(int *)(lVar18 + 0x40) < 3) ||
             ((*(byte *)(*(longlong *)(lVar18 + 0x38) + 2) & 4) == 0)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          if (!bVar4) goto LAB_1413c0720;
LAB_1413c074e:
          bVar42 = true;
        }
        else {
LAB_1413c0720:
          if ((-1 < iStack_15c) && (uVar31 < (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3))) {
            lVar18 = *(longlong *)(_DAT_14250ed48 + uVar31 * 8);
            if ((*(int *)(lVar18 + 0x40) < 2) ||
               ((*(byte *)(*(longlong *)(lVar18 + 0x38) + 1) & 1) == 0)) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
            if (bVar4) goto LAB_1413c074e;
          }
        }
      }
    }
  }
  uVar8 = func_0x0001400695b0(&DAT_1423f3970,uStack_186,uStack_188,uStack_178);
  psStack_1b8 = (short *)CONCAT71(psStack_1b8._1_7_,bVar42);
  uVar11 = FUN_1413c0270(uVar8);
  if (DAT_1426bb010 != '\0') {
    FUN_1404fb9f0(_DAT_1426baff0,uVar11);
  }
  uVar34 = uStack_178;
  uVar33 = uStack_186;
  uVar30 = uStack_188;
  if (bVar42 != false) {
    if (asStack_160[0] == 0) {
      if ((-1 < iStack_15c) &&
         ((ulonglong)(longlong)iStack_15c < (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3))) {
        lVar18 = *(longlong *)(_DAT_14250ed48 + (longlong)iStack_15c * 8);
        if ((*(int *)(lVar18 + 0x40) < 2) ||
           ((*(byte *)(*(longlong *)(lVar18 + 0x38) + 1) & 8) == 0)) {
          bVar42 = false;
        }
        else {
          bVar42 = true;
        }
        if (bVar42) goto LAB_1413c0875;
      }
      puStack_1b0 = (uint *)CONCAT44(puStack_1b0._4_4_,iStack_15c);
      psStack_1b8 = (short *)((ulonglong)psStack_1b8 & 0xffffffffffff0000);
      uStack_140 = FUN_140a9b8e0(uStack_186,uStack_188,uStack_178,asStack_174[0]);
      puVar25 = *(undefined8 **)(param_6 + 8);
      if (puVar25 == *(undefined8 **)(param_6 + 0x10)) {
        FUN_1400bc360(param_6,puVar25,&uStack_140);
      }
      else {
        *puVar25 = uStack_140;
        *(longlong *)(param_6 + 8) = *(longlong *)(param_6 + 8) + 8;
      }
    }
LAB_1413c0875:
    uVar30 = uStack_188;
    if ((asStack_174[0] == 4) && (asStack_160[0] == 6)) {
      puStack_1b0 = (uint *)CONCAT44(puStack_1b0._4_4_,iStack_15c);
      psStack_1b8 = (short *)CONCAT62(psStack_1b8._2_6_,6);
      uStack_140 = FUN_140a9b8e0(uVar33,uStack_188,uVar34,4);
      puVar25 = *(undefined8 **)(param_6 + 8);
      if (puVar25 == *(undefined8 **)(param_6 + 0x10)) {
        FUN_1400bc360(param_6,puVar25,&uStack_140);
      }
      else {
        *puVar25 = uStack_140;
        *(longlong *)(param_6 + 8) = *(longlong *)(param_6 + 8) + 8;
      }
    }
  }
  uVar34 = uStack_178;
  uVar33 = uStack_186;
  asStack_130[0] = -1;
  asStack_130[1] = -1;
  asStack_130[2] = 0xffff;
  uStack_128 = 0xffffffff;
  psStack_1a8 = asStack_130;
  puStack_1b0 = (uint *)CONCAT71(puStack_1b0._1_7_,1);
  psStack_1b8 = (short *)CONCAT62(psStack_1b8._2_6_,param_5);
  uVar31 = (ulonglong)(short)uStack_178;
  FUN_1414bed80(&DAT_1423f3970,uStack_186,uVar30,uStack_178);
  if (((DAT_1418c9608 == '\0') || (_DAT_1418c9614 != 4)) || (cVar6 == '\0')) goto LAB_1413c0b54;
  uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar30,uVar34);
  cVar7 = func_0x00014024b240(uVar8);
  if (((cVar7 == '\0') && (sVar9 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar30), sVar9 != 0xfe)
      ) && ((sVar9 != 0xff && ((sVar9 != 0x100 && (sVar9 != 0x102)))))) {
    uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar30);
    switch(uVar8) {
    case 0x15c:
    case 0x15d:
    case 0x15e:
    case 0x15f:
    case 0x160:
    case 0x161:
    case 0x162:
    case 0x163:
      goto LAB_1413c0a58;
    }
  }
  else {
LAB_1413c0a58:
    if (((((_DAT_1418c9610 & 0x10) != 0) && ((_DAT_1418c9610 & 0x20) == 0)) &&
        (_DAT_1418c9b38 = _DAT_1418c9b38 + 1, 0x13 < _DAT_1418c9b38)) &&
       (_DAT_1418c9610 = _DAT_1418c9610 | 0x20, _DAT_14266cf78 < 2)) {
      _DAT_14266cf78 = 2;
    }
  }
  uVar33 = uStack_186;
  sVar9 = _DAT_14266cf78;
  uVar35 = _DAT_1418c9610;
  uVar10 = func_0x0001400695b0(&DAT_1423f3970,uStack_186,uVar30,uVar34);
  uVar30 = uStack_188;
  if (uVar10 < 0x35) {
    if ((0x12009002000040U >> ((ulonglong)uVar10 & 0x3f) & 1) != 0) {
LAB_1413c0a27:
      if (((uVar35 & 0x10) == 0) && (_DAT_1418c9610 = uVar35 | 0x10, sVar9 < 2)) {
        _DAT_14266cf78 = 2;
      }
      goto LAB_1413c0b54;
    }
  }
  else if (((uVar10 == 0x37) || (uVar10 == 0x3a)) ||
          ((uVar10 == 0x3d || ((uVar10 == 0x1dd || (uVar10 == 0x1ff)))))) goto LAB_1413c0a27;
  uVar10 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uStack_188);
  if (uVar10 < 0x37) {
    if ((0x48024008000010U >> ((ulonglong)uVar10 & 0x3f) & 1) != 0) goto LAB_1413c0b16;
LAB_1413c0d3a:
    uVar10 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar30);
    if (uVar10 < 0x36) {
      if ((0x24012004000020U >> ((ulonglong)uVar10 & 0x3f) & 1) != 0) {
LAB_1413c0d8a:
        uVar10 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar30,(short)uVar34 + -1);
        if (uVar10 < 0x37) {
          if ((0x48024008000010U >> ((ulonglong)uVar10 & 0x3f) & 1) != 0) {
LAB_1413c0dde:
            if (((uVar35 & 0x10) == 0) && (_DAT_1418c9610 = uVar35 | 0x10, sVar9 < 2)) {
              _DAT_14266cf78 = 2;
            }
          }
        }
        else if ((((uVar10 == 0x39) || (uVar10 == 0x3c)) || (uVar10 == 0x3f)) ||
                ((uVar10 == 0x1df || (uVar10 == 0x201)))) goto LAB_1413c0dde;
      }
    }
    else if (((uVar10 == 0x38) || (uVar10 == 0x3b)) ||
            ((uVar10 == 0x3e || ((uVar10 == 0x1de || (uVar10 == 0x200)))))) goto LAB_1413c0d8a;
  }
  else {
    if ((((uVar10 != 0x39) && (uVar10 != 0x3c)) && (uVar10 != 0x3f)) &&
       ((uVar10 != 0x1df && (uVar10 != 0x201)))) goto LAB_1413c0d3a;
LAB_1413c0b16:
    uVar10 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar30,(short)uVar34 + 1);
    if (uVar10 < 0x36) {
      if ((0x24012004000020U >> ((ulonglong)uVar10 & 0x3f) & 1) != 0) {
LAB_1413c0e2b:
        if (((uVar35 & 0x10) == 0) && (_DAT_1418c9610 = uVar35 | 0x10, sVar9 < 2)) {
          _DAT_14266cf78 = 2;
        }
      }
    }
    else if ((((uVar10 == 0x38) || (uVar10 == 0x3b)) || (uVar10 == 0x3e)) ||
            ((uVar10 == 0x1de || (uVar10 == 0x200)))) goto LAB_1413c0e2b;
  }
LAB_1413c0b54:
  iVar12 = (int)(_DAT_1423f39f0 - _DAT_1423f39e8 >> 3) + -1;
  if (-1 < iVar12) {
    lVar18 = (longlong)iVar12;
    do {
      piVar2 = *(int **)(_DAT_1423f39e8 + lVar18 * 8);
      if (((*(ushort *)(piVar2 + 3) == uVar33) && (*(ushort *)((longlong)piVar2 + 0xe) == uVar30))
         && (*(ushort *)(piVar2 + 4) == uVar34)) {
        if (*(short *)((longlong)piVar2 + 0x22) == 5) {
          iVar12 = *piVar2;
          lVar24 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
          if ((lVar24 != 0) && (iVar12 != -1)) {
            iVar15 = 0;
            iVar23 = (int)lVar24 + -1;
            if (-1 < iVar23) {
              do {
                iVar27 = iVar23 + iVar15 >> 1;
                lVar24 = *(longlong *)(_DAT_14251c198 + (longlong)iVar27 * 8);
                if (*(int *)(lVar24 + 0xe0) == iVar12) {
                  lVar19 = FUN_1413e54b0(&DAT_142407530,iVar12);
                  if (lVar24 != 0) {
                    if ((_DAT_1418be238 == 0) && ((DAT_1423b3524 & 0x70) != 0)) {
                      uStack_68 = 0;
                      uStack_60 = 0;
                      uStack_58 = 0xf;
                      puStack_70 = (undefined8 *)0x0;
                      uStack_88 = 0;
                      uStack_80 = 0;
                      uStack_78 = 0xf;
                      pppppppuStack_90 = (undefined8 *******)0x0;
                      puStack_70 = (undefined8 *)FUN_140071e00(0x20);
                      uStack_60 = 0x1b;
                      uStack_58 = 0x1f;
                      *puStack_70 = 0x6e696d2072756f59;
                      puStack_70[1] = 0x6576616820737265;
                      puStack_70[2] = 0x6465636166656420;
                      *(undefined2 *)(puStack_70 + 3) = 0x6120;
                      *(undefined1 *)((longlong)puStack_70 + 0x1a) = 0x20;
                      *(undefined1 *)((longlong)puStack_70 + 0x1b) = 0;
                      if ((*(longlong *)(lVar24 + 0x130) == 0) ||
                         (((lVar20 = *(longlong *)(*(longlong *)(lVar24 + 0x130) + 0x58),
                           lVar20 == 0 || (*(int *)(lVar20 + 0x30) == -1)) ||
                          (lVar20 = FUN_140073ba0(0x14250a168), lVar20 == 0)))) {
                        lVar20 = lVar24 + 0x38;
                      }
                      else {
                        lVar20 = FUN_140c521e0(lVar20);
                      }
                      if ((lVar20 != 0) && (*(char *)(lVar20 + 0x72) != '\0')) {
                        FUN_140aadad0(lVar20,&pppppppuStack_90);
                      }
                      pppppppuVar28 = &pppppppuStack_90;
                      if (0xf < uStack_78) {
                        pppppppuVar28 = pppppppuStack_90;
                      }
                      FUN_140071040(&puStack_70,pppppppuVar28,uStack_80);
                      FUN_140071040(&puStack_70,&DAT_1416096b8,1);
                      uStack_10c = 0;
                      uStack_108 = 0x8ad08ad0;
                      uStack_104 = 0x8ad0;
                      uStack_100 = 0;
                      uStack_f8 = 0;
                      uStack_f0 = 0;
                      uStack_e8 = 0xffffffffffffffff;
                      uStack_e0 = 0xffffffff;
                      uStack_dc = 0;
                      uStack_d8 = 0xffffffff;
                      uStack_118 = 0x40101;
                      uStack_114 = 0;
                      uStack_fc = 2000;
                      uStack_110 = uStack_188;
                      uStack_10e = uVar34;
                      uStack_112 = uVar33;
                      FUN_1400e5250(0x142505cd0,&puStack_70,&uStack_118);
                      if (0xf < uStack_78) {
                        if (0xfff < uStack_78 + 1) {
                          if (0x1f < (ulonglong)
                                     ((longlong)pppppppuStack_90 +
                                     (-8 - (longlong)pppppppuStack_90[-1]))) {
                            _invalid_parameter_noinfo_noreturn
                                      (pppppppuStack_90[-1],uStack_78 + 0x28);
                            goto LAB_1413c1154;
                          }
                        }
                        func_0x0001415530d0();
                      }
                      uStack_80 = 0;
                      uStack_78 = 0xf;
                      pppppppuStack_90 =
                           (undefined8 *******)((ulonglong)pppppppuStack_90 & 0xffffffffffffff00);
                      if (0xf < uStack_58) {
                        uVar36 = uStack_58 + 1;
                        puVar25 = puStack_70;
                        if (0xfff < uVar36) {
                          uVar36 = uStack_58 + 0x28;
                          puVar25 = (undefined8 *)puStack_70[-1];
                          if (0x1f < (ulonglong)((longlong)puStack_70 + (-8 - (longlong)puVar25))) {
LAB_1413c1154:
                            _invalid_parameter_noinfo_noreturn();
                            pcVar3 = (code *)swi(3);
                            (*pcVar3)();
                            return;
                          }
                        }
                        func_0x0001415530d0(puVar25,uVar36);
                      }
                    }
                    if (*(int *)(*(longlong *)(_DAT_1423f39e8 + lVar18 * 8) + 4) != -1) {
                      plVar21 = (longlong *)FUN_14054a680();
                      *(undefined4 *)(plVar21 + 5) =
                           *(undefined4 *)(*(longlong *)(_DAT_1423f39e8 + lVar18 * 8) + 4);
                      *(undefined4 *)((longlong)plVar21 + 0x2c) = *(undefined4 *)(param_1 + 0xc30);
                      *(undefined2 *)((longlong)plVar21 + 0x34) = 3;
                      puStack_1b0 = (uint *)((ulonglong)puStack_1b0 & 0xffffffffffffff00);
                      psStack_1b8 = (short *)CONCAT71(psStack_1b8._1_7_,1);
                      lVar20 = FUN_1414c3770(&DAT_1423f3970,uStack_186,uStack_188,uVar34);
                      if (lVar20 != 0) {
                        *(undefined4 *)(plVar21 + 6) = *(undefined4 *)(lVar20 + 0x88);
                      }
                      *(undefined4 *)(plVar21 + 1) = _DAT_142167754;
                      *(undefined4 *)((longlong)plVar21 + 0xc) = _DAT_1423aa348;
                      (**(code **)(*plVar21 + 0x128))(plVar21);
                      FUN_140bcebe0(lVar24,*(undefined4 *)
                                            (*(longlong *)(_DAT_1423f39e8 + lVar18 * 8) + 4));
                      uVar33 = uStack_186;
                    }
                  }
                  goto LAB_1413c0c2b;
                }
                iVar5 = iVar27 + -1;
                if (*(int *)(lVar24 + 0xe0) < iVar12) {
                  iVar5 = iVar23;
                  iVar15 = iVar27 + 1;
                }
                iVar23 = iVar5;
              } while (iVar15 <= iVar23);
            }
          }
          lVar19 = FUN_1413e54b0(&DAT_142407530,iVar12);
LAB_1413c0c2b:
          uVar30 = uStack_188;
          if (lVar19 != 0) {
            uStack_bc = 0xffffffff;
            uStack_b8 = 0;
            uStack_b4 = 100;
            uStack_a8 = 0;
            uStack_a0 = 0;
            uStack_98 = 0;
            uStack_c0 = 0x9d;
            func_0x000141408f60(lVar19,&uStack_c0);
            uVar30 = uStack_188;
          }
        }
        if (*(longlong *)(_DAT_1423f39e8 + lVar18 * 8) != 0) {
          FUN_14054a500();
        }
      }
      lVar18 = lVar18 + -1;
    } while (-1 < lVar18);
  }
  iVar12 = (int)(short)uVar34;
  iStack_184 = iVar12;
  if ((((short)uVar33 < 0) || (_DAT_14250a55c <= (short)uVar33)) ||
     (((short)uVar30 < 0 ||
      (((_DAT_14250a560 <= (short)uVar30 || ((short)uVar34 < 0)) || (_DAT_14250a564 <= iVar12))))))
  {
LAB_1413c11bd:
    uStack_164 = (uint)(short)uVar30;
    uStack_168 = (uint)(short)uVar33;
    FUN_141455cf0(&DAT_1423f3970,uVar33,uVar30,uVar34);
    if (-1 < (short)uVar33) goto LAB_1413c11dd;
LAB_1413c130b:
    if (-1 < (short)uVar33) goto LAB_1413c1314;
  }
  else {
    uStack_164 = (uint)(short)uVar30;
    uStack_168 = (uint)(short)uVar33;
    if (_DAT_14250a528 != 0) {
      lVar18 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((ulonglong)(longlong)(short)uVar33 >> 4) * 8) +
                  ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8);
      if (lVar18 == 0) goto LAB_1413c11bd;
      uVar35 = uStack_164 & 0x8000000f;
      if ((int)uVar35 < 0) {
        uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
      }
      uVar37 = uStack_168 & 0x8000000f;
      if ((int)uVar37 < 0) {
        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
      }
      FUN_14055c0a0(lVar18,uVar37,uVar35);
    }
    FUN_141455cf0(&DAT_1423f3970,uVar33,uVar30,uVar34);
LAB_1413c11dd:
    uVar35 = (uint)(short)uVar33;
    uVar37 = (uint)(short)uVar30;
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar30)) &&
       (((int)uVar37 < _DAT_14250a560 && ((-1 < (short)uVar34 && (iVar12 < _DAT_14250a564)))))) {
      if ((_DAT_14250a528 != 0) &&
         (lVar18 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + ((ulonglong)(longlong)(short)uVar33 >> 4) * 8)
                      + ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8), lVar18 != 0))
      {
        uVar13 = uVar35 & 0x8000000f;
        if ((int)uVar13 < 0) {
          uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
        }
        uVar14 = uVar37 & 0x8000000f;
        if ((int)uVar14 < 0) {
          uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar18 + 0x6a0 +
                         ((longlong)(int)uVar13 * 0x10 + (longlong)(int)uVar14) * 4);
        *puVar1 = *puVar1 & 0xfffffeff;
      }
    }
    else if ((short)uVar33 < 0) goto LAB_1413c130b;
    if ((((_DAT_14250a55c <= (int)uVar35) || ((short)uVar30 < 0)) || (_DAT_14250a560 <= (int)uVar37)
        ) || (((short)uVar34 < 0 || (_DAT_14250a564 <= iVar12)))) goto LAB_1413c130b;
    if (_DAT_14250a528 != 0) {
      lVar18 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar33 >> 4) * 8) +
                  ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8);
      if (lVar18 != 0) {
        uVar35 = uVar35 & 0x8000000f;
        if ((int)uVar35 < 0) {
          uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
        }
        uVar37 = uVar37 & 0x8000000f;
        if ((int)uVar37 < 0) {
          uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar18 + 0x6a0 +
                         ((longlong)(int)uVar35 * 0x10 + (longlong)(int)uVar37) * 4);
        *puVar1 = *puVar1 & 0xfffffdff;
      }
      goto LAB_1413c130b;
    }
LAB_1413c1314:
    uVar35 = (uint)(short)uVar33;
    uVar37 = (uint)(short)uVar30;
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar30)) &&
       (((int)uVar37 < _DAT_14250a560 && ((-1 < (short)uVar34 && (iVar12 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar18 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar33 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8);
        if (lVar18 != 0) {
          uVar13 = uVar35 & 0x8000000f;
          if ((int)uVar13 < 0) {
            uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
          }
          uVar14 = uVar37 & 0x8000000f;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar18 + 0x6a0 +
                           ((longlong)(int)uVar13 * 0x10 + (longlong)(int)uVar14) * 4);
          *puVar1 = *puVar1 & 0xfffffbff;
        }
        goto LAB_1413c13a2;
      }
    }
    else {
LAB_1413c13a2:
      if ((short)uVar33 < 0) goto LAB_1413c1605;
    }
    if (((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar30)) && ((int)uVar37 < _DAT_14250a560))
       && ((-1 < (short)uVar34 && (iVar12 < _DAT_14250a564)))) {
      if (_DAT_14250a528 != 0) {
        lVar18 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar33 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8);
        if (lVar18 != 0) {
          uVar13 = uVar35 & 0x8000000f;
          if ((int)uVar13 < 0) {
            uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
          }
          uVar14 = uVar37 & 0x8000000f;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar18 + 0x6a0 +
                           ((longlong)(int)uVar13 * 0x10 + (longlong)(int)uVar14) * 4);
          *puVar1 = *puVar1 & 0xfffff7ff;
        }
        goto LAB_1413c1439;
      }
    }
    else {
LAB_1413c1439:
      if ((short)uVar33 < 0) goto LAB_1413c1605;
    }
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar30)) &&
       (((int)uVar37 < _DAT_14250a560 && ((-1 < (short)uVar34 && (iVar12 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar18 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar33 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8);
        if (lVar18 != 0) {
          uVar13 = uVar35 & 0x8000000f;
          if ((int)uVar13 < 0) {
            uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
          }
          uVar14 = uVar37 & 0x8000000f;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar18 + 0x6a0 +
                           ((longlong)(int)uVar13 * 0x10 + (longlong)(int)uVar14) * 4);
          *puVar1 = *puVar1 & 0xffffefff;
        }
        goto LAB_1413c14d0;
      }
    }
    else {
LAB_1413c14d0:
      if ((short)uVar33 < 0) goto LAB_1413c1605;
    }
    if (((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar30)) && ((int)uVar37 < _DAT_14250a560))
       && ((-1 < (short)uVar34 && (iVar12 < _DAT_14250a564)))) {
      if (_DAT_14250a528 != 0) {
        lVar18 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar33 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8);
        if (lVar18 != 0) {
          uVar13 = uVar35 & 0x8000000f;
          if ((int)uVar13 < 0) {
            uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
          }
          uVar14 = uVar37 & 0x8000000f;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar18 + 0x6a0 +
                           ((longlong)(int)uVar13 * 0x10 + (longlong)(int)uVar14) * 4);
          *puVar1 = *puVar1 & 0xffffff7f;
        }
        goto LAB_1413c1567;
      }
    }
    else {
LAB_1413c1567:
      if ((short)uVar33 < 0) goto LAB_1413c1605;
    }
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar30)) &&
       (((int)uVar37 < _DAT_14250a560 &&
        ((((-1 < (short)uVar34 && (iVar12 < _DAT_14250a564)) && (_DAT_14250a528 != 0)) &&
         (lVar18 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar33 >> 4) * 8) +
                      ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8), lVar18 != 0)))))
       ) {
      uVar37 = uVar37 & 0x8000000f;
      if ((int)uVar37 < 0) {
        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
      }
      uVar35 = uVar35 & 0x8000000f;
      if ((int)uVar35 < 0) {
        uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
      }
      alert_producer_556b40(lVar18,uVar35,uVar37,0);
    }
  }
LAB_1413c1605:
  FUN_1414cc2c0(&DAT_1423f3970,uVar33,uVar30,1);
  FUN_140dbf900(uVar33,uVar30,uVar34,param_7);
  if (cVar6 != '\0') {
    _DAT_141bd5a84 = uVar34;
    _DAT_142153e80 = 1;
    _DAT_141bd5a80 = uVar33;
    _DAT_141bd5a82 = uVar30;
    FUN_1414b9800(&DAT_1423f3970,1,0x3c);
  }
  uVar35 = uStack_168;
  iVar23 = (int)(_DAT_142410e30 - _DAT_142410e28 >> 3) + -1;
  if (-1 < iVar23) {
    lVar18 = (longlong)iVar23 * 8;
    lVar24 = _DAT_142410e28;
    do {
      lVar19 = *(longlong *)(lVar18 + lVar24);
      if (*(int *)(lVar19 + 0x20) == iVar12) {
        iVar27 = *(uint *)(lVar19 + 8) - uVar35;
        iVar15 = -iVar27;
        if (iVar15 < 0) {
          iVar15 = iVar27;
        }
        if (iVar15 < 2) {
          iVar27 = *(int *)(lVar19 + 0xc) - uStack_164;
          iVar15 = -iVar27;
          if (iVar15 < 0) {
            iVar15 = iVar27;
          }
          if ((iVar15 < 2) && (iVar15 = FUN_140a9c250(*(uint *)(lVar19 + 8) & 0xffff), iVar15 != 0))
          {
            FUN_1405a1250(lVar19,0,0,0);
            lVar24 = _DAT_142410e28;
          }
        }
      }
      lVar18 = lVar18 + -8;
      iVar23 = iVar23 + -1;
    } while (-1 < iVar23);
    uVar31 = (ulonglong)uStack_178;
    uVar30 = uStack_188;
    uVar33 = uStack_186;
  }
  FUN_141476a60(&DAT_1423f3970,uVar33,uVar30,uVar31 & 0xffff);
  FUN_140a6ce20(&DAT_1423f3970,uVar33,uVar30);
  uVar35 = uStack_168;
  uVar33 = uStack_186;
  iVar23 = (int)(_DAT_142408058 - _DAT_142408050 >> 3) + -1;
  lVar18 = (longlong)iVar23;
  if (-1 < iVar23) {
    lVar24 = lVar18 * 8;
    lVar19 = _DAT_142408050;
    do {
      if (((*(ushort *)(*(longlong *)(lVar19 + lVar24) + 8) == uVar33) &&
          (plVar21 = *(longlong **)(lVar19 + lVar18 * 8),
          *(ushort *)((longlong)plVar21 + 10) == uStack_188)) &&
         ((*(short *)((longlong)plVar21 + 0xc) == (short)uVar31 &&
          ((*(uint *)(plVar21 + 2) & 0x800) != 0)))) {
        (**(code **)(*plVar21 + 0x330))(plVar21);
        *(uint *)(plVar21 + 2) = *(uint *)(plVar21 + 2) & 0xfffff7ff;
        (**(code **)(*plVar21 + 0x328))(plVar21,1);
        (**(code **)(*plVar21 + 800))(plVar21,uVar35,uStack_164,iVar12);
        lVar19 = _DAT_142408050;
      }
      lVar18 = lVar18 + -1;
      lVar24 = lVar24 + -8;
      uVar30 = uStack_188;
    } while (-1 < lVar18);
  }
  uVar33 = uStack_178;
  iVar12 = _DAT_14250a55c;
  lVar18 = _DAT_14250a528;
  uVar31 = (ulonglong)(short)uStack_178;
  asStack_174[0] = uStack_178 + 1;
  uVar36 = (ulonglong)(short)uStack_186;
  uVar35 = (uint)(short)uVar30;
  if (((((short)uStack_186 < 0) || (uVar37 = (uint)(short)uStack_186, _DAT_14250a55c <= (int)uVar37)
       ) || ((short)uVar30 < 0)) ||
     (((_DAT_14250a560 <= (int)uVar35 || (asStack_174[0] < 0)) || (_DAT_14250a564 <= asStack_174[0])
      ))) goto LAB_1413c19a7;
  if (_DAT_14250a528 == 0) {
LAB_1413c19b7:
    uVar26 = uVar36 & 0xffffffff;
  }
  else {
    lVar24 = *(longlong *)
              (*(longlong *)
                (*(longlong *)(_DAT_14250a528 + (uVar36 >> 4) * 8) +
                ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + (longlong)asStack_174[0] * 8);
    if (lVar24 == 0) {
LAB_1413c19a7:
      cStack_16c = '\0';
      if ((short)uVar36 < 0) {
        uVar26 = uVar36 & 0xffffffff;
        goto LAB_1413c1b0d;
      }
      goto LAB_1413c19b7;
    }
    uVar13 = uVar37 & 0x8000000f;
    if ((int)uVar13 < 0) {
      uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
    }
    uVar14 = uVar35 & 0x8000000f;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
    }
    lVar19 = (((longlong)(int)uVar13 + 5) * 0x10 + (longlong)(int)uVar14) * 2;
    if (*(short *)(lVar19 + lVar24) != 1) goto LAB_1413c19a7;
    if ((((int)uVar37 < _DAT_14250a55c) && ((int)uVar35 < _DAT_14250a560)) &&
       ((-1 < (short)uStack_178 &&
        (((iStack_184 < _DAT_14250a564 && (_DAT_14250a528 != 0)) &&
         (lVar24 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (uVar36 >> 4) * 8) +
                      ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8), lVar24 != 0)))))
       ) {
      uVar8 = *(undefined2 *)(lVar24 + lVar19);
    }
    else {
      uVar8 = 0;
    }
    sVar9 = asStack_174[0];
    cVar6 = func_0x000140259d80(uVar8);
    if (cVar6 != '\0') goto LAB_1413c19a7;
    uVar26 = uVar36 & 0xffffffff;
    if ((((int)(uint)uVar36 < iVar12) && ((int)uVar35 < _DAT_14250a560)) &&
       ((sVar9 < _DAT_14250a564 && (lVar18 != 0)))) {
      *(undefined2 *)
       (*(longlong *)
         (*(longlong *)
           (*(longlong *)(lVar18 + (uVar36 >> 4) * 8) +
           ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + (longlong)sVar9 * 8) + lVar19) = 0x20;
      uVar26 = uVar36 & 0xffffffff;
      lVar18 = _DAT_14250a528;
      iVar12 = _DAT_14250a55c;
      uStack_168 = (uint)uVar36;
      uStack_164 = uVar35;
    }
  }
  cStack_16c = '\0';
  if ((((int)uVar26 < iVar12) && (-1 < (short)uVar30)) &&
     (((int)uVar35 < _DAT_14250a560 &&
      (((-1 < (short)uVar33 && (iStack_184 < _DAT_14250a564)) && (lVar18 != 0)))))) {
    lVar24 = *(longlong *)
              (*(longlong *)
                (*(longlong *)(lVar18 + ((longlong)uVar36 >> 4) * 8) +
                ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8);
    if (lVar24 == 0) {
      uVar26 = (ulonglong)uStack_168;
    }
    else {
      uVar37 = uStack_168 & 0x8000000f;
      if ((int)uVar37 < 0) {
        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
      }
      uVar13 = uVar35 & 0x8000000f;
      if ((int)uVar13 < 0) {
        uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
      }
      uVar26 = (ulonglong)uStack_168;
      if ((*(uint *)(lVar24 + 0x6a0 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar13) * 4) &
          0x2000000) != 0) {
        if (((-1 < (short)uVar36) && ((int)uStack_168 < iVar12)) &&
           (((int)uVar35 < _DAT_14250a560 && ((iStack_184 < _DAT_14250a564 && (lVar18 != 0)))))) {
          uVar37 = uStack_168 & 0x8000000f;
          if ((int)uVar37 < 0) {
            uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
          }
          uVar13 = uVar35 & 0x8000000f;
          if ((int)uVar13 < 0) {
            uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(*(longlong *)
                             (*(longlong *)
                               (*(longlong *)(lVar18 + (uVar36 >> 4) * 8) +
                               ((ulonglong)(longlong)(short)uVar30 >> 4) * 8) + uVar31 * 8) + 0x6a0
                           + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar13) * 4);
          *puVar1 = *puVar1 & 0xfdffffff;
          lVar18 = _DAT_14250a528;
          iVar12 = _DAT_14250a55c;
          uStack_164 = uVar35;
        }
        uVar26 = (ulonglong)uStack_168;
        cStack_16c = '\x01';
      }
    }
  }
LAB_1413c1b0d:
  uVar35 = (int)uVar36 - 1;
  uVar38 = (ulonglong)uVar35;
  uStack_180 = (ushort)uVar35;
  iVar23 = (int)uVar26 + 1;
  uVar35 = (uint)(short)uStack_180;
  iStack_148 = iVar23;
  if ((int)uVar35 <= iVar23) {
    uVar30 = uVar30 - 1;
    iStack_14c = uStack_164 + 1;
    uVar37 = uStack_164;
    auStack_154[0] = uVar30;
    iVar15 = iStack_14c;
    do {
      sVar9 = (short)uVar38;
      uStack_170 = (uint)(short)uVar30;
      uVar32 = (ulonglong)uStack_170;
      auStack_17c[0] = uVar30;
      if ((int)uStack_170 <= iVar15) {
        uVar13 = (int)uVar31 - 1;
        uVar29 = (ulonglong)uVar13;
        auStack_158[0] = (ushort)uVar13;
        lStack_c8 = (longlong)(short)auStack_158[0] << 3;
        uVar41 = uVar32;
        do {
          uVar33 = (ushort)uVar41;
          uVar13 = (uint)uVar32;
          uVar30 = (ushort)uVar38;
          lVar19 = 3;
          lVar24 = lStack_c8;
          do {
            uVar34 = (ushort)uVar36;
            sVar9 = (short)uVar29;
            if ((((((-1 < (short)uVar34) && ((int)uVar26 < iVar12)) && (-1 < (short)uStack_188)) &&
                 (((int)uVar37 < _DAT_14250a560 && (-1 < sVar9)))) &&
                (uVar37 = uStack_164, sVar9 < _DAT_14250a564)) && (lVar18 != 0)) {
              lVar20 = *(longlong *)
                        (lVar24 + *(longlong *)
                                   (*(longlong *)
                                     (lVar18 + ((ulonglong)(longlong)(short)uVar34 >> 4) * 8) +
                                   ((ulonglong)(longlong)(short)uStack_188 >> 4) * 8));
              uVar26 = (ulonglong)uStack_168;
              if (lVar20 != 0) {
                *(undefined4 *)(lVar20 + 0x48) = 0;
                lVar18 = _DAT_14250a528;
                iVar12 = _DAT_14250a55c;
              }
            }
            uVar29 = CONCAT62((int6)(uVar29 >> 0x10),sVar9 + 1);
            lVar24 = lVar24 + 8;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
          if ((uVar30 != uVar34) || (uVar33 != uStack_188)) {
            sVar9 = (short)uVar31;
            if (((((short)uVar30 < 0) ||
                 (((iVar12 <= (int)uVar35 || ((short)uVar33 < 0)) || (_DAT_14250a560 <= (int)uVar13)
                  ))) || (((sVar9 < 0 || (_DAT_14250a564 <= iStack_184)) || (lVar18 == 0)))) ||
               (uVar29 = *(ulonglong *)
                          (*(longlong *)
                            (*(longlong *)(lVar18 + ((longlong)(short)uVar30 >> 4) * 8) +
                            ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar9 * 8), uVar29 == 0)
               ) {
              uVar8 = 0;
            }
            else {
              uVar35 = uVar35 & 0x8000000f;
              if ((int)uVar35 < 0) {
                uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
              }
              uVar37 = uVar13 & 0x8000000f;
              if ((int)uVar37 < 0) {
                uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
              }
              uVar8 = *(undefined2 *)
                       (uVar29 + (((longlong)(int)uVar35 + 5) * 0x10 + (longlong)(int)uVar37) * 2);
            }
            uVar36 = 0;
            iVar23 = iStack_184;
            cVar6 = func_0x000140259d80(uVar8,uVar29,0);
            if ((cVar6 != '\0') && (cVar6 = func_0x00014024ae20(uVar8), cVar6 == '\0')) {
              if ((((short)uVar30 < 1) ||
                  (((uVar35 = (int)(short)uVar30 - 1, uVar30 = uStack_180, iVar12 <= (int)uVar35 ||
                    ((short)uVar33 < 0)) || (_DAT_14250a560 <= (int)uVar13)))) ||
                 ((sVar9 < 0 || (_DAT_14250a564 <= iVar23)))) {
                uVar35 = (int)(short)uVar30 - 1;
LAB_1413c1d7b:
                uVar36 = uVar36 & 0xffffffff;
              }
              else {
                if ((lVar18 == 0) ||
                   (lVar24 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(lVar18 + ((longlong)(short)uStack_180 + -1 >> 4) * 8)
                                + ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar9 * 8),
                   lVar24 == 0)) goto LAB_1413c1d7b;
                uVar37 = uVar35 & 0x8000000f;
                if ((int)uVar37 < 0) {
                  uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                }
                uVar14 = uVar13 & 0x8000000f;
                if ((int)uVar14 < 0) {
                  uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                }
                uVar36 = (ulonglong)
                         *(ushort *)
                          (lVar24 + (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar14) * 2
                          );
              }
              uVar30 = uStack_180;
              cVar6 = FUN_1402c73b0(uVar36);
              if (cVar6 == '\0') {
                sVar39 = uVar30 + 1;
                if (((((sVar39 < 0) || (uVar37 = (int)(short)uVar30 + 1, iVar12 <= (int)uVar37)) ||
                     ((short)auStack_17c[0] < 0)) ||
                    ((_DAT_14250a560 <= (int)uStack_170 || (sVar9 < 0)))) ||
                   (_DAT_14250a564 <= iStack_184)) {
                  uVar37 = (int)(short)uVar30 + 1;
LAB_1413c1e47:
                  uVar22 = 0;
                }
                else {
                  if ((lVar18 == 0) ||
                     (lVar24 = *(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(lVar18 + ((longlong)(short)uVar30 + 1 >> 4) * 8) +
                                  ((longlong)(short)auStack_17c[0] >> 4) * 8) + (longlong)sVar9 * 8)
                     , lVar24 == 0)) goto LAB_1413c1e47;
                  uVar13 = uVar37 & 0x8000000f;
                  if ((int)uVar13 < 0) {
                    uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
                  }
                  uVar14 = uStack_170 & 0x8000000f;
                  if ((int)uVar14 < 0) {
                    uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                  }
                  uVar22 = *(undefined2 *)
                            (lVar24 + (((longlong)(int)uVar13 + 5) * 0x10 + (longlong)(int)uVar14) *
                                      2);
                }
                uVar33 = auStack_17c[0];
                cVar6 = FUN_1402c73b0(uVar22);
                if (cVar6 == '\0') {
                  if (((((short)uVar30 < 0) || (iVar12 <= (short)uVar30)) || ((short)uVar33 < 1)) ||
                     (((uVar13 = (int)(short)uVar33 - 1, _DAT_14250a560 <= (int)uVar13 ||
                       (sVar9 < 0)) || (_DAT_14250a564 <= iStack_184)))) {
                    uVar13 = (int)(short)uVar33 - 1;
LAB_1413c1f08:
                    uVar22 = 0;
                  }
                  else {
                    if ((lVar18 == 0) ||
                       (lVar24 = *(longlong *)
                                  (*(longlong *)
                                    (*(longlong *)(lVar18 + ((longlong)(short)uStack_180 >> 4) * 8)
                                    + ((longlong)(short)uVar33 + -1 >> 4) * 8) + (longlong)sVar9 * 8
                                  ), lVar24 == 0)) goto LAB_1413c1f08;
                    uVar14 = (int)(short)uVar30 & 0x8000000f;
                    if ((int)uVar14 < 0) {
                      uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                    }
                    uVar16 = uVar13 & 0x8000000f;
                    if ((int)uVar16 < 0) {
                      uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                    }
                    uVar22 = *(undefined2 *)
                              (lVar24 + (((longlong)(int)uVar14 + 5) * 0x10 + (longlong)(int)uVar16)
                                        * 2);
                  }
                  cVar6 = FUN_1402c73b0(uVar22);
                  if (cVar6 == '\0') {
                    sVar9 = uVar33 + 1;
                    if (((((short)uStack_180 < 0) || (iVar12 <= (short)uStack_180)) || (sVar9 < 0))
                       || (((uVar14 = (int)(short)uVar33 + 1, uVar33 = auStack_17c[0],
                            _DAT_14250a560 <= (int)uVar14 || ((short)uStack_178 < 0)) ||
                           (_DAT_14250a564 <= iStack_184)))) {
                      uVar14 = (int)(short)uVar33 + 1;
LAB_1413c1fd4:
                      uVar22 = 0;
                    }
                    else {
                      if ((lVar18 == 0) ||
                         (lVar24 = *(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (lVar18 + ((longlong)(short)uStack_180 >> 4) * 8) +
                                      ((longlong)(short)auStack_17c[0] + 1 >> 4) * 8) +
                                    (longlong)(short)uStack_178 * 8), lVar24 == 0))
                      goto LAB_1413c1fd4;
                      uVar16 = (int)(short)uStack_180 & 0x8000000f;
                      if ((int)uVar16 < 0) {
                        uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                      }
                      uVar17 = uVar14 & 0x8000000f;
                      if ((int)uVar17 < 0) {
                        uVar17 = (uVar17 - 1 | 0xfffffff0) + 1;
                      }
                      uVar22 = *(undefined2 *)
                                (lVar24 + (((longlong)(int)uVar16 + 5) * 0x10 +
                                          (longlong)(int)uVar17) * 2);
                    }
                    cVar6 = FUN_1402c73b0(uVar22);
                    if (cVar6 == '\0') {
                      if ((((((short)uStack_180 < 1) || (iVar12 <= (int)uVar35)) ||
                           ((short)auStack_17c[0] < 1)) ||
                          ((_DAT_14250a560 <= (int)uVar13 || ((short)uStack_178 < 0)))) ||
                         ((_DAT_14250a564 <= iStack_184 ||
                          ((lVar18 == 0 ||
                           (lVar24 = *(longlong *)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (lVar18 + ((longlong)(short)uStack_180 + -1 >> 4) * 8) +
                                        ((longlong)(short)auStack_17c[0] + -1 >> 4) * 8) +
                                      (longlong)(short)uStack_178 * 8), lVar24 == 0)))))) {
                        uVar22 = 0;
                      }
                      else {
                        uVar16 = uVar35 & 0x8000000f;
                        if ((int)uVar16 < 0) {
                          uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                        }
                        uVar17 = uVar13 & 0x8000000f;
                        if ((int)uVar17 < 0) {
                          uVar17 = (uVar17 - 1 | 0xfffffff0) + 1;
                        }
                        uVar22 = *(undefined2 *)
                                  (lVar24 + (((longlong)(int)uVar16 + 5) * 0x10 +
                                            (longlong)(int)uVar17) * 2);
                      }
                      cVar6 = FUN_1402c73b0(uVar22);
                      if (cVar6 == '\0') {
                        if ((((sVar39 < 0) || (iVar12 <= (int)uVar37)) ||
                            ((short)auStack_17c[0] < 1)) ||
                           (((_DAT_14250a560 <= (int)uVar13 || ((short)uStack_178 < 0)) ||
                            ((_DAT_14250a564 <= iStack_184 ||
                             ((lVar18 == 0 ||
                              (lVar24 = *(longlong *)
                                         (*(longlong *)
                                           (*(longlong *)
                                             (lVar18 + ((longlong)(short)uStack_180 + 1 >> 4) * 8) +
                                           ((longlong)(short)auStack_17c[0] + -1 >> 4) * 8) +
                                         (longlong)(short)uStack_178 * 8), lVar24 == 0)))))))) {
                          uVar22 = 0;
                        }
                        else {
                          uVar16 = uVar37 & 0x8000000f;
                          if ((int)uVar16 < 0) {
                            uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                          }
                          uVar13 = uVar13 & 0x8000000f;
                          if ((int)uVar13 < 0) {
                            uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
                          }
                          uVar22 = *(undefined2 *)
                                    (lVar24 + (((longlong)(int)uVar16 + 5) * 0x10 +
                                              (longlong)(int)uVar13) * 2);
                        }
                        cVar6 = FUN_1402c73b0(uVar22);
                        if (cVar6 == '\0') {
                          if ((((((short)uStack_180 < 1) || (iVar12 <= (int)uVar35)) || (sVar9 < 0))
                              || ((_DAT_14250a560 <= (int)uVar14 || ((short)uStack_178 < 0)))) ||
                             ((_DAT_14250a564 <= iStack_184 ||
                              ((lVar18 == 0 ||
                               (lVar24 = *(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (lVar18 + ((longlong)(short)uStack_180 + -1 >> 4) * 8)
                                            + ((longlong)(short)auStack_17c[0] + 1 >> 4) * 8) +
                                          (longlong)(short)uStack_178 * 8), lVar24 == 0)))))) {
                            uVar22 = 0;
                          }
                          else {
                            uVar35 = uVar35 & 0x8000000f;
                            if ((int)uVar35 < 0) {
                              uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                            }
                            uVar13 = uVar14 & 0x8000000f;
                            if ((int)uVar13 < 0) {
                              uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
                            }
                            uVar22 = *(undefined2 *)
                                      (lVar24 + (((longlong)(int)uVar35 + 5) * 0x10 +
                                                (longlong)(int)uVar13) * 2);
                          }
                          iVar23 = iStack_184;
                          cVar6 = FUN_1402c73b0(uVar22);
                          if (cVar6 == '\0') {
                            if ((((sVar39 < 0) || (iVar12 <= (int)uVar37)) || (sVar9 < 0)) ||
                               (_DAT_14250a560 <= (int)uVar14)) {
                              uVar31 = (ulonglong)uStack_178;
LAB_1413c22b4:
                              uVar41 = (ulonglong)auStack_17c[0];
                              uVar38 = (ulonglong)uStack_180;
LAB_1413c22c0:
                              uVar22 = 0;
                            }
                            else {
                              uVar31 = (ulonglong)(short)uStack_178;
                              if ((((short)uStack_178 < 0) || (_DAT_14250a564 <= iVar23)) ||
                                 (lVar18 == 0)) goto LAB_1413c22b4;
                              uVar38 = (ulonglong)(short)uStack_180;
                              uVar41 = (ulonglong)(short)auStack_17c[0];
                              lVar24 = *(longlong *)
                                        (*(longlong *)
                                          (*(longlong *)(lVar18 + ((longlong)(uVar38 + 1) >> 4) * 8)
                                          + ((longlong)(uVar41 + 1) >> 4) * 8) + uVar31 * 8);
                              if (lVar24 == 0) goto LAB_1413c22c0;
                              uVar37 = uVar37 & 0x8000000f;
                              if ((int)uVar37 < 0) {
                                uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                              }
                              uVar14 = uVar14 & 0x8000000f;
                              if ((int)uVar14 < 0) {
                                uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                              }
                              uVar22 = *(undefined2 *)
                                        (lVar24 + (((longlong)(int)uVar37 + 5) * 0x10 +
                                                  (longlong)(int)uVar14) * 2);
                            }
                            cVar6 = FUN_1402c73b0(uVar22);
                            uVar13 = uStack_170;
                            if (cVar6 != '\0') goto LAB_1413c2a03;
                            cVar6 = func_0x00014028c900(uVar8);
                            sVar39 = (short)uVar38;
                            sVar40 = (short)uVar41;
                            sVar9 = (short)uVar31;
                            if (cVar6 == '\0') {
                              cVar6 = func_0x00014028cbb0(uVar8);
                              if (cVar6 != '\0') {
                                uVar35 = FUN_140ece790();
                                uVar35 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003)
                                                       >> 0x3f) * 0x7fffffff;
                                uVar37 = uVar35 >> 0x1d;
                                if (uVar35 >> 0x1d == 0) {
                                  uVar8 = 0x154;
                                }
                                else if (uVar37 == 1) {
                                  uVar8 = 0x155;
                                }
                                else if (uVar37 == 2) {
                                  uVar8 = 0x156;
                                }
                                else {
                                  uVar8 = 0x157;
                                }
                                goto LAB_1413c233a;
                              }
                              cVar6 = func_0x00014028cd40(uVar8);
                              if (cVar6 != '\0') {
                                uVar35 = FUN_140ece790();
                                uVar35 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003)
                                                       >> 0x3f) * 0x7fffffff;
                                uVar37 = uVar35 >> 0x1d;
                                if (uVar35 >> 0x1d == 0) {
                                  uVar8 = 0x1b5;
                                }
                                else if (uVar37 == 1) {
                                  uVar8 = 0x1b6;
                                }
                                else if (uVar37 == 2) {
                                  uVar8 = 0x1b7;
                                }
                                else {
                                  uVar8 = 0x1b8;
                                }
                                goto LAB_1413c233a;
                              }
                              cVar6 = func_0x00014024af40(uVar8);
                              if (cVar6 == '\0') {
                                iVar12 = FUN_14014f7a0(&DAT_1423f3970,uVar38 & 0xffff,
                                                       uVar41 & 0xffff,uVar31 & 0xffff);
                                if ((iVar12 < 0) ||
                                   ((ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3) <=
                                    (ulonglong)(longlong)iVar12)) {
LAB_1413c26c2:
                                  uVar35 = FUN_140ece790();
                                  uVar35 = uVar35 + (int)((longlong)
                                                          ((ulonglong)uVar35 * 0x100000003) >> 0x3f)
                                                    * 0x7fffffff;
                                  uVar37 = uVar35 >> 0x1d;
                                  if (uVar35 >> 0x1d == 0) {
                                    uVar8 = 0x14c;
                                  }
                                  else if (uVar37 == 1) {
                                    uVar8 = 0x14d;
                                  }
                                  else if (uVar37 == 2) {
                                    uVar8 = 0x14e;
                                  }
                                  else {
                                    uVar8 = 0x14f;
                                  }
                                  lVar18 = _DAT_14250a528;
                                  iVar12 = _DAT_14250a55c;
                                  iVar23 = iStack_184;
                                  if (sVar39 < 0) goto LAB_1413c2818;
                                  goto LAB_1413c272f;
                                }
                                lVar18 = *(longlong *)(_DAT_14250ed48 + (longlong)iVar12 * 8);
                                if ((*(int *)(lVar18 + 0x40) < 2) ||
                                   ((*(byte *)(*(longlong *)(lVar18 + 0x38) + 1) & 8) == 0)) {
                                  bVar42 = false;
                                }
                                else {
                                  bVar42 = true;
                                }
                                if (!bVar42) goto LAB_1413c26c2;
                                uVar35 = FUN_140ece790();
                                uVar35 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003)
                                                       >> 0x3f) * 0x7fffffff;
                                uVar37 = uVar35 >> 0x1d;
                                if (uVar35 >> 0x1d == 0) {
                                  uVar8 = 0x15c;
                                }
                                else if (uVar37 == 1) {
                                  uVar8 = 0x15d;
                                }
                                else if (uVar37 == 2) {
                                  uVar8 = 0x15e;
                                }
                                else {
                                  uVar8 = 0x15f;
                                }
                                lVar18 = _DAT_14250a528;
                                iVar12 = _DAT_14250a55c;
                                iVar23 = iStack_184;
                                if (((((sVar39 < 0) || (_DAT_14250a55c <= sVar39)) || (sVar40 < 0))
                                    || ((_DAT_14250a560 <= (int)uStack_170 || (sVar9 < 0)))) ||
                                   (_DAT_14250a564 <= iStack_184)) goto LAB_1413c2818;
                                if (_DAT_14250a528 == 0) goto LAB_1413c282c;
                                lVar24 = *(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (_DAT_14250a528 + ((longlong)sVar39 >> 4) * 8) +
                                            ((longlong)sVar40 >> 4) * 8) + (longlong)sVar9 * 8);
                                if (lVar24 == 0) goto LAB_1413c2818;
                                uVar35 = (int)sVar39 & 0x8000000f;
                                if ((int)uVar35 < 0) {
                                  uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                }
                                lVar18 = ((longlong)(int)uVar35 + 5) * 0x10;
                                uVar35 = uStack_170 & 0x8000000f;
                                if ((int)uVar35 < 0) {
                                  *(undefined2 *)
                                   (lVar24 + (lVar18 + (int)((uVar35 - 1 | 0xfffffff0) + 1)) * 2) =
                                       uVar8;
                                  lVar18 = _DAT_14250a528;
                                  iVar12 = _DAT_14250a55c;
                                  goto LAB_1413c282c;
                                }
LAB_1413c27d9:
                                *(undefined2 *)(lVar24 + (lVar18 + (int)uVar35) * 2) = uVar8;
                                lVar18 = _DAT_14250a528;
                                iVar12 = _DAT_14250a55c;
                                iVar23 = iStack_184;
                              }
                              else {
                                if (((sVar39 < 0) || (iVar12 <= sVar39)) ||
                                   ((sVar40 < 0 ||
                                    (((_DAT_14250a560 <= (int)uStack_170 || (sVar9 < 0)) ||
                                     (_DAT_14250a564 <= iVar23)))))) goto LAB_1413c2818;
                                if (lVar18 != 0) {
                                  lVar24 = *(longlong *)
                                            (*(longlong *)
                                              (*(longlong *)(lVar18 + ((longlong)sVar39 >> 4) * 8) +
                                              ((longlong)sVar40 >> 4) * 8) + (longlong)sVar9 * 8);
                                  if (lVar24 == 0) goto LAB_1413c2818;
                                  uVar35 = (int)sVar39 & 0x8000000f;
                                  if ((int)uVar35 < 0) {
                                    uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                  }
                                  uVar37 = uStack_170 & 0x8000000f;
                                  if ((int)uVar37 < 0) {
                                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                                  }
                                  *(undefined2 *)
                                   (lVar24 + (((longlong)(int)uVar35 + 5) * 0x10 +
                                             (longlong)(int)uVar37) * 2) = 0xff;
                                  lVar18 = _DAT_14250a528;
                                  iVar12 = _DAT_14250a55c;
                                }
                              }
LAB_1413c282c:
                              uVar13 = uStack_170;
                              uVar35 = (uint)sVar39;
                              if (((((((int)uVar35 < iVar12) && (-1 < sVar40)) &&
                                    ((int)uStack_170 < _DAT_14250a560)) &&
                                   ((-1 < asStack_174[0] && (asStack_174[0] < _DAT_14250a564)))) &&
                                  (lVar18 != 0)) &&
                                 (lVar24 = *(longlong *)
                                            (*(longlong *)
                                              (*(longlong *)(lVar18 + ((longlong)sVar39 >> 4) * 8) +
                                              ((longlong)sVar40 >> 4) * 8) +
                                            (longlong)asStack_174[0] * 8), lVar24 != 0)) {
                                uVar37 = uVar35 & 0x8000000f;
                                if ((int)uVar37 < 0) {
                                  uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                                }
                                uVar14 = uStack_170 & 0x8000000f;
                                if ((int)uVar14 < 0) {
                                  uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                                }
                                lVar19 = (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar14
                                         ) * 2;
                                if (*(short *)(lVar24 + lVar19) != 1) goto LAB_1413c2945;
                                if ((sVar39 < 0) || (iVar12 <= (int)uVar35)) goto LAB_1413c29c6;
                                if (((int)uStack_170 < _DAT_14250a560) &&
                                   ((asStack_174[0] < _DAT_14250a564 && (lVar18 != 0)))) {
                                  *(undefined2 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (*(longlong *)(lVar18 + ((longlong)sVar39 >> 4) * 8) +
                                       ((longlong)sVar40 >> 4) * 8) + (longlong)asStack_174[0] * 8)
                                   + lVar19) = 0x20;
                                  lVar18 = _DAT_14250a528;
                                  iVar12 = _DAT_14250a55c;
                                }
                              }
                              else {
LAB_1413c2945:
                                if (sVar39 < 0) goto LAB_1413c29c6;
                              }
                              if (((((int)uVar35 < iVar12) && (-1 < sVar40)) &&
                                  ((int)uStack_170 < _DAT_14250a560)) &&
                                 (((-1 < sVar9 && (iVar23 < _DAT_14250a564)) &&
                                  ((lVar18 != 0 &&
                                   (lVar18 = *(longlong *)
                                              (*(longlong *)
                                                (*(longlong *)(lVar18 + ((longlong)sVar39 >> 4) * 8)
                                                + ((longlong)sVar40 >> 4) * 8) + (longlong)sVar9 * 8
                                              ), lVar18 != 0)))))) {
                                uVar37 = uStack_170 & 0x8000000f;
                                if ((int)uVar37 < 0) {
                                  uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                                }
                                uVar35 = uVar35 & 0x8000000f;
                                if ((int)uVar35 < 0) {
                                  uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                }
                                alert_producer_556b40(lVar18,uVar35,uVar37,0);
                              }
                            }
                            else {
                              uVar35 = FUN_140ece790();
                              uVar35 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003) >>
                                                     0x3f) * 0x7fffffff;
                              uVar37 = uVar35 >> 0x1d;
                              if (uVar35 >> 0x1d == 0) {
                                uVar8 = 0x150;
                              }
                              else if (uVar37 == 1) {
                                uVar8 = 0x151;
                              }
                              else if (uVar37 == 2) {
                                uVar8 = 0x152;
                              }
                              else {
                                uVar8 = 0x153;
                              }
LAB_1413c233a:
                              lVar18 = _DAT_14250a528;
                              iVar12 = _DAT_14250a55c;
                              iVar23 = iStack_184;
                              if (-1 < sVar39) {
LAB_1413c272f:
                                lVar18 = _DAT_14250a528;
                                iVar12 = _DAT_14250a55c;
                                iVar23 = iStack_184;
                                if (((sVar39 < _DAT_14250a55c) && (-1 < sVar40)) &&
                                   (((int)uStack_170 < _DAT_14250a560 &&
                                    ((-1 < sVar9 && (iStack_184 < _DAT_14250a564)))))) {
                                  if (_DAT_14250a528 == 0) goto LAB_1413c282c;
                                  lVar24 = *(longlong *)
                                            (*(longlong *)
                                              (*(longlong *)
                                                (_DAT_14250a528 + ((longlong)sVar39 >> 4) * 8) +
                                              ((longlong)sVar40 >> 4) * 8) + (longlong)sVar9 * 8);
                                  if (lVar24 != 0) {
                                    uVar35 = (int)sVar39 & 0x8000000f;
                                    if ((int)uVar35 < 0) {
                                      uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                    }
                                    lVar18 = ((longlong)(int)uVar35 + 5) * 0x10;
                                    uVar35 = uStack_170 & 0x8000000f;
                                    if ((int)uVar35 < 0) {
                                      uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                    }
                                    goto LAB_1413c27d9;
                                  }
                                }
                              }
LAB_1413c2818:
                              uVar13 = uStack_170;
                              if (-1 < sVar39) goto LAB_1413c282c;
                            }
LAB_1413c29c6:
                            FUN_141058c80(&DAT_1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,
                                          uVar31 & 0xffff);
                            lVar18 = _DAT_14250a528;
                            iVar12 = _DAT_14250a55c;
                            goto LAB_1413c2a03;
                          }
                        }
                      }
                    }
                    uVar31 = (ulonglong)uStack_178;
                  }
                }
                uVar41 = (ulonglong)auStack_17c[0];
                uVar38 = (ulonglong)uStack_180;
                uVar13 = uStack_170;
              }
              else {
                uVar38 = (ulonglong)uStack_180;
              }
            }
LAB_1413c2a03:
            uVar33 = (ushort)uVar41;
            sVar9 = (short)uVar38;
            uVar35 = (uint)sVar9;
            if (cStack_16c != '\0') {
              sVar39 = (short)uVar31;
              if ((-1 < sVar9) && ((int)uVar35 < iVar12)) {
                if (((-1 < (short)uVar33) &&
                    ((((int)uVar13 < _DAT_14250a560 && (-1 < sVar39)) &&
                     (iStack_184 < _DAT_14250a564)))) &&
                   ((lVar18 != 0 &&
                    (lVar24 = *(longlong *)
                               (*(longlong *)
                                 (*(longlong *)(lVar18 + ((longlong)sVar9 >> 4) * 8) +
                                 ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar39 * 8),
                    lVar24 != 0)))) {
                  uVar37 = uVar35 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar14 = uVar13 & 0x8000000f;
                  if ((int)uVar14 < 0) {
                    uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                  }
                  if ((*(uint *)(lVar24 + 0x2a0 +
                                ((longlong)(short)uVar37 * 0x10 + (longlong)(short)uVar14) * 4) &
                      0x70) != 0) goto LAB_1413c3132;
                  if (sVar9 < 0) goto LAB_1413c2b5d;
                }
                if ((((int)uVar35 < iVar12) && (-1 < (short)uVar33)) &&
                   (((int)uVar13 < _DAT_14250a560 &&
                    ((((-1 < sVar39 && (iStack_184 < _DAT_14250a564)) && (lVar18 != 0)) &&
                     (lVar24 = *(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(lVar18 + ((longlong)sVar9 >> 4) * 8) +
                                  ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar39 * 8),
                     lVar24 != 0)))))) {
                  uVar37 = uVar35 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar14 = uVar13 & 0x8000000f;
                  if ((int)uVar14 < 0) {
                    uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                  }
                  if ((*(uint *)(lVar24 + 0x2a0 +
                                ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar14) * 4) & 0x380)
                      != 0) goto LAB_1413c3132;
                }
              }
LAB_1413c2b5d:
              puStack_1b0 = (uint *)((ulonglong)puStack_1b0 & 0xffffffffffffff00);
              psStack_1b8 = (short *)((ulonglong)psStack_1b8 & 0xffffffffffffff00);
              cVar6 = FUN_1414e2100(&DAT_1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,uVar31 & 0xffff);
              lVar18 = _DAT_14250a528;
              iVar12 = _DAT_14250a55c;
              if ((cVar6 != '\0') &&
                 (cVar6 = FUN_1414b8320(&DAT_1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,
                                        uVar31 & 0xffff), iVar12 = _DAT_14250a55c,
                 lVar18 = _DAT_14250a528, cVar6 == '\0')) {
                if (sVar9 < 0) {
LAB_1413c2c7c:
                  if (sVar9 < 0) goto LAB_1413c2d19;
LAB_1413c2c86:
                  if ((((_DAT_14250a55c <= (int)uVar35) || ((short)uVar33 < 0)) ||
                      ((_DAT_14250a560 <= (int)uVar13 ||
                       ((sVar39 < 0 || (_DAT_14250a564 <= iStack_184)))))) ||
                     ((_DAT_14250a528 == 0 ||
                      (lVar24 = *(longlong *)
                                 (*(longlong *)
                                   (*(longlong *)(_DAT_14250a528 + ((longlong)sVar9 >> 4) * 8) +
                                   ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar39 * 8),
                      lVar24 == 0)))) goto LAB_1413c2d19;
                  uVar37 = uVar35 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar14 = uVar13 & 0x8000000f;
                  if ((int)uVar14 < 0) {
                    uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                  }
                  uVar8 = *(undefined2 *)
                           (lVar24 + (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar14) *
                                     2);
                }
                else {
                  if ((int)uVar35 < _DAT_14250a55c) {
                    if (((-1 < (short)uVar33) && ((int)uVar13 < _DAT_14250a560)) &&
                       ((-1 < sVar39 &&
                        (((iStack_184 < _DAT_14250a564 && (_DAT_14250a528 != 0)) &&
                         (lVar24 = *(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)(_DAT_14250a528 + ((longlong)sVar9 >> 4) * 8) +
                                      ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar39 * 8),
                         lVar24 != 0)))))) {
                      uVar37 = uVar35 & 0x8000000f;
                      if ((int)uVar37 < 0) {
                        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                      }
                      uVar14 = uVar13 & 0x8000000f;
                      if ((int)uVar14 < 0) {
                        uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                      }
                      if (0x275a < *(ushort *)
                                    (lVar24 + (((longlong)(int)uVar37 + 0xbd) * 0x10 +
                                              (longlong)(int)uVar14) * 2)) goto LAB_1413c3132;
                      goto LAB_1413c2c7c;
                    }
                    goto LAB_1413c2c86;
                  }
LAB_1413c2d19:
                  uVar8 = 0;
                }
                uVar36 = 0;
                iVar23 = iStack_184;
                cVar6 = func_0x00014028cbb0(uVar8);
                if (cVar6 == '\0') {
                  if ((((sVar9 < 0) || (iVar12 <= (int)uVar35)) || ((short)uVar33 < 0)) ||
                     (((_DAT_14250a560 <= (int)uVar13 || (sVar39 < 0)) ||
                      ((_DAT_14250a564 <= iVar23 ||
                       ((lVar18 == 0 ||
                        (lVar24 = *(longlong *)
                                   (*(longlong *)
                                     (*(longlong *)(lVar18 + ((longlong)sVar9 >> 4) * 8) +
                                     ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar39 * 8),
                        lVar24 == 0)))))))) {
                    uVar36 = uVar36 & 0xffffffff;
                  }
                  else {
                    uVar37 = uVar35 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar14 = uVar13 & 0x8000000f;
                    if ((int)uVar14 < 0) {
                      uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                    }
                    uVar36 = (ulonglong)
                             *(ushort *)
                              (lVar24 + (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar14)
                                        * 2);
                  }
                  cVar6 = func_0x00014028cd40(uVar36);
                  if (cVar6 == '\0') goto LAB_1413c3132;
                }
                puStack_198 = auStack_17c;
                piStack_1a0 = (int *)&uStack_140;
                psStack_1a8 = asStack_150;
                puStack_1b0 = &uStack_170;
                psStack_1b8 = (short *)auStack_138;
                FUN_1414e9ee0(&DAT_1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,uVar31 & 0xffff);
                iVar23 = iStack_184;
                lVar18 = _DAT_14250a528;
                iVar12 = _DAT_14250a55c;
                if ((asStack_150[0] == asStack_160[0]) &&
                   (plVar21 = _DAT_142408648, (int)uStack_140 == iStack_15c)) {
                  for (; plVar21 != (longlong *)0x0; plVar21 = (longlong *)plVar21[2]) {
                    lVar24 = *plVar21;
                    uVar30 = *(ushort *)(lVar24 + 0x14);
                    if ((((((int)(short)uVar30 == 5) || (uVar30 == 200)) ||
                         ((uVar30 < 0xb && ((0x7dfU >> ((int)(short)uVar30 & 0x1fU) & 1) != 0)))) ||
                        (uVar30 == 0xe1)) &&
                       (((*(short *)(lVar24 + 0x1c) == sVar9 &&
                         (*(ushort *)(lVar24 + 0x1e) == uVar33)) &&
                        (*(short *)(lVar24 + 0x20) == sVar39)))) goto LAB_1413c3132;
                  }
                  uVar11 = 4000;
                  if ((((-1 < (short)uStack_186) && ((int)uStack_168 < _DAT_14250a55c)) &&
                      ((-1 < (short)uStack_188 &&
                       (((int)uStack_164 < _DAT_14250a560 && (-1 < sVar39)))))) &&
                     ((iStack_184 < _DAT_14250a564 &&
                      (((_DAT_14250a528 != 0 &&
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (_DAT_14250a528 + ((ulonglong)(longlong)(short)uStack_186 >> 4) * 8) +
                            ((ulonglong)(longlong)(short)uStack_188 >> 4) * 8) +
                          (longlong)sVar39 * 8) != 0)) && (lVar18 = FUN_14054adf0(), lVar18 != 0))))
                     )) {
                    uVar37 = uStack_168 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar14 = uStack_164 & 0x8000000f;
                    if ((int)uVar14 < 0) {
                      uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                    }
                    uVar11 = *(undefined4 *)
                              (lVar18 + 8 +
                              ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar14) * 4);
                  }
                  psStack_1b8._0_4_ = 0x70;
                  func_0x00014014f710(&DAT_1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,uVar31 & 0xffff
                                     );
                  psStack_1b8._0_4_ = 0x10;
                  func_0x000141455b50(&DAT_1423f3970,uVar38 & 0xffff);
                  if ((((sVar9 < 0) || (_DAT_14250a55c <= (int)uVar35)) ||
                      (((short)uVar33 < 0 || ((_DAT_14250a560 <= (int)uVar13 || (sVar39 < 0)))))) ||
                     (_DAT_14250a564 <= iVar23)) {
LAB_1413c3064:
                    psStack_1b8 = (short *)CONCAT44(psStack_1b8._4_4_,uVar11);
                    FUN_1414ea7a0(&DAT_1423f3970,uVar38 & 0xffff);
                    lVar18 = _DAT_14250a528;
                    iVar12 = _DAT_14250a55c;
                    if (sVar9 < 0) goto LAB_1413c3132;
                  }
                  else if (_DAT_14250a528 == 0) {
                    psStack_1b8 = (short *)CONCAT44(psStack_1b8._4_4_,uVar11);
                    FUN_1414ea7a0(&DAT_1423f3970,uVar38 & 0xffff);
                  }
                  else {
                    lVar18 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(_DAT_14250a528 + ((longlong)sVar9 >> 4) * 8) +
                                ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar39 * 8);
                    if (lVar18 == 0) goto LAB_1413c3064;
                    uVar37 = uVar35 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar14 = uVar13 & 0x8000000f;
                    if ((int)uVar14 < 0) {
                      uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
                    }
                    puVar1 = (uint *)(lVar18 + 0x6a0 +
                                     ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar14) * 4);
                    *puVar1 = *puVar1 & 0xfeffffff;
                    psStack_1b8 = (short *)CONCAT44(psStack_1b8._4_4_,uVar11);
                    FUN_1414ea7a0(&DAT_1423f3970,uVar38 & 0xffff);
                  }
                  lVar18 = _DAT_14250a528;
                  iVar12 = _DAT_14250a55c;
                  if ((((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar33)) &&
                       ((int)uVar13 < _DAT_14250a560)) &&
                      ((-1 < sVar39 && (iStack_184 < _DAT_14250a564)))) &&
                     ((_DAT_14250a528 != 0 &&
                      (lVar24 = *(longlong *)
                                 (*(longlong *)
                                   (*(longlong *)(_DAT_14250a528 + ((longlong)sVar9 >> 4) * 8) +
                                   ((longlong)(short)uVar33 >> 4) * 8) + (longlong)sVar39 * 8),
                      lVar24 != 0)))) {
                    uVar37 = uVar35 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar13 = uVar13 & 0x8000000f;
                    if ((int)uVar13 < 0) {
                      uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
                    }
                    puVar1 = (uint *)(lVar24 + 0x6a0 +
                                     ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar13) * 4);
                    *puVar1 = *puVar1 | 0x2000000;
                    lVar18 = _DAT_14250a528;
                    iVar12 = _DAT_14250a55c;
                  }
                }
              }
            }
          }
LAB_1413c3132:
          sVar9 = (short)uVar38;
          auStack_17c[0] = uVar33 + 1;
          uVar41 = (ulonglong)auStack_17c[0];
          uStack_170 = (uint)(short)auStack_17c[0];
          uVar32 = (ulonglong)uStack_170;
          uVar36 = (ulonglong)uStack_186;
          uVar26 = (ulonglong)uStack_168;
          uVar29 = (ulonglong)auStack_158[0];
          uVar30 = auStack_154[0];
          uVar37 = uStack_164;
          iVar23 = iStack_148;
          iVar15 = iStack_14c;
        } while ((int)uStack_170 <= iStack_14c);
      }
      uStack_180 = sVar9 + 1;
      uVar38 = (ulonglong)uStack_180;
      uVar35 = (uint)(short)uStack_180;
    } while ((int)uVar35 <= iVar23);
  }
  FUN_1415530b0(uStack_50 ^ (ulonglong)auStack_1d8);
  return;
}

