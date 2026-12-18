/* Actual Ghidra decompilation; Steam	artifact	0x140f07cb0	0x140f08725	0x140f08725 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f07cb0(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 ****ppppuVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 ****ppppuVar13;
  int iVar14;
  int iVar15;
  undefined8 ***pppuVar16;
  int *piVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int *piVar20;
  longlong *plVar21;
  char *pcVar22;
  ulonglong uVar23;
  int *piVar24;
  int iVar25;
  undefined8 uVar26;
  undefined1 auStack_128 [32];
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined8 ***pppuStack_b0;
  undefined8 uStack_a8;
  int *piStack_a0;
  ulonglong uStack_98;
  undefined8 ***pppuStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  ulonglong uStack_78;
  undefined8 ***pppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 ***pppuStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _DAT_1418c4040 ^ (ulonglong)auStack_128;
  piVar24 = (int *)0x0;
  param_3[2] = 0;
  puVar9 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar9 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar9 = 0;
  iVar8 = *(int *)(param_1 + 8);
  iVar25 = (int)(_DAT_14240efe8 - _DAT_14240efe0 >> 3);
  uStack_b8 = param_2;
  if ((iVar25 == 0) || (iVar8 == -1)) goto LAB_140f086f2;
  iVar25 = iVar25 + -1;
  piVar17 = piVar24;
  piVar20 = piVar24;
  if (-1 < iVar25) {
    do {
      iVar14 = (int)piVar17 + iVar25 >> 1;
      piVar20 = *(int **)(_DAT_14240efe0 + (longlong)iVar14 * 8);
      iVar15 = *piVar20;
      if (iVar15 == iVar8) break;
      iVar6 = iVar14 + -1;
      if (iVar15 < iVar8) {
        piVar17 = (int *)(ulonglong)(iVar14 + 1);
        iVar6 = iVar25;
      }
      piVar20 = piVar24;
      iVar25 = iVar6;
    } while ((int)piVar17 <= iVar6);
  }
  if (piVar20 == (int *)0x0) goto LAB_140f086f2;
  uStack_a8 = 0;
  piStack_a0 = (int *)0x0;
  uStack_98 = 0xf;
  pppuStack_b0 = (undefined8 ****)0x0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_58 = 0xf;
  pppuStack_70 = (undefined8 ****)0x0;
  if ((*(char *)((longlong)piVar20 + 0x7a) == '\0') ||
     (uVar7 = FUN_140ed1c30(),
     0x2aaaaaaa < uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff)) {
    uVar7 = FUN_140ed1c30();
    if (uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x6666667)
    {
      uVar7 = FUN_140ed1c30();
      uVar18 = uStack_98;
      uVar7 = uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar7 == 0) {
        if (uStack_98 < 0xc) {
          if (0x7fffffffffffffff - (uStack_98 >> 1) < uStack_98) {
            uVar23 = 0x7fffffffffffffff;
          }
          else {
            uVar19 = uStack_98 + (uStack_98 >> 1);
            uVar23 = 0xf;
            if (0xf < uVar19) {
              uVar23 = uVar19;
            }
          }
          ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar23 + 1);
          piStack_a0 = (int *)0xc;
          *ppppuVar10 = (undefined8 ***)0x6165725420656874;
          *(undefined4 *)(ppppuVar10 + 1) = 0x65727573;
          *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
          uStack_98 = uVar23;
          if (0xf < uVar18) {
            uVar19 = uVar18 + 1;
            if (0xfff < uVar19) {
              uVar19 = uVar18 + 0x28;
              pppuVar16 = (undefined8 ***)pppuStack_b0[-1];
              if ((undefined1 *)0x1f <
                  (undefined1 *)((longlong)pppuStack_b0 + (-8 - (longlong)pppuVar16)))
              goto LAB_140f08218;
            }
            supplier_0x1415575f0(0x20656874,uVar19);
          }
        }
        else {
          ppppuVar10 = &pppuStack_b0;
          if (0xf < uStack_98) {
            ppppuVar10 = (undefined8 ****)pppuStack_b0;
          }
          piStack_a0 = (int *)0xc;
          supplier_0x141558d8a(ppppuVar10,"the Treasure",0xc);
          *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
          ppppuVar10 = (undefined8 ****)pppuStack_b0;
        }
        pppuStack_b0 = ppppuVar10;
        uVar19 = uStack_58;
        if (uStack_58 < 8) {
          uVar18 = 0x7fffffffffffffff;
          if (uStack_58 <= 0x7fffffffffffffff - (uStack_58 >> 1)) {
            uVar23 = (uStack_58 >> 1) + uStack_58;
            uVar18 = 0xf;
            if (0xf < uVar23) {
              uVar18 = uVar23;
            }
          }
          ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar18 + 1);
          uStack_60 = 8;
          *ppppuVar10 = (undefined8 ***)0x6572757361657254;
          *(undefined1 *)(ppppuVar10 + 1) = 0;
          uStack_58 = uVar18;
          if (0xf < uVar19) {
            if (0xfff < uVar19 + 1) {
              pppuVar16 = (undefined8 ***)pppuStack_70[-1];
              lVar11 = (longlong)pppuStack_70 - (longlong)pppuVar16;
joined_r0x000140f08212:
              uStack_60 = 8;
              uVar19 = uVar19 + 0x28;
              if (0x1f < lVar11 - 8U) {
LAB_140f08218:
                _invalid_parameter_noinfo_noreturn(pppuVar16,uVar19);
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
            }
LAB_140f08076:
            uStack_60 = 8;
            supplier_0x1415575f0();
          }
        }
        else {
          ppppuVar10 = &pppuStack_70;
          if (0xf < uStack_58) {
            ppppuVar10 = (undefined8 ****)pppuStack_70;
          }
          uStack_60 = 8;
          *ppppuVar10 = (undefined8 ***)0x6572757361657254;
          *(undefined1 *)(ppppuVar10 + 1) = 0;
          ppppuVar10 = (undefined8 ****)pppuStack_70;
        }
      }
      else {
        ppppuVar10 = (undefined8 ****)pppuStack_70;
        if (uVar7 == 1) {
          if (uStack_98 < 0xc) {
            if (0x7fffffffffffffff - (uStack_98 >> 1) < uStack_98) {
              uVar23 = 0x7fffffffffffffff;
            }
            else {
              uVar19 = uStack_98 + (uStack_98 >> 1);
              uVar23 = 0xf;
              if (0xf < uVar19) {
                uVar23 = uVar19;
              }
            }
            ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar23 + 1);
            piStack_a0 = (int *)0xc;
            *ppppuVar10 = (undefined8 ***)0x6974724120656874;
            *(undefined4 *)(ppppuVar10 + 1) = 0x74636166;
            *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
            uStack_98 = uVar23;
            if (0xf < uVar18) {
              uVar19 = uVar18 + 1;
              if (0xfff < uVar19) {
                uVar19 = uVar18 + 0x28;
                pppuVar16 = (undefined8 ***)pppuStack_b0[-1];
                if ((undefined1 *)0x1f <
                    (undefined1 *)((longlong)pppuStack_b0 + (-8 - (longlong)pppuVar16)))
                goto LAB_140f08218;
              }
              supplier_0x1415575f0(0x20656874,uVar19);
            }
          }
          else {
            ppppuVar10 = &pppuStack_b0;
            if (0xf < uStack_98) {
              ppppuVar10 = (undefined8 ****)pppuStack_b0;
            }
            piStack_a0 = (int *)0xc;
            supplier_0x141558d8a(ppppuVar10,"the Artifact",0xc);
            *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
            ppppuVar10 = (undefined8 ****)pppuStack_b0;
          }
          pppuStack_b0 = ppppuVar10;
          uVar19 = uStack_58;
          if (uStack_58 < 8) {
            uVar18 = 0x7fffffffffffffff;
            if (uStack_58 <= 0x7fffffffffffffff - (uStack_58 >> 1)) {
              uVar23 = (uStack_58 >> 1) + uStack_58;
              uVar18 = 0xf;
              if (0xf < uVar23) {
                uVar18 = uVar23;
              }
            }
            ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar18 + 1);
            uStack_60 = 8;
            *ppppuVar10 = (undefined8 ***)0x7463616669747241;
            *(undefined1 *)(ppppuVar10 + 1) = 0;
            uStack_58 = uVar18;
            if (0xf < uVar19) {
              if (0xfff < uVar19 + 1) {
                pppuVar16 = (undefined8 ***)pppuStack_70[-1];
                lVar11 = (longlong)pppuStack_70 - (longlong)pppuVar16;
                goto joined_r0x000140f08212;
              }
              goto LAB_140f08076;
            }
          }
          else {
            ppppuVar10 = &pppuStack_70;
            if (0xf < uStack_58) {
              ppppuVar10 = (undefined8 ****)pppuStack_70;
            }
            uStack_60 = 8;
            *ppppuVar10 = (undefined8 ***)0x7463616669747241;
            *(undefined1 *)(ppppuVar10 + 1) = 0;
            ppppuVar10 = (undefined8 ****)pppuStack_70;
          }
        }
      }
    }
    else {
      uVar3 = (**(code **)**(undefined8 **)(piVar20 + 0x24))();
      cVar2 = supplier_0x140ae71f0(uVar3);
      if ((cVar2 == '\0') ||
         (uVar7 = FUN_140ed1c30(),
         0xccccccc < uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff)
         ) {
        uStack_88 = 0;
        piStack_80 = (int *)0x0;
        uStack_78 = 0xf;
        pppuStack_90 = (undefined8 ****)0x0;
        uVar3 = (**(code **)(**(longlong **)(piVar20 + 0x24) + 8))();
        uVar5 = (**(code **)**(undefined8 **)(piVar20 + 0x24))();
        uStack_c0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
        uStack_d8 = 0xffffffff;
        uStack_e0 = 0xffffffff;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_f8 = 0;
        uStack_100 = 1;
        uStack_108 = 0xffffffff;
        FUN_140a9f3d0(&pppuStack_90,uVar5,uVar3);
        FUN_140549370(&pppuStack_90);
        piVar24 = piStack_80;
        if (0x7fffffffffffffffU - (longlong)piStack_80 < 4) {
          FUN_140066e50();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        ppppuVar10 = &pppuStack_90;
        if (0xf < uStack_78) {
          ppppuVar10 = (undefined8 ****)pppuStack_90;
        }
        pppuStack_50 = (undefined8 ****)0x0;
        uStack_48 = 0;
        piVar20 = piStack_80 + 1;
        uVar18 = 0xf;
        ppppuVar13 = &pppuStack_50;
        if ((int *)0xf < piVar20) {
          uVar18 = (ulonglong)piVar20 | 0xf;
          if (uVar18 < 0x8000000000000000) {
            if (uVar18 < 0x16) {
              uVar18 = 0x16;
            }
          }
          else {
            uVar18 = 0x7fffffffffffffff;
          }
          ppppuVar13 = (undefined8 ****)FUN_140071d90(uVar18 + 1);
          pppuStack_50 = ppppuVar13;
        }
        piStack_40 = piVar20;
        uStack_38 = uVar18;
        *(undefined4 *)ppppuVar13 = 0x20656874;
        supplier_0x141558a6e((undefined4 *)((longlong)ppppuVar13 + 4),ppppuVar10,piVar24);
        *(undefined1 *)((longlong)ppppuVar13 + (longlong)piVar20) = 0;
        if (0xf < uStack_98) {
          uVar18 = uStack_98 + 1;
          ppppuVar10 = (undefined8 ****)pppuStack_b0;
          if (0xfff < uVar18) {
            uVar18 = uStack_98 + 0x28;
            ppppuVar10 = (undefined8 ****)pppuStack_b0[-1];
            if ((undefined1 *)0x1f <
                (undefined1 *)((longlong)pppuStack_b0 + (-8 - (longlong)ppppuVar10))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          supplier_0x1415575f0(ppppuVar10,uVar18);
        }
        pppuStack_b0 = pppuStack_50;
        uStack_a8 = uStack_48;
        piStack_a0 = piStack_40;
        uStack_98 = uStack_38;
        FUN_140070e10(&pppuStack_90);
        param_2 = uStack_b8;
      }
      else {
        iVar8 = (**(code **)(**(longlong **)(piVar20 + 0x24) + 0x18))();
        sVar4 = (**(code **)(**(longlong **)(piVar20 + 0x24) + 0x10))();
        piStack_a0 = (int *)0x0;
        ppppuVar10 = &pppuStack_b0;
        if (0xf < uStack_98) {
          ppppuVar10 = (undefined8 ****)pppuStack_b0;
        }
        *(undefined1 *)ppppuVar10 = 0;
        if (((((ushort)(sVar4 - 0xdbU) < 200) &&
             (lVar11 = _DAT_142522b80 - _DAT_142522b78 >> 3, lVar11 != 0)) && (iVar8 != -1)) &&
           (iVar25 = (int)lVar11 + -1, piVar20 = piVar24, -1 < iVar25)) {
          do {
            iVar15 = iVar25 + (int)piVar20 >> 1;
            lVar11 = *(longlong *)(_DAT_142522b78 + (longlong)iVar15 * 8);
            if (*(int *)(lVar11 + 0xe0) == iVar8) {
              if ((lVar11 != 0) && (*(char *)(lVar11 + 0xaa) != '\0')) {
                uStack_88 = 0;
                piStack_80 = (int *)0x0;
                uStack_78 = 0xf;
                pppuStack_90 = (undefined8 ****)0x0;
                if (((*(longlong *)(lVar11 + 0x130) == 0) ||
                    ((lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x130) + 0x58), lVar12 == 0 ||
                     (*(int *)(lVar12 + 0x30) == -1)))) ||
                   (lVar12 = FUN_140073b30(0x142510b48), lVar12 == 0)) {
                  lVar11 = lVar11 + 0x38;
                }
                else {
                  lVar11 = FUN_140c55690(lVar12);
                }
                uVar18 = 0xf;
                if ((lVar11 != 0) && (*(char *)(lVar11 + 0x72) != '\0')) {
                  FUN_140ab0eb0(lVar11,&pppuStack_90,1,0);
                  piVar24 = piStack_80;
                  uVar18 = uStack_78;
                }
                ppppuVar10 = &pppuStack_90;
                if (0xf < uVar18) {
                  ppppuVar10 = (undefined8 ****)pppuStack_90;
                }
                FUN_140070fd0(&pppuStack_b0,ppppuVar10,piVar24);
                FUN_140070fd0(&pppuStack_b0,"\'s ",3);
                if (0xf < uStack_78) {
                  uVar18 = uStack_78 + 1;
                  ppppuVar10 = (undefined8 ****)pppuStack_90;
                  if (0xfff < uVar18) {
                    uVar18 = uStack_78 + 0x28;
                    ppppuVar10 = (undefined8 ****)pppuStack_90[-1];
                    if (0x1f < (ulonglong)((longlong)pppuStack_90 + (-8 - (longlong)ppppuVar10))) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar1 = (code *)swi(3);
                      (*pcVar1)();
                      return;
                    }
                  }
                  supplier_0x1415575f0(ppppuVar10,uVar18);
                }
              }
              break;
            }
            iVar14 = iVar15 + -1;
            if (*(int *)(lVar11 + 0xe0) < iVar8) {
              piVar20 = (int *)(ulonglong)(iVar15 + 1);
              iVar14 = iVar25;
            }
            iVar25 = iVar14;
          } while ((int)piVar20 <= iVar25);
        }
        lVar11 = FUN_1414cb500(0x1423fa350,sVar4,iVar8);
        if (lVar11 == 0) {
          pcVar22 = "unknown material";
          uVar26 = 0x10;
        }
        else {
          if (*(longlong *)(lVar11 + 0x530) != 0) {
            plVar21 = (longlong *)(lVar11 + 0x520);
            if (0xf < *(ulonglong *)(lVar11 + 0x538)) {
              plVar21 = (longlong *)*plVar21;
            }
            FUN_140070fd0(&pppuStack_b0,plVar21,*(undefined8 *)(lVar11 + 0x530));
            FUN_140070fd0(&pppuStack_b0," ",1);
          }
          pcVar22 = (char *)(lVar11 + 0xb8);
          uVar26 = *(undefined8 *)(lVar11 + 200);
          if (0xf < *(ulonglong *)(lVar11 + 0xd0)) {
            pcVar22 = *(char **)pcVar22;
          }
        }
        FUN_140070fd0(&pppuStack_b0,pcVar22,uVar26);
        FUN_140549370(&pppuStack_b0);
      }
      ppppuVar10 = &pppuStack_b0;
      if (0xf < uStack_98) {
        ppppuVar10 = (undefined8 ****)pppuStack_b0;
      }
      FUN_140070e90(&pppuStack_70,ppppuVar10,piStack_a0);
      ppppuVar10 = (undefined8 ****)pppuStack_70;
    }
  }
  else {
    uStack_88 = 0;
    piStack_80 = (int *)0x0;
    uStack_78 = 0xf;
    pppuStack_90 = (undefined8 ****)0x0;
    FUN_140ab0eb0(piVar20 + 2,&pppuStack_90,1,0);
    ppppuVar10 = &pppuStack_90;
    if (0xf < uStack_78) {
      ppppuVar10 = (undefined8 ****)pppuStack_90;
    }
    FUN_140070e90(&pppuStack_b0,ppppuVar10,piStack_80);
    ppppuVar10 = &pppuStack_90;
    if (0xf < uStack_78) {
      ppppuVar10 = (undefined8 ****)pppuStack_90;
    }
    FUN_140070e90(&pppuStack_70,ppppuVar10,piStack_80);
    ppppuVar10 = (undefined8 ****)pppuStack_70;
    if (0xf < uStack_78) {
      uVar18 = uStack_78 + 1;
      ppppuVar10 = (undefined8 ****)pppuStack_90;
      if (0xfff < uVar18) {
        uVar18 = uStack_78 + 0x28;
        ppppuVar10 = (undefined8 ****)pppuStack_90[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_90 + (-8 - (longlong)ppppuVar10))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      supplier_0x1415575f0(ppppuVar10,uVar18);
      ppppuVar10 = (undefined8 ****)pppuStack_70;
    }
  }
  pppuStack_70 = ppppuVar10;
  FUN_140ef96d0(&pppuStack_70);
  FUN_140effbf0(param_3,param_2,&pppuStack_b0,&pppuStack_70);
  if (0xf < uStack_58) {
    uVar18 = uStack_58 + 1;
    ppppuVar10 = (undefined8 ****)pppuStack_70;
    if (0xfff < uVar18) {
      uVar18 = uStack_58 + 0x28;
      ppppuVar10 = (undefined8 ****)pppuStack_70[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_70 + (-8 - (longlong)ppppuVar10))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(ppppuVar10,uVar18);
  }
  uStack_60 = 0;
  uStack_58 = 0xf;
  pppuStack_70 = (undefined8 ***)((ulonglong)pppuStack_70 & 0xffffffffffffff00);
  if (0xf < uStack_98) {
    uVar18 = uStack_98 + 1;
    ppppuVar10 = (undefined8 ****)pppuStack_b0;
    if (0xfff < uVar18) {
      uVar18 = uStack_98 + 0x28;
      ppppuVar10 = (undefined8 ****)pppuStack_b0[-1];
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)pppuStack_b0 + (-8 - (longlong)ppppuVar10)))
      {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(ppppuVar10,uVar18);
  }
LAB_140f086f2:
  FUN_1415575d0(uStack_30 ^ (ulonglong)auStack_128);
  return;
}

