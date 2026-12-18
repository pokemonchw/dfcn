/* Actual Ghidra decompilation; Steam	figure	0x140f0be10	0x140f0c81d	0x140f0c81d */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f0be10(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  int iVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 ***pppuVar13;
  int iVar14;
  undefined8 ****ppppuVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined2 uVar18;
  longlong *plVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 auStack_128 [32];
  undefined4 uStack_108;
  longlong *plStack_100;
  undefined8 *puStack_f8;
  longlong *plStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  undefined8 ***pppuStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  ulonglong uStack_c0;
  undefined8 ***pppuStack_b8;
  ulonglong uStack_b0;
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  undefined8 uStack_98;
  ulonglong uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong auStack_78 [10];
  
  auStack_78[4] = _DAT_1418c4040 ^ (ulonglong)auStack_128;
  uVar16 = 0;
  uVar9 = 0;
  param_3[2] = 0;
  puVar10 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar10 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar10 = 0;
  iVar22 = *(int *)(param_1 + 8);
  lVar21 = _DAT_142522b80 - _DAT_142522b78 >> 3;
  uStack_108 = param_2;
  puStack_f8 = param_3;
  if (((lVar21 != 0) && (iVar22 != -1)) && (iVar20 = (int)lVar21 + -1, uVar17 = uVar16, -1 < iVar20)
     ) {
    do {
      iVar14 = iVar20 + (int)uVar17 >> 1;
      lVar21 = *(longlong *)(_DAT_142522b78 + (longlong)iVar14 * 8);
      if (*(int *)(lVar21 + 0xe0) == iVar22) {
        if (lVar21 != 0) {
          uStack_b0 = 0;
          uStack_a8 = 0;
          uStack_a0 = 0xf;
          pppuStack_b8 = (undefined8 ****)0x0;
          auStack_78[1] = 0;
          auStack_78[2] = 0;
          auStack_78[3] = 0xf;
          auStack_78[0] = 0;
          if ((*(char *)(lVar21 + 0xaa) != '\0') &&
             (uVar7 = FUN_140ed1c30(),
             uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff <
             0x2aaaaaab)) {
            uStack_d0 = 0;
            lStack_c8 = 0;
            uStack_c0 = 0xf;
            pppuStack_d8 = (undefined8 ****)0x0;
            FUN_140ab0eb0(lVar21 + 0x38,&pppuStack_d8,1,0);
            ppppuVar15 = &pppuStack_d8;
            if (0xf < uStack_c0) {
              ppppuVar15 = (undefined8 ****)pppuStack_d8;
            }
            FUN_140070e90(&pppuStack_b8,ppppuVar15,lStack_c8);
            ppppuVar15 = &pppuStack_d8;
            if (0xf < uStack_c0) {
              ppppuVar15 = (undefined8 ****)pppuStack_d8;
            }
            FUN_140070e90(auStack_78,ppppuVar15,lStack_c8);
            if (0xf < uStack_c0) {
              uVar16 = uStack_c0 + 1;
              ppppuVar15 = (undefined8 ****)pppuStack_d8;
              if (0xfff < uVar16) {
                uVar16 = uStack_c0 + 0x28;
                ppppuVar15 = (undefined8 ****)pppuStack_d8[-1];
                if ((undefined *)0x1f <
                    (undefined *)((longlong)pppuStack_d8 + (-8 - (longlong)ppppuVar15))) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              supplier_0x1415575f0(ppppuVar15,uVar16);
            }
            goto LAB_140f0c72d;
          }
          sVar6 = *(short *)(lVar21 + 2);
          if ((sVar6 < 0) ||
             ((ulonglong)(_DAT_1425158d0 - _DAT_1425158c8 >> 3) <= (ulonglong)(longlong)sVar6)) {
            lStack_e8 = 0;
          }
          else {
            lStack_e8 = *(longlong *)(_DAT_1425158c8 + (longlong)sVar6 * 8);
          }
          puVar10 = *(undefined8 **)(lVar21 + 0x130);
          if (puVar10 == (undefined8 *)0x0) {
            plStack_f0 = (longlong *)0x0;
            lStack_e0 = 0;
          }
          else {
            plStack_f0 = (longlong *)*puVar10;
            lStack_e0 = puVar10[9];
          }
          plVar1 = *(longlong **)(lVar21 + 0xf0);
          iVar22 = 0x7531;
          uVar17 = uVar16;
          for (plVar19 = *(longlong **)(lVar21 + 0xe8); plVar19 < plVar1; plVar19 = plVar19 + 1) {
            plVar2 = (longlong *)*plVar19;
            plStack_100 = plVar2;
            sVar6 = (**(code **)*plVar2)(plVar2);
            if ((((sVar6 == 10) && ((_DAT_1423fa660 - _DAT_1423fa658 & 0xfffffffffffffff8U) != 0))
                && ((int)plVar2[1] != -1)) &&
               (pppuStack_d8 = (undefined8 ***)FUN_1400bb660((int)plVar2[1],&DAT_1423fa658),
               (undefined8 ****)pppuStack_d8 != (undefined8 ****)0x0)) {
              ppppuVar15 = (undefined8 ****)(pppuStack_d8 + 0x222);
              uVar8 = (**(code **)(*plStack_100 + 0x30))();
              lVar11 = FUN_1400bb380(uVar8,ppppuVar15);
              if (lVar11 != 0) {
                uVar12 = FUN_1401bca60(*(undefined4 *)(lVar11 + 0xc),pppuStack_d8 + 0x218);
                if (*(int *)(uVar12 + 0x2d0) < iVar22) {
                  uVar17 = uVar12;
                  iVar22 = *(int *)(uVar12 + 0x2d0);
                }
              }
            }
          }
          uVar12 = 0xf;
          if ((uVar17 == 0) ||
             (uVar7 = FUN_140ed1c30(),
             0x2aaaaaaa <
             uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff)) {
            plVar19 = plStack_f0;
            if ((plStack_f0 == (longlong *)0x0) ||
               ((plStack_f0[1] - *plStack_f0 >> 1 == 0 ||
                (uVar7 = FUN_140ed1c30(),
                0x2aaaaaaa <
                uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff)))) {
              lVar11 = lStack_e8;
              if ((lStack_e8 == 0) ||
                 ((*(longlong *)(lStack_e8 + 0x168) - *(longlong *)(lStack_e8 + 0x160) >> 1 == 0 ||
                  (uVar7 = FUN_140ed1c30(),
                  0x2aaaaaaa <
                  uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff))))
              {
                if ((*(int *)(lVar21 + 0xd0) < 1) ||
                   ((-1 < **(char **)(lVar21 + 200) ||
                    (uVar9 = FUN_140ed1c30(),
                    0x2aaaaaaa <
                    uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) * 0x7fffffff))
                   )) {
                  if ((lStack_e0 == 0) ||
                     ((*(longlong *)(lStack_e0 + 0x160) == 0 ||
                      (uVar9 = FUN_140ed1c30(),
                      0x2aaaaaaa <
                      uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) * 0x7fffffff
                      )))) {
                    uStack_d0 = 0;
                    lStack_c8 = 0;
                    uStack_c0 = 0xf;
                    pppuStack_d8 = (undefined8 ****)0x0;
                    uVar9 = FUN_140ed1c30();
                    if (uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) *
                                0x7fffffff < 0x40000000) {
                      uVar18 = 0xffff;
                    }
                    else {
                      uVar18 = *(undefined2 *)(lVar21 + 4);
                    }
                    uVar9 = FUN_140ed1c30();
                    uVar9 = uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) *
                                    0x7fffffff;
                    FUN_140ac03a0(*(undefined2 *)(lVar21 + 2),&pppuStack_d8,
                                  CONCAT31((int3)(uVar9 >> 8),uVar9 < 0x1999999a),uVar18);
                    FUN_140549370(&pppuStack_d8);
                    lVar21 = lStack_c8;
                    if (0x7fffffffffffffffU - lStack_c8 < 4) {
                      FUN_140066e50();
                      goto LAB_140f0c817;
                    }
                    ppppuVar15 = &pppuStack_d8;
                    if (0xf < uStack_c0) {
                      ppppuVar15 = (undefined8 ****)pppuStack_d8;
                    }
                    uStack_98 = (undefined8 ***)0x0;
                    uStack_90 = 0;
                    uVar16 = lStack_c8 + 4;
                    pppuVar13 = (undefined8 ***)&uStack_98;
                    if (0xf < uVar16) {
                      uVar12 = uVar16 | 0xf;
                      if (uVar12 < 0x8000000000000000) {
                        if (uVar12 < 0x16) {
                          uVar12 = 0x16;
                        }
                      }
                      else {
                        uVar12 = 0x7fffffffffffffff;
                      }
                      pppuVar13 = (undefined8 ***)FUN_140071d90(uVar12 + 1);
                      uStack_98 = pppuVar13;
                    }
                    uStack_88 = uVar16;
                    uStack_80 = uVar12;
                    *(undefined4 *)pppuVar13 = 0x20656874;
                    supplier_0x141558a6e((undefined4 *)((longlong)pppuVar13 + 4),ppppuVar15,lVar21);
                    *(undefined1 *)((longlong)pppuVar13 + uVar16) = 0;
                    uVar8 = (undefined4)uStack_98;
                    uVar27 = uStack_98._4_4_;
                    pppuStack_b8 = uStack_98;
                    uStack_b0 = uStack_90;
                    uVar23 = (undefined4)uStack_88;
                    uVar24 = uStack_88._4_4_;
                    uVar25 = (undefined4)uStack_80;
                    uVar26 = uStack_80._4_4_;
                    uStack_a8 = uStack_88;
                    uStack_a0 = uStack_80;
                    uStack_88 = 0;
                    uStack_80 = 0xf;
                    uStack_98 = (undefined8 ***)((ulonglong)uStack_98 & 0xffffffffffffff00);
                    FUN_140070e10(&uStack_98);
                    goto LAB_140f0c6f3;
                  }
                  uVar9 = FUN_140ed1c30();
                  uVar9 = uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) *
                                  0x7fffffff;
                  if (uVar9 >> 0x1e == 0) {
                    uVar16 = 10;
                    uStack_a8 = 10;
                    pppuStack_b8 = (undefined8 ****)0x70726f4320656874;
                    uStack_b0 = CONCAT53(uStack_b0._3_5_,0x6573);
                  }
                  else if (uVar9 >> 0x1e == 1) goto LAB_140f0c555;
                }
                else {
                  uVar9 = FUN_140ed1c30();
                  uVar9 = (uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / 0x2aaaaaab;
                  if (uVar9 == 0) {
                    uVar16 = 10;
                    uStack_a8 = 10;
                    pppuStack_b8 = (undefined8 ****)0x7269705320656874;
                    uStack_b0 = CONCAT53(uStack_b0._3_5_,0x7469);
                  }
                  else if (uVar9 == 1) {
LAB_140f0c555:
                    uVar16 = 8;
                    uStack_a8 = 8;
                    pppuStack_b8 = (undefined8 ****)0x6461654420656874;
                    uStack_b0 = uStack_b0 & 0xffffffffffffff00;
                  }
                  else if (uVar9 == 2) {
                    uVar16 = 9;
                    uStack_a8 = 9;
                    pppuStack_b8 = (undefined8 ****)0x736f684720656874;
                    uStack_b0 = CONCAT62(uStack_b0._2_6_,0x74);
                  }
                }
                goto LAB_140f0c714;
              }
              pppuStack_d8 = (undefined8 ***)&UNK_141769160;
              uVar16 = *(longlong *)(lVar11 + 0x168) - *(longlong *)(lVar11 + 0x160) >> 1;
              if (1 < (uint)uVar16) {
                uVar9 = FUN_140ed1c30();
                uVar9 = (uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / ((int)(0x7fffffff / (uVar16 & 0xffffffff)) + 1U);
              }
              uStack_d0 = CONCAT62(uStack_d0._2_6_,
                                   *(undefined2 *)
                                    (*(longlong *)(lVar11 + 0x160) + (longlong)(int)uVar9 * 2));
              FUN_140f0c850(&pppuStack_d8,uStack_108,puStack_f8);
            }
            else {
              pppuStack_d8 = (undefined8 ***)&UNK_141769160;
              uVar16 = plVar19[1] - *plVar19 >> 1;
              if (1 < (uint)uVar16) {
                uVar9 = FUN_140ed1c30();
                uVar9 = (uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / ((int)(0x7fffffff / (uVar16 & 0xffffffff)) + 1U);
              }
              uStack_d0 = CONCAT62(uStack_d0._2_6_,
                                   *(undefined2 *)(*plVar19 + (longlong)(int)uVar9 * 2));
              FUN_140f0c850(&pppuStack_d8,uStack_108,puStack_f8);
            }
          }
          else {
            if (*(char *)(lVar21 + 6) == '\0') {
              lVar21 = uVar17 + 0x98;
              if (*(longlong *)(uVar17 + 0xe8) != 0) {
                lVar21 = uVar17 + 0xd8;
              }
            }
            else if (*(char *)(lVar21 + 6) == '\x01') {
              if (*(longlong *)(uVar17 + 0x128) == 0) {
                lVar21 = uVar17 + 0x98;
              }
              else {
                lVar21 = uVar17 + 0x118;
              }
            }
            else {
              lVar21 = uVar17 + 0x98;
            }
            FUN_140070b90(&pppuStack_d8,lVar21);
            FUN_140549370(&pppuStack_d8);
            lVar21 = lStack_c8;
            if (0x7fffffffffffffffU - lStack_c8 < 4) {
LAB_140f0c817:
              FUN_140066e50();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            ppppuVar15 = &pppuStack_d8;
            if (0xf < uStack_c0) {
              ppppuVar15 = (undefined8 ****)pppuStack_d8;
            }
            uStack_98 = (undefined8 ***)0x0;
            uStack_90 = 0;
            uVar16 = lStack_c8 + 4;
            pppuVar13 = (undefined8 ***)&uStack_98;
            if (0xf < uVar16) {
              uVar12 = uVar16 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              pppuVar13 = (undefined8 ***)FUN_140071d90(uVar12 + 1);
              uStack_98 = pppuVar13;
            }
            uStack_88 = uVar16;
            uStack_80 = uVar12;
            *(undefined4 *)pppuVar13 = 0x20656874;
            supplier_0x141558a6e((undefined4 *)((longlong)pppuVar13 + 4),ppppuVar15,lVar21);
            *(undefined1 *)((longlong)pppuVar13 + uVar16) = 0;
            pppuStack_b8 = uStack_98;
            uStack_b0 = uStack_90;
            uStack_a8 = uStack_88;
            uStack_a0 = uStack_80;
            uVar23 = (undefined4)uStack_88;
            uVar24 = uStack_88._4_4_;
            uVar25 = (undefined4)uStack_80;
            uVar26 = uStack_80._4_4_;
            uVar8 = (undefined4)uStack_98;
            uVar27 = uStack_98._4_4_;
LAB_140f0c6f3:
            FUN_140070e10(&pppuStack_d8);
            auVar4._4_4_ = uVar24;
            auVar4._0_4_ = uVar23;
            auVar4._8_4_ = uVar25;
            auVar4._12_4_ = uVar26;
            pppuStack_b8 = (undefined8 ***)CONCAT44(uVar27,uVar8);
            uVar16 = CONCAT44(uVar24,uVar23);
            uVar12 = auVar4._8_8_;
LAB_140f0c714:
            ppppuVar15 = &pppuStack_b8;
            if (0xf < uVar12) {
              ppppuVar15 = (undefined8 ****)pppuStack_b8;
            }
            FUN_140070e90(auStack_78,ppppuVar15,uVar16);
LAB_140f0c72d:
            FUN_140ef96d0(auStack_78);
            FUN_140effbf0(puStack_f8,uStack_108,&pppuStack_b8,auStack_78);
            uVar12 = uStack_a0;
          }
          if (0xf < auStack_78[3]) {
            uVar17 = auStack_78[3] + 1;
            uVar16 = auStack_78[0];
            if (0xfff < uVar17) {
              uVar17 = auStack_78[3] + 0x28;
              uVar16 = *(ulonglong *)(auStack_78[0] - 8);
              if (0x1f < (auStack_78[0] - uVar16) - 8) {
                _invalid_parameter_noinfo_noreturn();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            supplier_0x1415575f0(uVar16,uVar17);
          }
          auStack_78[2] = 0;
          auStack_78[3] = 0xf;
          auStack_78[0] = auStack_78[0] & 0xffffffffffffff00;
          if (0xf < uVar12) {
            uVar16 = uVar12 + 1;
            if ((0xfff < uVar16) &&
               (uVar16 = uVar12 + 0x28,
               0x1f < (ulonglong)((longlong)pppuStack_b8 + (-8 - (longlong)pppuStack_b8[-1])))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            supplier_0x1415575f0(0,uVar16);
          }
        }
        break;
      }
      iVar5 = iVar14 + -1;
      if (*(int *)(lVar21 + 0xe0) < iVar22) {
        uVar17 = (ulonglong)(iVar14 + 1);
        iVar5 = iVar20;
      }
      iVar20 = iVar5;
    } while ((int)uVar17 <= iVar20);
  }
  FUN_1415575d0(auStack_78[4] ^ (ulonglong)auStack_128);
  return;
}

