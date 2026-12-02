/* PE:6aea05a1:02734000; RVA 0x1500620..0x15016db; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_1500620(int *param_1)

{
  undefined1 auVar1 [16];
  short sVar2;
  undefined2 uVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  uint *puVar9;
  char cVar10;
  undefined4 uVar11;
  longlong lVar12;
  int *piVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  int *piVar16;
  int iVar17;
  ulonglong uVar18;
  undefined8 *****pppppuVar19;
  int iVar20;
  longlong *plVar21;
  undefined *puVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined8 uVar28;
  uint uVar29;
  undefined8 *puVar30;
  longlong *plVar31;
  longlong lVar32;
  longlong lVar33;
  short sVar34;
  ulonglong in_R10;
  short sVar35;
  ulonglong in_R11;
  longlong lVar36;
  float fVar37;
  undefined4 auStackX_8 [2];
  longlong alStack_1368 [200];
  int iStack_d28;
  undefined8 uStack_d20;
  undefined8 uStack_d18;
  undefined8 ****ppppuStack_d08;
  undefined8 uStack_d00;
  uint *puStack_cf8;
  ulonglong uStack_cf0;
  undefined8 ***pppuStack_ce8;
  undefined8 ***pppuStack_ce0;
  uint *puStack_cd8;
  ulonglong uStack_cd0;
  longlong lStack_cc8;
  int aiStack_cc0 [798];
  uint uStack_48;
  ulonglong uStack_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x14150064a;
  lVar12 = FUN_141554810();
  puVar14 = _DAT_1424075b8;
  lVar12 = -lVar12;
  uStack_38 = _DAT_1418be040 ^ (ulonglong)(&stack0xffffffffffffffd8 + lVar12);
  if ((*(longlong *)(param_1 + 0x2a6) == 0) || (0 < (short)param_1[0x200])) goto LAB_1415014fb;
  uVar24 = 0;
  iStack_d28 = 0;
  uStack_d20 = 0;
  uStack_d18 = 0xffffffffffffffff;
  in_R11 = in_R11 & 0xffffffffffffff00;
  *(int *)(&stack0x0000001c + lVar12) = (int)in_R11;
  in_R10 = in_R10 & 0xffffffffffffff00;
  *(int *)(&stack0x00000018 + lVar12) = (int)in_R10;
  uStack_48 = 0;
  puVar23 = _DAT_1424075b0;
  while( true ) {
    iVar25 = 0;
    cVar10 = (char)in_R10;
    if (puVar14 <= puVar23) break;
    puVar30 = (undefined8 *)*puVar23;
    *(undefined8 **)(&stack0x00000028 + lVar12) = puVar30;
    piVar13 = (int *)(puVar30 + 200);
    *(int **)(&stack0x00000020 + lVar12) = piVar13;
    if (0 < *piVar13) {
      do {
        piVar16 = (int *)*puVar30;
        if (piVar16 != param_1) {
          sVar35 = (short)piVar16[0x2a];
          iVar26 = (int)(short)((short)param_1[0x2a] - sVar35);
          sVar2 = *(short *)((longlong)piVar16 + 0xaa);
          iVar20 = (int)(short)(*(short *)((longlong)param_1 + 0xaa) - sVar2);
          sVar34 = (short)piVar16[0x2b];
          iVar17 = (int)(short)((short)param_1[0x2b] - sVar34);
          fVar37 = (float)(iVar17 * iVar17 + iVar20 * iVar20 + iVar26 * iVar26);
          if (fVar37 < 0.0) {
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500784;
            fVar37 = (float)func_0x0001415548d6(fVar37);
            sVar34 = (short)piVar16[0x2b];
            sVar35 = (short)piVar16[0x2a];
            puVar30 = *(undefined8 **)(&stack0x00000028 + lVar12);
          }
          else {
            fVar37 = SQRT(fVar37);
          }
          iVar17 = (int)(short)(int)fVar37;
          if ((((iVar17 < 0x1f) && (-1 < sVar35)) && (sVar35 < _DAT_14250a55c)) && (-1 < sVar2)) {
            if (((_DAT_14250a560 <= sVar2) || (sVar34 < 0)) ||
               ((_DAT_14250a564 <= sVar34 ||
                ((_DAT_14250a528 == 0 ||
                 (lVar33 = *(longlong *)
                            (*(longlong *)
                              (*(longlong *)(_DAT_14250a528 + ((longlong)sVar35 >> 4) * 8) +
                              ((longlong)sVar2 >> 4) * 8) + (longlong)sVar34 * 8), lVar33 == 0))))))
            {
LAB_1415009be:
              puVar30 = *(undefined8 **)(&stack0x00000028 + lVar12);
              goto LAB_1415009c3;
            }
            uVar27 = (int)sVar35 & 0x8000000f;
            if ((int)uVar27 < 0) {
              uVar27 = (uVar27 - 1 | 0xfffffff0) + 1;
            }
            uVar29 = (int)sVar2 & 0x8000000f;
            if ((int)uVar29 < 0) {
              uVar29 = (uVar29 - 1 | 0xfffffff0) + 1;
            }
            if ((*(byte *)(lVar33 + 0x2a0 +
                          ((longlong)(int)uVar27 * 0x10 + (longlong)(int)uVar29) * 4) & 8) == 0)
            goto LAB_1415009be;
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x14150087b;
            uVar11 = FUN_14139be10(param_1);
            iVar20 = piVar16[0x2b];
            uVar3 = *(undefined2 *)((longlong)piVar16 + 0xaa);
            *(undefined4 *)((longlong)auStackX_8 + lVar12) = uVar11;
            *(short *)(&stack0x00000000 + lVar12) = (short)iVar20;
            *(undefined2 *)(&stack0xfffffffffffffff8 + lVar12) = uVar3;
            iVar20 = piVar16[0x2a];
            iVar26 = param_1[0x2b];
            uVar3 = *(undefined2 *)((longlong)param_1 + 0xaa);
            iVar8 = param_1[0x2a];
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x1415008c0;
            cVar10 = FUN_140aa84d0((short)iVar8,uVar3,(short)iVar26,(short)iVar20);
            if (cVar10 == '\0') goto LAB_1415009be;
            in_R11 = (ulonglong)*(uint *)(&stack0x0000001c + lVar12);
            in_R10 = (ulonglong)*(uint *)(&stack0x00000018 + lVar12);
            if ((piVar16[0x44] & 0x40000U) == 0) {
              uVar27 = piVar16[0x47];
              in_R11 = (ulonglong)(byte)*(uint *)(&stack0x0000001c + lVar12);
              if ((uVar27 & 4) != 0) {
                in_R11 = 1;
              }
              *(int *)(&stack0x0000001c + lVar12) = (int)in_R11;
              in_R10 = (ulonglong)(byte)*(uint *)(&stack0x00000018 + lVar12);
              if ((uVar27 & 8) != 0) {
                in_R10 = 1;
              }
              *(int *)(&stack0x00000018 + lVar12) = (int)in_R10;
              if (199 < (int)uVar24) {
                uVar27 = (int)uVar24 - 1;
                if (aiStack_cc0[(longlong)(int)uVar27 * 4] <= iVar17) goto LAB_1415009b7;
                uVar24 = (ulonglong)uVar27;
                uStack_48 = uVar27;
              }
              iVar20 = (int)uVar24;
              uVar18 = (ulonglong)iVar20;
              *(int **)(aiStack_cc0 + uVar18 * 4 + -2) = piVar16;
              aiStack_cc0[uVar18 * 4] = iVar17;
              uVar24 = (ulonglong)(uStack_48 + 1);
              uStack_48 = uStack_48 + 1;
              if (0 < iVar20) {
                do {
                  uVar24 = uVar18 & 0xffffffff;
                  if (aiStack_cc0[(uVar18 & 0xfffffffe) * 2] <= aiStack_cc0[uVar24 * 4]) break;
                  uVar18 = uVar18 >> 1 & 0x7fffffff;
                  auVar1 = *(undefined1 (*) [16])(aiStack_cc0 + uVar18 * 4 + -2);
                  iVar17 = aiStack_cc0[uVar24 * 4 + -1];
                  iVar20 = aiStack_cc0[uVar24 * 4];
                  iVar26 = aiStack_cc0[uVar24 * 4 + 1];
                  aiStack_cc0[uVar18 * 4 + -2] = aiStack_cc0[uVar24 * 4 + -2];
                  aiStack_cc0[uVar18 * 4 + -1] = iVar17;
                  aiStack_cc0[uVar18 * 4] = iVar20;
                  aiStack_cc0[uVar18 * 4 + 1] = iVar26;
                  *(undefined1 (*) [16])(aiStack_cc0 + uVar24 * 4 + -2) = auVar1;
                } while ((int)uVar18 != 0);
                uVar24 = (ulonglong)uStack_48;
              }
            }
LAB_1415009b7:
            puVar30 = *(undefined8 **)(&stack0x00000028 + lVar12);
          }
          else {
LAB_1415009c3:
            in_R11 = (ulonglong)*(uint *)(&stack0x0000001c + lVar12);
            in_R10 = (ulonglong)*(uint *)(&stack0x00000018 + lVar12);
          }
          piVar13 = *(int **)(&stack0x00000020 + lVar12);
        }
        iVar25 = iVar25 + 1;
        puVar30 = puVar30 + 1;
        *(undefined8 **)(&stack0x00000028 + lVar12) = puVar30;
      } while (iVar25 < *piVar13);
    }
    puVar23 = puVar23 + 1;
  }
  plVar21 = &lStack_cc8;
  piVar13 = param_1 + 0x3b1;
  plVar31 = alStack_1368;
  iVar25 = (int)uVar24;
  uVar18 = uVar24;
  if (0 < iVar25) {
    do {
      lVar33 = *plVar21;
      *piVar13 = *(int *)(lVar33 + 0x130);
      *plVar31 = lVar33;
      plVar21 = plVar21 + 2;
      piVar13 = piVar13 + 1;
      plVar31 = plVar31 + 1;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    cVar10 = (char)*(undefined4 *)(&stack0x00000018 + lVar12);
  }
  if ((((char)in_R11 != '\0') || (cVar10 != '\0')) &&
     (lVar33 = *(longlong *)(param_1 + 0x2a6), lVar33 != 0)) {
    puVar23 = *(undefined8 **)(lVar33 + 0x388);
    for (puVar14 = *(undefined8 **)(lVar33 + 0x380); puVar14 < puVar23; puVar14 = puVar14 + 1) {
      iVar17 = *(int *)*puVar14;
      cVar6 = cVar10;
      if (((iVar17 == 0x12) || (cVar6 = (char)in_R11, iVar17 == 0x13)) && (cVar6 != '\0')) {
        ((int *)*puVar14)[2] = 400;
        *(uint *)(*(longlong *)(param_1 + 0x2a6) + 0x398) =
             *(uint *)(*(longlong *)(param_1 + 0x2a6) + 0x398) & 0xfffffffe;
      }
    }
  }
  *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500aa2;
  iStack_d28 = iVar25;
  uVar27 = FUN_140ece790();
  if ((uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x147ae15)
     && (1 < *(ushort *)(param_1 + 0x205))) {
    sVar35 = (short)param_1[0x4b];
    sVar2 = (short)param_1[0x29];
    if ((-1 < sVar2) &&
       (((((ulonglong)(longlong)sVar2 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) &&
          (-1 < sVar35)) &&
         (lVar33 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar2 * 8),
         lVar32 = *(longlong *)(lVar33 + 0x178),
         (ulonglong)(longlong)sVar35 < (ulonglong)(*(longlong *)(lVar33 + 0x180) - lVar32 >> 3))) &&
        (iVar17 = *(int *)(*(longlong *)(lVar32 + (longlong)sVar35 * 8) + 0x504), 0 < iVar17)))) {
      *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500b66;
      uVar27 = FUN_140ece790();
      iVar20 = (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff;
      if ((int)((uVar27 + iVar20) / 0x147ae15) < iVar17) {
        iVar17 = 0;
        plVar21 = alStack_1368;
        uVar18 = uVar24;
        if (0 < iVar25) {
          do {
            lVar33 = *plVar21;
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500bbb;
            iVar26 = FUN_1414fbca0(iVar20,param_1,lVar33);
            iVar20 = iVar17 + 1;
            if (iVar26 == -1) {
              iVar20 = iVar17;
            }
            iVar17 = iVar20;
            plVar21 = plVar21 + 1;
            uVar18 = uVar18 - 1;
            iVar20 = iVar17;
          } while (uVar18 != 0);
          if (0 < iVar17) {
            *(undefined2 *)(param_1 + 0x205) = 1;
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500beb;
            uVar27 = FUN_140ece790();
            *(short *)((longlong)param_1 + 0x812) =
                 (short)((uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / 0x6cdd22) + 300;
            uStack_d00 = 0;
            puStack_cf8 = (uint *)0x0;
            uStack_cf0 = 0xf;
            ppppuStack_d08 = (undefined8 *****)0x0;
            (&stack0xfffffffffffffff8)[lVar12] = 1;
            pppppuVar19 = &ppppuStack_d08;
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500c73;
            piVar13 = param_1;
            FUN_141346d40(param_1,pppppuVar19,1,1);
            puVar9 = puStack_cf8;
            iVar17 = (int)pppppuVar19;
            pppuStack_ce8 = (undefined8 ***)0x0;
            pppuStack_ce0 = (undefined8 ****)0x0;
            puStack_cd8 = (uint *)0x0;
            uStack_cd0 = 0;
            pppppuVar19 = &ppppuStack_d08;
            if (0xf < uStack_cf0) {
              pppppuVar19 = (undefined8 *****)ppppuStack_d08;
            }
            if ((uint *)0x7fffffffffffffff < puStack_cf8) {
              *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141501530;
              piVar16 = (int *)FUN_140066ec0();
              uVar29 = (int)&uStack_30 + (int)lVar12;
              *(int **)((longlong)&uStack_30 + lVar12) = piVar16;
              uVar27 = *puVar9;
              *puVar9 = *puVar9 + uVar29;
              *(int *)((longlong)piVar16 + 1) =
                   *(int *)((longlong)piVar16 + 1) + iVar17 + (uint)CARRY4(uVar27,uVar29);
              *(char *)piVar16 = (char)*piVar16 + (char)piVar16;
              *(char *)piVar16 = (char)*piVar16 + (char)piVar16;
              iVar25 = (int)piVar16;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar13 = *piVar13 + iVar25;
              *piVar16 = *piVar16 + iVar25;
              *(char *)puVar9 = (char)*puVar9 + (char)piVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            if (puStack_cf8 < (uint *)0x10) {
              puStack_cd8 = puStack_cf8;
              uStack_cd0 = 0xf;
              pppuStack_ce8 = *pppppuVar19;
              pppuStack_ce0 = pppppuVar19[1];
            }
            else {
              uVar15 = (ulonglong)puStack_cf8 | 0xf;
              uVar18 = 0x7fffffffffffffff;
              if ((uVar15 < 0x8000000000000000) && (uVar18 = uVar15, uVar15 < 0x16)) {
                uVar18 = 0x16;
              }
              *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500d02;
              pppuStack_ce8 = (undefined8 ***)FUN_140071e00(uVar18 + 1);
              puStack_cd8 = puVar9;
              *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500d26;
              uStack_cd0 = uVar18;
              func_0x00014155454e(pppuStack_ce8,pppppuVar19,(char *)((longlong)puVar9 + 1));
            }
            if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
              puVar22 = &UNK_141609db4;
              uVar28 = 5;
            }
            else {
              puVar22 = &UNK_141609dac;
              uVar28 = 4;
            }
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500d63;
            FUN_140071040(&pppuStack_ce8,puVar22,uVar28);
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500d7c;
            FUN_140071040(&pppuStack_ce8,&UNK_141609de8,0x10);
            *(undefined4 *)(&stack0x00000044 + lVar12) = 0;
            *(undefined4 *)(&stack0x00000048 + lVar12) = 0x8ad08ad0;
            *(undefined2 *)(&stack0x0000004c + lVar12) = 0x8ad0;
            *(undefined4 *)(&stack0x00000050 + lVar12) = 0;
            *(undefined4 *)(&stack0x00000038 + lVar12) = 0x40028;
            (&stack0x0000003c)[lVar12] = 1;
            *(undefined2 *)(&stack0x00000054 + lVar12) = 2000;
            *(short *)(&stack0x0000003e + lVar12) = (short)param_1[0x2a];
            *(undefined2 *)(&stack0x00000040 + lVar12) = *(undefined2 *)((longlong)param_1 + 0xaa);
            *(short *)(&stack0x00000042 + lVar12) = (short)param_1[0x2b];
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500e07;
            FUN_1400e5250(0x142505cd0,&pppuStack_ce8,&stack0x00000038 + lVar12);
            *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500e14;
            FUN_140070e80(&pppuStack_ce8);
            if (0xf < uStack_cf0) {
              uVar18 = uStack_cf0 + 1;
              pppppuVar19 = (undefined8 *****)ppppuStack_d08;
              if (0xfff < uVar18) {
                uVar18 = uStack_cf0 + 0x28;
                pppppuVar19 = (undefined8 *****)ppppuStack_d08[-1];
                if (0x1f < (ulonglong)((longlong)ppppuStack_d08 + (-8 - (longlong)pppppuVar19))) {
                  *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500e53;
                  _invalid_parameter_noinfo_noreturn();
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
              }
              *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500e59;
              func_0x0001415530d0(pppppuVar19,uVar18);
            }
          }
        }
      }
    }
  }
  iVar17 = 0;
  if ((*(short *)((longlong)param_1 + 0x812) != 0) || ((short)param_1[0x205] != -1))
  goto LAB_1415014fb;
  *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141500e80;
  uVar27 = FUN_140ece790();
  if ((0x28f5c28 < uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff)
     || (((uint)param_1[0x46] >> 10 & 1) != 0)) goto LAB_1415014fb;
  iVar20 = param_1[0x4a0];
  if ((iVar20 < 9) || ((*(byte *)(*(longlong *)(param_1 + 0x49e) + 8) & 0x40) == 0)) {
    if (((param_1[0x20b] & 0x800U) != 0) || ((param_1[0x20a] & 0x800U) == 0)) goto LAB_1415014fb;
  }
  else if ((param_1[0x20b] & 0x800U) != 0) goto LAB_1415014fb;
  if (((2 < _DAT_1418be234 - 4U) && ((short)param_1[0xd8] != 7)) &&
     (2 < *(ushort *)(param_1 + 0x205))) {
    if ((iVar20 < 0x15) || ((*(byte *)(*(longlong *)(param_1 + 0x49e) + 0x14) & 2) == 0)) {
      if (((param_1[0x20b] & 0x8000000U) != 0) || ((param_1[0x20a] & 0x8000000U) == 0))
      goto LAB_141500f80;
    }
    else if ((param_1[0x20b] & 0x8000000U) != 0) {
LAB_141500f80:
      if ((param_1[0x44] & 0x40000U) != 0) {
        if ((ushort)((short)param_1[0x28] - 100U) < 2) goto LAB_1415014fb;
        sVar35 = (short)param_1[0x4b];
        sVar2 = (short)param_1[0x29];
        if (((-1 < sVar2) &&
            ((ulonglong)(longlong)sVar2 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) &&
           ((-1 < sVar35 &&
            (lVar33 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar2 * 8),
            lVar32 = *(longlong *)(lVar33 + 0x178),
            (ulonglong)(longlong)sVar35 < (ulonglong)(*(longlong *)(lVar33 + 0x180) - lVar32 >> 3)))
           )) {
          lVar33 = *(longlong *)(lVar32 + (longlong)sVar35 * 8);
          if ((*(int *)(lVar33 + 0x6b0) < 1) || ((**(byte **)(lVar33 + 0x6a8) & 8) == 0)) {
            bVar7 = false;
          }
          else {
            bVar7 = true;
          }
          if (bVar7) goto LAB_1415014fb;
        }
      }
      lVar33 = *(longlong *)(param_1 + 0x136);
      if (lVar33 == 0) {
        uVar27 = param_1[0x46] & 0x20000;
      }
      else {
        uVar27 = (uint)(*(short *)(lVar33 + 0x14) == 0xdc);
      }
      if (uVar27 != 0) goto LAB_1415014fb;
      if (_DAT_1418be238 == 0) {
        if (((((uint)param_1[0x45] >> 0x13 & 1) == 0) && (((uint)param_1[0x45] >> 0x16 & 1) == 0))
           && ((param_1[0x47] & 0x1000U) == 0)) {
          *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141501091;
          lVar32 = _DAT_14250eef0;
          lVar36 = _DAT_14250eee8;
          cVar10 = func_0x00014137f2c0(param_1);
          if (cVar10 != '\0') {
            if ((iVar20 < 2) || ((*(byte *)(*(longlong *)(param_1 + 0x49e) + 1) & 8) == 0)) {
              if (((*(byte *)(param_1 + 0x20b) & 2) != 0) || ((*(byte *)(param_1 + 0x20a) & 2) == 0)
                 ) goto LAB_1415010d2;
            }
            else if ((*(byte *)(param_1 + 0x20b) & 2) != 0) {
LAB_1415010d2:
              if ((*(longlong *)(param_1 + 0x482) != 0) &&
                 ((iVar20 = *(int *)(*(longlong *)(param_1 + 0x482) + 0x138), iVar20 == 0x11 ||
                  (iVar20 == 0x18)))) goto LAB_1415014fb;
              if (lVar33 != 0) {
                switch(*(undefined2 *)(lVar33 + 0x14)) {
                case 0x87:
                case 0x88:
                case 0x89:
                case 0x8a:
                case 0xf6:
                case 0xf7:
                  goto LAB_1415012b3;
                }
              }
              switch((short)param_1[0x28]) {
              case 0:
              case 0x3f:
                if (param_1[0x54] == -1) goto LAB_1415014fb;
                break;
              case 1:
              case 2:
              case 3:
              case 4:
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x16:
              case 0x17:
              case 0x18:
              case 0x19:
              case 0x1a:
              case 0x1b:
              case 0x1c:
              case 0x1d:
              case 0x1e:
              case 0x1f:
              case 0x20:
              case 0x21:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2a:
              case 0x2b:
              case 0x2c:
              case 0x2d:
              case 0x2e:
              case 0x2f:
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3a:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x41:
              case 0x42:
              case 0x43:
              case 0x44:
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x48:
              case 0x49:
              case 0x4a:
              case 100:
              case 0x65:
              case 0x67:
              case 0x68:
              case 0x6b:
              case 0x6d:
              case 0x6f:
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
              case 0x7e:
              case 0x7f:
              case 0x80:
              case 0x81:
              case 0x82:
              case 0x83:
              case 0x84:
              case 0x85:
              case 0x86:
                goto LAB_1415014fb;
              case 0x40:
              case 0x4b:
              case 0x4c:
              case 0x4d:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
              case 0x5a:
              case 0x5b:
              case 0x5c:
              case 0x5d:
              case 0x5e:
              case 0x5f:
              case 0x60:
              case 0x61:
              case 0x62:
              case 99:
              case 0x69:
              case 0x6a:
              case 0x6c:
              case 0x6e:
                break;
              default:
                sVar35 = (short)param_1[0x4b];
                sVar2 = (short)param_1[0x29];
                if (((((sVar2 < 0) ||
                      ((ulonglong)(lVar32 - lVar36 >> 3) <= (ulonglong)(longlong)sVar2)) ||
                     (sVar35 < 0)) ||
                    ((lVar33 = *(longlong *)(lVar36 + (longlong)sVar2 * 8),
                     lVar32 = *(longlong *)(lVar33 + 0x178),
                     (ulonglong)(*(longlong *)(lVar33 + 0x180) - lVar32 >> 3) <=
                     (ulonglong)(longlong)sVar35 ||
                     (lVar33 = *(longlong *)(lVar32 + (longlong)sVar35 * 8),
                     *(int *)(lVar33 + 0x6b0) < 5)))) ||
                   ((*(byte *)(*(longlong *)(lVar33 + 0x6a8) + 4) & 4) == 0)) {
                  bVar7 = true;
                }
                else {
LAB_1415012a9:
                  bVar7 = false;
                }
LAB_1415012ab:
                if (!bVar7) goto LAB_1415014fb;
              }
            }
          }
        }
      }
      else {
        *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x1415011ce;
        lVar33 = _DAT_14250eef0;
        lVar32 = _DAT_14250eee8;
        cVar10 = func_0x00014137f2c0(param_1);
        if (cVar10 != '\0') {
          if ((iVar20 < 2) || ((*(byte *)(*(longlong *)(param_1 + 0x49e) + 1) & 8) == 0)) {
            if (((*(byte *)(param_1 + 0x20b) & 2) != 0) || ((*(byte *)(param_1 + 0x20a) & 2) == 0))
            goto LAB_14150120f;
          }
          else if ((*(byte *)(param_1 + 0x20b) & 2) != 0) {
LAB_14150120f:
            if (param_1[0xf4] == -1) {
              switch((short)param_1[0x28]) {
              case 0:
              case 1:
              case 2:
              case 3:
              case 4:
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x16:
              case 0x17:
              case 0x18:
              case 0x19:
              case 0x1a:
              case 0x1b:
              case 0x1c:
              case 0x1d:
              case 0x1e:
              case 0x1f:
              case 0x20:
              case 0x21:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2a:
              case 0x2b:
              case 0x2c:
              case 0x2d:
              case 0x2e:
              case 0x2f:
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3a:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x3f:
              case 0x40:
              case 0x41:
              case 0x42:
              case 0x43:
              case 0x44:
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x48:
              case 0x49:
              case 0x4a:
              case 100:
              case 0x65:
              case 0x67:
              case 0x68:
              case 0x6b:
              case 0x6d:
              case 0x6f:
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
              case 0x7e:
              case 0x7f:
              case 0x80:
              case 0x81:
              case 0x82:
              case 0x83:
              case 0x84:
              case 0x85:
              case 0x86:
                goto LAB_1415014fb;
              case 0x4b:
              case 0x4c:
              case 0x4d:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
              case 0x5a:
              case 0x5b:
              case 0x5c:
              case 0x5d:
              case 0x5e:
              case 0x5f:
              case 0x60:
              case 0x61:
              case 0x62:
              case 99:
              case 0x69:
              case 0x6a:
              case 0x6c:
              case 0x6e:
                break;
              default:
                sVar35 = (short)param_1[0x4b];
                sVar2 = (short)param_1[0x29];
                if ((((sVar2 < 0) ||
                     ((ulonglong)(lVar33 - lVar32 >> 3) <= (ulonglong)(longlong)sVar2)) ||
                    (sVar35 < 0)) ||
                   (((lVar33 = *(longlong *)(lVar32 + (longlong)sVar2 * 8),
                     lVar32 = *(longlong *)(lVar33 + 0x178),
                     (ulonglong)(*(longlong *)(lVar33 + 0x180) - lVar32 >> 3) <=
                     (ulonglong)(longlong)sVar35 ||
                     (lVar33 = *(longlong *)(lVar32 + (longlong)sVar35 * 8),
                     *(int *)(lVar33 + 0x6b0) < 3)) ||
                    ((*(byte *)(*(longlong *)(lVar33 + 0x6a8) + 2) & 0x10) == 0))))
                goto LAB_1415012a9;
                bVar7 = true;
                goto LAB_1415012ab;
              }
            }
          }
        }
      }
    }
  }
LAB_1415012b3:
  plVar21 = alStack_1368;
  if (iVar25 < 1) goto LAB_1415014fb;
  do {
    lVar33 = *plVar21;
    *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x1415012e0;
    cVar10 = FUN_1413589e0(lVar33,0xffffffff);
    if ((cVar10 != '\0') && (*(int **)(lVar33 + 0x490) == param_1)) {
      iVar17 = iVar17 + 1;
    }
    plVar21 = plVar21 + 1;
    uVar24 = uVar24 - 1;
  } while (uVar24 != 0);
  if (iVar17 < 3) {
LAB_14150132e:
    if (iVar17 < 10) goto LAB_1415014fb;
    *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x14150133d;
    uVar27 = FUN_140ece790();
    if (0x2aaaaaaa <
        uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff)
    goto LAB_1415014fb;
  }
  else {
    *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141501305;
    uVar27 = FUN_140ece790();
    if (0x2aaaaaaa <
        uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff)
    goto LAB_14150132e;
  }
  *(undefined2 *)(param_1 + 0x205) = 0;
  *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141501379;
  uVar27 = FUN_140ece790();
  *(short *)((longlong)param_1 + 0x812) =
       (short)((uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0xd901b3) + 0x96;
  if (_DAT_1418be238 == 0) {
    bVar5 = DAT_1423b3334 & 0x70;
  }
  else {
    bVar5 = DAT_1423b3334 & 8;
  }
  if (bVar5 != 0) {
    uStack_d00 = 0;
    puStack_cf8 = (uint *)0x0;
    uStack_cf0 = 0xf;
    ppppuStack_d08 = (undefined8 *****)0x0;
    *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x141501414;
    FUN_141349540(param_1,&ppppuStack_d08,0);
    *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x14150142d;
    FUN_140071040(&ppppuStack_d08,&UNK_1417a9ef8,0x1e);
    *(undefined4 *)(&stack0x00000044 + lVar12) = 0;
    *(undefined4 *)(&stack0x00000048 + lVar12) = 0x8ad08ad0;
    *(undefined2 *)(&stack0x0000004c + lVar12) = 0x8ad0;
    *(undefined4 *)(&stack0x00000050 + lVar12) = 0;
    *(undefined4 *)(&stack0x00000038 + lVar12) = 0x20085;
    (&stack0x0000003c)[lVar12] = 1;
    *(undefined2 *)(&stack0x00000054 + lVar12) = 2000;
    *(short *)(&stack0x0000003e + lVar12) = (short)param_1[0x2a];
    *(undefined2 *)(&stack0x00000040 + lVar12) = *(undefined2 *)((longlong)param_1 + 0xaa);
    *(short *)(&stack0x00000042 + lVar12) = (short)param_1[0x2b];
    *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x1415014b6;
    FUN_1400e5250(0x142505cd0,&ppppuStack_d08,&stack0x00000038 + lVar12);
    if (0xf < uStack_cf0) {
      uVar24 = uStack_cf0 + 1;
      pppppuVar19 = (undefined8 *****)ppppuStack_d08;
      if (0xfff < uVar24) {
        uVar24 = uStack_cf0 + 0x28;
        pppppuVar19 = (undefined8 *****)ppppuStack_d08[-1];
        if (0x1f < (ulonglong)((longlong)ppppuStack_d08 + (-8 - (longlong)pppppuVar19))) {
          *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x1415014f5;
          _invalid_parameter_noinfo_noreturn();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x1415014fb;
      func_0x0001415530d0(pppppuVar19,uVar24);
    }
  }
LAB_1415014fb:
  *(undefined8 *)((longlong)&uStack_30 + lVar12) = 0x14150150a;
  FUN_1415530b0(uStack_38 ^ (ulonglong)(&stack0xffffffffffffffd8 + lVar12));
  return;
}

