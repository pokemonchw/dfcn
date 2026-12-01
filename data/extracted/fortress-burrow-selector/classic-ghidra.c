/* 4f833c9d92136e266e56202987dce40845a41990811413c7766fd526a08a0d8f 1403b1f80..1403b2915 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403b1f80(ulonglong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  ulonglong uVar6;
  char *******pppppppcVar7;
  undefined4 *puVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  longlong lVar21;
  longlong lVar22;
  undefined1 auStack_128 [32];
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined1 uStack_f8;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ulonglong uStack_b8;
  int iStack_b0;
  longlong lStack_a8;
  longlong lStack_a0;
  longlong lStack_98;
  longlong lStack_90;
  longlong lStack_88;
  undefined8 *******pppppppuStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  char *******pppppppcStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418b8040 ^ (ulonglong)auStack_128;
  uStack_bc = 0xffffffff;
  uStack_c0 = 0xffffffff;
  if (DAT_1423ac955 != '\0') {
    uStack_bc = _DAT_142666930;
    uStack_c0 = _DAT_142666934;
  }
  iStack_e0 = iStack_e4;
  iVar16 = iStack_e4;
  iVar15 = iStack_e4;
  iVar19 = iStack_e4;
  iVar14 = iStack_e4;
  iVar18 = iStack_e4;
  iVar12 = iStack_e4;
  if (_DAT_1418c0034 == 0) {
    iStack_e0 = param_4 + -0x44;
    iVar14 = param_4 + -0x1c;
    if (_DAT_1418c30cc != -1) {
      iStack_e0 = param_4 + -0x58;
      iVar14 = param_4 + -0x30;
    }
    iVar16 = iStack_e0;
    iVar15 = 0x34;
    iVar19 = 0x12;
    iVar18 = iStack_e0;
    iVar12 = 0x12;
  }
  do {
    for (; uStack_b8 = param_1, iVar16 <= iVar14; iVar16 = iVar16 + 1) {
      _DAT_1426667f4 = iVar16;
      _DAT_1426667f8 = iVar12;
      FUN_1400bc750(0x142666770,0,0);
      sub_140af1390(0x142666770);
      param_1 = uStack_b8;
    }
    iVar12 = iVar12 + 1;
    iVar16 = iVar18;
  } while (iVar12 <= iVar15);
  _DAT_1426667fc = 0x1010007;
  _DAT_1426667f4 = iVar18 + 2;
  _DAT_1426667f8 = iVar19 + 2;
  if (*(int *)(param_1 + 4) == 0) {
    pppppppcStack_60 = (char *******)0x0;
    uStack_58 = 0;
    pppppppcStack_60 = (char *******)FUN_140071d90(0x20);
    uStack_50 = 0x1f;
    uStack_48 = 0x1f;
    *pppppppcStack_60 = (char ******)0x77207463656c6553;
    pppppppcStack_60[1] = (char ******)0x7275622068636968;
    pppppppcStack_60[2] = (char ******)0x206f742073776f72;
    *(undefined4 *)(pppppppcStack_60 + 3) = 0x65666564;
    ((char *)((longlong)pppppppcStack_60 + 0x1c))[0] = 'n';
    ((char *)((longlong)pppppppcStack_60 + 0x1c))[1] = 'd';
    *(char *)((longlong)pppppppcStack_60 + 0x1e) = '.';
    *(char *)((longlong)pppppppcStack_60 + 0x1f) = '\0';
    FUN_140af0220(0x142666770,&pppppppcStack_60);
    FUN_140070e10(&pppppppcStack_60);
  }
  iVar12 = iVar18 + 1;
  iStack_e8 = iVar14 + -1;
  iStack_dc = iVar19 + 4;
  iStack_c4 = (iVar15 - iStack_dc) / 3;
  if (iStack_c4 < (int)(_DAT_1418c0040 - _DAT_1418c0038 >> 2)) {
    iStack_e8 = iVar14 + -3;
  }
  iStack_d4 = iVar18 + 7;
  iStack_b0 = iStack_e8 + -4;
  uVar6 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 2;
  iVar14 = (int)uVar6 - iStack_c4;
  if (*(int *)(param_1 + 0x40) <= iVar14) {
    iVar14 = *(int *)(param_1 + 0x40);
  }
  iStack_d8 = 0;
  if (-1 < iVar14) {
    iStack_d8 = iVar14;
  }
  iStack_e4 = iStack_d8 + iStack_c4;
  iStack_d0 = iStack_dc;
  iStack_cc = iVar12;
  if (iStack_d8 < iStack_e4) {
    lVar21 = (longlong)iStack_dc;
    lStack_90 = (longlong)iStack_e8 + -4;
    lStack_88 = (longlong)iVar18 + 7;
    iStack_c8 = iStack_dc;
    lStack_a0 = lVar21;
    lStack_98 = lVar21;
    if ((ulonglong)(longlong)iStack_d8 < uVar6) {
      lStack_a8 = (longlong)iStack_d8 * 4;
      do {
        iVar14 = iStack_cc;
        iVar16 = iVar12;
        iStack_c8 = iStack_dc;
        lStack_a0 = lVar21;
        lStack_98 = lVar21;
        if (iVar18 < iStack_e8) {
          iVar19 = iStack_dc + 3;
          lVar13 = 0;
          lVar22 = lVar21;
          iVar15 = iStack_e8;
          do {
            if (iStack_dc < iVar19) {
              lVar10 = lVar13;
              iVar16 = iStack_dc;
              if (iVar12 == iVar15) {
                do {
                  if (iVar12 == iVar14) {
                    uVar1 = *(undefined4 *)(lVar13 * 4 + 0x142668118);
                  }
                  else {
                    uVar1 = *(undefined4 *)(lVar13 * 4 + 0x142668130);
                  }
                  _DAT_1426667f4 = iVar12;
                  _DAT_1426667f8 = iVar16;
                  sub_140af1390(0x142666770,uVar1);
                  iVar16 = iVar16 + 1;
                  lVar13 = lVar13 + 1;
                  iVar15 = iStack_e8;
                } while (iVar16 < iVar19);
                goto LAB_1403b22ea;
              }
              do {
                if (iVar12 == iVar14) {
                  uVar1 = *(undefined4 *)(lVar10 * 4 + 0x142668118);
                }
                else {
                  uVar1 = *(undefined4 *)(lVar10 * 4 + 0x142668124);
                }
                _DAT_1426667f4 = iVar12;
                _DAT_1426667f8 = iVar16;
                sub_140af1390(0x142666770,uVar1);
                iVar16 = iVar16 + 1;
                lVar10 = lVar10 + 1;
                lVar22 = lStack_a0;
                iVar15 = iStack_e8;
              } while (iVar16 < iVar19);
            }
            else {
LAB_1403b22ea:
              lVar13 = lVar22 - lVar21;
            }
            iVar12 = iVar12 + 1;
            param_1 = uStack_b8;
            iVar18 = iStack_e0;
            iVar16 = iStack_cc;
          } while (iVar12 <= iVar15);
        }
        iVar14 = iStack_d4;
        piVar3 = (int *)FUN_1400bb380(*(undefined4 *)(lStack_a8 + *(longlong *)(param_1 + 8)),
                                      0x1423b3b58);
        if (piVar3 != (int *)0x0) {
          if (((piVar3[0x25] == 0) && (-1 < piVar3[0x27])) &&
             (piVar3[0x27] < (int)(_DAT_1426670b8 - _DAT_1426670b0 >> 2))) {
            FUN_140411760(piVar3);
          }
          iVar12 = iStack_dc;
          if (piVar3[0x25] != 0) {
            _DAT_1426667f8 = iStack_dc;
            uStack_f8 = 0;
            uStack_100 = 3;
            uStack_108 = 4;
            _DAT_1426667f4 = iVar16;
            FUN_140af1630(0x142666770,piVar3[0x25],0,2);
          }
          _DAT_1426667fc = 0x1010007;
          _DAT_1426667f4 = iVar14 + 1;
          _DAT_1426667f8 = iVar12 + 1;
          piVar20 = piVar3 + 2;
          pppppppuStack_80 = (undefined8 *******)0x0;
          uStack_78 = 0;
          uStack_70 = 0;
          uStack_68 = 0;
          uVar6 = *(ulonglong *)(piVar3 + 6);
          if (0xf < *(ulonglong *)(piVar3 + 8)) {
            piVar20 = *(int **)piVar20;
          }
          if (0x7fffffffffffffff < uVar6) {
            FUN_140066e50();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          if (uVar6 < 0x10) {
            uStack_68 = 0xf;
            pppppppuStack_80 = *(undefined8 ********)piVar20;
            uStack_78 = *(undefined8 *)(piVar20 + 2);
            uStack_70 = uVar6;
          }
          else {
            uVar11 = uVar6 | 0xf;
            if (uVar11 < 0x8000000000000000) {
              if (uVar11 < 0x16) {
                uVar11 = 0x16;
              }
            }
            else {
              uVar11 = 0x7fffffffffffffff;
            }
            pppppppuStack_80 = (undefined8 *******)FUN_140071d90(uVar11 + 1);
            uStack_70 = uVar6;
            uStack_68 = uVar11;
            sub_14154f29e(pppppppuStack_80,piVar20,uVar6 + 1);
          }
          param_1 = uStack_68;
          if (uStack_70 == 0) {
            if (uStack_68 < 7) {
              if (0x7fffffffffffffff - (uStack_68 >> 1) < uStack_68) {
                uVar11 = 0x7fffffffffffffff;
              }
              else {
                uVar6 = (uStack_68 >> 1) + uStack_68;
                uVar11 = 0xf;
                if (0xf < uVar6) {
                  uVar11 = uVar6;
                }
              }
              pppppppuVar4 = (undefined8 *******)FUN_140071d90(uVar11 + 1);
              uStack_70 = 7;
              *(undefined4 *)pppppppuVar4 = 0x72727542;
              *(undefined2 *)((longlong)pppppppuVar4 + 4) = 0x776f;
              *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0x20;
              *(undefined1 *)((longlong)pppppppuVar4 + 7) = 0;
              uStack_68 = uVar11;
              if (param_1 < 0x10) goto LAB_1403b25a7;
              uVar6 = param_1 + 1;
              pppppppuVar5 = pppppppuStack_80;
              if (uVar6 < 0x1000) {
LAB_1403b259e:
                sub_14154de20(pppppppuVar5,uVar6);
                goto LAB_1403b25a7;
              }
              uVar6 = param_1 + 0x28;
              pppppppuVar5 = (undefined8 *******)pppppppuStack_80[-1];
              if ((ulonglong)((longlong)pppppppuStack_80 + (-8 - (longlong)pppppppuVar5)) < 0x20)
              goto LAB_1403b259e;
LAB_1403b285d:
              _invalid_parameter_noinfo_noreturn(pppppppuVar5,uVar6);
              break;
            }
            pppppppuVar4 = &pppppppuStack_80;
            if (0xf < uStack_68) {
              pppppppuVar4 = pppppppuStack_80;
            }
            uStack_70 = 7;
            sub_14154f5ba(pppppppuVar4,"Burrow ",7);
            *(undefined1 *)((longlong)pppppppuVar4 + 7) = 0;
            pppppppuVar4 = pppppppuStack_80;
LAB_1403b25a7:
            pppppppuStack_80 = pppppppuVar4;
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_48 = 0xf;
            pppppppcStack_60 = (char *******)0x0;
            FUN_140543070(*piVar3 + 1,&pppppppcStack_60);
            pppppppcVar7 = (char *******)&pppppppcStack_60;
            if (0xf < uStack_48) {
              pppppppcVar7 = pppppppcStack_60;
            }
            FUN_140070fd0(&pppppppuStack_80,pppppppcVar7,uStack_50);
            if (0xf < uStack_48) {
              if (0xfff < uStack_48 + 1) {
                uVar6 = uStack_48 + 0x28;
                pppppppuVar5 = (undefined8 *******)pppppppcStack_60[-1];
                if ((char *)0x1f <
                    (char *)((longlong)pppppppcStack_60 + (-8 - (longlong)pppppppuVar5)))
                goto LAB_1403b285d;
              }
              sub_14154de20();
            }
          }
          if ((ulonglong)(longlong)((iStack_b0 - iStack_d4) + -4) <= uStack_70) {
            lVar21 = lStack_90 - lStack_88;
            uVar6 = lVar21 - 5;
            if (-1 < (longlong)uVar6) {
              if (uStack_70 < uVar6) {
                FUN_1400e2870(&pppppppuStack_80,uVar6 - uStack_70,0);
              }
              else {
                pppppppuVar4 = &pppppppuStack_80;
                if (0xf < uStack_68) {
                  pppppppuVar4 = pppppppuStack_80;
                }
                uStack_70 = uVar6;
                *(undefined1 *)((longlong)pppppppuVar4 + uVar6) = 0;
              }
            }
            if (3 < (longlong)uVar6) {
              pppppppuVar4 = &pppppppuStack_80;
              if (0xf < uStack_68) {
                pppppppuVar4 = pppppppuStack_80;
              }
              *(undefined1 *)((longlong)pppppppuVar4 + lVar21 + -8) = 0x2e;
              pppppppuVar4 = &pppppppuStack_80;
              if (0xf < uStack_68) {
                pppppppuVar4 = pppppppuStack_80;
              }
              *(undefined1 *)((longlong)pppppppuVar4 + lVar21 + -7) = 0x2e;
              pppppppuVar4 = &pppppppuStack_80;
              if (0xf < uStack_68) {
                pppppppuVar4 = pppppppuStack_80;
              }
              *(undefined1 *)((longlong)pppppppuVar4 + lVar21 + -6) = 0x2e;
            }
          }
          FUN_140af0220(0x142666770,&pppppppuStack_80);
          uVar6 = uStack_b8;
          iVar14 = iStack_e8;
          if (*(int *)(uStack_b8 + 4) == 0) {
            iVar16 = iStack_e8 + -2;
            iVar15 = iStack_e8 + -1;
            lVar21 = ((ulonglong)(longlong)iStack_d8 >> 5) * 4;
            uVar9 = 1 << ((byte)iStack_d8 & 0x1f);
            puVar17 = (undefined4 *)0x14266dc64;
            do {
              _DAT_1426667f4 = iVar14 + -3;
              if ((*(uint *)(lVar21 + *(longlong *)(uVar6 + 0x20)) & uVar9) == 0) {
                uVar1 = puVar17[-3];
              }
              else {
                uVar1 = puVar17[-0xf];
              }
              _DAT_1426667f8 = iVar12;
              sub_140af19c0(0x142666770,uVar1,0);
              puVar8 = puVar17 + -0xc;
              if ((*(uint *)(lVar21 + *(longlong *)(uVar6 + 0x20)) & uVar9) == 0) {
                puVar8 = puVar17;
              }
              _DAT_1426667f4 = iVar16;
              _DAT_1426667f8 = iVar12;
              sub_140af19c0(0x142666770,*puVar8,0);
              if ((*(uint *)(lVar21 + *(longlong *)(uVar6 + 0x20)) & uVar9) == 0) {
                uVar1 = puVar17[3];
              }
              else {
                uVar1 = puVar17[-9];
              }
              _DAT_1426667f4 = iVar15;
              _DAT_1426667f8 = iVar12;
              sub_140af19c0(0x142666770,uVar1,0);
              _DAT_1426667f4 = iVar14;
              if ((*(uint *)(lVar21 + *(longlong *)(uVar6 + 0x20)) & uVar9) == 0) {
                uVar1 = puVar17[6];
              }
              else {
                uVar1 = puVar17[-6];
              }
              _DAT_1426667f8 = iVar12;
              sub_140af19c0(0x142666770,uVar1,0);
              iVar12 = iVar12 + 1;
              puVar17 = puVar17 + 1;
              iVar18 = iStack_e0;
            } while ((longlong)puVar17 < 0x14266dc70);
          }
          param_1 = uStack_b8;
          FUN_140070e10(&pppppppuStack_80);
        }
        iStack_d8 = iStack_d8 + 1;
        lStack_a8 = lStack_a8 + 4;
        if (iStack_e4 <= iStack_d8) break;
        iStack_dc = iStack_c8 + 3;
        lVar21 = lStack_98 + 3;
        iStack_c8 = iStack_dc;
        lStack_a0 = lVar21;
        lStack_98 = lVar21;
        if ((ulonglong)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 2) <=
            (ulonglong)(longlong)iStack_d8) break;
        iVar12 = iVar18 + 1;
      } while( true );
    }
  }
  iVar14 = (int)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 2);
  if (iStack_c4 < iVar14) {
    uStack_48 = 0;
    pppppppcStack_60 = (char *******)(ulonglong)*(uint *)(param_1 + 0x40);
    uStack_50 = CONCAT44(iStack_d0 + iStack_c4 * 3 + -2,iStack_d0 + 1);
    uStack_58 = CONCAT44(iStack_c4,iVar14 + -1);
    FUN_1400bc970(&pppppppcStack_60);
    uStack_100 = 0;
    uStack_108 = CONCAT31(uStack_108._1_3_,*(undefined1 *)(param_1 + 0x44));
    FUN_141423200(&pppppppcStack_60,uStack_bc,uStack_c0,iStack_e8 + 1);
  }
  FUN_14154de00(uStack_40 ^ (ulonglong)auStack_128);
  return;
}

