/* PE:6aea05a1:02734000; RVA 0x13c0420..0x13c31ec; Ghidra 12.1.2; recovered switch targets; original warnings retained. */

/* WARNING: Switch with 1 destination removed at 0x0001413c05bb */
/* WARNING: Switch with 1 destination removed at 0x0001413c09dc */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_switch_13c0420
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
  ushort uVar8;
  undefined2 uVar9;
  short sVar10;
  ushort uVar11;
  ushort uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong *plVar23;
  undefined2 uVar24;
  int iVar25;
  longlong lVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  int iVar29;
  undefined8 *******pppppppuVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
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
  uVar32 = (ulonglong)uVar35;
  uVar37 = (uint)(short)param_2;
  bVar42 = false;
  if ((((param_5 != 5) && (-1 < (short)param_2)) && ((int)uVar37 < _DAT_14250a55c)) &&
     (((-1 < (short)param_3 && ((int)uVar35 < _DAT_14250a560)) &&
      ((-1 < (short)param_4 && ((short)param_4 < _DAT_14250a564)))))) {
    if ((_DAT_14250a528 != 0) &&
       (lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_2 >> 4) * 8) +
                    (ulonglong)(param_3 >> 4) * 8) + (longlong)(short)param_4 * 8), lVar20 != 0)) {
      *(undefined4 *)
       (lVar20 + 0x11a0 + ((ulonglong)(uVar37 & 0xf) * 0x10 + (ulonglong)(uVar35 & 0xf)) * 4) = 0;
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
  FUN_1414e9ee0(0x1423f3970,param_2,uVar32 & 0xffff,param_4);
  puStack_1b0 = (uint *)((ulonglong)puStack_1b0 & 0xffffffffffffff00);
  psStack_1b8 = (short *)((ulonglong)psStack_1b8 & 0xffffffffffffff00);
  cVar7 = FUN_1414e2100(0x1423f3970,param_2,uStack_188,param_4);
  if ((cVar7 != '\0') &&
     (uVar8 = func_0x0001400695b0(0x1423f3970,param_2,uStack_188,param_4), 7 < uVar8 - 0x171)) {
    cVar7 = func_0x00014028cd40(uVar8);
    if (((cVar7 == '\0') ||
        (((((short)param_2 < 0 || (_DAT_14250a55c <= (int)uVar37)) || ((short)uStack_188 < 0)) ||
         ((_DAT_14250a560 <= (short)uStack_188 || ((short)param_4 < 0)))))) ||
       (_DAT_14250a564 <= (short)param_4)) {
LAB_1413c06a1:
      uVar35 = FUN_140ece790();
      bVar42 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003) >> 0x3f) * 0x7fffffff <
               0x20000000;
    }
    else {
      if (((_DAT_14250a528 == 0) ||
          (lVar20 = *(longlong *)
                     (*(longlong *)
                       (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_2 >> 4) * 8) +
                       (ulonglong)(uStack_188 >> 4) * 8) + (longlong)(short)param_4 * 8),
          lVar20 == 0)) ||
         (lVar20 = FUN_14054ab30(lVar20,(int)(short)param_2 & 0xffff000f,
                                 (int)(short)uStack_188 & 0xffff000f), lVar20 == 0))
      goto LAB_1413c06a1;
      uVar35 = *(uint *)(lVar20 + 0x2c);
      if ((uVar35 & 0x10) == 0) {
        if ((uVar35 & 8) == 0) {
          if ((uVar35 & 4) == 0) goto LAB_1413c06a1;
          uVar35 = FUN_140ece790();
          bVar42 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003) >> 0x3f) * 0x7fffffff
                   < 0x2aaaaaab;
        }
        else {
          bVar42 = true;
        }
      }
      else {
        bVar42 = true;
      }
    }
    if ((asStack_160[0] == 0) && (uVar32 = (ulonglong)iStack_15c, -1 < iStack_15c)) {
      if (uVar32 < (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3)) {
        lVar20 = *(longlong *)(_DAT_14250ed48 + uVar32 * 8);
        if ((*(int *)(lVar20 + 0x40) < 3) ||
           ((*(byte *)(*(longlong *)(lVar20 + 0x38) + 2) & 4) == 0)) {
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
        if ((-1 < iStack_15c) && (uVar32 < (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3))) {
          lVar20 = *(longlong *)(_DAT_14250ed48 + uVar32 * 8);
          if ((*(int *)(lVar20 + 0x40) < 2) ||
             ((*(byte *)(*(longlong *)(lVar20 + 0x38) + 1) & 1) == 0)) {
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
  uVar9 = func_0x0001400695b0(0x1423f3970,uStack_186,uStack_188,uStack_178);
  psStack_1b8 = (short *)CONCAT71(psStack_1b8._1_7_,bVar42);
  uVar13 = FUN_1413c0270(uVar9);
  if (DAT_1426bb010 != '\0') {
    FUN_1404fb9f0(_DAT_1426baff0,uVar13);
  }
  uVar34 = uStack_178;
  uVar11 = uStack_186;
  uVar8 = uStack_188;
  if (bVar42 != false) {
    if (asStack_160[0] == 0) {
      if ((-1 < iStack_15c) &&
         ((ulonglong)(longlong)iStack_15c < (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3))) {
        lVar20 = *(longlong *)(_DAT_14250ed48 + (longlong)iStack_15c * 8);
        if ((*(int *)(lVar20 + 0x40) < 2) ||
           ((*(byte *)(*(longlong *)(lVar20 + 0x38) + 1) & 8) == 0)) {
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
      puVar27 = *(undefined8 **)(param_6 + 8);
      if (puVar27 == *(undefined8 **)(param_6 + 0x10)) {
        FUN_1400bc360(param_6,puVar27,&uStack_140);
      }
      else {
        *puVar27 = uStack_140;
        *(longlong *)(param_6 + 8) = *(longlong *)(param_6 + 8) + 8;
      }
    }
LAB_1413c0875:
    uVar8 = uStack_188;
    if ((asStack_174[0] == 4) && (asStack_160[0] == 6)) {
      puStack_1b0 = (uint *)CONCAT44(puStack_1b0._4_4_,iStack_15c);
      psStack_1b8 = (short *)CONCAT62(psStack_1b8._2_6_,6);
      uStack_140 = FUN_140a9b8e0(uVar11,uStack_188,uVar34,4);
      puVar27 = *(undefined8 **)(param_6 + 8);
      if (puVar27 == *(undefined8 **)(param_6 + 0x10)) {
        FUN_1400bc360(param_6,puVar27,&uStack_140);
      }
      else {
        *puVar27 = uStack_140;
        *(longlong *)(param_6 + 8) = *(longlong *)(param_6 + 8) + 8;
      }
    }
  }
  uVar34 = uStack_178;
  uVar11 = uStack_186;
  asStack_130[0] = -1;
  asStack_130[1] = -1;
  asStack_130[2] = 0xffff;
  uStack_128 = 0xffffffff;
  psStack_1a8 = asStack_130;
  puStack_1b0 = (uint *)CONCAT71(puStack_1b0._1_7_,1);
  psStack_1b8 = (short *)CONCAT62(psStack_1b8._2_6_,param_5);
  uVar32 = (ulonglong)(short)uStack_178;
  FUN_1414bed80(0x1423f3970,uStack_186,uVar8,uStack_178);
  if (((DAT_1418c9608 == '\0') || (_DAT_1418c9614 != 4)) || (cVar6 == '\0')) goto LAB_1413c0b54;
  uVar9 = func_0x0001400695b0(0x1423f3970,uVar11,uVar8,uVar34);
  cVar7 = func_0x00014024b240(uVar9);
  if (((((cVar7 != '\0') || (sVar10 = func_0x0001400695b0(0x1423f3970,uVar11,uVar8), sVar10 == 0xfe)
        ) || ((sVar10 == 0xff || ((sVar10 == 0x100 || (sVar10 == 0x102)))))) ||
      (uVar11 = func_0x0001400695b0(0x1423f3970,uVar11,uVar8), uVar11 - 0x15c < 8)) &&
     (((((_DAT_1418c9610 & 0x10) != 0 && ((_DAT_1418c9610 & 0x20) == 0)) &&
       (_DAT_1418c9b38 = _DAT_1418c9b38 + 1, 0x13 < _DAT_1418c9b38)) &&
      (_DAT_1418c9610 = _DAT_1418c9610 | 0x20, _DAT_14266cf78 < 2)))) {
    _DAT_14266cf78 = 2;
  }
  uVar11 = uStack_186;
  sVar10 = _DAT_14266cf78;
  uVar35 = _DAT_1418c9610;
  uVar12 = func_0x0001400695b0(0x1423f3970,uStack_186,uVar8,uVar34);
  uVar8 = uStack_188;
  if (uVar12 < 0x35) {
    if ((0x12009002000040U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0) {
LAB_1413c0a27:
      if (((uVar35 & 0x10) == 0) && (_DAT_1418c9610 = uVar35 | 0x10, sVar10 < 2)) {
        _DAT_14266cf78 = 2;
      }
      goto LAB_1413c0b54;
    }
  }
  else if (((uVar12 == 0x37) || (uVar12 == 0x3a)) ||
          ((uVar12 == 0x3d || ((uVar12 == 0x1dd || (uVar12 == 0x1ff)))))) goto LAB_1413c0a27;
  uVar12 = func_0x0001400695b0(0x1423f3970,uVar11,uStack_188);
  if (uVar12 < 0x37) {
    if ((0x48024008000010U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0) goto LAB_1413c0b16;
LAB_1413c0d3a:
    uVar12 = func_0x0001400695b0(0x1423f3970,uVar11,uVar8);
    if (uVar12 < 0x36) {
      if ((0x24012004000020U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0) {
LAB_1413c0d8a:
        uVar12 = func_0x0001400695b0(0x1423f3970,uVar11,uVar8,(short)uVar34 + -1);
        if (uVar12 < 0x37) {
          if ((0x48024008000010U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0) {
LAB_1413c0dde:
            if (((uVar35 & 0x10) == 0) && (_DAT_1418c9610 = uVar35 | 0x10, sVar10 < 2)) {
              _DAT_14266cf78 = 2;
            }
          }
        }
        else if ((((uVar12 == 0x39) || (uVar12 == 0x3c)) || (uVar12 == 0x3f)) ||
                ((uVar12 == 0x1df || (uVar12 == 0x201)))) goto LAB_1413c0dde;
      }
    }
    else if (((uVar12 == 0x38) || (uVar12 == 0x3b)) ||
            ((uVar12 == 0x3e || ((uVar12 == 0x1de || (uVar12 == 0x200)))))) goto LAB_1413c0d8a;
  }
  else {
    if ((((uVar12 != 0x39) && (uVar12 != 0x3c)) && (uVar12 != 0x3f)) &&
       ((uVar12 != 0x1df && (uVar12 != 0x201)))) goto LAB_1413c0d3a;
LAB_1413c0b16:
    uVar12 = func_0x0001400695b0(0x1423f3970,uVar11,uVar8,(short)uVar34 + 1);
    if (uVar12 < 0x36) {
      if ((0x24012004000020U >> ((ulonglong)uVar12 & 0x3f) & 1) != 0) {
LAB_1413c0e2b:
        if (((uVar35 & 0x10) == 0) && (_DAT_1418c9610 = uVar35 | 0x10, sVar10 < 2)) {
          _DAT_14266cf78 = 2;
        }
      }
    }
    else if ((((uVar12 == 0x38) || (uVar12 == 0x3b)) || (uVar12 == 0x3e)) ||
            ((uVar12 == 0x1de || (uVar12 == 0x200)))) goto LAB_1413c0e2b;
  }
LAB_1413c0b54:
  iVar14 = (int)(_DAT_1423f39f0 - _DAT_1423f39e8 >> 3) + -1;
  if (-1 < iVar14) {
    lVar20 = (longlong)iVar14;
    do {
      piVar2 = *(int **)(_DAT_1423f39e8 + lVar20 * 8);
      if (((*(ushort *)(piVar2 + 3) == uVar11) && (*(ushort *)((longlong)piVar2 + 0xe) == uVar8)) &&
         (*(ushort *)(piVar2 + 4) == uVar34)) {
        if (*(short *)((longlong)piVar2 + 0x22) == 5) {
          iVar14 = *piVar2;
          lVar26 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
          if ((lVar26 != 0) && (iVar14 != -1)) {
            iVar17 = 0;
            iVar25 = (int)lVar26 + -1;
            if (-1 < iVar25) {
              do {
                iVar29 = iVar25 + iVar17 >> 1;
                lVar26 = *(longlong *)(_DAT_14251c198 + (longlong)iVar29 * 8);
                if (*(int *)(lVar26 + 0xe0) == iVar14) {
                  lVar21 = FUN_1413e54b0(&DAT_142407530,iVar14);
                  if (lVar26 != 0) {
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
                      if ((*(longlong *)(lVar26 + 0x130) == 0) ||
                         (((lVar22 = *(longlong *)(*(longlong *)(lVar26 + 0x130) + 0x58),
                           lVar22 == 0 || (*(int *)(lVar22 + 0x30) == -1)) ||
                          (lVar22 = FUN_140073ba0(0x14250a168), lVar22 == 0)))) {
                        lVar22 = lVar26 + 0x38;
                      }
                      else {
                        lVar22 = FUN_140c521e0(lVar22);
                      }
                      if ((lVar22 != 0) && (*(char *)(lVar22 + 0x72) != '\0')) {
                        FUN_140aadad0(lVar22,&pppppppuStack_90);
                      }
                      pppppppuVar30 = &pppppppuStack_90;
                      if (0xf < uStack_78) {
                        pppppppuVar30 = pppppppuStack_90;
                      }
                      FUN_140071040(&puStack_70,pppppppuVar30,uStack_80);
                      FUN_140071040(&puStack_70,&UNK_1416096b8,1);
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
                      uStack_112 = uVar11;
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
                        puVar27 = puStack_70;
                        if (0xfff < uVar36) {
                          uVar36 = uStack_58 + 0x28;
                          puVar27 = (undefined8 *)puStack_70[-1];
                          if (0x1f < (ulonglong)((longlong)puStack_70 + (-8 - (longlong)puVar27))) {
LAB_1413c1154:
                            _invalid_parameter_noinfo_noreturn();
                            pcVar3 = (code *)swi(3);
                            (*pcVar3)();
                            return;
                          }
                        }
                        func_0x0001415530d0(puVar27,uVar36);
                      }
                    }
                    if (*(int *)(*(longlong *)(_DAT_1423f39e8 + lVar20 * 8) + 4) != -1) {
                      plVar23 = (longlong *)FUN_14054a680();
                      *(undefined4 *)(plVar23 + 5) =
                           *(undefined4 *)(*(longlong *)(_DAT_1423f39e8 + lVar20 * 8) + 4);
                      *(undefined4 *)((longlong)plVar23 + 0x2c) = *(undefined4 *)(param_1 + 0xc30);
                      *(undefined2 *)((longlong)plVar23 + 0x34) = 3;
                      puStack_1b0 = (uint *)((ulonglong)puStack_1b0 & 0xffffffffffffff00);
                      psStack_1b8 = (short *)CONCAT71(psStack_1b8._1_7_,1);
                      lVar22 = FUN_1414c3770(0x1423f3970,uStack_186,uStack_188,uVar34);
                      if (lVar22 != 0) {
                        *(undefined4 *)(plVar23 + 6) = *(undefined4 *)(lVar22 + 0x88);
                      }
                      *(undefined4 *)(plVar23 + 1) = _DAT_142167754;
                      *(undefined4 *)((longlong)plVar23 + 0xc) = _DAT_1423aa348;
                      (**(code **)(*plVar23 + 0x128))(plVar23);
                      FUN_140bcebe0(lVar26,*(undefined4 *)
                                            (*(longlong *)(_DAT_1423f39e8 + lVar20 * 8) + 4));
                      uVar11 = uStack_186;
                    }
                  }
                  goto LAB_1413c0c2b;
                }
                iVar5 = iVar29 + -1;
                if (*(int *)(lVar26 + 0xe0) < iVar14) {
                  iVar5 = iVar25;
                  iVar17 = iVar29 + 1;
                }
                iVar25 = iVar5;
              } while (iVar17 <= iVar25);
            }
          }
          lVar21 = FUN_1413e54b0(&DAT_142407530,iVar14);
LAB_1413c0c2b:
          uVar8 = uStack_188;
          if (lVar21 != 0) {
            uStack_bc = 0xffffffff;
            uStack_b8 = 0;
            uStack_b4 = 100;
            uStack_a8 = 0;
            uStack_a0 = 0;
            uStack_98 = 0;
            uStack_c0 = 0x9d;
            func_0x000141408f60(lVar21,&uStack_c0);
            uVar8 = uStack_188;
          }
        }
        if (*(longlong *)(_DAT_1423f39e8 + lVar20 * 8) != 0) {
          FUN_14054a500();
        }
      }
      lVar20 = lVar20 + -1;
    } while (-1 < lVar20);
  }
  iVar14 = (int)(short)uVar34;
  iStack_184 = iVar14;
  if ((((short)uVar11 < 0) || (_DAT_14250a55c <= (short)uVar11)) ||
     (((short)uVar8 < 0 ||
      (((_DAT_14250a560 <= (short)uVar8 || ((short)uVar34 < 0)) || (_DAT_14250a564 <= iVar14)))))) {
LAB_1413c11bd:
    uStack_164 = (uint)(short)uVar8;
    uStack_168 = (uint)(short)uVar11;
    FUN_141455cf0(0x1423f3970,uVar11,uVar8,uVar34);
    if (-1 < (short)uVar11) goto LAB_1413c11dd;
LAB_1413c130b:
    if (-1 < (short)uVar11) goto LAB_1413c1314;
  }
  else {
    uStack_164 = (uint)(short)uVar8;
    uStack_168 = (uint)(short)uVar11;
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((ulonglong)(longlong)(short)uVar11 >> 4) * 8) +
                  ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8);
      if (lVar20 == 0) goto LAB_1413c11bd;
      uVar35 = uStack_164 & 0x8000000f;
      if ((int)uVar35 < 0) {
        uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
      }
      uVar37 = uStack_168 & 0x8000000f;
      if ((int)uVar37 < 0) {
        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
      }
      FUN_14055c0a0(lVar20,uVar37,uVar35);
    }
    FUN_141455cf0(0x1423f3970,uVar11,uVar8,uVar34);
LAB_1413c11dd:
    uVar35 = (uint)(short)uVar11;
    uVar37 = (uint)(short)uVar8;
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar8)) &&
       (((int)uVar37 < _DAT_14250a560 && ((-1 < (short)uVar34 && (iVar14 < _DAT_14250a564)))))) {
      if ((_DAT_14250a528 != 0) &&
         (lVar20 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + ((ulonglong)(longlong)(short)uVar11 >> 4) * 8)
                      + ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8), lVar20 != 0)) {
        uVar15 = uVar35 & 0x8000000f;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
        }
        uVar16 = uVar37 & 0x8000000f;
        if ((int)uVar16 < 0) {
          uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x6a0 +
                         ((longlong)(int)uVar15 * 0x10 + (longlong)(int)uVar16) * 4);
        *puVar1 = *puVar1 & 0xfffffeff;
      }
    }
    else if ((short)uVar11 < 0) goto LAB_1413c130b;
    if ((((_DAT_14250a55c <= (int)uVar35) || ((short)uVar8 < 0)) || (_DAT_14250a560 <= (int)uVar37))
       || (((short)uVar34 < 0 || (_DAT_14250a564 <= iVar14)))) goto LAB_1413c130b;
    if (_DAT_14250a528 != 0) {
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar11 >> 4) * 8) +
                  ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8);
      if (lVar20 != 0) {
        uVar35 = uVar35 & 0x8000000f;
        if ((int)uVar35 < 0) {
          uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
        }
        uVar37 = uVar37 & 0x8000000f;
        if ((int)uVar37 < 0) {
          uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar20 + 0x6a0 +
                         ((longlong)(int)uVar35 * 0x10 + (longlong)(int)uVar37) * 4);
        *puVar1 = *puVar1 & 0xfffffdff;
      }
      goto LAB_1413c130b;
    }
LAB_1413c1314:
    uVar35 = (uint)(short)uVar11;
    uVar37 = (uint)(short)uVar8;
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar8)) &&
       (((int)uVar37 < _DAT_14250a560 && ((-1 < (short)uVar34 && (iVar14 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar11 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8);
        if (lVar20 != 0) {
          uVar15 = uVar35 & 0x8000000f;
          if ((int)uVar15 < 0) {
            uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
          }
          uVar16 = uVar37 & 0x8000000f;
          if ((int)uVar16 < 0) {
            uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar20 + 0x6a0 +
                           ((longlong)(int)uVar15 * 0x10 + (longlong)(int)uVar16) * 4);
          *puVar1 = *puVar1 & 0xfffffbff;
        }
        goto LAB_1413c13a2;
      }
    }
    else {
LAB_1413c13a2:
      if ((short)uVar11 < 0) goto LAB_1413c1605;
    }
    if (((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar8)) && ((int)uVar37 < _DAT_14250a560))
       && ((-1 < (short)uVar34 && (iVar14 < _DAT_14250a564)))) {
      if (_DAT_14250a528 != 0) {
        lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar11 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8);
        if (lVar20 != 0) {
          uVar15 = uVar35 & 0x8000000f;
          if ((int)uVar15 < 0) {
            uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
          }
          uVar16 = uVar37 & 0x8000000f;
          if ((int)uVar16 < 0) {
            uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar20 + 0x6a0 +
                           ((longlong)(int)uVar15 * 0x10 + (longlong)(int)uVar16) * 4);
          *puVar1 = *puVar1 & 0xfffff7ff;
        }
        goto LAB_1413c1439;
      }
    }
    else {
LAB_1413c1439:
      if ((short)uVar11 < 0) goto LAB_1413c1605;
    }
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar8)) &&
       (((int)uVar37 < _DAT_14250a560 && ((-1 < (short)uVar34 && (iVar14 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar11 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8);
        if (lVar20 != 0) {
          uVar15 = uVar35 & 0x8000000f;
          if ((int)uVar15 < 0) {
            uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
          }
          uVar16 = uVar37 & 0x8000000f;
          if ((int)uVar16 < 0) {
            uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar20 + 0x6a0 +
                           ((longlong)(int)uVar15 * 0x10 + (longlong)(int)uVar16) * 4);
          *puVar1 = *puVar1 & 0xffffefff;
        }
        goto LAB_1413c14d0;
      }
    }
    else {
LAB_1413c14d0:
      if ((short)uVar11 < 0) goto LAB_1413c1605;
    }
    if (((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar8)) && ((int)uVar37 < _DAT_14250a560))
       && ((-1 < (short)uVar34 && (iVar14 < _DAT_14250a564)))) {
      if (_DAT_14250a528 != 0) {
        lVar20 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar11 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8);
        if (lVar20 != 0) {
          uVar15 = uVar35 & 0x8000000f;
          if ((int)uVar15 < 0) {
            uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
          }
          uVar16 = uVar37 & 0x8000000f;
          if ((int)uVar16 < 0) {
            uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar20 + 0x6a0 +
                           ((longlong)(int)uVar15 * 0x10 + (longlong)(int)uVar16) * 4);
          *puVar1 = *puVar1 & 0xffffff7f;
        }
        goto LAB_1413c1567;
      }
    }
    else {
LAB_1413c1567:
      if ((short)uVar11 < 0) goto LAB_1413c1605;
    }
    if ((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar8)) &&
       (((int)uVar37 < _DAT_14250a560 &&
        ((((-1 < (short)uVar34 && (iVar14 < _DAT_14250a564)) && (_DAT_14250a528 != 0)) &&
         (lVar20 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + ((longlong)(short)uVar11 >> 4) * 8) +
                      ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8), lVar20 != 0))))))
    {
      uVar37 = uVar37 & 0x8000000f;
      if ((int)uVar37 < 0) {
        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
      }
      uVar35 = uVar35 & 0x8000000f;
      if ((int)uVar35 < 0) {
        uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
      }
      FUN_140556b40(lVar20,uVar35,uVar37,0);
    }
  }
LAB_1413c1605:
  FUN_1414cc2c0(0x1423f3970,uVar11,uVar8,1);
  FUN_140dbf900(uVar11,uVar8,uVar34,param_7);
  if (cVar6 != '\0') {
    _DAT_141bd5a84 = uVar34;
    _DAT_142153e80 = 1;
    _DAT_141bd5a80 = uVar11;
    _DAT_141bd5a82 = uVar8;
    FUN_1414b9800(0x1423f3970,1,0x3c);
  }
  uVar35 = uStack_168;
  iVar25 = (int)(_DAT_142410e30 - _DAT_142410e28 >> 3) + -1;
  if (-1 < iVar25) {
    lVar20 = (longlong)iVar25 * 8;
    lVar26 = _DAT_142410e28;
    do {
      lVar21 = *(longlong *)(lVar20 + lVar26);
      if (*(int *)(lVar21 + 0x20) == iVar14) {
        iVar29 = *(uint *)(lVar21 + 8) - uVar35;
        iVar17 = -iVar29;
        if (iVar17 < 0) {
          iVar17 = iVar29;
        }
        if (iVar17 < 2) {
          iVar29 = *(int *)(lVar21 + 0xc) - uStack_164;
          iVar17 = -iVar29;
          if (iVar17 < 0) {
            iVar17 = iVar29;
          }
          if ((iVar17 < 2) && (iVar17 = FUN_140a9c250(*(uint *)(lVar21 + 8) & 0xffff), iVar17 != 0))
          {
            FUN_1405a1250(lVar21,0,0,0);
            lVar26 = _DAT_142410e28;
          }
        }
      }
      lVar20 = lVar20 + -8;
      iVar25 = iVar25 + -1;
    } while (-1 < iVar25);
    uVar32 = (ulonglong)uStack_178;
    uVar8 = uStack_188;
    uVar11 = uStack_186;
  }
  FUN_141476a60(0x1423f3970,uVar11,uVar8,uVar32 & 0xffff);
  FUN_140a6ce20(0x1423f3970,uVar11,uVar8);
  uVar35 = uStack_168;
  uVar11 = uStack_186;
  iVar25 = (int)(_DAT_142408058 - _DAT_142408050 >> 3) + -1;
  lVar20 = (longlong)iVar25;
  if (-1 < iVar25) {
    lVar26 = lVar20 * 8;
    lVar21 = _DAT_142408050;
    do {
      if (((*(ushort *)(*(longlong *)(lVar21 + lVar26) + 8) == uVar11) &&
          (plVar23 = *(longlong **)(lVar21 + lVar20 * 8),
          *(ushort *)((longlong)plVar23 + 10) == uStack_188)) &&
         ((*(short *)((longlong)plVar23 + 0xc) == (short)uVar32 &&
          ((*(uint *)(plVar23 + 2) & 0x800) != 0)))) {
        (**(code **)(*plVar23 + 0x330))(plVar23);
        *(uint *)(plVar23 + 2) = *(uint *)(plVar23 + 2) & 0xfffff7ff;
        (**(code **)(*plVar23 + 0x328))(plVar23,1);
        (**(code **)(*plVar23 + 800))(plVar23,uVar35,uStack_164,iVar14);
        lVar21 = _DAT_142408050;
      }
      lVar20 = lVar20 + -1;
      lVar26 = lVar26 + -8;
      uVar8 = uStack_188;
    } while (-1 < lVar20);
  }
  uVar11 = uStack_178;
  iVar14 = _DAT_14250a55c;
  lVar20 = _DAT_14250a528;
  uVar32 = (ulonglong)(short)uStack_178;
  asStack_174[0] = uStack_178 + 1;
  uVar36 = (ulonglong)(short)uStack_186;
  uVar35 = (uint)(short)uVar8;
  if (((((short)uStack_186 < 0) || (uVar37 = (uint)(short)uStack_186, _DAT_14250a55c <= (int)uVar37)
       ) || ((short)uVar8 < 0)) ||
     (((_DAT_14250a560 <= (int)uVar35 || (asStack_174[0] < 0)) || (_DAT_14250a564 <= asStack_174[0])
      ))) goto LAB_1413c19a7;
  if (_DAT_14250a528 == 0) {
LAB_1413c19b7:
    uVar28 = uVar36 & 0xffffffff;
  }
  else {
    lVar26 = *(longlong *)
              (*(longlong *)
                (*(longlong *)(_DAT_14250a528 + (uVar36 >> 4) * 8) +
                ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + (longlong)asStack_174[0] * 8);
    if (lVar26 == 0) {
LAB_1413c19a7:
      cStack_16c = '\0';
      if ((short)uVar36 < 0) {
        uVar28 = uVar36 & 0xffffffff;
        goto LAB_1413c1b0d;
      }
      goto LAB_1413c19b7;
    }
    uVar15 = uVar37 & 0x8000000f;
    if ((int)uVar15 < 0) {
      uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
    }
    uVar16 = uVar35 & 0x8000000f;
    if ((int)uVar16 < 0) {
      uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
    }
    lVar21 = (((longlong)(int)uVar15 + 5) * 0x10 + (longlong)(int)uVar16) * 2;
    if (*(short *)(lVar21 + lVar26) != 1) goto LAB_1413c19a7;
    if ((((int)uVar37 < _DAT_14250a55c) && ((int)uVar35 < _DAT_14250a560)) &&
       ((-1 < (short)uStack_178 &&
        (((iStack_184 < _DAT_14250a564 && (_DAT_14250a528 != 0)) &&
         (lVar26 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (uVar36 >> 4) * 8) +
                      ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8), lVar26 != 0))))))
    {
      uVar9 = *(undefined2 *)(lVar26 + lVar21);
    }
    else {
      uVar9 = 0;
    }
    sVar10 = asStack_174[0];
    cVar6 = func_0x000140259d80(uVar9);
    if (cVar6 != '\0') goto LAB_1413c19a7;
    uVar28 = uVar36 & 0xffffffff;
    if ((((int)(uint)uVar36 < iVar14) && ((int)uVar35 < _DAT_14250a560)) &&
       ((sVar10 < _DAT_14250a564 && (lVar20 != 0)))) {
      *(undefined2 *)
       (*(longlong *)
         (*(longlong *)
           (*(longlong *)(lVar20 + (uVar36 >> 4) * 8) + ((ulonglong)(longlong)(short)uVar8 >> 4) * 8
           ) + (longlong)sVar10 * 8) + lVar21) = 0x20;
      uVar28 = uVar36 & 0xffffffff;
      lVar20 = _DAT_14250a528;
      iVar14 = _DAT_14250a55c;
      uStack_168 = (uint)uVar36;
      uStack_164 = uVar35;
    }
  }
  cStack_16c = '\0';
  if ((((int)uVar28 < iVar14) && (-1 < (short)uVar8)) &&
     (((int)uVar35 < _DAT_14250a560 &&
      (((-1 < (short)uVar11 && (iStack_184 < _DAT_14250a564)) && (lVar20 != 0)))))) {
    lVar26 = *(longlong *)
              (*(longlong *)
                (*(longlong *)(lVar20 + ((longlong)uVar36 >> 4) * 8) +
                ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8);
    if (lVar26 == 0) {
      uVar28 = (ulonglong)uStack_168;
    }
    else {
      uVar37 = uStack_168 & 0x8000000f;
      if ((int)uVar37 < 0) {
        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
      }
      uVar15 = uVar35 & 0x8000000f;
      if ((int)uVar15 < 0) {
        uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
      }
      uVar28 = (ulonglong)uStack_168;
      if ((*(uint *)(lVar26 + 0x6a0 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar15) * 4) &
          0x2000000) != 0) {
        if (((-1 < (short)uVar36) && ((int)uStack_168 < iVar14)) &&
           (((int)uVar35 < _DAT_14250a560 && ((iStack_184 < _DAT_14250a564 && (lVar20 != 0)))))) {
          uVar37 = uStack_168 & 0x8000000f;
          if ((int)uVar37 < 0) {
            uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
          }
          uVar15 = uVar35 & 0x8000000f;
          if ((int)uVar15 < 0) {
            uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(*(longlong *)
                             (*(longlong *)
                               (*(longlong *)(lVar20 + (uVar36 >> 4) * 8) +
                               ((ulonglong)(longlong)(short)uVar8 >> 4) * 8) + uVar32 * 8) + 0x6a0 +
                           ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar15) * 4);
          *puVar1 = *puVar1 & 0xfdffffff;
          lVar20 = _DAT_14250a528;
          iVar14 = _DAT_14250a55c;
          uStack_164 = uVar35;
        }
        uVar28 = (ulonglong)uStack_168;
        cStack_16c = '\x01';
      }
    }
  }
LAB_1413c1b0d:
  uVar35 = (int)uVar36 - 1;
  uVar38 = (ulonglong)uVar35;
  uStack_180 = (ushort)uVar35;
  iVar25 = (int)uVar28 + 1;
  uVar35 = (uint)(short)uStack_180;
  iStack_148 = iVar25;
  if ((int)uVar35 <= iVar25) {
    uVar8 = uVar8 - 1;
    iStack_14c = uStack_164 + 1;
    uVar37 = uStack_164;
    auStack_154[0] = uVar8;
    iVar17 = iStack_14c;
    do {
      sVar10 = (short)uVar38;
      uStack_170 = (uint)(short)uVar8;
      uVar33 = (ulonglong)uStack_170;
      auStack_17c[0] = uVar8;
      if ((int)uStack_170 <= iVar17) {
        uVar15 = (int)uVar32 - 1;
        uVar31 = (ulonglong)uVar15;
        auStack_158[0] = (ushort)uVar15;
        lStack_c8 = (longlong)(short)auStack_158[0] << 3;
        uVar41 = uVar33;
        do {
          uVar11 = (ushort)uVar41;
          uVar15 = (uint)uVar33;
          uVar8 = (ushort)uVar38;
          lVar21 = 3;
          lVar26 = lStack_c8;
          do {
            uVar34 = (ushort)uVar36;
            sVar10 = (short)uVar31;
            if ((((((-1 < (short)uVar34) && ((int)uVar28 < iVar14)) && (-1 < (short)uStack_188)) &&
                 (((int)uVar37 < _DAT_14250a560 && (-1 < sVar10)))) &&
                (uVar37 = uStack_164, sVar10 < _DAT_14250a564)) && (lVar20 != 0)) {
              lVar22 = *(longlong *)
                        (lVar26 + *(longlong *)
                                   (*(longlong *)
                                     (lVar20 + ((ulonglong)(longlong)(short)uVar34 >> 4) * 8) +
                                   ((ulonglong)(longlong)(short)uStack_188 >> 4) * 8));
              uVar28 = (ulonglong)uStack_168;
              if (lVar22 != 0) {
                *(undefined4 *)(lVar22 + 0x48) = 0;
                lVar20 = _DAT_14250a528;
                iVar14 = _DAT_14250a55c;
              }
            }
            uVar31 = CONCAT62((int6)(uVar31 >> 0x10),sVar10 + 1);
            lVar26 = lVar26 + 8;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
          if ((uVar8 != uVar34) || (uVar11 != uStack_188)) {
            sVar10 = (short)uVar32;
            if (((((short)uVar8 < 0) ||
                 (((iVar14 <= (int)uVar35 || ((short)uVar11 < 0)) || (_DAT_14250a560 <= (int)uVar15)
                  ))) || (((sVar10 < 0 || (_DAT_14250a564 <= iStack_184)) || (lVar20 == 0)))) ||
               (uVar31 = *(ulonglong *)
                          (*(longlong *)
                            (*(longlong *)(lVar20 + ((longlong)(short)uVar8 >> 4) * 8) +
                            ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar10 * 8), uVar31 == 0
               )) {
              uVar9 = 0;
            }
            else {
              uVar35 = uVar35 & 0x8000000f;
              if ((int)uVar35 < 0) {
                uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
              }
              uVar37 = uVar15 & 0x8000000f;
              if ((int)uVar37 < 0) {
                uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
              }
              uVar9 = *(undefined2 *)
                       (uVar31 + (((longlong)(int)uVar35 + 5) * 0x10 + (longlong)(int)uVar37) * 2);
            }
            uVar36 = 0;
            iVar25 = iStack_184;
            cVar6 = func_0x000140259d80(uVar9,uVar31,0);
            if ((cVar6 != '\0') && (cVar6 = func_0x00014024ae20(uVar9), cVar6 == '\0')) {
              if ((((short)uVar8 < 1) ||
                  (((uVar35 = (int)(short)uVar8 - 1, uVar8 = uStack_180, iVar14 <= (int)uVar35 ||
                    ((short)uVar11 < 0)) || (_DAT_14250a560 <= (int)uVar15)))) ||
                 ((sVar10 < 0 || (_DAT_14250a564 <= iVar25)))) {
                uVar35 = (int)(short)uVar8 - 1;
LAB_1413c1d7b:
                uVar36 = uVar36 & 0xffffffff;
              }
              else {
                if ((lVar20 == 0) ||
                   (lVar26 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(lVar20 + ((longlong)(short)uStack_180 + -1 >> 4) * 8)
                                + ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar10 * 8),
                   lVar26 == 0)) goto LAB_1413c1d7b;
                uVar37 = uVar35 & 0x8000000f;
                if ((int)uVar37 < 0) {
                  uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                }
                uVar16 = uVar15 & 0x8000000f;
                if ((int)uVar16 < 0) {
                  uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                }
                uVar36 = (ulonglong)
                         *(ushort *)
                          (lVar26 + (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar16) * 2
                          );
              }
              uVar8 = uStack_180;
              cVar6 = FUN_1402c73b0(uVar36);
              if (cVar6 == '\0') {
                sVar39 = uVar8 + 1;
                if (((((sVar39 < 0) || (uVar37 = (int)(short)uVar8 + 1, iVar14 <= (int)uVar37)) ||
                     ((short)auStack_17c[0] < 0)) ||
                    ((_DAT_14250a560 <= (int)uStack_170 || (sVar10 < 0)))) ||
                   (_DAT_14250a564 <= iStack_184)) {
                  uVar37 = (int)(short)uVar8 + 1;
LAB_1413c1e47:
                  uVar24 = 0;
                }
                else {
                  if ((lVar20 == 0) ||
                     (lVar26 = *(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(lVar20 + ((longlong)(short)uVar8 + 1 >> 4) * 8) +
                                  ((longlong)(short)auStack_17c[0] >> 4) * 8) + (longlong)sVar10 * 8
                                ), lVar26 == 0)) goto LAB_1413c1e47;
                  uVar15 = uVar37 & 0x8000000f;
                  if ((int)uVar15 < 0) {
                    uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
                  }
                  uVar16 = uStack_170 & 0x8000000f;
                  if ((int)uVar16 < 0) {
                    uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                  }
                  uVar24 = *(undefined2 *)
                            (lVar26 + (((longlong)(int)uVar15 + 5) * 0x10 + (longlong)(int)uVar16) *
                                      2);
                }
                uVar11 = auStack_17c[0];
                cVar6 = FUN_1402c73b0(uVar24);
                if (cVar6 == '\0') {
                  if (((((short)uVar8 < 0) || (iVar14 <= (short)uVar8)) || ((short)uVar11 < 1)) ||
                     (((uVar15 = (int)(short)uVar11 - 1, _DAT_14250a560 <= (int)uVar15 ||
                       (sVar10 < 0)) || (_DAT_14250a564 <= iStack_184)))) {
                    uVar15 = (int)(short)uVar11 - 1;
LAB_1413c1f08:
                    uVar24 = 0;
                  }
                  else {
                    if ((lVar20 == 0) ||
                       (lVar26 = *(longlong *)
                                  (*(longlong *)
                                    (*(longlong *)(lVar20 + ((longlong)(short)uStack_180 >> 4) * 8)
                                    + ((longlong)(short)uVar11 + -1 >> 4) * 8) +
                                  (longlong)sVar10 * 8), lVar26 == 0)) goto LAB_1413c1f08;
                    uVar16 = (int)(short)uVar8 & 0x8000000f;
                    if ((int)uVar16 < 0) {
                      uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                    }
                    uVar18 = uVar15 & 0x8000000f;
                    if ((int)uVar18 < 0) {
                      uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
                    }
                    uVar24 = *(undefined2 *)
                              (lVar26 + (((longlong)(int)uVar16 + 5) * 0x10 + (longlong)(int)uVar18)
                                        * 2);
                  }
                  cVar6 = FUN_1402c73b0(uVar24);
                  if (cVar6 == '\0') {
                    sVar10 = uVar11 + 1;
                    if (((((short)uStack_180 < 0) || (iVar14 <= (short)uStack_180)) || (sVar10 < 0))
                       || (((uVar16 = (int)(short)uVar11 + 1, uVar11 = auStack_17c[0],
                            _DAT_14250a560 <= (int)uVar16 || ((short)uStack_178 < 0)) ||
                           (_DAT_14250a564 <= iStack_184)))) {
                      uVar16 = (int)(short)uVar11 + 1;
LAB_1413c1fd4:
                      uVar24 = 0;
                    }
                    else {
                      if ((lVar20 == 0) ||
                         (lVar26 = *(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (lVar20 + ((longlong)(short)uStack_180 >> 4) * 8) +
                                      ((longlong)(short)auStack_17c[0] + 1 >> 4) * 8) +
                                    (longlong)(short)uStack_178 * 8), lVar26 == 0))
                      goto LAB_1413c1fd4;
                      uVar18 = (int)(short)uStack_180 & 0x8000000f;
                      if ((int)uVar18 < 0) {
                        uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
                      }
                      uVar19 = uVar16 & 0x8000000f;
                      if ((int)uVar19 < 0) {
                        uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
                      }
                      uVar24 = *(undefined2 *)
                                (lVar26 + (((longlong)(int)uVar18 + 5) * 0x10 +
                                          (longlong)(int)uVar19) * 2);
                    }
                    cVar6 = FUN_1402c73b0(uVar24);
                    if (cVar6 == '\0') {
                      if ((((((short)uStack_180 < 1) || (iVar14 <= (int)uVar35)) ||
                           ((short)auStack_17c[0] < 1)) ||
                          ((_DAT_14250a560 <= (int)uVar15 || ((short)uStack_178 < 0)))) ||
                         ((_DAT_14250a564 <= iStack_184 ||
                          ((lVar20 == 0 ||
                           (lVar26 = *(longlong *)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (lVar20 + ((longlong)(short)uStack_180 + -1 >> 4) * 8) +
                                        ((longlong)(short)auStack_17c[0] + -1 >> 4) * 8) +
                                      (longlong)(short)uStack_178 * 8), lVar26 == 0)))))) {
                        uVar24 = 0;
                      }
                      else {
                        uVar18 = uVar35 & 0x8000000f;
                        if ((int)uVar18 < 0) {
                          uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
                        }
                        uVar19 = uVar15 & 0x8000000f;
                        if ((int)uVar19 < 0) {
                          uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
                        }
                        uVar24 = *(undefined2 *)
                                  (lVar26 + (((longlong)(int)uVar18 + 5) * 0x10 +
                                            (longlong)(int)uVar19) * 2);
                      }
                      cVar6 = FUN_1402c73b0(uVar24);
                      if (cVar6 == '\0') {
                        if ((((sVar39 < 0) || (iVar14 <= (int)uVar37)) ||
                            ((short)auStack_17c[0] < 1)) ||
                           (((_DAT_14250a560 <= (int)uVar15 || ((short)uStack_178 < 0)) ||
                            ((_DAT_14250a564 <= iStack_184 ||
                             ((lVar20 == 0 ||
                              (lVar26 = *(longlong *)
                                         (*(longlong *)
                                           (*(longlong *)
                                             (lVar20 + ((longlong)(short)uStack_180 + 1 >> 4) * 8) +
                                           ((longlong)(short)auStack_17c[0] + -1 >> 4) * 8) +
                                         (longlong)(short)uStack_178 * 8), lVar26 == 0)))))))) {
                          uVar24 = 0;
                        }
                        else {
                          uVar18 = uVar37 & 0x8000000f;
                          if ((int)uVar18 < 0) {
                            uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
                          }
                          uVar15 = uVar15 & 0x8000000f;
                          if ((int)uVar15 < 0) {
                            uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
                          }
                          uVar24 = *(undefined2 *)
                                    (lVar26 + (((longlong)(int)uVar18 + 5) * 0x10 +
                                              (longlong)(int)uVar15) * 2);
                        }
                        cVar6 = FUN_1402c73b0(uVar24);
                        if (cVar6 == '\0') {
                          if ((((((short)uStack_180 < 1) || (iVar14 <= (int)uVar35)) || (sVar10 < 0)
                               ) || ((_DAT_14250a560 <= (int)uVar16 || ((short)uStack_178 < 0)))) ||
                             ((_DAT_14250a564 <= iStack_184 ||
                              ((lVar20 == 0 ||
                               (lVar26 = *(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (lVar20 + ((longlong)(short)uStack_180 + -1 >> 4) * 8)
                                            + ((longlong)(short)auStack_17c[0] + 1 >> 4) * 8) +
                                          (longlong)(short)uStack_178 * 8), lVar26 == 0)))))) {
                            uVar24 = 0;
                          }
                          else {
                            uVar35 = uVar35 & 0x8000000f;
                            if ((int)uVar35 < 0) {
                              uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                            }
                            uVar15 = uVar16 & 0x8000000f;
                            if ((int)uVar15 < 0) {
                              uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
                            }
                            uVar24 = *(undefined2 *)
                                      (lVar26 + (((longlong)(int)uVar35 + 5) * 0x10 +
                                                (longlong)(int)uVar15) * 2);
                          }
                          iVar25 = iStack_184;
                          cVar6 = FUN_1402c73b0(uVar24);
                          if (cVar6 == '\0') {
                            if ((((sVar39 < 0) || (iVar14 <= (int)uVar37)) || (sVar10 < 0)) ||
                               (_DAT_14250a560 <= (int)uVar16)) {
                              uVar32 = (ulonglong)uStack_178;
LAB_1413c22b4:
                              uVar41 = (ulonglong)auStack_17c[0];
                              uVar38 = (ulonglong)uStack_180;
LAB_1413c22c0:
                              uVar24 = 0;
                            }
                            else {
                              uVar32 = (ulonglong)(short)uStack_178;
                              if ((((short)uStack_178 < 0) || (_DAT_14250a564 <= iVar25)) ||
                                 (lVar20 == 0)) goto LAB_1413c22b4;
                              uVar38 = (ulonglong)(short)uStack_180;
                              uVar41 = (ulonglong)(short)auStack_17c[0];
                              lVar26 = *(longlong *)
                                        (*(longlong *)
                                          (*(longlong *)(lVar20 + ((longlong)(uVar38 + 1) >> 4) * 8)
                                          + ((longlong)(uVar41 + 1) >> 4) * 8) + uVar32 * 8);
                              if (lVar26 == 0) goto LAB_1413c22c0;
                              uVar37 = uVar37 & 0x8000000f;
                              if ((int)uVar37 < 0) {
                                uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                              }
                              uVar16 = uVar16 & 0x8000000f;
                              if ((int)uVar16 < 0) {
                                uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                              }
                              uVar24 = *(undefined2 *)
                                        (lVar26 + (((longlong)(int)uVar37 + 5) * 0x10 +
                                                  (longlong)(int)uVar16) * 2);
                            }
                            cVar6 = FUN_1402c73b0(uVar24);
                            uVar15 = uStack_170;
                            if (cVar6 != '\0') goto LAB_1413c2a03;
                            cVar6 = func_0x00014028c900(uVar9);
                            sVar39 = (short)uVar38;
                            sVar40 = (short)uVar41;
                            sVar10 = (short)uVar32;
                            if (cVar6 == '\0') {
                              cVar6 = func_0x00014028cbb0(uVar9);
                              if (cVar6 != '\0') {
                                uVar35 = FUN_140ece790();
                                uVar35 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003)
                                                       >> 0x3f) * 0x7fffffff;
                                uVar37 = uVar35 >> 0x1d;
                                if (uVar35 >> 0x1d == 0) {
                                  uVar9 = 0x154;
                                }
                                else if (uVar37 == 1) {
                                  uVar9 = 0x155;
                                }
                                else if (uVar37 == 2) {
                                  uVar9 = 0x156;
                                }
                                else {
                                  uVar9 = 0x157;
                                }
                                goto LAB_1413c233a;
                              }
                              cVar6 = func_0x00014028cd40(uVar9);
                              if (cVar6 != '\0') {
                                uVar35 = FUN_140ece790();
                                uVar35 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003)
                                                       >> 0x3f) * 0x7fffffff;
                                uVar37 = uVar35 >> 0x1d;
                                if (uVar35 >> 0x1d == 0) {
                                  uVar9 = 0x1b5;
                                }
                                else if (uVar37 == 1) {
                                  uVar9 = 0x1b6;
                                }
                                else if (uVar37 == 2) {
                                  uVar9 = 0x1b7;
                                }
                                else {
                                  uVar9 = 0x1b8;
                                }
                                goto LAB_1413c233a;
                              }
                              cVar6 = func_0x00014024af40(uVar9);
                              if (cVar6 == '\0') {
                                iVar14 = FUN_14014f7a0(0x1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,
                                                       uVar32 & 0xffff);
                                if ((iVar14 < 0) ||
                                   ((ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3) <=
                                    (ulonglong)(longlong)iVar14)) {
LAB_1413c26c2:
                                  uVar35 = FUN_140ece790();
                                  uVar35 = uVar35 + (int)((longlong)
                                                          ((ulonglong)uVar35 * 0x100000003) >> 0x3f)
                                                    * 0x7fffffff;
                                  uVar37 = uVar35 >> 0x1d;
                                  if (uVar35 >> 0x1d == 0) {
                                    uVar9 = 0x14c;
                                  }
                                  else if (uVar37 == 1) {
                                    uVar9 = 0x14d;
                                  }
                                  else if (uVar37 == 2) {
                                    uVar9 = 0x14e;
                                  }
                                  else {
                                    uVar9 = 0x14f;
                                  }
                                  lVar20 = _DAT_14250a528;
                                  iVar14 = _DAT_14250a55c;
                                  iVar25 = iStack_184;
                                  if (sVar39 < 0) goto LAB_1413c2818;
                                  goto LAB_1413c272f;
                                }
                                lVar20 = *(longlong *)(_DAT_14250ed48 + (longlong)iVar14 * 8);
                                if ((*(int *)(lVar20 + 0x40) < 2) ||
                                   ((*(byte *)(*(longlong *)(lVar20 + 0x38) + 1) & 8) == 0)) {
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
                                  uVar9 = 0x15c;
                                }
                                else if (uVar37 == 1) {
                                  uVar9 = 0x15d;
                                }
                                else if (uVar37 == 2) {
                                  uVar9 = 0x15e;
                                }
                                else {
                                  uVar9 = 0x15f;
                                }
                                lVar20 = _DAT_14250a528;
                                iVar14 = _DAT_14250a55c;
                                iVar25 = iStack_184;
                                if (((((sVar39 < 0) || (_DAT_14250a55c <= sVar39)) || (sVar40 < 0))
                                    || ((_DAT_14250a560 <= (int)uStack_170 || (sVar10 < 0)))) ||
                                   (_DAT_14250a564 <= iStack_184)) goto LAB_1413c2818;
                                if (_DAT_14250a528 == 0) goto LAB_1413c282c;
                                lVar26 = *(longlong *)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (_DAT_14250a528 + ((longlong)sVar39 >> 4) * 8) +
                                            ((longlong)sVar40 >> 4) * 8) + (longlong)sVar10 * 8);
                                if (lVar26 == 0) goto LAB_1413c2818;
                                uVar35 = (int)sVar39 & 0x8000000f;
                                if ((int)uVar35 < 0) {
                                  uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                }
                                lVar20 = ((longlong)(int)uVar35 + 5) * 0x10;
                                uVar35 = uStack_170 & 0x8000000f;
                                if ((int)uVar35 < 0) {
                                  *(undefined2 *)
                                   (lVar26 + (lVar20 + (int)((uVar35 - 1 | 0xfffffff0) + 1)) * 2) =
                                       uVar9;
                                  lVar20 = _DAT_14250a528;
                                  iVar14 = _DAT_14250a55c;
                                  goto LAB_1413c282c;
                                }
LAB_1413c27d9:
                                *(undefined2 *)(lVar26 + (lVar20 + (int)uVar35) * 2) = uVar9;
                                lVar20 = _DAT_14250a528;
                                iVar14 = _DAT_14250a55c;
                                iVar25 = iStack_184;
                              }
                              else {
                                if (((sVar39 < 0) || (iVar14 <= sVar39)) ||
                                   ((sVar40 < 0 ||
                                    (((_DAT_14250a560 <= (int)uStack_170 || (sVar10 < 0)) ||
                                     (_DAT_14250a564 <= iVar25)))))) goto LAB_1413c2818;
                                if (lVar20 != 0) {
                                  lVar26 = *(longlong *)
                                            (*(longlong *)
                                              (*(longlong *)(lVar20 + ((longlong)sVar39 >> 4) * 8) +
                                              ((longlong)sVar40 >> 4) * 8) + (longlong)sVar10 * 8);
                                  if (lVar26 == 0) goto LAB_1413c2818;
                                  uVar35 = (int)sVar39 & 0x8000000f;
                                  if ((int)uVar35 < 0) {
                                    uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                  }
                                  uVar37 = uStack_170 & 0x8000000f;
                                  if ((int)uVar37 < 0) {
                                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                                  }
                                  *(undefined2 *)
                                   (lVar26 + (((longlong)(int)uVar35 + 5) * 0x10 +
                                             (longlong)(int)uVar37) * 2) = 0xff;
                                  lVar20 = _DAT_14250a528;
                                  iVar14 = _DAT_14250a55c;
                                }
                              }
LAB_1413c282c:
                              uVar15 = uStack_170;
                              uVar35 = (uint)sVar39;
                              if (((((((int)uVar35 < iVar14) && (-1 < sVar40)) &&
                                    ((int)uStack_170 < _DAT_14250a560)) &&
                                   ((-1 < asStack_174[0] && (asStack_174[0] < _DAT_14250a564)))) &&
                                  (lVar20 != 0)) &&
                                 (lVar26 = *(longlong *)
                                            (*(longlong *)
                                              (*(longlong *)(lVar20 + ((longlong)sVar39 >> 4) * 8) +
                                              ((longlong)sVar40 >> 4) * 8) +
                                            (longlong)asStack_174[0] * 8), lVar26 != 0)) {
                                uVar37 = uVar35 & 0x8000000f;
                                if ((int)uVar37 < 0) {
                                  uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                                }
                                uVar16 = uStack_170 & 0x8000000f;
                                if ((int)uVar16 < 0) {
                                  uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                                }
                                lVar21 = (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar16
                                         ) * 2;
                                if (*(short *)(lVar26 + lVar21) != 1) goto LAB_1413c2945;
                                if ((sVar39 < 0) || (iVar14 <= (int)uVar35)) goto LAB_1413c29c6;
                                if (((int)uStack_170 < _DAT_14250a560) &&
                                   ((asStack_174[0] < _DAT_14250a564 && (lVar20 != 0)))) {
                                  *(undefined2 *)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (*(longlong *)(lVar20 + ((longlong)sVar39 >> 4) * 8) +
                                       ((longlong)sVar40 >> 4) * 8) + (longlong)asStack_174[0] * 8)
                                   + lVar21) = 0x20;
                                  lVar20 = _DAT_14250a528;
                                  iVar14 = _DAT_14250a55c;
                                }
                              }
                              else {
LAB_1413c2945:
                                if (sVar39 < 0) goto LAB_1413c29c6;
                              }
                              if (((((int)uVar35 < iVar14) && (-1 < sVar40)) &&
                                  ((int)uStack_170 < _DAT_14250a560)) &&
                                 (((-1 < sVar10 && (iVar25 < _DAT_14250a564)) &&
                                  ((lVar20 != 0 &&
                                   (lVar20 = *(longlong *)
                                              (*(longlong *)
                                                (*(longlong *)(lVar20 + ((longlong)sVar39 >> 4) * 8)
                                                + ((longlong)sVar40 >> 4) * 8) +
                                              (longlong)sVar10 * 8), lVar20 != 0)))))) {
                                uVar37 = uStack_170 & 0x8000000f;
                                if ((int)uVar37 < 0) {
                                  uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                                }
                                uVar35 = uVar35 & 0x8000000f;
                                if ((int)uVar35 < 0) {
                                  uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                }
                                FUN_140556b40(lVar20,uVar35,uVar37,0);
                              }
                            }
                            else {
                              uVar35 = FUN_140ece790();
                              uVar35 = uVar35 + (int)((longlong)((ulonglong)uVar35 * 0x100000003) >>
                                                     0x3f) * 0x7fffffff;
                              uVar37 = uVar35 >> 0x1d;
                              if (uVar35 >> 0x1d == 0) {
                                uVar9 = 0x150;
                              }
                              else if (uVar37 == 1) {
                                uVar9 = 0x151;
                              }
                              else if (uVar37 == 2) {
                                uVar9 = 0x152;
                              }
                              else {
                                uVar9 = 0x153;
                              }
LAB_1413c233a:
                              lVar20 = _DAT_14250a528;
                              iVar14 = _DAT_14250a55c;
                              iVar25 = iStack_184;
                              if (-1 < sVar39) {
LAB_1413c272f:
                                lVar20 = _DAT_14250a528;
                                iVar14 = _DAT_14250a55c;
                                iVar25 = iStack_184;
                                if (((sVar39 < _DAT_14250a55c) && (-1 < sVar40)) &&
                                   (((int)uStack_170 < _DAT_14250a560 &&
                                    ((-1 < sVar10 && (iStack_184 < _DAT_14250a564)))))) {
                                  if (_DAT_14250a528 == 0) goto LAB_1413c282c;
                                  lVar26 = *(longlong *)
                                            (*(longlong *)
                                              (*(longlong *)
                                                (_DAT_14250a528 + ((longlong)sVar39 >> 4) * 8) +
                                              ((longlong)sVar40 >> 4) * 8) + (longlong)sVar10 * 8);
                                  if (lVar26 != 0) {
                                    uVar35 = (int)sVar39 & 0x8000000f;
                                    if ((int)uVar35 < 0) {
                                      uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                    }
                                    lVar20 = ((longlong)(int)uVar35 + 5) * 0x10;
                                    uVar35 = uStack_170 & 0x8000000f;
                                    if ((int)uVar35 < 0) {
                                      uVar35 = (uVar35 - 1 | 0xfffffff0) + 1;
                                    }
                                    goto LAB_1413c27d9;
                                  }
                                }
                              }
LAB_1413c2818:
                              uVar15 = uStack_170;
                              if (-1 < sVar39) goto LAB_1413c282c;
                            }
LAB_1413c29c6:
                            FUN_141058c80(0x1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,
                                          uVar32 & 0xffff);
                            lVar20 = _DAT_14250a528;
                            iVar14 = _DAT_14250a55c;
                            goto LAB_1413c2a03;
                          }
                        }
                      }
                    }
                    uVar32 = (ulonglong)uStack_178;
                  }
                }
                uVar41 = (ulonglong)auStack_17c[0];
                uVar38 = (ulonglong)uStack_180;
                uVar15 = uStack_170;
              }
              else {
                uVar38 = (ulonglong)uStack_180;
              }
            }
LAB_1413c2a03:
            uVar11 = (ushort)uVar41;
            sVar10 = (short)uVar38;
            uVar35 = (uint)sVar10;
            if (cStack_16c != '\0') {
              sVar39 = (short)uVar32;
              if ((-1 < sVar10) && ((int)uVar35 < iVar14)) {
                if (((-1 < (short)uVar11) &&
                    ((((int)uVar15 < _DAT_14250a560 && (-1 < sVar39)) &&
                     (iStack_184 < _DAT_14250a564)))) &&
                   ((lVar20 != 0 &&
                    (lVar26 = *(longlong *)
                               (*(longlong *)
                                 (*(longlong *)(lVar20 + ((longlong)sVar10 >> 4) * 8) +
                                 ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar39 * 8),
                    lVar26 != 0)))) {
                  uVar37 = uVar35 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar16 = uVar15 & 0x8000000f;
                  if ((int)uVar16 < 0) {
                    uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                  }
                  if ((*(uint *)(lVar26 + 0x2a0 +
                                ((longlong)(short)uVar37 * 0x10 + (longlong)(short)uVar16) * 4) &
                      0x70) != 0) goto LAB_1413c3132;
                  if (sVar10 < 0) goto LAB_1413c2b5d;
                }
                if ((((int)uVar35 < iVar14) && (-1 < (short)uVar11)) &&
                   (((int)uVar15 < _DAT_14250a560 &&
                    ((((-1 < sVar39 && (iStack_184 < _DAT_14250a564)) && (lVar20 != 0)) &&
                     (lVar26 = *(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(lVar20 + ((longlong)sVar10 >> 4) * 8) +
                                  ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar39 * 8),
                     lVar26 != 0)))))) {
                  uVar37 = uVar35 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar16 = uVar15 & 0x8000000f;
                  if ((int)uVar16 < 0) {
                    uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                  }
                  if ((*(uint *)(lVar26 + 0x2a0 +
                                ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar16) * 4) & 0x380)
                      != 0) goto LAB_1413c3132;
                }
              }
LAB_1413c2b5d:
              puStack_1b0 = (uint *)((ulonglong)puStack_1b0 & 0xffffffffffffff00);
              psStack_1b8 = (short *)((ulonglong)psStack_1b8 & 0xffffffffffffff00);
              cVar6 = FUN_1414e2100(0x1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,uVar32 & 0xffff);
              lVar20 = _DAT_14250a528;
              iVar14 = _DAT_14250a55c;
              if ((cVar6 != '\0') &&
                 (cVar6 = FUN_1414b8320(0x1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,uVar32 & 0xffff)
                 , iVar14 = _DAT_14250a55c, lVar20 = _DAT_14250a528, cVar6 == '\0')) {
                if (sVar10 < 0) {
LAB_1413c2c7c:
                  if (sVar10 < 0) goto LAB_1413c2d19;
LAB_1413c2c86:
                  if ((((_DAT_14250a55c <= (int)uVar35) || ((short)uVar11 < 0)) ||
                      ((_DAT_14250a560 <= (int)uVar15 ||
                       ((sVar39 < 0 || (_DAT_14250a564 <= iStack_184)))))) ||
                     ((_DAT_14250a528 == 0 ||
                      (lVar26 = *(longlong *)
                                 (*(longlong *)
                                   (*(longlong *)(_DAT_14250a528 + ((longlong)sVar10 >> 4) * 8) +
                                   ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar39 * 8),
                      lVar26 == 0)))) goto LAB_1413c2d19;
                  uVar37 = uVar35 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar16 = uVar15 & 0x8000000f;
                  if ((int)uVar16 < 0) {
                    uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                  }
                  uVar9 = *(undefined2 *)
                           (lVar26 + (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar16) *
                                     2);
                }
                else {
                  if ((int)uVar35 < _DAT_14250a55c) {
                    if (((-1 < (short)uVar11) && ((int)uVar15 < _DAT_14250a560)) &&
                       ((-1 < sVar39 &&
                        (((iStack_184 < _DAT_14250a564 && (_DAT_14250a528 != 0)) &&
                         (lVar26 = *(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)(_DAT_14250a528 + ((longlong)sVar10 >> 4) * 8) +
                                      ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar39 * 8),
                         lVar26 != 0)))))) {
                      uVar37 = uVar35 & 0x8000000f;
                      if ((int)uVar37 < 0) {
                        uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                      }
                      uVar16 = uVar15 & 0x8000000f;
                      if ((int)uVar16 < 0) {
                        uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                      }
                      if (0x275a < *(ushort *)
                                    (lVar26 + (((longlong)(int)uVar37 + 0xbd) * 0x10 +
                                              (longlong)(int)uVar16) * 2)) goto LAB_1413c3132;
                      goto LAB_1413c2c7c;
                    }
                    goto LAB_1413c2c86;
                  }
LAB_1413c2d19:
                  uVar9 = 0;
                }
                uVar36 = 0;
                iVar25 = iStack_184;
                cVar6 = func_0x00014028cbb0(uVar9);
                if (cVar6 == '\0') {
                  if ((((sVar10 < 0) || (iVar14 <= (int)uVar35)) || ((short)uVar11 < 0)) ||
                     (((_DAT_14250a560 <= (int)uVar15 || (sVar39 < 0)) ||
                      ((_DAT_14250a564 <= iVar25 ||
                       ((lVar20 == 0 ||
                        (lVar26 = *(longlong *)
                                   (*(longlong *)
                                     (*(longlong *)(lVar20 + ((longlong)sVar10 >> 4) * 8) +
                                     ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar39 * 8),
                        lVar26 == 0)))))))) {
                    uVar36 = uVar36 & 0xffffffff;
                  }
                  else {
                    uVar37 = uVar35 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar16 = uVar15 & 0x8000000f;
                    if ((int)uVar16 < 0) {
                      uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                    }
                    uVar36 = (ulonglong)
                             *(ushort *)
                              (lVar26 + (((longlong)(int)uVar37 + 5) * 0x10 + (longlong)(int)uVar16)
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
                FUN_1414e9ee0(0x1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,uVar32 & 0xffff);
                iVar25 = iStack_184;
                lVar20 = _DAT_14250a528;
                iVar14 = _DAT_14250a55c;
                if ((asStack_150[0] == asStack_160[0]) &&
                   (plVar23 = _DAT_142408648, (int)uStack_140 == iStack_15c)) {
                  for (; plVar23 != (longlong *)0x0; plVar23 = (longlong *)plVar23[2]) {
                    lVar26 = *plVar23;
                    uVar8 = *(ushort *)(lVar26 + 0x14);
                    if ((((((int)(short)uVar8 == 5) || (uVar8 == 200)) ||
                         ((uVar8 < 0xb && ((0x7dfU >> ((int)(short)uVar8 & 0x1fU) & 1) != 0)))) ||
                        (uVar8 == 0xe1)) &&
                       (((*(short *)(lVar26 + 0x1c) == sVar10 &&
                         (*(ushort *)(lVar26 + 0x1e) == uVar11)) &&
                        (*(short *)(lVar26 + 0x20) == sVar39)))) goto LAB_1413c3132;
                  }
                  uVar13 = 4000;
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
                          (longlong)sVar39 * 8) != 0)) && (lVar20 = FUN_14054adf0(), lVar20 != 0))))
                     )) {
                    uVar37 = uStack_168 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar16 = uStack_164 & 0x8000000f;
                    if ((int)uVar16 < 0) {
                      uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                    }
                    uVar13 = *(undefined4 *)
                              (lVar20 + 8 +
                              ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar16) * 4);
                  }
                  psStack_1b8._0_4_ = 0x70;
                  func_0x00014014f710(0x1423f3970,uVar38 & 0xffff,uVar41 & 0xffff,uVar32 & 0xffff);
                  psStack_1b8._0_4_ = 0x10;
                  func_0x000141455b50(0x1423f3970,uVar38 & 0xffff);
                  if ((((sVar10 < 0) || (_DAT_14250a55c <= (int)uVar35)) ||
                      (((short)uVar11 < 0 || ((_DAT_14250a560 <= (int)uVar15 || (sVar39 < 0)))))) ||
                     (_DAT_14250a564 <= iVar25)) {
LAB_1413c3064:
                    psStack_1b8 = (short *)CONCAT44(psStack_1b8._4_4_,uVar13);
                    FUN_1414ea7a0(0x1423f3970,uVar38 & 0xffff);
                    lVar20 = _DAT_14250a528;
                    iVar14 = _DAT_14250a55c;
                    if (sVar10 < 0) goto LAB_1413c3132;
                  }
                  else if (_DAT_14250a528 == 0) {
                    psStack_1b8 = (short *)CONCAT44(psStack_1b8._4_4_,uVar13);
                    FUN_1414ea7a0(0x1423f3970,uVar38 & 0xffff);
                  }
                  else {
                    lVar20 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(_DAT_14250a528 + ((longlong)sVar10 >> 4) * 8) +
                                ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar39 * 8);
                    if (lVar20 == 0) goto LAB_1413c3064;
                    uVar37 = uVar35 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar16 = uVar15 & 0x8000000f;
                    if ((int)uVar16 < 0) {
                      uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
                    }
                    puVar1 = (uint *)(lVar20 + 0x6a0 +
                                     ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar16) * 4);
                    *puVar1 = *puVar1 & 0xfeffffff;
                    psStack_1b8 = (short *)CONCAT44(psStack_1b8._4_4_,uVar13);
                    FUN_1414ea7a0(0x1423f3970,uVar38 & 0xffff);
                  }
                  lVar20 = _DAT_14250a528;
                  iVar14 = _DAT_14250a55c;
                  if ((((((int)uVar35 < _DAT_14250a55c) && (-1 < (short)uVar11)) &&
                       ((int)uVar15 < _DAT_14250a560)) &&
                      ((-1 < sVar39 && (iStack_184 < _DAT_14250a564)))) &&
                     ((_DAT_14250a528 != 0 &&
                      (lVar26 = *(longlong *)
                                 (*(longlong *)
                                   (*(longlong *)(_DAT_14250a528 + ((longlong)sVar10 >> 4) * 8) +
                                   ((longlong)(short)uVar11 >> 4) * 8) + (longlong)sVar39 * 8),
                      lVar26 != 0)))) {
                    uVar37 = uVar35 & 0x8000000f;
                    if ((int)uVar37 < 0) {
                      uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                    }
                    uVar15 = uVar15 & 0x8000000f;
                    if ((int)uVar15 < 0) {
                      uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
                    }
                    puVar1 = (uint *)(lVar26 + 0x6a0 +
                                     ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar15) * 4);
                    *puVar1 = *puVar1 | 0x2000000;
                    lVar20 = _DAT_14250a528;
                    iVar14 = _DAT_14250a55c;
                  }
                }
              }
            }
          }
LAB_1413c3132:
          sVar10 = (short)uVar38;
          auStack_17c[0] = uVar11 + 1;
          uVar41 = (ulonglong)auStack_17c[0];
          uStack_170 = (uint)(short)auStack_17c[0];
          uVar33 = (ulonglong)uStack_170;
          uVar36 = (ulonglong)uStack_186;
          uVar28 = (ulonglong)uStack_168;
          uVar31 = (ulonglong)auStack_158[0];
          uVar8 = auStack_154[0];
          uVar37 = uStack_164;
          iVar25 = iStack_148;
          iVar17 = iStack_14c;
        } while ((int)uStack_170 <= iStack_14c);
      }
      uStack_180 = sVar10 + 1;
      uVar38 = (ulonglong)uStack_180;
      uVar35 = (uint)(short)uStack_180;
    } while ((int)uVar35 <= iVar25);
  }
  FUN_1415530b0(uStack_50 ^ (ulonglong)auStack_1d8);
  return;
}

