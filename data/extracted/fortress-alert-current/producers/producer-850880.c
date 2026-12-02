/* PE:6aea05a1:02734000; RVA 0x850880..0x8515c7; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_850880(longlong param_1)

{
  short sVar1;
  short sVar2;
  undefined8 *puVar3;
  code *pcVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  longlong *plVar12;
  int iVar13;
  longlong lVar14;
  undefined8 *****pppppuVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  uint uVar21;
  undefined1 auStack_178 [32];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined2 uStack_148;
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined4 uStack_132;
  undefined2 uStack_12e;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined2 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  longlong *plStack_e8;
  longlong lStack_e0;
  undefined8 ****ppppuStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulonglong uStack_c0;
  undefined8 ****ppppuStack_b8;
  undefined8 uStack_b0;
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  undefined8 ****ppppuStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  undefined8 ****ppppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_178;
  uVar17 = 0;
  uVar19 = uVar17;
  if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(uVar17 + _DAT_142505ce8) + 0x2c) = 0;
      uVar21 = (int)uVar19 + 1;
      uVar17 = uVar17 + 8;
      uVar19 = (ulonglong)uVar21;
    } while ((ulonglong)(longlong)(int)uVar21 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
  }
  _DAT_14250a090 = _DAT_14250a090 | 5;
  iVar9 = FUN_140ca2270(*(undefined8 *)(param_1 + 0x10),0);
  if (iVar9 < 0x3c) {
    puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x10) + 0x40);
    for (puVar18 = *(undefined8 **)(*(longlong *)(param_1 + 0x10) + 0x38); puVar18 < puVar3;
        puVar18 = puVar18 + 1) {
      iVar9 = (**(code **)(*(longlong *)*puVar18 + 0x10))();
      if ((iVar9 == 9) || (iVar9 == 10)) {
        if (_DAT_1418be238 == 0) {
          bVar5 = DAT_1423b34c8 & 0x70;
        }
        else {
          bVar5 = DAT_1423b34c8 & 8;
        }
        if (bVar5 != 0) {
          uStack_90 = 0;
          uStack_80 = 0xf;
          uStack_d0 = 0;
          uStack_c8 = 0;
          uStack_c0 = 0xf;
          ppppuStack_d8 = (undefined8 *****)0x0;
          uStack_88 = 5;
          ppppuStack_98 = (undefined8 *****)0x2072756f59;
          FUN_140c7d140(*(undefined8 *)(param_1 + 0x10),&ppppuStack_d8,0,0xffffffff);
          pppppuVar15 = &ppppuStack_d8;
          if (0xf < uStack_c0) {
            pppppuVar15 = (undefined8 *****)ppppuStack_d8;
          }
          FUN_140071040(&ppppuStack_98,pppppuVar15,uStack_c8);
          FUN_140071040(&ppppuStack_98,&UNK_1416daa30,0x11);
          uStack_132 = 0x8ad08ad0;
          uStack_12e = 0x8ad0;
          uStack_12c = 0;
          uStack_128 = 0x8ad08ad0;
          uStack_124 = 0x8ad0;
          uStack_120 = 0;
          uStack_118 = 0;
          uStack_110 = 0;
          uStack_108 = 0xffffffffffffffff;
          uStack_100 = 0xffffffff;
          uStack_fc = 0;
          uStack_f8 = 0xffffffff;
          uStack_138 = 0x600ea;
          uStack_134 = 1;
          uStack_11c = 100;
          FUN_1400e5250(0x142505cd0,&ppppuStack_98,&uStack_138);
          FUN_140070e80(&ppppuStack_d8);
          FUN_140070e80(&ppppuStack_98);
        }
        goto LAB_140851578;
      }
    }
    if (_DAT_1418be238 == 0) {
      bVar5 = DAT_1423b34c8 & 0x70;
    }
    else {
      bVar5 = DAT_1423b34c8 & 8;
    }
    if (bVar5 != 0) {
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0xf;
      ppppuStack_d8 = (undefined8 *****)0x0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0xf;
      ppppuStack_b8 = (undefined8 *****)0x0;
      FUN_140070f00(&ppppuStack_d8,&DAT_1416da948,0x15);
      FUN_140c7d140(*(undefined8 *)(param_1 + 0x10),&ppppuStack_b8,0,0xffffffff);
      pppppuVar15 = &ppppuStack_b8;
      if (0xf < uStack_a0) {
        pppppuVar15 = (undefined8 *****)ppppuStack_b8;
      }
      FUN_140071040(&ppppuStack_d8,pppppuVar15,uStack_a8);
      FUN_140071040(&ppppuStack_d8,&UNK_141603844,1);
      uStack_132 = 0x8ad08ad0;
      uStack_12e = 0x8ad0;
      uStack_12c = 0;
      uStack_128 = 0x8ad08ad0;
      uStack_124 = 0x8ad0;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      uStack_108 = 0xffffffffffffffff;
      uStack_100 = 0xffffffff;
      uStack_fc = 0;
      uStack_f8 = 0xffffffff;
      uStack_138 = 0x600ea;
      uStack_134 = 1;
      uStack_11c = 100;
      FUN_1400e5250(0x142505cd0,&ppppuStack_d8,&uStack_138);
      if (0xf < uStack_a0) {
        uVar17 = uStack_a0 + 1;
        pppppuVar15 = (undefined8 *****)ppppuStack_b8;
        if (0xfff < uVar17) {
          uVar17 = uStack_a0 + 0x28;
          pppppuVar15 = (undefined8 *****)ppppuStack_b8[-1];
          if (0x1f < (ulonglong)((longlong)ppppuStack_b8 + (-8 - (longlong)pppppuVar15))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x0001415530d0(pppppuVar15,uVar17);
      }
      uStack_a8 = 0;
      uStack_a0 = 0xf;
      ppppuStack_b8 = (undefined8 ****)((ulonglong)ppppuStack_b8 & 0xffffffffffffff00);
      if (0xf < uStack_c0) {
        uVar17 = uStack_c0 + 1;
        pppppuVar15 = (undefined8 *****)ppppuStack_d8;
        if (0xfff < uVar17) {
          uVar17 = uStack_c0 + 0x28;
          pppppuVar15 = (undefined8 *****)ppppuStack_d8[-1];
          if (0x1f < (ulonglong)((longlong)ppppuStack_d8 + (-8 - (longlong)pppppuVar15))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x0001415530d0(pppppuVar15,uVar17);
      }
    }
    goto LAB_140851578;
  }
  sVar8 = *(short *)(param_1 + 0x2c);
  if (sVar8 == 0) {
LAB_140850ac0:
    plVar12 = (longlong *)FUN_1415530e0(0xd0);
    plStack_e8 = plVar12;
    FUN_1400fddc0(plVar12,0);
    *plVar12 = (longlong)&UNK_1416d6b70;
    *(undefined2 *)(plVar12 + 0x17) = 0x1a3;
    *(undefined8 *)((longlong)plVar12 + 0xbc) = 0;
    *(undefined4 *)((longlong)plVar12 + 0xc4) = 0;
    *(undefined4 *)(plVar12 + 0x19) = 0x96;
    *(undefined2 *)(plVar12 + 0x17) = *(undefined2 *)(param_1 + 0x24);
    *(undefined4 *)((longlong)plVar12 + 0xbc) = *(undefined4 *)(param_1 + 0x28);
LAB_140850b1a:
    uStack_158 = CONCAT22(uStack_158._2_2_,*(undefined2 *)(param_1 + 0x22));
LAB_140850b26:
    FUN_1414be3e0(&DAT_1423f3970,plVar12,*(undefined2 *)(param_1 + 0x1e),
                  *(undefined2 *)(param_1 + 0x20));
    uStack_150 = 1;
    uStack_158 = CONCAT31(uStack_158._1_3_,1);
    (**(code **)(*plVar12 + 0x4a0))
              (plVar12,*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),
               *(undefined2 *)(param_1 + 0x22));
    *(int *)(plVar12 + 0x10) = iVar9 / 0x3c;
    (**(code **)(*plVar12 + 0x328))(plVar12,CONCAT71((uint7)(uint3)((uint)(iVar9 / 0x3c) >> 8),1));
    FUN_140ca00d0(plVar12,*(undefined8 *)(param_1 + 0x10));
    FUN_1407fdb30(0x139f);
  }
  else {
    if (sVar8 != 3) {
      if ((sVar8 == 4) || (sVar8 == 5)) goto LAB_140850ac0;
      lVar11 = FUN_1414c6fe0(&DAT_1423f3970,*(undefined2 *)(param_1 + 0x24),
                             *(undefined4 *)(param_1 + 0x28));
      if (lVar11 != 0) {
        if ((*(int *)(lVar11 + 0x298) < 1) || ((**(byte **)(lVar11 + 0x290) & 0x20) == 0)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        if (bVar6) {
          plVar12 = (longlong *)FUN_1415530e0(200);
          plStack_e8 = plVar12;
          FUN_1400fddc0(plVar12,0);
          *(undefined4 *)(plVar12 + 0x17) = 0;
          *(undefined4 *)((longlong)plVar12 + 0xbc) = 0x96;
          *plVar12 = (longlong)&UNK_1416d3648;
          *(undefined4 *)((longlong)plVar12 + 0xc4) = 0;
          *(undefined2 *)(plVar12 + 0x18) = *(undefined2 *)(param_1 + 0x24);
          *(undefined4 *)((longlong)plVar12 + 0xc4) = *(undefined4 *)(param_1 + 0x28);
          goto LAB_140850b1a;
        }
      }
      plVar12 = (longlong *)FUN_14055e570();
      *(undefined2 *)(plVar12 + 0x18) = *(undefined2 *)(param_1 + 0x24);
      *(undefined4 *)((longlong)plVar12 + 0xc4) = *(undefined4 *)(param_1 + 0x28);
      uStack_158 = CONCAT22(uStack_158._2_2_,*(undefined2 *)(param_1 + 0x22));
      goto LAB_140850b26;
    }
    plStack_e8 = (longlong *)FUN_1415530e0(0x130);
    plVar12 = (longlong *)FUN_1407f89a0(plStack_e8,0);
    *(undefined2 *)(plVar12 + 0x18) = *(undefined2 *)(param_1 + 0x24);
    *(undefined4 *)((longlong)plVar12 + 0xc4) = *(undefined4 *)(param_1 + 0x28);
    uStack_158 = CONCAT22(uStack_158._2_2_,*(undefined2 *)(param_1 + 0x22));
    FUN_1414be3e0(&DAT_1423f3970,plVar12,*(undefined2 *)(param_1 + 0x1e),
                  *(undefined2 *)(param_1 + 0x20));
    uStack_150 = 1;
    uStack_158 = CONCAT31(uStack_158._1_3_,1);
    (**(code **)(*plVar12 + 0x4a0))
              (plVar12,*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),
               *(undefined2 *)(param_1 + 0x22));
    *(int *)(plVar12 + 0x10) = iVar9 / 0x3c;
    (**(code **)(*plVar12 + 0x328))(plVar12,CONCAT71((uint7)(uint3)((uint)(iVar9 / 0x3c) >> 8),1));
    FUN_140ca00d0(plVar12,*(undefined8 *)(param_1 + 0x10));
    FUN_1407fde50(plVar12);
  }
  if (_DAT_1418be238 == 0) {
    bVar5 = DAT_1423b34c8 & 0x70;
  }
  else {
    bVar5 = DAT_1423b34c8 & 8;
  }
  if (bVar5 != 0) {
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0xf;
    uStack_58 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0xf;
    ppppuStack_d8 = (undefined8 *****)0x0;
    FUN_140070f00(&uStack_58,&DAT_1416da970,0xe);
    FUN_140c7d140(*(undefined8 *)(param_1 + 0x10),&ppppuStack_d8,0,0xffffffff);
    pppppuVar15 = &ppppuStack_d8;
    if (0xf < uStack_c0) {
      pppppuVar15 = (undefined8 *****)ppppuStack_d8;
    }
    FUN_140071040(&uStack_58,pppppuVar15,uStack_c8);
    FUN_140071040(&uStack_58,&UNK_141609848,6);
    sVar8 = *(short *)(param_1 + 0x22);
    sVar1 = *(short *)(param_1 + 0x20);
    sVar2 = *(short *)(param_1 + 0x1e);
    if (((((-1 < sVar2) && (sVar2 < _DAT_14250a55c)) && (-1 < sVar1)) &&
        ((sVar1 < _DAT_14250a560 && (-1 < sVar8)))) && (sVar8 < _DAT_14250a564)) {
      if (((_DAT_14250a528 != 0) &&
          (plVar12 = *(longlong **)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)(sVar2 >> 4) * 8) +
                        (longlong)(sVar1 >> 4) * 8) + (longlong)sVar8 * 8), plStack_e8 = plVar12,
          plVar12 != (longlong *)0x0)) &&
         (iVar9 = (int)(plVar12[2] - plVar12[1] >> 3) + -1, -1 < iVar9)) {
        lVar11 = (longlong)iVar9;
        do {
          uVar17 = 0;
          lStack_e0 = lVar11;
          sVar8 = (**(code **)**(undefined8 **)(plVar12[1] + lVar11 * 8))();
          if (sVar8 == 3) {
            lVar14 = *(longlong *)(plVar12[1] + lVar11 * 8);
            uVar21 = (int)*(short *)(param_1 + 0x1e) & 0x8000000f;
            if ((int)uVar21 < 0) {
              uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
            }
            uVar10 = (int)*(short *)(param_1 + 0x20) & 0x8000000f;
            if ((int)uVar10 < 0) {
              uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
            }
            if (((99 < *(byte *)((longlong)(int)uVar10 + 0x12 +
                                lVar14 + (longlong)(int)uVar21 * 0x10)) &&
                (sVar8 = *(short *)(lVar14 + 0x10), sVar8 != 2)) &&
               ((sVar1 = *(short *)(lVar14 + 8), sVar1 != *(short *)(param_1 + 0x24) ||
                (*(int *)(lVar14 + 0xc) != *(int *)(param_1 + 0x28))))) {
              uStack_70 = 0;
              uStack_60 = 0xf;
              iVar9 = *(int *)(lVar14 + 0xc);
              uStack_68 = 0;
              ppppuStack_78 = (undefined8 *****)0x0;
              if (((((ushort)(sVar1 - 0xdbU) < 200) &&
                   (lVar14 = _DAT_14251c1a0 - _DAT_14251c198 >> 3, lVar14 != 0)) && (iVar9 != -1))
                 && (iVar13 = (int)lVar14 + -1, uVar19 = uVar17, -1 < iVar13)) {
                do {
                  iVar16 = iVar13 + (int)uVar19 >> 1;
                  lVar14 = *(longlong *)(_DAT_14251c198 + (longlong)iVar16 * 8);
                  if (*(int *)(lVar14 + 0xe0) == iVar9) {
                    if ((lVar14 != 0) && (*(char *)(lVar14 + 0xaa) != '\0')) {
                      uStack_90 = 0;
                      uStack_88 = 0;
                      uStack_80 = 0xf;
                      ppppuStack_98 = (undefined8 *****)0x0;
                      if (((*(longlong *)(lVar14 + 0x130) == 0) ||
                          ((lVar11 = *(longlong *)(*(longlong *)(lVar14 + 0x130) + 0x58),
                           lVar11 == 0 || (*(int *)(lVar11 + 0x30) == -1)))) ||
                         (lVar11 = FUN_140073ba0(0x14250a168), lVar11 == 0)) {
                        lVar14 = lVar14 + 0x38;
                      }
                      else {
                        lVar14 = FUN_140c521e0(lVar11);
                      }
                      uVar19 = 0xf;
                      if ((lVar14 != 0) && (*(char *)(lVar14 + 0x72) != '\0')) {
                        FUN_140aae180(lVar14,&ppppuStack_98,1,0);
                        uVar17 = uStack_88;
                        uVar19 = uStack_80;
                      }
                      pppppuVar15 = &ppppuStack_98;
                      if (0xf < uVar19) {
                        pppppuVar15 = (undefined8 *****)ppppuStack_98;
                      }
                      FUN_140071040(&ppppuStack_78,pppppuVar15,uVar17);
                      FUN_140071040(&ppppuStack_78,&UNK_141608da4,3);
                      lVar11 = lStack_e0;
                      if (0xf < uStack_80) {
                        uVar17 = uStack_80 + 1;
                        pppppuVar15 = (undefined8 *****)ppppuStack_98;
                        if (0xfff < uVar17) {
                          uVar17 = uStack_80 + 0x28;
                          pppppuVar15 = (undefined8 *****)ppppuStack_98[-1];
                          if (0x1f < (ulonglong)
                                     ((longlong)ppppuStack_98 + (-8 - (longlong)pppppuVar15)))
                          goto LAB_140851221;
                        }
                        func_0x0001415530d0(pppppuVar15,uVar17);
                        lVar11 = lStack_e0;
                      }
                    }
                    break;
                  }
                  iVar7 = iVar16 + -1;
                  if (*(int *)(lVar14 + 0xe0) < iVar9) {
                    uVar19 = (ulonglong)(iVar16 + 1);
                    iVar7 = iVar13;
                  }
                  iVar13 = iVar7;
                } while ((int)uVar19 <= iVar13);
              }
              lVar14 = FUN_1414c6fe0(&DAT_1423f3970,sVar1,iVar9);
              if (lVar14 == 0) {
                puVar18 = (undefined8 *)&UNK_1417a9888;
                uVar20 = 0x10;
              }
              else {
                if (*(longlong *)(lVar14 + 0x530) != 0) {
                  plVar12 = (longlong *)(lVar14 + 0x520);
                  if (0xf < *(ulonglong *)(lVar14 + 0x538)) {
                    plVar12 = (longlong *)*plVar12;
                  }
                  FUN_140071040(&ppppuStack_78,plVar12,*(undefined8 *)(lVar14 + 0x530));
                  FUN_140071040(&ppppuStack_78,&UNK_1416039f0,1);
                }
                puVar18 = (undefined8 *)((longlong)sVar8 * 0x20 + 0x178 + lVar14);
                uVar20 = puVar18[2];
                if (0xf < (ulonglong)puVar18[3]) {
                  puVar18 = (undefined8 *)*puVar18;
                }
              }
              FUN_140071040(&ppppuStack_78,puVar18,uVar20);
              pppppuVar15 = &ppppuStack_78;
              if (0xf < uStack_60) {
                pppppuVar15 = (undefined8 *****)ppppuStack_78;
              }
              FUN_140071040(&uStack_58,pppppuVar15,uStack_68);
              FUN_140071040(&uStack_58,&UNK_1416039f0,1);
              FUN_140070e80(&ppppuStack_78);
              plVar12 = plStack_e8;
            }
          }
          lVar11 = lVar11 + -1;
          lStack_e0 = lVar11;
        } while (-1 < lVar11);
      }
    }
    uVar19 = 0;
    if (*(short *)(param_1 + 0x24) == 6) {
      sVar8 = *(short *)(param_1 + 0x22);
      sVar1 = *(short *)(param_1 + 0x20);
      sVar2 = *(short *)(param_1 + 0x1e);
      if ((((-1 < sVar2) && (sVar2 < _DAT_14250a55c)) && (-1 < sVar1)) &&
         (((sVar1 < _DAT_14250a560 && (-1 < sVar8)) && (sVar8 < _DAT_14250a564)))) {
        if ((_DAT_14250a528 != 0) &&
           (lVar11 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)(sVar2 >> 4) * 8) +
                        (longlong)(sVar1 >> 4) * 8) + (longlong)sVar8 * 8), lVar11 != 0)) {
          uVar21 = (int)sVar2 & 0x8000000f;
          if ((int)uVar21 < 0) {
            uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
          }
          uVar10 = (int)sVar1 & 0x8000000f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
          }
          uVar21 = *(uint *)(lVar11 + 0x2a0 +
                            ((longlong)(int)uVar21 * 0x10 + (longlong)(int)uVar10) * 4);
          if ((uVar21 >> 0x1e & 1) != 0) {
            FUN_140071040(&uStack_58,&UNK_1416dab38,9);
          }
          if ((int)uVar21 < 0) {
            FUN_140071040(&uStack_58,&UNK_1416dab14,5);
          }
        }
      }
    }
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0xf;
    ppppuStack_b8 = (undefined8 *****)0x0;
    uStack_148 = *(undefined2 *)(param_1 + 0x2c);
    uStack_150 = 0;
    uStack_158 = 0;
    FUN_1414eab90(&DAT_1423f3970,&ppppuStack_b8,*(undefined2 *)(param_1 + 0x24),
                  *(undefined4 *)(param_1 + 0x28));
    pppppuVar15 = &ppppuStack_b8;
    if (0xf < uStack_a0) {
      pppppuVar15 = (undefined8 *****)ppppuStack_b8;
    }
    FUN_140071040(&uStack_58,pppppuVar15,uStack_a8);
    FUN_140071040(&uStack_58,&UNK_141603844,1);
    uStack_132 = 0x8ad08ad0;
    uStack_12e = 0x8ad0;
    uStack_12c = 0;
    uStack_128 = 0x8ad08ad0;
    uStack_124 = 0x8ad0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    uStack_108 = 0xffffffffffffffff;
    uStack_100 = 0xffffffff;
    uStack_fc = 0;
    uStack_f8 = 0xffffffff;
    uStack_138 = 0x300ea;
    uStack_134 = 1;
    uStack_11c = 100;
    FUN_1400e5250(0x142505cd0,&uStack_58,&uStack_138);
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (ulonglong)((longlong)ppppuStack_b8 + (-8 - (longlong)ppppuStack_b8[-1]))) {
          _invalid_parameter_noinfo_noreturn(ppppuStack_b8[-1],uStack_a0 + 0x28);
LAB_140851221:
          _invalid_parameter_noinfo_noreturn();
        }
      }
      func_0x0001415530d0();
    }
    uStack_a0 = 0xf;
    ppppuStack_b8 = (undefined8 ****)((ulonglong)ppppuStack_b8 & 0xffffffffffffff00);
    uStack_a8 = uVar19;
    FUN_140070e80(&ppppuStack_d8);
    FUN_140070e80(&uStack_58);
  }
LAB_140851578:
  FUN_1407fb1f0(&DAT_1418ca420);
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_178);
  return;
}

