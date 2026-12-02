/* PE:6aea05a1:02734000; RVA 0x15089e0..0x150ce69; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_15089e0(uint *******param_1,uint *******param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  int *piVar4;
  uint *****pppppuVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  undefined1 *puVar13;
  int iVar14;
  char cVar15;
  short sVar16;
  undefined2 uVar17;
  short sVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  uint ******ppppppuVar23;
  longlong lVar24;
  uint *******pppppppuVar25;
  uint *******pppppppuVar26;
  uint *******pppppppuVar27;
  undefined4 *puVar28;
  longlong lVar29;
  longlong *plVar30;
  short *psVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  longlong lVar34;
  uint *******pppppppuVar35;
  longlong *plVar36;
  int *piVar37;
  uint ******ppppppuVar38;
  uint ******ppppppuVar39;
  char *pcVar40;
  int iVar41;
  uint ******ppppppuVar42;
  uint ******ppppppuVar43;
  char cVar44;
  int iVar45;
  int iVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  undefined8 uVar49;
  uint *puVar50;
  int iVar51;
  longlong lVar52;
  char in_AF;
  bool bVar53;
  bool bVar54;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined1 auStack_528 [32];
  uint *******pppppppuStack_508;
  ulonglong uStack_500;
  int iStack_4f8;
  undefined8 *puStack_4f0;
  undefined1 uStack_4e8;
  undefined4 uStack_4e0;
  char cStack_4d8;
  char cStack_4d7;
  undefined1 auStack_4d6 [6];
  uint *******pppppppuStack_4d0;
  uint uStack_4c8;
  char cStack_4c4;
  uint *******pppppppuStack_4c0;
  undefined1 auStack_4b8 [8];
  ulonglong uStack_4b0;
  uint *******pppppppuStack_4a8;
  uint *******pppppppuStack_4a0;
  short asStack_498 [4];
  uint *******pppppppuStack_490;
  uint *******pppppppuStack_488;
  undefined1 uStack_480;
  undefined1 uStack_47f;
  undefined1 uStack_47e;
  undefined1 uStack_47d;
  undefined1 auStack_47c [4];
  short asStack_478 [2];
  short asStack_474 [2];
  uint *******pppppppuStack_470;
  uint ******ppppppuStack_468;
  uint *******pppppppuStack_460;
  uint *******pppppppuStack_458;
  longlong lStack_450;
  undefined8 uStack_448;
  uint *******pppppppuStack_438;
  undefined8 uStack_430;
  undefined1 uStack_428;
  longlong *plStack_420;
  undefined4 uStack_418;
  undefined1 uStack_414;
  undefined2 uStack_412;
  undefined2 uStack_410;
  undefined2 uStack_40e;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined2 uStack_404;
  undefined4 uStack_400;
  undefined2 uStack_3fc;
  undefined8 uStack_3f8;
  uint *******pppppppuStack_3f0;
  undefined8 uStack_3e8;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined8 auStack_3c8 [51];
  undefined4 uStack_230;
  undefined8 uStack_218;
  undefined4 uStack_1c0;
  uint *******pppppppuStack_1b8;
  uint *******pppppppuStack_1b0;
  undefined1 *puStack_1a8;
  ulonglong uStack_1a0;
  uint *******pppppppuStack_198;
  undefined8 uStack_190;
  undefined1 *puStack_188;
  ulonglong uStack_180;
  undefined1 auStack_178 [24];
  uint auStack_160 [62];
  undefined1 auStack_68 [32];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_528;
  pppppppuStack_4a8 = param_2;
  pppppppuStack_460 = param_1;
  if (_DAT_1418be234 - 4U < 2) {
    if (0 < *(int *)(param_2 + 0xcc)) {
      pppppppuVar27 = param_2 + 4;
      iVar51 = 0;
      do {
        FUN_1414fc5c0(&DAT_1423f3970,param_1,*pppppppuVar27,_DAT_1426623a0);
        iVar51 = iVar51 + 1;
        pppppppuVar27 = pppppppuVar27 + 1;
      } while (iVar51 < *(int *)(param_2 + 0xcc));
    }
    goto LAB_14150ccd9;
  }
  if (((DAT_1418c9608 != '\0') && ((DAT_1418c960c & 2) == 0)) && (_DAT_1418c9614 - 0x30U < 2))
  goto LAB_14150ccd9;
  uVar19 = FUN_140ece790();
  if (((uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x147ae15
       ) && (*(int *)(param_1 + 0x186) != -1)) && (param_1[0x1b0] == (uint ******)0x0)) {
    if ((*(int *)(param_1 + 0x250) < 8) || (((ulonglong)*param_1[0x24f] & 0x200000000000000) == 0))
    {
      uVar19 = *(uint *)((longlong)param_1 + 0x82c);
      if (((uVar19 >> 0x18 & 1) == 0) && (((ulonglong)param_1[0x105] & 0x1000000) != 0)) {
        if (7 < *(int *)(param_1 + 0x250)) goto LAB_141508b0e;
LAB_141508b28:
        if (((uVar19 >> 0x19 & 1) == 0) && (((ulonglong)param_1[0x105] & 0x2000000) != 0)) {
LAB_141508b43:
          for (ppppppuVar23 = param_1[0xfa]; ppppppuVar23 < param_1[0xfb];
              ppppppuVar23 = ppppppuVar23 + 1) {
            if (*(int *)*ppppppuVar23 == 7) goto LAB_14150934a;
          }
          lVar29 = FUN_140b6ad70(0x14251c138,*(int *)(param_1 + 0x186),
                                 (int *)((longlong)param_1 + 0x1274));
          param_2 = pppppppuStack_4a8;
          if (lVar29 != 0) {
            lVar52 = func_0x000140c272f0(lVar29);
            if (((lVar52 != 0) && (*(int *)(lVar52 + 0x90) == 4)) &&
               ((lVar24 = FUN_1413bdf60(param_1), lVar24 == 0 ||
                (iVar51 = func_0x0001409ce980(lVar24), iVar51 != *(int *)(lVar52 + 0xb0))))) {
              *(undefined4 *)(*(longlong *)(*(longlong *)(lVar29 + 0x130) + 0x58) + 0x30) =
                   0xffffffff;
            }
            plVar30 = *(longlong **)(lVar29 + 0x118);
            plVar36 = *(longlong **)(lVar29 + 0x120);
            plStack_420 = plVar36;
LAB_141508bf0:
            iVar51 = 0;
            param_2 = pppppppuStack_4a8;
            if (plVar30 < plVar36) {
              puVar32 = (undefined8 *)*plVar30;
              sVar16 = (**(code **)*puVar32)(puVar32);
              if (sVar16 != 10) goto LAB_141508fdc;
              uVar47 = _DAT_14250a320 - _DAT_14250a318 >> 3;
              uVar19 = (uint)uVar47;
              if (uVar19 == 0) {
                iVar45 = -1;
                iVar51 = -1;
              }
              else {
                while (0x40 < (int)uVar19) {
                  uVar19 = (uint)(uVar47 >> 1) & 0x7fffffff;
                  iVar45 = uVar19 + iVar51;
                  if (*(int *)(puVar32 + 3) < **(int **)(_DAT_14250a318 + (longlong)iVar45 * 8)) {
                    iVar45 = iVar51;
                  }
                  uVar19 = (int)uVar47 - uVar19;
                  uVar47 = (ulonglong)uVar19;
                  iVar51 = iVar45;
                }
                iVar45 = uVar19 + iVar51;
              }
              if ((iVar45 != -1) && (iVar51 < iVar45)) {
                lVar29 = (longlong)iVar51;
                do {
                  if (*(int *)(puVar32 + 3) == **(int **)(_DAT_14250a318 + lVar29 * 8)) {
                    pppppppuStack_1b8 = (uint *******)CONCAT44(pppppppuStack_1b8._4_4_,iVar51);
                    pppppppuVar27 = *(uint ********)(_DAT_14250a318 + (longlong)iVar51 * 8);
                    pppppppuStack_198 = (uint *******)CONCAT44(pppppppuStack_198._4_4_,0xffffffff);
                    uStack_190 = 0;
                    pppppppuStack_1b0 = pppppppuVar27;
                    if (pppppppuVar27 == (uint *******)0x0) goto LAB_141508fdc;
                    iVar51 = _DAT_14250a568 * 3 +
                             ((int)((int)*(short *)(param_1 + 0x15) +
                                   ((int)*(short *)(param_1 + 0x15) >> 0x1f & 0xfU)) >> 4);
                    iVar45 = _DAT_14250a56c * 3 +
                             ((int)((int)*(short *)((longlong)param_1 + 0xaa) +
                                   ((int)*(short *)((longlong)param_1 + 0xaa) >> 0x1f & 0xfU)) >> 4)
                    ;
                    cStack_4d8 = '\0';
                    pppppppuStack_4c0 = (uint *******)0x0;
                    uStack_500 = CONCAT44(uStack_500._4_4_,iVar51);
                    pppppppuStack_508 = &ppppppuStack_468;
                    iStack_4f8 = iVar45;
                    pppppppuStack_4d0 = pppppppuVar27;
                    FUN_1400e42f0(pppppppuVar27,*(undefined4 *)((longlong)puVar32 + 0x1c),
                                  &uStack_4c8,&uStack_4b0);
                    if (uStack_4c8 != 0xffffffff) {
                      cStack_4d8 = '\x01';
                      pppppppuVar27 = pppppppuStack_4c0;
                      goto LAB_141508e7b;
                    }
                    uStack_500 = CONCAT44(uStack_500._4_4_,iVar51);
                    pppppppuStack_508 = &ppppppuStack_468;
                    iStack_4f8 = iVar45;
                    FUN_1400e4480(pppppppuStack_4d0,*(undefined4 *)((longlong)puVar32 + 0x1c),
                                  &uStack_4c8,&uStack_4b0);
                    if (uStack_4c8 == 0xffffffff) goto LAB_141508fdc;
                    pppppppuVar25 =
                         (uint *******)
                         FUN_1400bb3f0(*(undefined4 *)((longlong)puVar32 + 0x1c),pppppppuVar27 + 1);
                    pppppppuVar27 = pppppppuStack_4c0;
                    if (pppppppuVar25 == (uint *******)0x0) goto LAB_141508e7b;
                    pppppppuVar27 = (uint *******)pppppppuVar25[7];
                    pppppppuStack_4a0 = (uint *******)pppppppuVar25[8];
                    pppppppuStack_488 = pppppppuVar27;
                    pcVar40 = (char *)func_0x000140070450(&pppppppuStack_488,&cStack_4d7,
                                                          &pppppppuStack_4a0);
                    uVar19 = uStack_4c8;
                    iVar45 = _DAT_1423aa348;
                    iVar51 = _DAT_142167754;
                    cVar15 = *pcVar40;
                    pppppppuVar26 = pppppppuVar27;
                    goto joined_r0x000141508ddd;
                  }
                  iVar51 = iVar51 + 1;
                  lVar29 = lVar29 + 1;
                } while (lVar29 < iVar45);
              }
              uStack_190 = 0;
              pppppppuStack_198 = (uint *******)CONCAT44(pppppppuStack_198._4_4_,0xffffffff);
              pppppppuStack_458 = pppppppuStack_198;
              lStack_450 = 0;
              plVar30 = plVar30 + 1;
              goto LAB_141508bf0;
            }
          }
        }
      }
    }
    else {
      uVar19 = *(uint *)((longlong)param_1 + 0x82c);
      if ((uVar19 >> 0x18 & 1) == 0) {
LAB_141508b0e:
        if (((ulonglong)*param_1[0x24f] & 0x400000000000000) == 0) goto LAB_141508b28;
        if ((uVar19 >> 0x19 & 1) == 0) goto LAB_141508b43;
      }
    }
  }
LAB_14150934a:
  iVar51 = 0;
  pppppppuVar27 = (uint *******)0x0;
  ppppppuVar23 = param_1[0x241];
  if (ppppppuVar23 == (uint ******)0x0) {
    if (*(int *)(param_2 + 0xcc) < 1) goto LAB_14150ccd9;
    if ((((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
        (*(int *)(param_1 + 0x28) != -1)) &&
       (lVar29 = FUN_1400bb6d0(*(int *)(param_1 + 0x28),&DAT_1423f3c78), lVar29 != 0)) {
      if ((*(int *)(*(longlong *)(lVar29 + 8) + 0x3a8) < 8) ||
         ((*(byte *)(*(longlong *)(*(longlong *)(lVar29 + 8) + 0x3a0) + 7) & 0x10) == 0)) {
        bVar53 = false;
      }
      else {
        bVar53 = true;
      }
      if ((bVar53) && (pppppppuVar27 = param_2 + 4, iVar45 = iVar51, 0 < *(int *)(param_2 + 0xcc)))
      {
        do {
          if (*(int *)(*pppppppuVar27 + 0x28) != *(int *)(param_1 + 0x28)) {
            FUN_1414fc5c0(&DAT_1423f3970,param_1,*pppppppuVar27,6);
          }
          iVar45 = iVar45 + 1;
          pppppppuVar27 = pppppppuVar27 + 1;
        } while (iVar45 < *(int *)(param_2 + 0xcc));
      }
    }
    if (*(int *)(param_1 + 0x28) == -1) {
      sVar16 = *(short *)((longlong)param_1 + 300);
      uVar47 = (ulonglong)sVar16;
      sVar18 = *(short *)((longlong)param_1 + 0xa4);
      uVar48 = (ulonglong)sVar18;
      if (sVar18 < 0) goto LAB_141509517;
      if (uVar48 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3)) {
        if ((sVar16 < 0) ||
           (lVar29 = *(longlong *)(_DAT_14250eee8 + uVar48 * 8),
           lVar52 = *(longlong *)(lVar29 + 0x178),
           (ulonglong)(*(longlong *)(lVar29 + 0x180) - lVar52 >> 3) <= uVar47)) goto LAB_1415094be;
        lVar29 = *(longlong *)(lVar52 + uVar47 * 8);
        if ((*(int *)(lVar29 + 0x6b0) < 0x11) ||
           ((*(byte *)(*(longlong *)(lVar29 + 0x6a8) + 0x10) & 0x40) == 0)) {
          bVar53 = false;
        }
        else {
          bVar53 = true;
        }
        if (!bVar53) goto LAB_1415094a6;
      }
      else {
LAB_1415094a6:
        if ((sVar18 < 0) || ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= uVar48)) {
LAB_141509517:
          sVar16 = *(short *)((longlong)param_1 + 300);
          sVar18 = *(short *)((longlong)param_1 + 0xa4);
          if (-1 < sVar18) goto LAB_141509539;
        }
        else {
LAB_1415094be:
          if ((-1 < sVar16) &&
             (lVar29 = *(longlong *)(_DAT_14250eee8 + uVar48 * 8),
             lVar52 = *(longlong *)(lVar29 + 0x178),
             uVar47 < (ulonglong)(*(longlong *)(lVar29 + 0x180) - lVar52 >> 3))) {
            lVar29 = *(longlong *)(lVar52 + uVar47 * 8);
            if ((*(int *)(lVar29 + 0x6b0) < 0x13) ||
               ((*(byte *)(*(longlong *)(lVar29 + 0x6a8) + 0x12) & 1) == 0)) {
              bVar53 = false;
            }
            else {
              bVar53 = true;
            }
            if (bVar53) goto LAB_141509670;
            goto LAB_141509517;
          }
          sVar16 = *(short *)((longlong)param_1 + 300);
          sVar18 = *(short *)((longlong)param_1 + 0xa4);
LAB_141509539:
          if ((ulonglong)(longlong)sVar18 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3)) {
            if (-1 < sVar16) {
              lVar29 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar18 * 8);
              lVar52 = *(longlong *)(lVar29 + 0x178);
              if ((ulonglong)(longlong)sVar16 <
                  (ulonglong)(*(longlong *)(lVar29 + 0x180) - lVar52 >> 3)) {
                lVar29 = *(longlong *)(lVar52 + (longlong)sVar16 * 8);
                if ((*(int *)(lVar29 + 0x6b0) < 0x11) ||
                   ((*(byte *)(*(longlong *)(lVar29 + 0x6a8) + 0x10) & 0x10) == 0)) {
                  bVar53 = false;
                }
                else {
                  bVar53 = true;
                }
                if (bVar53) goto LAB_141509670;
                goto LAB_1415095be;
              }
            }
          }
          else {
LAB_1415095be:
            if ((sVar18 < 0) ||
               ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar18))
            goto LAB_141509626;
          }
          if (-1 < sVar16) {
            lVar29 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar18 * 8);
            lVar52 = *(longlong *)(lVar29 + 0x178);
            if ((ulonglong)(longlong)sVar16 <
                (ulonglong)(*(longlong *)(lVar29 + 0x180) - lVar52 >> 3)) {
              lVar29 = *(longlong *)(lVar52 + (longlong)sVar16 * 8);
              if ((*(int *)(lVar29 + 0x6b0) < 0xe) ||
                 ((*(byte *)(*(longlong *)(lVar29 + 0x6a8) + 0xd) & 0x40) == 0)) {
                bVar53 = false;
              }
              else {
                bVar53 = true;
              }
              if (bVar53) goto LAB_141509670;
            }
          }
        }
LAB_141509626:
        uVar17 = *(undefined2 *)((longlong)param_1 + 300);
        uVar3 = *(undefined2 *)((longlong)param_1 + 0xa4);
        cVar15 = func_0x000140073e80(0x14250eec8,uVar3,uVar17,0x6f);
        if ((cVar15 == '\0') &&
           (cVar15 = func_0x000140073e80(0x14250eec8,uVar3,uVar17,0x83), cVar15 == '\0'))
        goto LAB_1415096b9;
      }
LAB_141509670:
      pppppppuVar27 = param_2 + 4;
      iVar45 = iVar51;
      if (0 < *(int *)(param_2 + 0xcc)) {
        do {
          cVar15 = FUN_14140bba0(param_1,*pppppppuVar27);
          if (cVar15 != '\0') {
            FUN_1414fc5c0(&DAT_1423f3970,param_1,*pppppppuVar27,6);
          }
          iVar45 = iVar45 + 1;
          pppppppuVar27 = pppppppuVar27 + 1;
        } while (iVar45 < *(int *)(param_2 + 0xcc));
      }
    }
LAB_1415096b9:
    cVar15 = func_0x0001413a7400(param_1);
    if ((cVar15 == '\0') || ((*(uint *)((longlong)param_1 + 0x11c) & 0x1000) != 0)) {
      if ((_DAT_1418be238 == 0) && (cVar15 = func_0x0001413a7620(), cVar15 != '\0')) {
        if ((*param_2 == (uint ******)0x0) || ((*(byte *)((longlong)param_2 + 0xc) & 4) == 0)) {
          bVar53 = false;
          if (*(short *)((longlong)param_1 + 0x354) != -30000) {
            bVar53 = true;
          }
        }
        else {
          bVar53 = true;
        }
        if ((((param_1[0x9b] != (uint ******)0x0) &&
             (*(short *)((longlong)param_1[0x9b] + 0x14) == 0x1a)) &&
            (((*(byte *)((longlong)param_2 + 0xc) & 1) == 0 || (!bVar53)))) &&
           (pppppppuVar27 = param_2 + 4, 0 < *(int *)(param_2 + 0xcc))) {
          do {
            ppppppuVar23 = *pppppppuVar27;
            iVar45 = FUN_14140bab0(param_1,ppppppuVar23);
            if (((iVar45 == 0x14) && (cVar15 = FUN_1413c68d0(ppppppuVar23), cVar15 != '\0')) &&
               (*(int *)(*pppppppuVar27 + 0x7b) == -1)) {
              FUN_1414fc5c0(&DAT_1423f3970,param_1,*pppppppuVar27,6);
            }
            iVar51 = iVar51 + 1;
            pppppppuVar27 = pppppppuVar27 + 1;
          } while (iVar51 < *(int *)(param_2 + 0xcc));
        }
        ppppppuVar23 = (uint ******)0x0;
        if ((*(short *)(param_1 + 0x14) == 0x62) &&
           (iVar51 = *(int *)((longlong)param_1 + 0x3bc), iVar51 != -1)) {
          iVar45 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
          ppppppuVar39 = ppppppuVar23;
          if (iVar45 != 0) {
            iVar45 = iVar45 + -1;
            iVar20 = 0;
            if (-1 < iVar45) {
              do {
                iVar46 = iVar45 + iVar20 >> 1;
                ppppppuVar39 = *(uint *******)(_DAT_142407530 + (longlong)iVar46 * 8);
                iVar41 = *(int *)(ppppppuVar39 + 0x26);
                if (iVar41 == iVar51) break;
                iVar14 = iVar46 + -1;
                if (iVar41 < iVar51) {
                  iVar20 = iVar46 + 1;
                  iVar14 = iVar45;
                }
                iVar45 = iVar14;
                ppppppuVar39 = ppppppuVar23;
              } while (iVar20 <= iVar45);
            }
          }
          if ((((ppppppuVar39 != (uint ******)0x0) && (param_1[0x76] == ppppppuVar39)) &&
              ((((ulonglong)ppppppuVar39[0x22] & 2) == 0 && (ppppppuVar39[0x9b] != (uint *****)0x0))
              )) && ((sVar16 = *(short *)((longlong)ppppppuVar39[0x9b] + 0x14), sVar16 == 0x1a ||
                     (sVar16 == 0x23)))) {
            pppppppuVar27 = param_2 + 4;
            iVar51 = 0;
            if (0 < *(int *)(param_2 + 0xcc)) {
              do {
                ppppppuVar23 = *pppppppuVar27;
                if ((*(int *)(ppppppuVar23 + 0x7b) == -1) &&
                   (ppppppuVar23 == (uint ******)ppppppuVar39[0x92])) {
                  FUN_1414fc5c0(&DAT_1423f3970,param_1,ppppppuVar23,6);
                }
                iVar51 = iVar51 + 1;
                pppppppuVar27 = pppppppuVar27 + 1;
              } while (iVar51 < *(int *)(param_2 + 0xcc));
            }
          }
        }
        iVar51 = 0;
        switch(*(undefined2 *)(param_1 + 0x14)) {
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
          pppppppuVar27 = param_2 + 4;
          iVar51 = 0;
          pppppppuVar25 = pppppppuVar27;
          if (0 < *(int *)(param_2 + 0xcc)) {
            do {
              if (*(int *)(*pppppppuVar25 + 0x7b) == -1) {
                uVar17 = FUN_1413a7840();
                switch(uVar17) {
                case 1:
                case 5:
                case 9:
                case 0xc:
                case 0xe:
                case 0x10:
                  break;
                default:
code_r0x000141509fbb:
                  plVar30 = (longlong *)FUN_1413e51b0(param_1);
                  if ((plVar30 != (longlong *)0x0) &&
                     (lVar29 = (**(code **)(*plVar30 + 0x58))(plVar30), lVar29 != 0)) {
                    FUN_1400bc210(&pppppppuStack_438,lVar29,*(undefined4 *)(*pppppppuVar27 + 0x26));
                    pppppppuStack_4c0._0_4_ = -1;
                    pppppppuStack_4c0 = (uint *******)0xffffffff;
                    iVar45 = (int)pppppppuStack_4c0;
                    if ((char)uStack_430 != '\0') {
                      iVar45 = (int)pppppppuStack_438;
                    }
                    if (iVar45 != -1) break;
                  }
                  cVar15 = FUN_14140bba0(param_1,*pppppppuVar27);
                  if (cVar15 == '\0') goto code_r0x00014150a033;
                  break;
                case 6:
                  if ((*(byte *)((longlong)*pppppppuVar25 + 0x11c) & 0x80) != 0)
                  goto code_r0x000141509fbb;
                }
                FUN_1414fc5c0(&DAT_1423f3970,param_1,*pppppppuVar27,6);
              }
code_r0x00014150a033:
              iVar51 = iVar51 + 1;
              pppppppuVar27 = pppppppuVar27 + 1;
              pppppppuVar25 = pppppppuVar25 + 1;
            } while (iVar51 < *(int *)(param_2 + 0xcc));
          }
          break;
        default:
          pppppppuVar27 = param_2 + 4;
          pppppppuVar25 = pppppppuVar27;
          if (0 < *(int *)(param_2 + 0xcc)) {
            do {
              ppppppuVar23 = *pppppppuVar27;
              if ((((ppppppuVar23[0x241] != (uint *****)0x0) &&
                   (*(int *)(ppppppuVar23 + 0x7b) == -1)) && (*(int *)(ppppppuVar23 + 0x2a) != -1))
                 && ((*(byte *)((longlong)ppppppuVar23 + 0x11c) & 0x80) == 0)) {
                FUN_1414fc5c0(&DAT_1423f3970,param_1,*pppppppuVar25,6);
              }
              iVar51 = iVar51 + 1;
              pppppppuVar27 = pppppppuVar27 + 1;
              pppppppuVar25 = pppppppuVar25 + 1;
            } while (iVar51 < *(int *)(param_2 + 0xcc));
          }
        }
      }
      else {
        cStack_4d7 = '\0';
        cStack_4c4 = '\0';
        param_2 = param_2 + 4;
        uStack_4c8 = 0;
        if (0 < *(int *)(pppppppuStack_4a8 + 0xcc)) {
          do {
            uVar19 = uStack_4c8;
            bVar53 = false;
            uVar22 = FUN_14140bab0(param_1,*param_2);
            switch(uVar22) {
            case 0:
              if ((((((*(int *)(param_1 + 0x7a) == -1) &&
                     (lVar29 = FUN_1413cc010(param_1), lVar29 == 0)) &&
                    (ppppppuVar23 = *param_2, ((ulonglong)ppppppuVar23[0x22] & 0x4000000) == 0)) &&
                   (((lVar29 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(ppppppuVar23 + 0x186),
                                             (longlong)ppppppuVar23 + 0x1274), lVar29 == 0 ||
                     (sVar16 = FUN_140baf080(lVar29,4,0xffffffff), sVar16 < 1)) &&
                    ((sVar16 = FUN_1413a7d80(*param_2,6,0xffffffff), sVar16 < 1 &&
                     ((sVar16 = FUN_1413a7e80(*param_2,7,0xffffffff), sVar16 < 1 &&
                      (sVar16 = FUN_1413a7d80(param_1,4,0xffffffff), sVar16 < 1)))))))) &&
                  ((sVar16 = FUN_1413a7d80(param_1,6,0xffffffff), sVar16 < 1 &&
                   ((sVar16 = FUN_1413a7e80(param_1,7,0xffffffff), sVar16 < 1 &&
                    ((*(uint *)((longlong)param_1 + 0x114) >> 0x17 & 1) == 0)))))) &&
                 ((_DAT_1418be238 != 0 ||
                  (((((param_1[0x24d] == (uint ******)0x0 &&
                      (((ulonglong)param_1[0x22] & 0x8c0) == 0)) &&
                     ((*(uint *)((longlong)param_1 + 0x114) >> 0x16 & 1) == 0)) &&
                    (((*(uint *)((longlong)param_1 + 0x11c) & 0x1000) == 0 &&
                     (-1 < *(int *)(param_1 + 0x23))))) &&
                   (*(short *)(_DAT_1423bc668 + 0xcee) == 0x10)))))) {
                pppppppuStack_490 = (uint *******)0x0;
                if (cStack_4c4 == '\0') {
                  sVar16 = FUN_14140c040(param_1,1);
                  if (sVar16 == 0x10) {
                    bVar53 = true;
                    lVar29 = FUN_1413bdf60(param_1);
                    if (((lVar29 == 0) || (lVar29 = func_0x0001409ce920(lVar29), lVar29 == 0)) ||
                       ((*(short *)(lVar29 + 0xcee) != 0x10 ||
                        (sVar16 = FUN_1413a7d80(param_1,0,*(undefined4 *)(lVar29 + 4)), sVar16 == 0)
                        ))) {
                      bVar53 = false;
                    }
                    if (((((*(int *)((longlong)param_1 + 0x14c) == -1) ||
                          (lVar29 = FUN_140073ba0(&DAT_14250a2e8), lVar29 == 0)) ||
                         (*(int *)(lVar29 + 4) == -1)) ||
                        (((lVar29 = FUN_14007f150(_DAT_14250dfd8), lVar29 == 0 ||
                          (lVar29 = func_0x0001409ce920(lVar29), lVar29 == 0)) ||
                         (*(short *)(lVar29 + 0xcee) == 0x10)))) && (bVar53)) {
                      if (*(int *)(param_1 + 0x186) != -1) {
                        pppppppuStack_490 = (uint *******)func_0x0001413cc070(param_1);
                        pppppppuVar27 = (uint *******)pppppppuStack_490[0x1d];
                        pppppppuStack_4c0 = (uint *******)pppppppuStack_490[0x1e];
                        pppppppuStack_4d0 = pppppppuVar27;
                        pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_480,
                                                              &pppppppuStack_4c0);
                        cVar15 = *pcVar40;
                        while (cVar15 < '\0') {
                          sVar16 = (*(code *)***pppppppuVar27)();
                          if (((sVar16 == 0) &&
                              (psVar31 = (short *)func_0x00014007f120(&DAT_1423f3c78,
                                                                      *(undefined4 *)
                                                                       (*pppppppuVar27 + 1)),
                              psVar31 != (short *)0x0)) && (*psVar31 == 8))
                          goto code_r0x00014150a3f0;
                          pppppppuVar27 = pppppppuVar27 + 1;
                          pppppppuStack_4d0 = pppppppuVar27;
                          pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_480,
                                                                &pppppppuStack_4c0);
                          cVar15 = *pcVar40;
                        }
                      }
                      cStack_4d7 = '\x01';
                    }
                  }
code_r0x00014150a3f0:
                  cStack_4c4 = '\x01';
                }
                pppppppuVar27 = pppppppuStack_490;
                if (cStack_4d7 != '\0') {
                  FUN_14137fd40(*param_2,asStack_498,asStack_478,asStack_474);
                  cStack_4d8 = '\0';
                  pppppppuVar25 = (uint *******)param_1[0x5a];
                  pppppppuStack_490 = (uint *******)param_1[0x5b];
                  pppppppuStack_4d0 = pppppppuVar25;
                  pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_47e,
                                                        &pppppppuStack_490);
                  cVar15 = *pcVar40;
                  cVar44 = '\0';
                  sVar16 = asStack_498[0];
                  while (asStack_498[0] = sVar16, cVar15 < '\0') {
                    lVar29 = FUN_140076b30(&DAT_142505ca0,*(int *)pppppppuVar25);
                    if ((lVar29 != 0) && (*(short *)(lVar29 + 4) == 0xd)) {
                      pppppppuVar26 = *(uint ********)(lVar29 + 8);
                      pppppppuStack_4c0 = *(uint ********)(lVar29 + 0x10);
                      pppppppuStack_4d0 = pppppppuVar26;
                      pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_47f,
                                                            &pppppppuStack_4c0);
                      cVar15 = *pcVar40;
                      while (cVar15 < '\0') {
                        sVar16 = (*(code *)***pppppppuVar26)();
                        if ((((sVar16 == 0x1a) &&
                             (ppppppuVar23 = *pppppppuVar26,
                             (*(byte *)((longlong)ppppppuVar23 + 0x14) & 1) == 0)) &&
                            (cVar15 = (*(code *)(*ppppppuVar23)[4])(ppppppuVar23), cVar15 == '\0'))
                           && (lVar29 = FUN_1400bb3f0(*(undefined4 *)(*param_2 + 0x26),
                                                      ppppppuVar23 + 9), lVar29 != 0))
                        goto LAB_14150aac2;
                        pppppppuVar26 = pppppppuVar26 + 1;
                        pppppppuStack_4d0 = pppppppuVar26;
                        pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_47f,
                                                              &pppppppuStack_4c0);
                        cVar15 = *pcVar40;
                      }
                    }
                    pppppppuVar25 = (uint *******)((longlong)pppppppuVar25 + 4);
                    pppppppuStack_4d0 = pppppppuVar25;
                    pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_47e,
                                                          &pppppppuStack_490);
                    cVar44 = cStack_4d8;
                    sVar16 = asStack_498[0];
                    cVar15 = *pcVar40;
                  }
                  if (sVar16 != -30000) {
                    uStack_500 = uStack_500 & 0xffffffffffffff00;
                    pppppppuStack_508 =
                         (uint *******)((ulonglong)pppppppuStack_508 & 0xffffffffffffff00);
                    lVar29 = FUN_1414c3770(&DAT_1423f3970,sVar16,asStack_478[0],asStack_474[0]);
                    if ((lVar29 != 0) &&
                       (iVar51 = func_0x0001409ce980(lVar29), uVar19 = uStack_4c8, iVar51 != -1)) {
                      if (*(int *)(param_1 + 0x186) == -1) {
                        if (*(int *)(param_1 + 0x28) == iVar51) goto code_r0x00014150a5b9;
                        lVar29 = func_0x00014007f120(&DAT_1423f3c78);
                        uVar19 = uStack_4c8;
                        if (lVar29 != 0) {
                          pppppppuVar27 = *(uint ********)(lVar29 + 0xb8);
                          pppppppuStack_4c0 = *(uint ********)(lVar29 + 0xc0);
                          pppppppuStack_4d0 = pppppppuVar27;
                          pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_47d,
                                                                &pppppppuStack_4c0);
                          cVar15 = *pcVar40;
                          pppppppuVar25 = pppppppuVar27;
                          uVar19 = uStack_4c8;
                          while (uStack_4c8 = uVar19, cVar15 < '\0') {
                            if ((*(short *)*pppppppuVar27 == 1) &&
                               (pppppppuVar25 = pppppppuVar27,
                               *(int *)((longlong)*pppppppuVar27 + 4) == iVar51))
                            goto code_r0x00014150a5b9;
                            pppppppuVar27 = pppppppuVar25 + 1;
                            pppppppuVar25 = pppppppuVar27;
                            pppppppuStack_4d0 = pppppppuVar27;
                            pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,&uStack_47d,
                                                                  &pppppppuStack_4c0);
                            uVar19 = uStack_4c8;
                            cVar15 = *pcVar40;
                          }
                        }
                      }
                      else if (((pppppppuVar27 != (uint *******)0x0) ||
                               (lVar29 = func_0x0001413cc070(param_1), uVar19 = uStack_4c8,
                               lVar29 != 0)) &&
                              (cVar15 = FUN_1413a7ee0(param_1,iVar51), uVar19 = uStack_4c8,
                              sVar16 = asStack_498[0], cVar15 != '\0')) {
code_r0x00014150a5b9:
                        pppppppuVar27 = _DAT_142505ca0;
                        pppppppuStack_4a0 = (uint *******)CONCAT44(pppppppuStack_4a0._4_4_,iVar51);
                        pppppppuStack_490 = _DAT_142505ca0;
                        pppppppuStack_4d0 = _DAT_142505ca0;
                        pppppppuStack_488 = _DAT_142505ca8;
                        pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4b8,
                                                              &pppppppuStack_488);
                        if (*pcVar40 < '\0') {
                          do {
                            ppppppuVar23 = *pppppppuVar27;
                            if (*(short *)((longlong)ppppppuVar23 + 4) == 0xd) {
                              pppppppuVar25 = (uint *******)ppppppuVar23[1];
                              pppppppuStack_4c0 = (uint *******)ppppppuVar23[2];
                              pppppppuStack_4d0 = pppppppuVar25;
                              pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_47c,
                                                                    &pppppppuStack_4c0);
                              cVar15 = *pcVar40;
                              while (cVar15 < '\0') {
                                sVar16 = (*(code *)***pppppppuVar25)();
                                if ((((sVar16 == 0x1a) &&
                                     (ppppppuVar39 = *pppppppuVar25, cVar44 = cStack_4d8,
                                     (*(byte *)((longlong)ppppppuVar39 + 0x14) & 1) == 0)) &&
                                    ((cVar15 = (*(code *)(*ppppppuVar39)[4])(ppppppuVar39),
                                     cVar44 = cStack_4d8, cVar15 == '\0' &&
                                     ((*(int *)(ppppppuVar39 + 0x15) == -1 &&
                                      (iVar45 = FUN_1400bb5a0(iVar51,ppppppuVar39 + 0x12),
                                      cVar44 = cStack_4d8, iVar45 != -1)))))) &&
                                   (lVar29 = FUN_1400bb3f0(*(undefined4 *)(*param_2 + 0x26),
                                                           ppppppuVar39 + 9), cVar44 = cStack_4d8,
                                   lVar29 != 0)) {
                                  if (*(int *)(param_1 + 0x186) == -1) {
                                    (*(code *)(*param_1)[4])(param_1,0,1,0);
                                  }
                                  FUN_1400bb4a0(*(int *)(param_1 + 0x186),ppppppuVar39 + 0xf);
                                  FUN_1400bb4a0(*(uint *)ppppppuVar23,param_1 + 0x5a);
                                  cStack_4d8 = '\x01';
                                  cVar44 = '\x01';
                                }
                                pppppppuVar25 = pppppppuVar25 + 1;
                                pppppppuStack_4d0 = pppppppuVar25;
                                pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_47c
                                                                      ,&pppppppuStack_4c0);
                                pppppppuVar27 = pppppppuStack_490;
                                cVar15 = *pcVar40;
                              }
                              uVar19 = uStack_4c8;
                              if (cVar44 != '\0') goto LAB_14150aac2;
                            }
                            pppppppuVar27 = pppppppuVar27 + 1;
                            pppppppuStack_4d0 = pppppppuVar27;
                            pppppppuStack_490 = pppppppuVar27;
                            pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4b8,
                                                                  &pppppppuStack_488);
                          } while (*pcVar40 < '\0');
                          sVar16 = asStack_498[0];
                          uVar19 = uStack_4c8;
                          if (cVar44 != '\0') break;
                        }
                        uVar19 = uStack_4c8;
                        if (((sVar16 != -30000) &&
                            (cVar15 = func_0x000140074d90(param_1), uVar19 = uStack_4c8,
                            cVar15 != '\0')) && (*(int *)(*param_2 + 0x186) != -1)) {
                          if (*(int *)(param_1 + 0x186) == -1) {
                            (*(code *)(*param_1)[4])(extraout_XMM0_Qa,0,1,0);
                          }
                          puVar28 = (undefined4 *)FUN_14007dfc0();
                          *(undefined2 *)(puVar28 + 1) = 0xd;
                          FUN_1400bb4a0(*puVar28,param_1 + 0x5a);
                          lVar29 = FUN_14007dff0(puVar28,0x1a,0xffffffff);
                          FUN_1400bb4a0(*(int *)(param_1 + 0x186),lVar29 + 0x78);
                          func_0x000140070a40(lVar29 + 0x90,&pppppppuStack_4a0);
                          *(int *)(lVar29 + 0xb0) = _DAT_142167754;
                          *(int *)(lVar29 + 0xb4) = _DAT_1423aa348;
                          pppppppuStack_438 = (uint *******)FUN_1415530e0(0x28);
                          puVar28 = (undefined4 *)func_0x000140078bf0(pppppppuStack_438);
                          puVar28[2] = 4;
                          *puVar28 = *(undefined4 *)(*param_2 + 0x26);
                          puVar28[1] = *(undefined4 *)(*param_2 + 0x186);
                          puVar28[6] = _DAT_14250a568 * 0x30 + (int)asStack_498[0];
                          puVar28[7] = _DAT_14250a56c * 0x30 + (int)asStack_478[0];
                          puVar28[8] = asStack_474[0] + _DAT_14250a570;
                          FUN_1400bb5d0(puVar28,lVar29 + 0x48);
                          pppppppuVar27 = _DAT_142407548;
                          pppppppuStack_4d0 = _DAT_142407548;
                          pppppppuStack_4c0 = _DAT_142407550;
                          pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,
                                                                &pppppppuStack_4c0);
                          cVar15 = *pcVar40;
                          while (uVar19 = uStack_4c8, cVar15 < '\0') {
                            ppppppuVar23 = *pppppppuVar27;
                            iVar51 = *(int *)(ppppppuVar23 + 0x26);
                            if (iVar51 != *(int *)(param_1 + 0x26)) {
                              iVar45 = *(int *)(*param_2 + 0x26);
                              if ((iVar51 != iVar45) &&
                                 (((*(int *)(ppppppuVar23 + 0x7a) == iVar45 ||
                                   (iVar45 = *(int *)(*param_2 + 0x7a), iVar45 == iVar51)) ||
                                  ((iVar45 == *(int *)(ppppppuVar23 + 0x7a) && (iVar45 != -1)))))) {
                                FUN_14137fd40(ppppppuVar23,&pppppppuStack_470,&ppppppuStack_468,
                                              &uStack_4b0);
                                pppppppuStack_438 = (uint *******)FUN_1415530e0(0x28);
                                puVar28 = (undefined4 *)func_0x000140078bf0(pppppppuStack_438);
                                puVar28[2] = 4;
                                *puVar28 = *(undefined4 *)(*pppppppuVar27 + 0x26);
                                puVar28[1] = *(undefined4 *)(*pppppppuVar27 + 0x186);
                                puVar28[6] = _DAT_14250a568 * 0x30 + (int)(short)pppppppuStack_470;
                                puVar28[7] = _DAT_14250a56c * 0x30 + (int)(short)ppppppuStack_468;
                                puVar28[8] = (short)uStack_4b0 + _DAT_14250a570;
                                FUN_1400bb5d0(puVar28,lVar29 + 0x48);
                              }
                            }
                            pppppppuVar27 = pppppppuVar27 + 1;
                            pppppppuStack_4d0 = pppppppuVar27;
                            pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,
                                                                  &pppppppuStack_4c0);
                            cVar15 = *pcVar40;
                          }
                          break;
                        }
                      }
                    }
                  }
code_r0x00014150a794:
                  bVar53 = true;
                  goto code_r0x00014150a796;
                }
              }
              break;
            case 8:
            case 0xe:
            case 0x10:
            case 0x11:
            case 0x13:
            case 0x15:
            case 0x1e:
            case 0x22:
              goto code_r0x00014150a794;
            case 0x1d:
code_r0x00014150a796:
              if ((_DAT_1418be238 == 0) || (bVar53)) {
                uVar49 = 6;
              }
              else {
                uVar49 = 5;
              }
              FUN_1414fc5c0(&DAT_1423f3970,param_1,*param_2,uVar49);
            }
LAB_14150aac2:
            uStack_4c8 = uVar19 + 1;
            param_2 = param_2 + 1;
          } while ((int)uStack_4c8 < *(int *)(pppppppuStack_4a8 + 0xcc));
        }
      }
    }
    else {
      param_2 = param_2 + 4;
      if (0 < *(int *)(pppppppuStack_4a8 + 0xcc)) {
        do {
          cVar15 = FUN_14140bba0(param_1,*param_2);
          if (cVar15 != '\0') {
            FUN_1414fc5c0(&DAT_1423f3970,param_1,*param_2,0);
            sVar16 = *(short *)((longlong)param_1 + 300);
            sVar18 = *(short *)((longlong)param_1 + 0xa4);
            if (((-1 < sVar18) &&
                ((ulonglong)(longlong)sVar18 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3)))
               && ((-1 < sVar16 &&
                   (lVar29 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar18 * 8),
                   lVar52 = *(longlong *)(lVar29 + 0x178),
                   (ulonglong)(longlong)sVar16 <
                   (ulonglong)(*(longlong *)(lVar29 + 0x180) - lVar52 >> 3))))) {
              lVar29 = *(longlong *)(lVar52 + (longlong)sVar16 * 8);
              if ((*(int *)(lVar29 + 0x6b0) < 0x14) ||
                 ((*(byte *)(*(longlong *)(lVar29 + 0x6a8) + 0x13) & 0x10) == 0)) {
                bVar53 = false;
              }
              else {
                bVar53 = true;
              }
              if (bVar53) {
                if (((longlong)param_1[0x1ae] - (longlong)param_1[0x1ad] & 0xfffffffffffffffcU) == 0
                   ) {
                  FUN_1413f44c0(param_1);
                }
                sVar16 = *(short *)((longlong)param_1 + 300);
                sVar18 = *(short *)((longlong)param_1 + 0xa4);
                if ((((-1 < sVar18) &&
                     ((ulonglong)(longlong)sVar18 <
                      (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) && (-1 < sVar16)) &&
                   ((lVar29 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar18 * 8),
                    lVar52 = *(longlong *)(lVar29 + 0x178),
                    (ulonglong)(longlong)sVar16 <
                    (ulonglong)(*(longlong *)(lVar29 + 0x180) - lVar52 >> 3) &&
                    (lVar29 = *(longlong *)(lVar52 + (longlong)sVar16 * 8), lVar29 != 0)))) {
                  uVar47 = *(longlong *)(lVar29 + 0x4228) - *(longlong *)(lVar29 + 0x4220) >> 2;
                  uVar19 = (uint)uVar47;
                  if (0 < (int)uVar19) {
                    if (uVar19 < 2) {
                      uVar19 = 0;
                    }
                    else {
                      uVar19 = FUN_140ece790();
                      uVar19 = (uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) /
                               ((int)(0x7fffffff / (uVar47 & 0xffffffff)) + 1U);
                    }
                    lVar52 = (longlong)
                             *(int *)(*(longlong *)(lVar29 + 0x4220) + (longlong)(int)uVar19 * 4);
                    if (*(int *)((longlong)param_1[0x1ad] + lVar52 * 4) == 0) {
                      lVar52 = *(longlong *)(*(longlong *)(lVar29 + 0x4208) + lVar52 * 8);
                      pppppppuStack_508 =
                           (uint *******)
                           CONCAT62(pppppppuStack_508._2_6_,
                                    *(undefined2 *)((longlong)param_1 + 0xac));
                      alert_producer_13f3fe0(param_1,lVar52,*(undefined2 *)(param_1 + 0x15));
                      piVar4 = *(int **)(lVar29 + 0x4228);
                      for (piVar37 = *(int **)(lVar29 + 0x4220); piVar37 < piVar4;
                          piVar37 = piVar37 + 1) {
                        uVar19 = *(int *)(lVar52 + 8) + 1;
                        if (uVar19 < 2) {
                          uVar19 = 0;
                        }
                        else {
                          uVar21 = FUN_140ece790();
                          uVar19 = (uVar21 + (int)((longlong)((ulonglong)uVar21 * 0x100000003) >>
                                                  0x3f) * 0x7fffffff) /
                                   ((int)(0x7fffffff / (ulonglong)uVar19) + 1U);
                        }
                        *(uint *)((longlong)param_1[0x1ad] + (longlong)*piVar37 * 4) =
                             *(int *)(lVar52 + 8) / 2 + uVar19;
                      }
                    }
                  }
                }
              }
            }
            uVar19 = FUN_140ece790();
            if (((uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) * 0x7fffffff <
                  0x147ae15) || ((*(uint *)((longlong)param_1 + 0x11c) & 0x1000) != 0)) &&
               ((*(short *)((longlong)param_1 + 0x814) != 0 &&
                (*(short *)((longlong)param_1 + 0x814) != 1)))) {
              sVar16 = *(short *)((longlong)param_1 + 300);
              sVar18 = *(short *)((longlong)param_1 + 0xa4);
              if ((((-1 < sVar18) &&
                   ((ulonglong)(longlong)sVar18 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))
                   ) && (-1 < sVar16)) &&
                 (((lVar29 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar18 * 8),
                   lVar52 = *(longlong *)(lVar29 + 0x178),
                   (ulonglong)(longlong)sVar16 <
                   (ulonglong)(*(longlong *)(lVar29 + 0x180) - lVar52 >> 3) &&
                   (iVar45 = *(int *)(*(longlong *)(lVar52 + (longlong)sVar16 * 8) + 0x504),
                   0 < iVar45)) &&
                  (uVar19 = FUN_140ece790(),
                  (int)((uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) *
                                  0x7fffffff) / 0x147ae15) < iVar45)))) {
                *(undefined2 *)((longlong)param_1 + 0x814) = 1;
                uVar19 = FUN_140ece790();
                *(short *)((longlong)param_1 + 0x812) =
                     (short)((uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) *
                                       0x7fffffff) / 0x6cdd22) + 300;
                uStack_190 = 0;
                puStack_188 = (undefined1 *)0x0;
                uStack_180 = 0xf;
                pppppppuStack_198 = (uint *******)0x0;
                pppppppuStack_508 = (uint *******)CONCAT71(pppppppuStack_508._1_7_,1);
                pppppppuVar27 = (uint *******)&pppppppuStack_198;
                pppppppuVar25 = param_1;
                FUN_141346d40(param_1,pppppppuVar27,1);
                puVar13 = puStack_188;
                iVar45 = (int)pppppppuVar27;
                pppppppuStack_1b8 = (uint *******)0x0;
                pppppppuStack_1b0 = (uint *******)0x0;
                puStack_1a8 = (undefined1 *)0x0;
                uStack_1a0 = 0;
                pppppppuVar27 = (uint *******)&pppppppuStack_198;
                if (0xf < uStack_180) {
                  pppppppuVar27 = pppppppuStack_198;
                }
                if ((undefined1 *)0x7fffffffffffffff < puStack_188) {
                  pcVar40 = (char *)FUN_140066ec0();
                  cVar15 = (char)pcVar40;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  *pcVar40 = *pcVar40 + cVar15;
                  pbVar1 = (byte *)(pcVar40 + 0x150a01b);
                  bVar2 = *pbVar1;
                  *pbVar1 = *pbVar1 + (byte)iVar45;
                  iRam00000000d602a13e = iRam00000000d602a13e + (int)puVar13 * 3;
                  iRam00000000bb01509f = iRam00000000bb01509f + -0x44feaf61;
                  piVar37 = (int *)CONCAT71((int7)(CONCAT62((int6)((ulonglong)pcVar40 >> 0x10),
                                                            CONCAT11(((char)*pbVar1 < '\0') << 7 |
                                                                     (*pbVar1 == 0) << 6 |
                                                                     in_AF << 4 |
                                                                     ((POPCOUNT(*pbVar1) & 1U) == 0)
                                                                     << 2 | 2U |
                                                                     CARRY1(bVar2,(byte)iVar45),
                                                                     cVar15)) >> 8),
                                            DAT_a7940150a12c0150);
                  *(int *)((longlong)pppppppuVar27 + -0x3dfeaf59) =
                       *(int *)((longlong)pppppppuVar27 + -0x3dfeaf59) + iVar45;
                  *puVar13 = DAT_a7940150a12c0150;
                  *piVar37 = *piVar37 + (int)piVar37;
                  iVar51 = (int)piVar37 + iRam00000000bb01509f * 5 + *(int *)pppppppuVar25 +
                           *(int *)pppppppuVar25 + *(int *)pppppppuVar25;
                  iRam00000000bb01509f = iRam00000000bb01509f + iVar51 * 3;
                  iVar51 = iVar51 + iRam00000000bb01509f * 3;
                  uVar19 = CONCAT31((int3)((uint)iVar51 >> 8),(char)iVar51 + *(char *)pppppppuVar25)
                           + iRam00000000bb01509f + *(int *)pppppppuVar25;
                  piVar37 = (int *)(ulonglong)uVar19;
                  *piVar37 = *piVar37 + uVar19;
                  *piVar37 = *piVar37 + uVar19;
                  cVar15 = (char)uVar19;
                  *(char *)piVar37 = (char)*piVar37 + cVar15;
                  *(char *)piVar37 = (char)*piVar37 + cVar15;
                  *(char *)piVar37 = (char)*piVar37 + cVar15;
                  *(char *)pppppppuVar25 = *(char *)pppppppuVar25 + cVar15;
                  *(uint *)pppppppuVar25 = *(int *)pppppppuVar25 + uVar19;
                  *(uint *)pppppppuVar25 = *(int *)pppppppuVar25 + uVar19;
                  *(char *)pppppppuVar25 = *(char *)pppppppuVar25 + cVar15;
                  *(char *)(pppppppuVar27 + -0xe) =
                       *(char *)(pppppppuVar27 + -0xe) + (char)(uVar19 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                if (puStack_188 < (undefined1 *)0x10) {
                  puStack_1a8 = puStack_188;
                  uStack_1a0 = 0xf;
                  pppppppuStack_1b8 = (uint *******)*pppppppuVar27;
                  pppppppuStack_1b0 = (uint *******)pppppppuVar27[1];
                }
                else {
                  uVar47 = (ulonglong)puStack_188 | 0xf;
                  if (uVar47 < 0x8000000000000000) {
                    if (uVar47 < 0x16) {
                      uVar47 = 0x16;
                    }
                  }
                  else {
                    uVar47 = 0x7fffffffffffffff;
                  }
                  pppppppuStack_1b8 = (uint *******)FUN_140071e00(uVar47 + 1);
                  puStack_1a8 = puVar13;
                  uStack_1a0 = uVar47;
                  func_0x00014155454e(pppppppuStack_1b8,pppppppuVar27,puVar13 + 1);
                }
                if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
                  func_0x000140070b90(&pppppppuStack_1b8,&UNK_141609db4);
                }
                else {
                  FUN_140071040(&pppppppuStack_1b8,&UNK_141609dac,4);
                }
                FUN_140071040(&pppppppuStack_1b8,&UNK_141609de8,0x10);
                uStack_40c = 0;
                uStack_408 = 0x8ad08ad0;
                uStack_404 = 0x8ad0;
                uStack_400 = 0;
                uStack_3f8 = 0;
                uStack_3e8 = 0xffffffffffffffff;
                uStack_3e0 = 0xffffffff;
                uStack_3dc = 0;
                uStack_3d8 = 0xffffffff;
                uStack_418 = 0x40028;
                uStack_414 = 1;
                uStack_3fc = 2000;
                uStack_412 = *(undefined2 *)(param_1 + 0x15);
                uStack_410 = *(undefined2 *)((longlong)param_1 + 0xaa);
                uStack_40e = *(undefined2 *)((longlong)param_1 + 0xac);
                pppppppuStack_3f0 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppppuStack_1b8,&uStack_418);
                if (0xf < uStack_1a0) {
                  if (0xfff < uStack_1a0 + 1) {
                    if ((char *)0x1f <
                        (char *)((longlong)pppppppuStack_1b8 +
                                (-8 - (longlong)pppppppuStack_1b8[-1]))) {
                      _invalid_parameter_noinfo_noreturn(pppppppuStack_1b8[-1],uStack_1a0 + 0x28);
                      goto LAB_141509d5f;
                    }
                  }
                  func_0x0001415530d0();
                }
                puStack_1a8 = (undefined1 *)0x0;
                uStack_1a0 = 0xf;
                pppppppuStack_1b8 =
                     (uint *******)((ulonglong)pppppppuStack_1b8 & 0xffffffffffffff00);
                if (0xf < uStack_180) {
                  uVar47 = uStack_180 + 1;
                  pppppppuVar27 = pppppppuStack_198;
                  if (0xfff < uVar47) {
                    uVar47 = uStack_180 + 0x28;
                    pppppppuVar27 = (uint *******)pppppppuStack_198[-1];
                    if ((char *)0x1f <
                        (char *)((longlong)pppppppuStack_198 + (-8 - (longlong)pppppppuVar27))) {
LAB_141509d5f:
                      _invalid_parameter_noinfo_noreturn();
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                  }
                  func_0x0001415530d0(pppppppuVar27,uVar47);
                }
              }
            }
          }
          iVar51 = iVar51 + 1;
          param_2 = param_2 + 1;
        } while (iVar51 < *(int *)(pppppppuStack_4a8 + 0xcc));
      }
    }
    goto LAB_14150ccd9;
  }
  iVar51 = *(int *)(ppppppuVar23 + 0x27);
  if ((*(int *)(param_2 + 0xcc) < 1) || (*(int *)(param_1 + 0x7b) != -1)) {
LAB_14150ae6b:
    lVar29 = _DAT_14250a290;
    lVar52 = _DAT_14250a288;
  }
  else {
    switch(iVar51) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xf:
    case 0x11:
      if (iVar51 == 7) {
        bVar53 = ((ulonglong)ppppppuVar23[0x26][4] & 2) == 0;
code_r0x00014150ab83:
        if (bVar53) goto code_r0x00014150ab89;
        goto LAB_14150ae6b;
      }
      if (iVar51 != 4) {
        if (iVar51 != 0x11) goto code_r0x00014150ab89;
        if (_DAT_1418be238 == 0) {
          bVar53 = ((ulonglong)param_1[0x22] & 0x40010) == 0x10;
          goto code_r0x00014150ab83;
        }
        goto LAB_14150ae6b;
      }
      if (((ulonglong)*ppppppuVar23[0x26] & 0x200000000) == 0) goto LAB_14150ae6b;
code_r0x00014150ab89:
      bVar53 = true;
      if (((ulonglong)param_1[0x22] & 0x40000) != 0) {
        if ((*(short *)(param_1 + 0x14) == 0x65) ||
           (bVar53 = true, *(short *)(param_1 + 0x14) == 100)) {
          bVar53 = false;
        }
        cVar15 = func_0x000140073e80(0x14250eec8,*(undefined2 *)((longlong)param_1 + 0xa4),
                                     *(undefined2 *)((longlong)param_1 + 300));
        if (cVar15 != '\0') {
          bVar53 = false;
        }
      }
      iVar45 = 0;
      if (param_1[0x9b] == (uint ******)0x0) {
        uVar19 = *(uint *)(param_1 + 0x23) & 0x20000;
      }
      else {
        uVar19 = (uint)(*(short *)((longlong)param_1[0x9b] + 0x14) == 0xdc);
      }
      if ((uVar19 != 0) || (!bVar53)) goto LAB_14150ae6b;
      bVar53 = false;
      pppppppuVar27 = param_2 + 4;
      if (*(int *)(pppppppuStack_4a8 + 0xcc) < 1) goto LAB_14150ae6b;
      do {
        ppppppuVar39 = *pppppppuVar27;
        if (iVar51 == 6) {
          if (*(int *)((longlong)param_1 + 0xa4) != *(int *)((longlong)ppppppuVar39 + 0xa4))
          goto code_r0x00014150ac95;
        }
        else {
          if (iVar51 == 0xf) {
            pppppuVar5 = ppppppuVar23[0x26];
            if (*(int *)((longlong)pppppuVar5 + 0x44) == -1) {
              if (*(int *)((longlong)pppppuVar5 + 0x3c) != -1) {
                if (*(int *)((longlong)ppppppuVar39 + 0xa4) != *(int *)((longlong)pppppuVar5 + 0x3c)
                   ) goto code_r0x00014150ad4e;
                if (*(int *)(pppppuVar5 + 8) != -1) {
                  bVar54 = (int)*(short *)((longlong)ppppppuVar39 + 300) == *(int *)(pppppuVar5 + 8)
                  ;
                  goto code_r0x00014150ac8f;
                }
              }
            }
            else {
              bVar54 = *(int *)(ppppppuVar39 + 0x186) == *(int *)((longlong)pppppuVar5 + 0x44);
code_r0x00014150ac8f:
              if (!bVar54) goto code_r0x00014150ad4e;
            }
          }
code_r0x00014150ac95:
          if (ppppppuVar39[0x1b0] == (uint *****)0x0) {
            if ((*(int *)(ppppppuVar39 + 0x250) < 8) ||
               (((ulonglong)*ppppppuVar39[0x24f] & 0x400000000000000) == 0)) {
              if (((*(uint *)((longlong)ppppppuVar39 + 0x82c) & 0x2000000) == 0) &&
                 (((ulonglong)ppppppuVar39[0x105] & 0x2000000) != 0)) goto code_r0x00014150acdb;
              goto code_r0x00014150acfd;
            }
            if ((*(uint *)((longlong)ppppppuVar39 + 0x82c) & 0x2000000) != 0)
            goto code_r0x00014150acfd;
code_r0x00014150acdb:
            cVar15 = func_0x000140a99f60((int)*(short *)(ppppppuVar39 + 0x14));
            if ((cVar15 == '\0') && (sVar16 = FUN_1413a7e30(ppppppuVar39,0xffffffff), sVar16 == 0))
            goto code_r0x00014150acfd;
          }
          else {
code_r0x00014150acfd:
            iVar20 = FUN_1414fc280();
            if (iVar20 == -1) goto code_r0x00014150ad4e;
          }
          if ((_DAT_1418be238 != 0) || ((*(byte *)((longlong)param_1 + 0x11c) & 0x80) == 0)) {
            FUN_1414fc5c0(&DAT_1423f3970,param_1,ppppppuVar39);
            bVar53 = true;
          }
        }
code_r0x00014150ad4e:
        lVar29 = _DAT_14250a290;
        iVar45 = iVar45 + 1;
        pppppppuVar27 = pppppppuVar27 + 1;
      } while (iVar45 < *(int *)(pppppppuStack_4a8 + 0xcc));
      if (!bVar53) goto LAB_14150ae6b;
      ppppppuVar39 = param_1[0x241];
      while (lVar52 = _DAT_14250a288, *(int *)(ppppppuVar39 + 0x27) != 4) {
        iVar45 = *(int *)(ppppppuVar39 + 8);
        if (iVar45 == -1) goto code_r0x00014150ae79;
        uVar47 = _DAT_14250a290 - _DAT_14250a288 >> 3;
        uVar19 = (uint)uVar47;
        if (uVar19 == 0) {
          iVar41 = -1;
          iVar20 = -1;
        }
        else {
          iVar20 = 0;
          while (0x40 < (int)uVar19) {
            uVar19 = (uint)(uVar47 >> 1) & 0x7fffffff;
            iVar41 = uVar19 + iVar20;
            if (iVar45 < **(int **)(_DAT_14250a288 + (longlong)iVar41 * 8)) {
              iVar41 = iVar20;
            }
            uVar19 = (int)uVar47 - uVar19;
            uVar47 = (ulonglong)uVar19;
            iVar20 = iVar41;
          }
          iVar41 = uVar19 + iVar20;
        }
        if ((iVar41 == -1) || (iVar41 <= iVar20)) goto code_r0x00014150ae79;
        lVar24 = (longlong)iVar20;
        while (iVar45 != **(int **)(_DAT_14250a288 + lVar24 * 8)) {
          iVar20 = iVar20 + 1;
          lVar24 = lVar24 + 1;
          if (iVar41 <= lVar24) goto code_r0x00014150ae79;
        }
        ppppppuVar39 = *(uint *******)(_DAT_14250a288 + (longlong)iVar20 * 8);
        if (ppppppuVar39 == (uint ******)0x0) goto code_r0x00014150ae79;
      }
      if ((((((ulonglong)*ppppppuVar39[0x26] & 0x100000000) == 0) &&
           (cVar15 = func_0x000140074d90(param_1), cVar15 != '\0')) &&
          (cVar15 = func_0x000140074d40(), cVar15 != '\0')) &&
         (cVar15 = func_0x0001400747f0(extraout_XMM0_Qa_00,7), cVar15 == '\0')) {
        FUN_141406700(param_1,0x7e);
        goto LAB_14150ae6b;
      }
      break;
    default:
      goto LAB_14150ae6b;
    }
  }
code_r0x00014150ae79:
  pppppppuVar25 = _DAT_1424103e0;
  switch(iVar51) {
  case 1:
  case 7:
  case 0xf:
    if ((((iVar51 != 7) || (((ulonglong)ppppppuVar23[0x26][4] & 2) != 0)) &&
        ((longlong)param_1[0x241][5] - (longlong)param_1[0x241][4] >> 2 == 0)) &&
       (0 < *(int *)(pppppppuStack_4a8 + 0xcc))) {
      pppppppuStack_1b8 = (uint *******)0x0;
      pppppppuStack_1b0 = (uint *******)0x0;
      uVar47 = 0;
      puStack_1a8 = (undefined1 *)0x0;
      pppppppuVar27 = pppppppuStack_4a8 + 4;
      sVar16 = FUN_141358910(param_1);
      uVar47 = uVar47 & 0xffffffff;
      pppppppuVar25 = pppppppuStack_4a8;
      do {
        pppppppuVar26 = (uint *******)*pppppppuVar27;
        pppppppuStack_4c0 = pppppppuVar26;
        if ((((*(uint *)(pppppppuVar26 + 0x23) & 0x1200) == 0) &&
            (((ulonglong)pppppppuVar26[0x22] & 0x2010002) == 0)) &&
           (((*(uint *)(pppppppuVar26 + 0x23) >> 10 & 1) == 0 &&
            (cVar15 = func_0x000140074d40(pppppppuVar26), pppppppuVar25 = pppppppuStack_4a8,
            cVar15 != '\0')))) {
          if (iVar51 == 0xf) {
            pppppuVar5 = ppppppuVar23[0x26];
            if (*(int *)((longlong)pppppuVar5 + 0x44) == -1) {
              if (*(int *)((longlong)pppppuVar5 + 0x3c) != -1) {
                if (*(int *)((longlong)pppppppuVar26 + 0xa4) !=
                    *(int *)((longlong)pppppuVar5 + 0x3c)) goto code_r0x00014150c7e2;
                if (*(int *)(pppppuVar5 + 8) != -1) {
                  bVar53 = (int)*(short *)((longlong)pppppppuVar26 + 300) ==
                           *(int *)(pppppuVar5 + 8);
                  goto code_r0x00014150c757;
                }
              }
            }
            else {
              bVar53 = *(int *)(pppppppuVar26 + 0x186) == *(int *)((longlong)pppppuVar5 + 0x44);
code_r0x00014150c757:
              if (!bVar53) goto code_r0x00014150c7e2;
            }
          }
          iVar45 = FUN_14140bab0(param_1,pppppppuVar26);
          pppppppuVar25 = pppppppuStack_4a8;
          if (iVar45 == 0) {
            sVar18 = FUN_140073810(*(short *)(pppppppuVar26 + 0x15) - *(short *)(param_1 + 0x15),
                                   *(short *)((longlong)pppppppuVar26 + 0xaa) -
                                   *(short *)((longlong)param_1 + 0xaa),
                                   *(short *)((longlong)pppppppuVar26 + 0xac) -
                                   *(short *)((longlong)param_1 + 0xac));
            if (sVar18 < sVar16) {
              func_0x0001400708c0(&pppppppuStack_1b8);
              func_0x0001400bafb0(&pppppppuStack_1b8,&pppppppuStack_4c0);
              pppppppuVar25 = pppppppuStack_4a8;
              sVar16 = sVar18;
            }
            else {
              pppppppuVar25 = pppppppuStack_4a8;
              if (sVar18 == sVar16) {
                func_0x0001400bafb0(&pppppppuStack_1b8,&pppppppuStack_4c0);
                pppppppuVar25 = pppppppuStack_4a8;
              }
            }
          }
        }
code_r0x00014150c7e2:
        pppppppuVar26 = pppppppuStack_1b8;
        uVar19 = (int)uVar47 + 1;
        uVar47 = (ulonglong)uVar19;
        pppppppuVar27 = pppppppuVar27 + 1;
      } while ((int)uVar19 < *(int *)(pppppppuVar25 + 0xcc));
      uVar47 = (longlong)pppppppuStack_1b0 - (longlong)pppppppuStack_1b8 >> 3;
      if (uVar47 != 0) {
        if ((uint)uVar47 < 2) {
          uVar19 = 0;
        }
        else {
          uVar19 = FUN_140ece790();
          uVar19 = (uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar47 & 0xffffffff)) + 1U);
        }
        pppppppuVar27 = _DAT_142407550;
        ppppppuVar39 = pppppppuVar26[(int)uVar19];
        if (iVar51 != 0xf) {
          uStack_4b0 = uStack_4b0 & 0xffffffff00000000;
          iVar51 = 0;
          pppppppuVar25 = _DAT_142407548;
          iVar45 = 0;
code_r0x00014150c880:
          if (pppppppuVar25 < pppppppuVar27) {
            ppppppuVar43 = *pppppppuVar25;
            if (((ppppppuVar43 != (uint ******)0x0) &&
                (((ulonglong)ppppppuVar43[0x22] & 0x2000002) == 0)) &&
               ((((ulonglong)ppppppuVar43[0x23] & 0x400000) == 0 &&
                ((cVar15 = func_0x000140074830(ppppppuVar43), cVar15 == '\0' &&
                 (lVar29 = func_0x000140074de0(extraout_XMM0_Qa_03,0x17), lVar29 == 0)))))) {
              if ((uint ******)ppppppuVar43[0x241] == ppppppuVar23) {
                lVar29 = func_0x0001413cc070(ppppppuVar43);
                if (lVar29 == 0) {
                  lVar29 = func_0x0001400bd0c0(0x14250eec8,
                                               *(undefined2 *)((longlong)ppppppuVar43 + 0xa4),
                                               *(undefined2 *)((longlong)ppppppuVar43 + 300));
                  if (lVar29 == 0) {
                    iVar45 = (int)uStack_4b0 + 1;
                    uStack_4b0 = CONCAT44(uStack_4b0._4_4_,iVar45);
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                  else {
                    iVar45 = (int)uStack_4b0 + *(int *)(lVar29 + 0x4d0);
                    uStack_4b0 = CONCAT44(uStack_4b0._4_4_,iVar45);
                    pppppppuVar25 = pppppppuVar25 + 1;
                  }
                }
                else {
                  pppppppuStack_508 =
                       (uint *******)((ulonglong)pppppppuStack_508 & 0xffffffffffff0000);
                  iVar45 = FUN_140bdc3a0(lVar29,0,0xffffffff,0xffffffff);
                  iVar45 = (int)uStack_4b0 + iVar45;
                  uStack_4b0 = CONCAT44(uStack_4b0._4_4_,iVar45);
                  pppppppuVar25 = pppppppuVar25 + 1;
                }
                goto code_r0x00014150c880;
              }
              if ((((ppppppuVar43 != ppppppuVar39) &&
                   (*(int *)(ppppppuVar43 + 0x7a) != *(int *)(ppppppuVar39 + 0x26))) &&
                  (*(int *)(ppppppuVar39 + 0x7a) != *(int *)(ppppppuVar43 + 0x26))) &&
                 (((uint ******)ppppppuVar39[0x241] == (uint ******)0x0 ||
                  (ppppppuVar43[0x241] != ppppppuVar39[0x241])))) goto code_r0x00014150c9cb;
              lVar29 = func_0x0001413cc070(ppppppuVar43);
              if (lVar29 == 0) {
                lVar29 = func_0x0001400bd0c0(0x14250eec8,
                                             *(undefined2 *)((longlong)ppppppuVar43 + 0xa4),
                                             *(undefined2 *)((longlong)ppppppuVar43 + 300));
                iVar45 = (int)uStack_4b0;
                if (lVar29 == 0) {
                  iVar51 = iVar51 + 1;
                  pppppppuVar25 = pppppppuVar25 + 1;
                }
                else {
                  iVar51 = iVar51 + *(int *)(lVar29 + 0x4d0);
                  pppppppuVar25 = pppppppuVar25 + 1;
                }
                goto code_r0x00014150c880;
              }
              pppppppuStack_508 = (uint *******)((ulonglong)pppppppuStack_508 & 0xffffffffffff0000);
              iVar45 = FUN_140bdc3a0(lVar29,0,0xffffffff,0xffffffff);
              iVar51 = iVar51 + iVar45;
            }
code_r0x00014150c9cb:
            pppppppuVar25 = pppppppuVar25 + 1;
            iVar45 = (int)uStack_4b0;
            goto code_r0x00014150c880;
          }
          puVar28 = (undefined4 *)FUN_1413cc010(ppppppuVar39);
          ppppppuVar43 = (uint ******)0x0;
          auStack_3c8[0] = 0;
          uStack_230 = 0;
          uStack_218 = 0;
          uStack_1c0 = 0;
          func_0x000140073fc0(auStack_178);
          if (puVar28 == (undefined4 *)0x0) {
            uVar22 = 0xffffffff;
          }
          else {
            uVar22 = *puVar28;
          }
          puStack_4f0 = auStack_3c8;
          iStack_4f8 = 0;
          uStack_500 = CONCAT44(uStack_500._4_4_,*(undefined4 *)(ppppppuVar39 + 0x26));
          pppppppuStack_508 =
               (uint *******)CONCAT44(pppppppuStack_508._4_4_,*(undefined4 *)(ppppppuVar39 + 0x186))
          ;
          FUN_141409120(pppppppuStack_460,auStack_178,0xffffffff,uVar22);
          param_1 = pppppppuStack_460;
          puVar50 = auStack_160;
          ppppppuVar42 = ppppppuVar43;
          ppppppuVar38 = ppppppuVar43;
          do {
            uVar19 = *puVar50;
            if (uVar19 != 0) {
              switch((int)ppppppuVar38) {
              case 0:
              case 3:
              case 6:
              case 7:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xf:
              case 0x17:
              case 0x18:
                if ((int)ppppppuVar42 < (int)uVar19) {
                  ppppppuVar42 = (uint ******)(ulonglong)uVar19;
                }
              }
            }
            uVar19 = (int)ppppppuVar38 + 1;
            ppppppuVar38 = (uint ******)(ulonglong)uVar19;
            puVar50 = puVar50 + 1;
          } while ((int)uVar19 < 0x1f);
          iVar20 = (int)ppppppuVar42;
          if (0 < iVar20) {
            if (100 < iVar20) {
              iVar20 = 100;
            }
            iVar51 = ((iVar20 * 900 + 10000) * iVar51) / 100;
          }
          if ((iVar45 * 3) / 2 < iVar51) {
            ppppppuVar39 = ppppppuVar43;
          }
          FUN_140070d80(auStack_68);
        }
        if (ppppppuVar39 != (uint ******)0x0) {
          if (*(int *)(ppppppuVar39 + 0x186) == -1) {
            (*(code *)(*ppppppuVar39)[4])(ppppppuVar39,0,1,0);
          }
          pppppppuStack_438 = (uint *******)FUN_1415530e0(0x28);
          puVar28 = (undefined4 *)FUN_140080fa0(pppppppuStack_438,0);
          *(undefined2 *)(puVar28 + 1) = 3;
          puVar28[9] = *(undefined4 *)param_1[0x241];
          FUN_1400bb4a0(*puVar28,ppppppuVar23 + 4);
          lVar29 = FUN_14007dff0(puVar28,6,0xffffffff);
          pppppppuVar27 = _DAT_142407550;
          for (pppppppuVar25 = _DAT_142407548; pppppppuVar25 < pppppppuVar27;
              pppppppuVar25 = pppppppuVar25 + 1) {
            ppppppuVar43 = *pppppppuVar25;
            if ((((ulonglong)ppppppuVar43[0x22] & 2) == 0) &&
               ((uint ******)ppppppuVar43[0x241] == ppppppuVar23)) {
              if (*(int *)(ppppppuVar43 + 0x186) == -1) {
                (*(code *)(*ppppppuVar43)[4])(ppppppuVar43,0,1,0);
              }
              FUN_1400bb4a0(*(undefined4 *)(ppppppuVar43 + 0x186));
            }
          }
          pppppppuStack_438 = (uint *******)FUN_1415530e0(0x50);
          pppppppuStack_438[6] = (uint ******)0x0;
          pppppppuStack_438[7] = (uint ******)0x0;
          pppppppuStack_438[8] = (uint ******)0x0;
          ((int *)((longlong)pppppppuStack_438 + 4))[0] = -1;
          ((int *)((longlong)pppppppuStack_438 + 4))[1] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0xc))[0] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0xc))[1] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0x14))[0] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0x14))[1] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0x1c))[0] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0x1c))[1] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0x24))[0] = -1;
          ((int *)((longlong)pppppppuStack_438 + 0x24))[1] = -1;
          *(int *)((longlong)pppppppuStack_438 + 0x2c) = 0;
          *(int *)((longlong)pppppppuStack_438 + 0x4c) = -1;
          *(int *)(pppppppuStack_438 + 9) = 0;
          *(int *)pppppppuStack_438 = *(int *)(ppppppuVar39 + 0x186);
          FUN_1400bb5d0(pppppppuStack_438,lVar29 + 0x60);
          *(undefined4 *)(lVar29 + 0x78) = 0;
          *(int *)(lVar29 + 0x80) = _DAT_142167754;
          *(int *)(lVar29 + 0x84) = _DAT_1423aa348;
        }
      }
      FUN_1400681a0(&pppppppuStack_1b8);
    }
    break;
  case 4:
    if ((*(int *)(ppppppuVar23 + 8) != -1) && (((ulonglong)*ppppppuVar23[0x26] & 0x200000000) != 0))
    {
      FUN_14137fd40(param_1,&uStack_4b0,&pppppppuStack_470,&ppppppuStack_468);
      if (((short)uStack_4b0 != -30000) &&
         (iVar51 = (int)(short)uStack_4b0 / 0x30 + _DAT_14250a568,
         sVar16 = func_0x000140847620((int)(short)uStack_4b0,
                                      (int)((iVar51 >> 0x1f & 0xfU) + iVar51) >> 4),
         (ushort)(sVar16 - 0x1faU) < 0x5dc)) {
        *(uint *)((longlong)ppppppuVar23[0x26] + 4) =
             *(uint *)((longlong)ppppppuVar23[0x26] + 4) | 4;
        ppppppuVar39 = (uint ******)FUN_140073ba0(&DAT_14250a288,*(undefined4 *)(ppppppuVar23 + 8));
        if (ppppppuVar39 == (uint ******)0x0) {
          *(undefined4 *)(ppppppuVar23 + 8) = 0xffffffff;
          FUN_140545360(&UNK_1417a9d88);
        }
        else {
          param_1[0x241] = ppppppuVar39;
          *(int *)(param_1 + 0x240) = *(int *)ppppppuVar39;
        }
      }
    }
    break;
  case 5:
    uVar47 = lVar29 - lVar52 >> 3;
    uVar19 = (uint)uVar47;
    if (uVar19 == 0) {
      iVar45 = -1;
      iVar51 = -1;
    }
    else {
      iVar51 = 0;
      while (0x40 < (int)uVar19) {
        uVar19 = (uint)(uVar47 >> 1) & 0x7fffffff;
        iVar45 = iVar51 + uVar19;
        if (*(int *)(param_1[0x241] + 8) < **(int **)(lVar52 + (longlong)iVar45 * 8)) {
          iVar45 = iVar51;
        }
        uVar19 = (int)uVar47 - uVar19;
        uVar47 = (ulonglong)uVar19;
        iVar51 = iVar45;
      }
      iVar45 = uVar19 + iVar51;
    }
    if ((iVar45 != -1) && (iVar51 < iVar45)) {
      lVar29 = (longlong)iVar51;
      do {
        if (*(int *)(param_1[0x241] + 8) == **(int **)(lVar52 + lVar29 * 8)) {
          pppppppuStack_1b8 = (uint *******)CONCAT44(pppppppuStack_1b8._4_4_,iVar51);
          uStack_430 = *(undefined8 *)(lVar52 + (longlong)iVar51 * 8);
          pppppppuStack_438 = pppppppuStack_1b8;
          uStack_428 = 1;
          goto code_r0x00014150c52c;
        }
        iVar51 = iVar51 + 1;
        lVar29 = lVar29 + 1;
      } while (lVar29 < iVar45);
    }
    uStack_428 = 0;
code_r0x00014150c52c:
    pppppppuStack_1b8 = (uint *******)CONCAT44(pppppppuStack_1b8._4_4_,0xffffffff);
    pppppppuStack_1b0 = (uint *******)0x0;
    lVar29 = func_0x0001400e3090(&pppppppuStack_438,&pppppppuStack_198,&pppppppuStack_1b8);
    lVar29 = *(longlong *)(lVar29 + 8);
    if ((((lVar29 == 0) || (*(int *)(lVar29 + 0x138) != 4)) ||
        ((*(byte *)(*(longlong *)(lVar29 + 0x130) + 4) & 1) == 0)) &&
       ((longlong)param_1[0x241][5] - (longlong)param_1[0x241][4] >> 2 == 0)) {
      puVar28 = (undefined4 *)FUN_14007dfc0();
      *(undefined2 *)(puVar28 + 1) = 4;
      puVar28[9] = *(undefined4 *)param_1[0x241];
      FUN_1400bb4a0(*puVar28,ppppppuVar23 + 4);
      FUN_14007dff0(puVar28,9,0xffffffff);
      pppppppuVar27 = _DAT_142407550;
      for (pppppppuVar25 = _DAT_142407548; pppppppuVar25 < pppppppuVar27;
          pppppppuVar25 = pppppppuVar25 + 1) {
        ppppppuVar39 = *pppppppuVar25;
        if ((((ulonglong)ppppppuVar39[0x22] & 2) == 0) &&
           ((uint ******)ppppppuVar39[0x241] == ppppppuVar23)) {
          if (*(int *)(ppppppuVar39 + 0x186) == -1) {
            (*(code *)(*ppppppuVar39)[4])(ppppppuVar39,0,1,0);
          }
          FUN_1400bb4a0(*(undefined4 *)(ppppppuVar39 + 0x186));
        }
      }
    }
    break;
  case 8:
  case 9:
  case 0xd:
    if (((*(int *)(ppppppuVar23 + 0x27) == 0xd) && (((ulonglong)*ppppppuVar23[0x26] & 1) != 0)) ||
       ((*(int *)(param_1 + 0x186) == -1 ||
        (*(int *)(param_1 + 0x186) != *(int *)((longlong)ppppppuVar23 + 0x4c))))) break;
    bVar54 = false;
    bVar53 = false;
    for (pppppppuVar26 = _DAT_1424103d8; pppppppuVar26 < pppppppuVar25;
        pppppppuVar26 = pppppppuVar26 + 1) {
      ppppppuVar39 = *pppppppuVar26;
      if ((((*(int *)(ppppppuVar39 + 0x2a) == 7) || (*(int *)(ppppppuVar39 + 0x2a) == 8)) &&
          (*(int *)((longlong)ppppppuVar39 + 0x114) != -1)) &&
         (*(int *)((longlong)ppppppuVar39 + 0x114) == *(int *)(ppppppuVar23 + 1))) {
        cVar15 = FUN_140571c90(ppppppuVar39,*(undefined2 *)(param_1 + 0x15),
                               *(undefined2 *)((longlong)param_1 + 0xaa),
                               *(undefined2 *)((longlong)param_1 + 0xac));
        bVar53 = bVar54;
        if (cVar15 != '\0') {
          bVar54 = true;
          bVar53 = true;
        }
      }
    }
    if (((!bVar53) || (cVar15 = func_0x000140074d90(param_1), cVar15 == '\0')) ||
       ((cVar15 = func_0x000140074d40(), cVar15 == '\0' ||
        (cVar15 = func_0x0001400747f0(extraout_XMM0_Qa_02,7), cVar15 != '\0')))) break;
    pppppppuVar25 = (uint *******)func_0x0001413cc070(param_1);
    pppppppuStack_4a0 = pppppppuVar25;
    uVar47 = FUN_1413bdf60(param_1);
    uStack_4b0 = uVar47;
    if (((uVar47 == 0) || (pppppppuVar25 == (uint *******)0x0)) ||
       ((*(int *)(ppppppuVar23 + 0x27) == 0xd &&
        (iVar51 = func_0x0001409ce980(uVar47), iVar51 != -1)))) break;
    pppppppuVar26 = *(uint ********)(uVar47 + 0x428);
    pppppppuStack_490 = *(uint ********)(uVar47 + 0x430);
    pppppppuStack_4d0 = pppppppuVar26;
    pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4b8,&pppppppuStack_490);
    cVar15 = *pcVar40;
    while (cVar15 < '\0') {
      psVar31 = (short *)FUN_1400bd520(&DAT_1423f3c78,*(undefined4 *)((longlong)*pppppppuVar26 + 4),
                                       *pppppppuVar26 + 1);
      if ((psVar31 != (short *)0x0) && (*psVar31 == 1)) {
        pppppppuVar35 = *(uint ********)(psVar31 + 0xbcc);
        pppppppuStack_4c0 = *(uint ********)(psVar31 + 0xbd0);
        pppppppuStack_4d0 = pppppppuVar35;
        pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,&pppppppuStack_4c0);
        if (*pcVar40 < '\0') {
          uVar48 = (ulonglong)*(uint *)(pppppppuVar25 + 0x1c);
          do {
            if (*(int *)((longlong)*pppppppuVar35 + 4) == (int)uVar48) goto LAB_14150ccd9;
            pppppppuVar35 = pppppppuVar35 + 1;
            pppppppuStack_4d0 = pppppppuVar35;
            pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,&pppppppuStack_4c0)
            ;
          } while (*pcVar40 < '\0');
        }
      }
      pppppppuVar26 = pppppppuVar26 + 1;
      pppppppuStack_4d0 = pppppppuVar26;
      pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4b8,&pppppppuStack_490);
      cVar15 = *pcVar40;
    }
    lVar29 = func_0x00014007f120(&DAT_1423f3c78,*(undefined4 *)((longlong)param_1[0x241] + 4));
    pppppppuVar25 = pppppppuStack_4a8;
    if (lVar29 == 0) break;
    if (*(int *)(pppppppuStack_4a8 + 0xcc) < 1) {
      iVar51 = FUN_14139be10(param_1);
      pppppppuVar25 = _DAT_142407548;
      pppppppuStack_1b8 = (uint *******)0x0;
      pppppppuStack_1b0 = (uint *******)0x0;
      puStack_1a8 = (undefined1 *)0x0;
      pppppppuStack_4d0 = _DAT_142407548;
      pppppppuStack_4c0 = _DAT_142407550;
      pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,&pppppppuStack_4c0);
      cVar15 = *pcVar40;
      pppppppuVar26 = pppppppuStack_1b8;
      while (pppppppuStack_1b8 = pppppppuVar26, cVar15 < '\0') {
        pppppppuVar26 = (uint *******)*pppppppuVar25;
        pppppppuStack_458 = pppppppuVar26;
        if ((((pppppppuVar26 != param_1) && (((ulonglong)pppppppuVar26[0x22] & 0x2010002) == 0)) &&
            (pppppppuVar26[0x241] == param_1[0x241])) &&
           ((((ulonglong)pppppppuVar26[0x23] & 0x1000) == 0 &&
            (cVar15 = func_0x000140074830(), cVar15 == '\0')))) {
          uStack_500 = CONCAT62(uStack_500._2_6_,*(undefined2 *)((longlong)param_1 + 0xac));
          pppppppuStack_508 =
               (uint *******)
               CONCAT62(pppppppuStack_508._2_6_,*(undefined2 *)((longlong)param_1 + 0xaa));
          iStack_4f8 = iVar51;
          cVar15 = FUN_140aa84d0(*(undefined2 *)(pppppppuVar26 + 0x15),
                                 *(undefined2 *)((longlong)pppppppuVar26 + 0xaa),
                                 *(undefined2 *)((longlong)pppppppuVar26 + 0xac),
                                 *(undefined2 *)(param_1 + 0x15));
          if (cVar15 != '\0') {
            func_0x0001400bafb0(&pppppppuStack_1b8,&pppppppuStack_458);
          }
        }
        pppppppuVar25 = pppppppuVar25 + 1;
        pppppppuStack_4d0 = pppppppuVar25;
        pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,&pppppppuStack_4c0);
        pppppppuVar26 = pppppppuStack_1b8;
        cVar15 = *pcVar40;
      }
      pppppppuVar25 = param_1;
      if ((longlong)pppppppuStack_1b0 - (longlong)pppppppuVar26 >> 3 != 0) {
        iVar51 = FUN_140073560();
        pppppppuVar25 = (uint *******)pppppppuVar26[iVar51];
      }
      pppppppuStack_4a8 = pppppppuVar25;
      FUN_1400681a0(&pppppppuStack_1b8);
    }
    else {
      iVar51 = FUN_140073560();
      pppppppuVar25 = (uint *******)pppppppuVar25[(longlong)iVar51 + 4];
      pppppppuStack_4a8 = pppppppuVar25;
    }
    lVar52 = 0;
    if (pppppppuVar25 == (uint *******)0x0) break;
    if ((*(int *)(param_1[0x241] + 0x27) == 0xd) ||
       (cStack_4d8 = '\0', *(int *)(param_1[0x241] + 0x27) == 0xe)) {
      cStack_4d8 = '\x01';
    }
    uStack_4c8 = (uint)pppppppuVar27 & 0xffffff00;
    lVar24 = func_0x0001409ce920(uVar47);
    if (lVar24 != 0) {
      lVar52 = FUN_140956820(lVar24);
    }
    if (cStack_4d8 == '\0') {
      lVar34 = FUN_1409568e0(lVar29);
      if (lVar52 == 0) {
        uStack_4c8 = (uint)(lVar24 != lVar34);
      }
      else {
        uStack_4c8 = CONCAT31(uStack_4c8._1_3_,lVar52 != lVar34);
      }
    }
    pppppppuVar27 = (uint *******)FUN_140916f80();
    *(undefined2 *)pppppppuVar27 = 1;
    pppppppuStack_488 = pppppppuVar27;
    FUN_140951590(pppppppuVar27,*(undefined8 *)(lVar29 + 8),*(undefined2 *)(lVar29 + 0x98));
    *(uint *)((longlong)pppppppuVar27 + 0x9c) =
         *(uint *)((longlong)pppppppuVar27 + 0x9c) | *(uint *)(lVar29 + 0x9c) & 0x7000;
    FUN_140073600(pppppppuVar27 + 0x250,lVar29 + 0x1280);
    FUN_140073600(pppppppuVar27 + 0x253,lVar29 + 0x1298);
    FUN_140073600(pppppppuVar27 + 0x256,lVar29 + 0x12b0);
    func_0x000140070a40(pppppppuVar27 + 0x386,(undefined2 *)((longlong)pppppppuVar27 + 4));
    ppppppuStack_468 =
         (uint ******)FUN_14094ff80(pppppppuVar27,*(undefined4 *)(uStack_4b0 + 0x88),1);
    *(int *)(ppppppuStack_468 + 2) = 4;
    *(uint *)((longlong)ppppppuStack_468 + 0x1c) = *(uint *)((longlong)ppppppuStack_468 + 0x1c) | 1;
    psVar31 = (short *)FUN_1409568e0(lVar29);
    if ((psVar31 != (short *)0x0) && (*psVar31 == 0)) {
      FUN_1402915d0(pppppppuVar27,0,*(undefined4 *)(psVar31 + 2));
      FUN_1402915d0(psVar31,1,*(undefined4 *)((longlong)pppppppuVar27 + 4));
    }
    pppppppuStack_438 = (uint *******)FUN_1415530e0(0x3b0);
    plVar30 = (longlong *)FUN_14010a8c0(pppppppuStack_438);
    plStack_420 = plVar30;
    func_0x000140070bb0(plVar30,&UNK_141638450);
    func_0x0001400fcef0(plVar30 + 5,0x1d);
    func_0x0001400fcef0(plVar30 + 5,8);
    func_0x0001400fcef0(plVar30 + 5,9);
    func_0x0001400fcef0(plVar30 + 5,10);
    func_0x0001400fcef0(plVar30 + 5,0xb);
    func_0x0001400fcef0(plVar30 + 5,0x15);
    func_0x0001400fcef0(plVar30 + 5,0x16);
    func_0x0001400fcef0(plVar30 + 5,0x19);
    func_0x0001400fcef0(plVar30 + 5,0xc);
    func_0x0001400fcef0(plVar30 + 5,0x1c);
    func_0x0001400fcef0(plVar30 + 5,0xf);
    func_0x0001400fcef0(plVar30 + 5,0x10);
    func_0x0001400fcef0(plVar30 + 5,0x11);
    func_0x0001400fcef0(plVar30 + 5,2);
    func_0x0001400fcef0(plVar30 + 5,6);
    *(undefined4 *)(plVar30 + 0x74) = 2;
    *(undefined4 *)((longlong)plVar30 + 0x3a4) = 3;
    func_0x0001400fcef0(plVar30 + 5,0x14);
    *(undefined4 *)(plVar30 + 0x6f) = 5;
    bVar11 = true;
    *(undefined2 *)((longlong)plVar30 + 0x37c) = 1;
    func_0x000140070bb0(plVar30 + 0x13,&UNK_141638474);
    func_0x000140070bb0(plVar30 + 0x17,&UNK_14163846c);
    func_0x000140070bb0(plVar30 + 0x1b,&UNK_141638424);
    func_0x000140070bb0(plVar30 + 0x1f,&UNK_14163841c);
    func_0x000140070bb0(plVar30 + 0x23,&UNK_141638474);
    func_0x000140070bb0(plVar30 + 0x27,&UNK_14163846c);
    func_0x000140070bb0(plVar30 + 0x2b,&UNK_141638440);
    func_0x000140070bb0(plVar30 + 0x2f,&UNK_141638430);
    func_0x000140070bb0(plVar30 + 0x33,&UNK_141638380);
    func_0x000140070bb0(plVar30 + 0x37,&UNK_141638370);
    func_0x000140070bb0(plVar30 + 0x3b,&UNK_141638440);
    func_0x000140070bb0(plVar30 + 0x3f,&UNK_141638430);
    *(undefined4 *)(plVar30 + 0x5a) = 1;
    *(undefined2 *)(plVar30 + 0x5b) = 1;
    bVar53 = true;
    *(undefined1 *)(plVar30 + 0x65) = 1;
    bVar54 = true;
    bVar8 = true;
    bVar9 = true;
    bVar12 = true;
    bVar10 = true;
    pppppppuStack_458 = (uint *******)pppppppuVar27[0x218];
    iVar51 = (int)((longlong)pppppppuVar27[0x219] - (longlong)pppppppuVar27[0x218] >> 3) + -1;
    lVar52 = (longlong)iVar51;
    if (iVar51 < 0) {
code_r0x00014150bc04:
      *(undefined1 *)((longlong)plVar30 + 0x32a) = 1;
    }
    else {
      do {
        pppppuVar5 = (uint *****)pppppppuStack_458[lVar52];
        bVar7 = false;
        if (*(char *)((longlong)pppppuVar5 + 0x32a) == '\0') {
          bVar7 = bVar53;
        }
        if (*(char *)(pppppuVar5 + 0x66) != '\0') {
          bVar54 = false;
        }
        if (*(char *)((longlong)pppppuVar5 + 0x331) != '\0') {
          bVar8 = false;
        }
        if (*(char *)((longlong)pppppuVar5 + 0x332) != '\0') {
          bVar9 = false;
        }
        if (*(char *)((longlong)pppppuVar5 + 0x33a) != '\0') {
          bVar10 = false;
        }
        if (*(char *)((longlong)pppppuVar5 + 0x33b) != '\0') {
          bVar11 = false;
        }
        if (*(char *)((longlong)pppppuVar5 + 0x329) != '\0') {
          bVar12 = false;
        }
        lVar52 = lVar52 + -1;
        bVar53 = bVar7;
      } while (-1 < lVar52);
      pppppppuVar25 = pppppppuStack_4a8;
      param_1 = pppppppuStack_460;
      if (bVar7) goto code_r0x00014150bc04;
    }
    if (bVar54) {
      *(undefined1 *)(plVar30 + 0x66) = 1;
    }
    if (bVar8) {
      *(undefined1 *)((longlong)plVar30 + 0x331) = 1;
    }
    if (bVar9) {
      *(undefined1 *)((longlong)plVar30 + 0x332) = 1;
    }
    if ((bVar10) && (*(undefined1 *)((longlong)plVar30 + 0x33a) = 1, bVar11)) {
      *(undefined1 *)((longlong)plVar30 + 0x33b) = 1;
    }
    func_0x0001400fcef0(plVar30 + 5,7);
    func_0x0001400fcef0(plVar30 + 5,0);
    if (*(char *)((longlong)plVar30 + 0x33b) == '\0') {
      func_0x0001400fcef0(plVar30 + 5,0xe);
    }
    func_0x0001400fcef0(plVar30 + 5,0xd);
    if (bVar12) {
      *(undefined1 *)((longlong)plVar30 + 0x329) = 1;
      *(undefined2 *)(plVar30 + 0x4f) = 0x14;
      func_0x000140070bb0(plVar30 + 0x43,&UNK_1416383a0);
      func_0x000140070bb0(plVar30 + 0x47,&UNK_141638390);
    }
    pppppppuVar26 = pppppppuStack_488;
    *(undefined4 *)(plVar30 + 4) = *(undefined4 *)(pppppppuStack_488 + 0x221);
    *(int *)(pppppppuStack_488 + 0x221) = *(int *)(pppppppuStack_488 + 0x221) + 1;
    func_0x0001400bafb0(pppppppuStack_488 + 0x218,&plStack_420);
    pppppppuStack_438 = (uint *******)FUN_1415530e0(0x60);
    pppppppuVar35 = (uint *******)FUN_14010aac0(pppppppuStack_438);
    *(int *)pppppppuVar35 = *(int *)(pppppppuVar26 + 0x225);
    *(int *)(pppppppuVar26 + 0x225) = *(int *)(pppppppuVar26 + 0x225) + 1;
    *(int *)((longlong)pppppppuVar35 + 0xc) = (int)plVar30[4];
    pppppppuStack_4c0 = pppppppuVar35;
    pppppppuStack_458 = pppppppuVar35;
    func_0x0001400fcef0(pppppppuVar35 + 3,0);
    func_0x0001400bafb0(pppppppuVar26 + 0x222,&pppppppuStack_458);
    func_0x0001400fcef0(plVar30 + 5,0x1a);
    func_0x0001400fcef0(plVar30 + 5,0x1b);
    plVar36 = (longlong *)FUN_1405db6f0();
    *(undefined4 *)((longlong)plVar36 + 0x2c) = *(undefined4 *)((longlong)pppppppuVar26 + 4);
    *(undefined4 *)(plVar36 + 6) = *(undefined4 *)((longlong)pppppppuVar26 + 4);
    *(int *)((longlong)plVar36 + 0x34) = (int)plVar30[4];
    *(undefined2 *)(plVar36 + 7) = 1;
    *(int *)(plVar36 + 1) = _DAT_142167754;
    *(int *)((longlong)plVar36 + 0xc) = _DAT_1423aa348;
    (**(code **)(*plVar36 + 0x128))(plVar36);
    pppppppuStack_508 = (uint *******)((ulonglong)pppppppuStack_508 & 0xffffffffffffff00);
    FUN_140bafbb0(pppppppuStack_4a0,0,*(undefined4 *)((longlong)pppppppuVar26 + 4),100);
    FUN_1413edd60(param_1,0);
    FUN_1413e4ef0(param_1);
    pppppppuVar27 = pppppppuStack_4a0;
    iStack_4f8 = 0xffffffff;
    uStack_500 = CONCAT44(uStack_500._4_4_,0xffffffff);
    pppppppuStack_508 = (uint *******)CONCAT71(pppppppuStack_508._1_7_,1);
    FUN_140baf2d0(pppppppuStack_4a0,*(int *)pppppppuVar35,
                  *(undefined4 *)((longlong)pppppppuVar26 + 4),100);
    if ((*(int *)((longlong)pppppppuVar27 + 0xdc) != -1) &&
       (lVar52 = func_0x000140076b10(&DAT_1424075f8), lVar52 != 0)) {
      uVar49 = FUN_1400bb5d0(lVar52,0x142407628);
      FUN_140c47aa0(uVar49,pppppppuVar26,plVar30,lVar52);
    }
    if ((short)plVar30[0x4f] != 0) {
      piVar37 = (int *)FUN_14042a920();
      FUN_14094b310(pppppppuVar26,piVar37 + 2,3);
      plVar36 = (longlong *)(piVar37 + 0x28);
      FUN_14046e010(plVar36,(longlong)(short)plVar30[0x4f]);
      piVar37[0x71] = *(int *)((longlong)pppppppuVar26 + 4);
      piVar37[0x72] = (int)plVar30[4];
      piVar37[0x73] = *(int *)pppppppuStack_4c0;
      iVar51 = 0;
      puVar32 = (undefined8 *)*plVar36;
      if (*(longlong *)(piVar37 + 0x2a) - (longlong)puVar32 >> 3 != 0) {
        lVar52 = 0;
        do {
          pppppppuStack_438 = (uint *******)FUN_1415530e0(0x198);
          uVar49 = FUN_14042a7c0(pppppppuStack_438);
          *(undefined8 *)(lVar52 + *plVar36) = uVar49;
          iVar51 = iVar51 + 1;
          lVar52 = lVar52 + 8;
          puVar32 = (undefined8 *)*plVar36;
        } while ((ulonglong)(longlong)iVar51 <
                 (ulonglong)(*(longlong *)(piVar37 + 0x2a) - (longlong)puVar32 >> 3));
      }
      pppppppuVar27 = pppppppuStack_4c0;
      *(int *)*puVar32 = *(int *)((longlong)pppppppuStack_4c0 + 4);
      lVar52 = FUN_1413e54b0(&DAT_142407530,*(int *)((longlong)pppppppuStack_4c0 + 4));
      if (lVar52 != 0) {
        *(int *)(lVar52 + 0x1f0) = *piVar37;
        *(undefined4 *)(lVar52 + 500) = 0;
        piVar37[0x6e] = piVar37[0x6e] | 0x7ff;
        _DAT_1423bbcd8 = _DAT_1423bbcd8 | 0x7ff;
      }
      *(int *)(pppppppuVar27 + 5) = *piVar37;
      pppppppuVar26 = pppppppuStack_488;
    }
    FUN_14094b310(pppppppuVar26,pppppppuVar26 + 4,0xc);
    if (cStack_4d8 == '\0') {
      lVar52 = FUN_140100ff0(lVar29 + 0x1028,*(undefined4 *)((longlong)pppppppuVar26 + 4));
      lVar29 = FUN_140100ff0(pppppppuVar26 + 0x205,*(undefined4 *)(lVar29 + 4));
      *(undefined2 *)(lVar52 + 4) = 3;
      uVar19 = (int)DAT_1418f9296 + 2U & 0x80000003;
      if ((int)uVar19 < 0) {
        uVar19 = (uVar19 - 1 | 0xfffffffc) + 1;
      }
      *(uint *)(lVar52 + 0x44) = uVar19;
      *(undefined2 *)(lVar29 + 4) = 4;
      uVar19 = (int)DAT_1418f9296 + 2U & 0x80000003;
      if ((int)uVar19 < 0) {
        uVar19 = (uVar19 - 1 | 0xfffffffc) + 1;
      }
      *(uint *)(lVar29 + 0x44) = uVar19;
    }
    if (pppppppuVar25 == param_1) {
      FUN_141406700(param_1,0x68);
    }
    else {
      pppppppuVar27 = (uint *******)0x0;
      pppppppuStack_4d0 = (uint *******)0x0;
      pppppppuStack_490 = (uint *******)0x0;
      ppppppuVar23 = param_1[0x5d];
      ppppppuVar39 = param_1[0x5e];
      pppppppuVar25 = _DAT_142505ca0;
code_r0x00014150bff1:
      iVar51 = 0;
      if (ppppppuVar23 < ppppppuVar39) {
        iVar45 = *(int *)ppppppuVar23;
        lVar29 = (longlong)_DAT_142505ca8 - (longlong)pppppppuVar25 >> 3;
        if ((lVar29 != 0) && (iVar45 != -1)) {
          iVar20 = (int)lVar29 + -1;
          pppppppuVar26 = (uint *******)0x0;
          if (-1 < iVar20) {
            do {
              iVar46 = iVar51 + iVar20 >> 1;
              iVar41 = *(int *)pppppppuVar25[iVar46];
              pppppppuVar26 = (uint *******)pppppppuVar25[iVar46];
              if (iVar41 == iVar45) break;
              iVar14 = iVar46 + -1;
              if (iVar41 < iVar45) {
                iVar51 = iVar46 + 1;
                iVar14 = iVar20;
              }
              iVar20 = iVar14;
              pppppppuVar26 = (uint *******)0x0;
            } while (iVar51 <= iVar20);
          }
          if (pppppppuVar26 != (uint *******)0x0) {
            ppppppuVar42 = pppppppuVar26[2];
            for (ppppppuVar43 = pppppppuVar26[1]; pppppppuVar25 = _DAT_142505ca0,
                pppppppuVar27 = pppppppuStack_490, ppppppuVar43 < ppppppuVar42;
                ppppppuVar43 = ppppppuVar43 + 1) {
              sVar16 = (*(code *)***ppppppuVar43)();
              if (((sVar16 == 7) &&
                  (pppppppuVar27 = (uint *******)*ppppppuVar43,
                  (*(byte *)((longlong)pppppppuVar27 + 0x14) & 1) == 0)) &&
                 (cVar15 = (*(code *)(*pppppppuVar27)[4])(pppppppuVar27), cVar15 == '\0')) {
                for (ppppppuVar38 = pppppppuVar27[9]; pppppppuVar25 = _DAT_142505ca0,
                    ppppppuVar38 < pppppppuVar27[10]; ppppppuVar38 = ppppppuVar38 + 1) {
                  if (*(int *)*ppppppuVar38 == *(int *)(pppppppuStack_4a8 + 0x26)) {
                    ppppppuVar23 = (uint ******)((longlong)ppppppuVar23 + 4);
                    pppppppuStack_4d0 = pppppppuVar26;
                    pppppppuStack_490 = pppppppuVar27;
                    goto code_r0x00014150bff1;
                  }
                }
                pppppppuVar27 = pppppppuStack_490;
                if (pppppppuStack_4d0 != (uint *******)0x0) break;
              }
            }
          }
        }
        ppppppuVar23 = (uint ******)((longlong)ppppppuVar23 + 4);
        goto code_r0x00014150bff1;
      }
      if (pppppppuStack_4d0 == (uint *******)0x0) {
        pppppppuVar26 = (uint *******)FUN_14007dfc0();
        *(undefined2 *)((longlong)pppppppuVar26 + 4) = 5;
        pppppppuVar27 = (uint *******)FUN_14007dff0(pppppppuVar26,7,0xffffffff);
        *(int *)(pppppppuVar27 + 0xc) = 0;
        pppppppuStack_4d0 = (uint *******)FUN_1415530e0(8);
        *pppppppuStack_4d0 = (uint ******)0xffffffffffffffff;
        *(int *)pppppppuStack_4d0 = *(int *)(param_1 + 0x26);
        *(int *)((longlong)pppppppuStack_4d0 + 4) = *(int *)(param_1 + 0x186);
        pppppppuStack_438 = pppppppuStack_4d0;
        func_0x0001400bafb0(pppppppuVar27 + 9,&pppppppuStack_4d0);
        FUN_1400bb4a0(*(int *)pppppppuVar26,param_1 + 0x5d);
        pppppppuStack_4d0 = (uint *******)FUN_1415530e0(8);
        pppppppuVar25 = pppppppuStack_4a8;
        *pppppppuStack_4d0 = (uint ******)0xffffffffffffffff;
        *(int *)pppppppuStack_4d0 = *(int *)(pppppppuStack_4a8 + 0x26);
        *(int *)((longlong)pppppppuStack_4d0 + 4) = *(int *)(pppppppuStack_4a8 + 0x186);
        pppppppuStack_438 = pppppppuStack_4d0;
        func_0x0001400bafb0(pppppppuVar27 + 9,&pppppppuStack_4d0);
        FUN_1400bb4a0(*(int *)pppppppuVar26,pppppppuVar25 + 0x5d);
      }
      else {
        *(int *)(pppppppuVar27 + 0xc) = 1;
        pppppppuVar25 = pppppppuStack_4a8;
        pppppppuVar26 = pppppppuStack_4d0;
      }
      *(int *)((longlong)pppppppuVar27 + 0x164) = *(int *)(param_1 + 0x186);
      *(int *)(pppppppuVar27 + 0x2c) = *(int *)(param_1 + 0x26);
      puVar28 = (undefined4 *)FUN_140660420(param_1);
      *puVar28 = 7;
      puVar28[3] = *(int *)pppppppuVar26;
      puVar28[4] = *(int *)(pppppppuVar27 + 1);
      puVar28[0x13] = 10000;
      puVar28[0x14] = 0xffffffff;
      puVar28[0x10] = 10;
      puVar28[2] = 0x68;
      puVar28[0x11] = *(int *)(pppppppuVar25 + 0x26);
      puVar28[0x12] = *(int *)(pppppppuVar25 + 0x186);
      pppppppuVar26 = pppppppuStack_488;
    }
    ppppppuVar39 = (uint ******)FUN_14013fd60();
    *(int *)ppppppuVar39 = _DAT_142167758;
    _DAT_142167758 = _DAT_142167758 + 1;
    FUN_1400bb5d0(ppppppuVar39,&DAT_14250a288);
    *(int *)((longlong)ppppppuVar39 + 4) = *(int *)((longlong)pppppppuVar26 + 4);
    FUN_140100000(ppppppuVar39,7);
    *(int *)((longlong)ppppppuVar39[0x26] + 0x24) =
         ((int)((int)*(short *)(param_1 + 0x15) + ((int)*(short *)(param_1 + 0x15) >> 0x1f & 0xfU))
         >> 4) + _DAT_14250a568 * 3;
    *(int *)(ppppppuVar39[0x26] + 5) =
         ((int)((int)*(short *)((longlong)param_1 + 0xaa) +
               ((int)*(short *)((longlong)param_1 + 0xaa) >> 0x1f & 0xfU)) >> 4) +
         _DAT_14250a56c * 3;
    *(uint *)(ppppppuVar39[0x26] + 4) = *(uint *)(ppppppuVar39[0x26] + 4) | 1;
    *(int *)(ppppppuVar39 + 7) = _DAT_142167754;
    *(int *)((longlong)ppppppuVar39 + 0x3c) = _DAT_1423aa348;
    *(int *)(ppppppuVar39 + 1) = *(int *)ppppppuStack_468;
    *(int *)(ppppppuVar39 + 3) = 10;
    *(int *)((longlong)ppppppuVar39 + 0x1c) = -1;
    *(int *)(ppppppuVar39 + 2) = *(int *)((longlong)ppppppuVar39[0x26] + 0x24);
    *(int *)((longlong)ppppppuVar39 + 0x14) = *(int *)(ppppppuVar39[0x26] + 5);
    *(int *)((longlong)ppppppuVar39 + 0x44) = *(int *)ppppppuVar39;
    *(int *)(ppppppuVar39 + 8) = -1;
    *(int *)(ppppppuVar39 + 9) = *(int *)(param_1 + 0x186);
    *(int *)((longlong)ppppppuVar39 + 0x4c) = *(int *)(param_1 + 0x186);
    FUN_1400bb5d0(ppppppuVar39,pppppppuVar26 + 0x284);
    ppppppuVar23 = param_1[0x241];
    param_1[0x241] = ppppppuVar39;
    *(int *)(param_1 + 0x240) = *(int *)ppppppuVar39;
    pppppppuStack_1b8 = (uint *******)0x0;
    pppppppuStack_1b0 = (uint *******)0x0;
    puStack_1a8 = (undefined1 *)0x0;
    FUN_1400bb0f0(&pppppppuStack_198,&pppppppuStack_1b8);
    puStack_4f0 = (undefined8 *)CONCAT71(puStack_4f0._1_7_,(char)uStack_4c8);
    iStack_4f8 = CONCAT31(iStack_4f8._1_3_,cStack_4d8);
    uStack_500 = uStack_4b0;
    pppppppuStack_508 = (uint *******)&pppppppuStack_198;
    FUN_1415330e0(&DAT_1423f3970,ppppppuVar39,ppppppuVar23,pppppppuVar26);
    FUN_140070d80(&pppppppuStack_1b8);
    break;
  case 0xc:
    if (((*(int *)(param_1 + 0x186) != -1) &&
        (lVar29 = func_0x0001413cc070(param_1), pppppppuVar27 = _DAT_1424103d8, lVar29 != 0)) &&
       (iVar51 = *(int *)((longlong)ppppppuVar23[0x26] + 4), iVar51 != -1)) {
      pppppppuStack_4d0 = _DAT_1424103d8;
      pppppppuStack_4c0 = _DAT_1424103e0;
      pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,&pppppppuStack_4c0);
      cVar15 = *pcVar40;
      while (cVar15 < '\0') {
        ppppppuVar39 = *pppppppuVar27;
        iVar45 = *(int *)((longlong)ppppppuVar39 + 0x114);
        if (((iVar45 != -1) && (iVar45 == *(int *)(ppppppuVar23 + 1))) &&
           ((iVar20 = *(int *)(ppppppuVar39 + 0x2b), iVar20 == iVar51 &&
            (cVar15 = FUN_140571c90(ppppppuVar39,*(undefined2 *)(param_1 + 0x15),
                                    *(undefined2 *)((longlong)param_1 + 0xaa),
                                    *(undefined2 *)((longlong)param_1 + 0xac)),
            uVar49 = _DAT_14250dfd8, cVar15 != '\0')))) {
          puVar32 = (undefined8 *)FUN_14007f150(_DAT_14250dfd8,iVar45);
          if (((puVar32 != (undefined8 *)0x0) && (puVar32[0x61] != 0)) &&
             (pppppppuVar27 = (uint *******)FUN_1400bb3f0(iVar20), pppppppuStack_4d0 = pppppppuVar27
             , pppppppuVar27 != (uint *******)0x0)) {
            if (((*(longlong *)(lVar29 + 0x130) != 0) &&
                (lVar52 = *(longlong *)(*(longlong *)(lVar29 + 0x130) + 0x40), lVar52 != 0)) &&
               (plVar30 = *(longlong **)(lVar52 + 0x150), plVar30 != (longlong *)0x0)) {
              iVar51 = (int)(plVar30[1] - *plVar30 >> 3) + -1;
              lVar52 = (longlong)iVar51;
              if (-1 < iVar51) {
                do {
                  pppppppuVar27 =
                       *(uint ********)
                        (**(longlong **)
                           (*(longlong *)(*(longlong *)(lVar29 + 0x130) + 0x40) + 0x150) +
                        lVar52 * 8);
                  pppppppuStack_458 = pppppppuVar27;
                  lVar24 = FUN_14007f150(uVar49,*(int *)pppppppuVar27);
                  if ((lVar24 == 0) ||
                     (lVar24 = func_0x0001400694b0(lVar24,*(int *)((longlong)pppppppuVar27 + 4)),
                     lVar24 == 0)) {
                    func_0x0001415530d0(pppppppuVar27,0x38);
                  }
                  else {
                    puVar33 = *(undefined8 **)(lVar24 + 0x88);
                    if (puVar33 == (undefined8 *)0x0) {
                      puVar33 = (undefined8 *)FUN_1415530e0(0x18);
                      *puVar33 = 0;
                      puVar33[1] = 0;
                      puVar33[2] = 0;
                      *(undefined8 **)(lVar24 + 0x88) = puVar33;
                    }
                    func_0x0001400bafb0(puVar33,&pppppppuStack_458);
                    *(int *)(pppppppuVar27 + 1) = (int)*(short *)((longlong)puVar32 + 0x82);
                    *(int *)((longlong)pppppppuVar27 + 0xc) =
                         (int)*(short *)((longlong)puVar32 + 0x84);
                    *(int *)(pppppppuVar27 + 2) = _DAT_142167754;
                    *(int *)((longlong)pppppppuVar27 + 0x14) = _DAT_1423aa348;
                  }
                  lVar52 = lVar52 + -1;
                  uVar49 = _DAT_14250dfd8;
                  param_1 = pppppppuStack_460;
                } while (-1 < lVar52);
              }
              pppppppuVar27 = pppppppuStack_4d0;
              func_0x0001400708c0(*(undefined8 *)
                                   (*(longlong *)(*(longlong *)(lVar29 + 0x130) + 0x40) + 0x150));
            }
            iVar51 = func_0x0001409ce980(puVar32);
            pppppppuStack_4a0 = (uint *******)CONCAT44(pppppppuStack_4a0._4_4_,iVar51);
            puStack_4f0 = puVar32;
            if (((ulonglong)ppppppuVar23[0x26][1] & 3) == 0) {
              uStack_4e0 = 0xffffffff;
              uStack_4e8 = 1;
              iStack_4f8 = CONCAT22(iStack_4f8._2_2_,0xffff);
              uStack_500 = CONCAT62(uStack_500._2_6_,0xffff);
              pppppppuStack_508 = (uint *******)CONCAT44(pppppppuStack_508._4_4_,0xffffffff);
              FUN_140bd0c00(lVar29,5,*(undefined4 *)(puVar32 + 0x11),0xffffffff);
              puVar50 = (uint *)(*(longlong *)(*(longlong *)(lVar29 + 0x130) + 0x28) + 0x24);
              *puVar50 = *puVar50 & 0xfffffffc;
code_r0x00014150b35d:
              uStack_500 = uStack_500 & 0xffffffffffffff00;
              pppppppuStack_508 = (uint *******)CONCAT44(pppppppuStack_508._4_4_,0xffffffff);
              FUN_140bafed0(lVar29,4,*(undefined4 *)(puVar32 + 0x11),*(int *)pppppppuVar27);
            }
            else {
              if (((ulonglong)ppppppuVar23[0x26][1] & 2) == 0) {
                uStack_500 = uStack_500 & 0xffffffffffffff00;
                pppppppuStack_508 = (uint *******)CONCAT44(pppppppuStack_508._4_4_,0xffffffff);
                FUN_140bb06b0(lVar29,0xffffffff,0xffffffff,0xffffffff);
                if ((*(longlong *)(lVar29 + 0x130) != 0) &&
                   (lVar52 = *(longlong *)(*(longlong *)(lVar29 + 0x130) + 8), lVar52 != 0)) {
                  switch(*(undefined2 *)(lVar52 + 0x60)) {
                  case 0x3d:
                  case 0x45:
                  case 0x4a:
                  case 0x65:
                  case 0x6a:
                  case 0x6b:
                  case 0x6c:
                  case 0x6d:
                  case 0x6e:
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
                  case 0x80:
                  case 0x81:
                  case 0x82:
                  case 0x83:
                  case 0x84:
                  case 0x85:
                  case 0x86:
                    goto code_r0x00014150b179;
                  default:
                    break;
                  }
                }
                FUN_140bd2d90(lVar29,0x66,0);
code_r0x00014150b179:
                cStack_4d7 = '\0';
                cStack_4c4 = '\0';
                iVar45 = (int)(*(longlong *)(lVar29 + 0xf0) - *(longlong *)(lVar29 + 0xe8) >> 3) +
                         -1;
                lVar52 = (longlong)iVar45;
                if (-1 < iVar45) {
                  do {
                    puVar33 = *(undefined8 **)(*(longlong *)(lVar29 + 0xe8) + lVar52 * 8);
                    sVar16 = (**(code **)*puVar33)(puVar33);
                    if (sVar16 == 0) {
code_r0x00014150b1d6:
                      uVar22 = *(undefined4 *)(puVar33 + 1);
                      psVar31 = (short *)func_0x00014007f120(&DAT_1423f3c78,uVar22);
                      if ((psVar31 != (short *)0x0) && (*psVar31 == 1)) {
code_r0x00014150b1f2:
                        uVar17 = (**(code **)*puVar33)(puVar33);
                        pppppppuStack_508 =
                             (uint *******)((ulonglong)pppppppuStack_508 & 0xffffffffffffff00);
                        FUN_140bae090(lVar29,uVar17,uVar22,0);
                      }
                    }
                    else if ((sVar16 - 4U & 0xfffd) == 0) {
                      psVar31 = (short *)func_0x00014007f120(&DAT_1423f3c78,
                                                             *(undefined4 *)(puVar33 + 1));
                      if ((psVar31 != (short *)0x0) && (*psVar31 == 1)) {
                        sVar16 = (**(code **)*puVar33)(puVar33);
                        if (sVar16 == 4) {
                          cStack_4d7 = '\x01';
                        }
                        else if (sVar16 == 6) {
                          cStack_4c4 = '\x01';
                          uVar22 = *(undefined4 *)(puVar33 + 1);
                          goto code_r0x00014150b1f2;
                        }
                        uVar22 = *(undefined4 *)(puVar33 + 1);
                        goto code_r0x00014150b1f2;
                      }
                    }
                    else if (sVar16 == 10) goto code_r0x00014150b1d6;
                    lVar52 = lVar52 + -1;
                  } while (-1 < lVar52);
                  iVar51 = (int)pppppppuStack_4a0;
                }
                if (iVar51 != -1) {
                  if (cStack_4d7 == '\0') {
                    if (cStack_4c4 == '\0') {
                      uVar49 = 0;
                      pppppppuStack_508 = (uint *******)((ulonglong)pppppppuStack_508._1_7_ << 8);
                    }
                    else {
                      uVar49 = 6;
                      pppppppuStack_508 = (uint *******)((ulonglong)pppppppuStack_508._1_7_ << 8);
                    }
                  }
                  else {
                    uVar49 = 4;
                    pppppppuStack_508 =
                         (uint *******)((ulonglong)pppppppuStack_508 & 0xffffffffffffff00);
                  }
                  FUN_140bafbb0(lVar29,uVar49,iVar51,100);
                }
              }
              uStack_4e0 = 0xffffffff;
              uStack_4e8 = 1;
              iStack_4f8 = CONCAT22(iStack_4f8._2_2_,0xffff);
              uStack_500 = CONCAT62(uStack_500._2_6_,0xffff);
              pppppppuStack_508 = (uint *******)CONCAT44(pppppppuStack_508._4_4_,0xffffffff);
              FUN_140bd0c00(lVar29,1,*(undefined4 *)(puVar32 + 0x11),0xffffffff);
              puVar50 = (uint *)(*(longlong *)(*(longlong *)(lVar29 + 0x130) + 0x28) + 0x24);
              *puVar50 = *puVar50 & 0xfffffffc;
              pppppppuVar27 = pppppppuStack_4d0;
              if (((ulonglong)ppppppuVar23[0x26][1] & 2) == 0) goto code_r0x00014150b35d;
            }
            func_0x000140c30790(lVar29,puVar32,pppppppuVar27);
            uVar47 = (ulonglong)*(uint *)(ppppppuVar23[0x26] + 1);
            if (((((*(uint *)(ppppppuVar23[0x26] + 1) & 2) == 0) &&
                 (cVar15 = func_0x000140074d90(param_1), cVar15 != '\0')) &&
                (cVar15 = func_0x000140074d40(), cVar15 != '\0')) &&
               ((cVar15 = func_0x0001400747f0(extraout_XMM0_Qa_01,7), cVar15 == '\0' &&
                ((uVar47 & 1) != 0)))) {
              FUN_141406700(param_1,0x6f);
            }
            param_1[0x241] = (uint ******)0x0;
            *(int *)(param_1 + 0x240) = -1;
            FUN_141406b30(param_1);
          }
          break;
        }
        pppppppuVar27 = pppppppuVar27 + 1;
        pppppppuStack_4d0 = pppppppuVar27;
        pcVar40 = (char *)func_0x000140070450(&pppppppuStack_4d0,auStack_4d6,&pppppppuStack_4c0);
        cVar15 = *pcVar40;
      }
    }
  }
LAB_14150ccd9:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_528);
  return;
joined_r0x000141508ddd:
  if (-1 < cVar15) goto LAB_141508e47;
  ppppppuVar23 = *pppppppuVar27;
  if (((*(uint *)ppppppuVar23 == uVar19) &&
      (pppppppuVar26 = pppppppuVar27, *(int *)((longlong)ppppppuVar23 + 4) == (int)uStack_4b0)) &&
     (((iVar51 - *(int *)(ppppppuVar23 + 1)) * 0x62700 - *(int *)((longlong)ppppppuVar23 + 0xc)) +
      iVar45 < 0x4b0)) {
    uStack_4c8 = 0xffffffff;
    plVar30 = plVar30 + 1;
    goto LAB_141508bf0;
  }
  pppppppuVar27 = pppppppuVar26 + 1;
  pppppppuVar26 = pppppppuVar27;
  pppppppuStack_488 = pppppppuVar27;
  pcVar40 = (char *)func_0x000140070450(&pppppppuStack_488,&cStack_4d7,&pppppppuStack_4a0);
  cVar15 = *pcVar40;
  goto joined_r0x000141508ddd;
LAB_141508e47:
  pppppppuVar27 = pppppppuVar25;
  if (1 < (ulonglong)((longlong)pppppppuVar25[8] - (longlong)pppppppuVar25[7] >> 3)) {
    cStack_4d8 = '\x01';
    pppppppuVar27 = pppppppuStack_4c0;
  }
LAB_141508e7b:
  pppppppuStack_4c0 = pppppppuVar27;
  pppppppuStack_488 = (uint *******)0x0;
  lVar29 = FUN_1400bb3f0((ulonglong)ppppppuStack_468 & 0xffffffff,pppppppuStack_4d0 + 1);
  if (lVar29 != 0) {
    iVar51 = FUN_14139be10(param_1);
    pppppppuVar27 = _DAT_142407550;
    pppppppuStack_470 = (uint *******)CONCAT44(pppppppuStack_470._4_4_,iVar51);
    pppppppuStack_458 = (uint *******)0x0;
    lStack_450 = 0;
    uStack_448 = 0;
    for (pppppppuVar25 = _DAT_142407548; plVar36 = plStack_420, pppppppuVar26 = pppppppuStack_458,
        pppppppuVar25 < pppppppuVar27; pppppppuVar25 = pppppppuVar25 + 1) {
      pppppppuVar26 = (uint *******)*pppppppuVar25;
      pppppppuStack_490 = pppppppuVar26;
      if ((((pppppppuVar26 != param_1) && (((ulonglong)pppppppuVar26[0x22] & 0x2010002) == 0)) &&
          (((ulonglong)pppppppuVar26[0x23] & 0x1000) == 0)) &&
         ((cVar15 = func_0x000140074830(pppppppuVar26), cVar15 == '\0' &&
          (iVar45 = FUN_1400bb5a0(*(int *)(pppppppuVar26 + 0x186)), iVar45 != -1)))) {
        uStack_500 = CONCAT62(uStack_500._2_6_,*(undefined2 *)((longlong)param_1 + 0xac));
        pppppppuStack_508 =
             (uint *******)
             CONCAT62(pppppppuStack_508._2_6_,*(undefined2 *)((longlong)param_1 + 0xaa));
        iStack_4f8 = iVar51;
        cVar15 = FUN_140aa84d0(*(undefined2 *)(pppppppuVar26 + 0x15),
                               *(undefined2 *)((longlong)pppppppuVar26 + 0xaa),
                               *(undefined2 *)((longlong)pppppppuVar26 + 0xac),
                               *(undefined2 *)(param_1 + 0x15));
        if (cVar15 != '\0') {
          func_0x0001400bafb0(&pppppppuStack_458);
        }
      }
    }
    if (lStack_450 - (longlong)pppppppuStack_458 >> 3 != 0) {
      iVar51 = FUN_140073560();
      pppppppuStack_488 = (uint *******)pppppppuVar26[iVar51];
    }
    pppppppuVar27 = pppppppuStack_488;
    FUN_1400681a0();
    if (pppppppuVar27 != (uint *******)0x0) {
      if (cStack_4d8 == '\0') {
        pppppppuStack_4a0 = (uint *******)0x0;
        pppppppuStack_470 = (uint *******)0x0;
        ppppppuVar23 = param_1[0x5d];
        ppppppuVar39 = param_1[0x5e];
        pppppppuVar27 = (uint *******)0x0;
LAB_141509000:
        if (ppppppuVar23 < ppppppuVar39) {
          iVar51 = *(int *)ppppppuVar23;
          lVar29 = (longlong)_DAT_142505ca8 - (longlong)_DAT_142505ca0 >> 3;
          if ((lVar29 == 0) || (iVar51 == -1)) {
LAB_141509103:
            ppppppuVar23 = (uint ******)((longlong)ppppppuVar23 + 4);
          }
          else {
            iVar45 = 0;
            iVar20 = (int)lVar29 + -1;
            if (-1 < iVar20) {
              do {
                iVar41 = iVar45 + iVar20 >> 1;
                pppppppuVar25 = (uint *******)_DAT_142505ca0[iVar41];
                if (*(int *)pppppppuVar25 == iVar51) goto LAB_141509069;
                iVar46 = iVar41 + -1;
                if (*(int *)pppppppuVar25 < iVar51) {
                  iVar46 = iVar20;
                  iVar45 = iVar41 + 1;
                }
                iVar20 = iVar46;
              } while (iVar45 <= iVar20);
            }
            pppppppuVar25 = (uint *******)0x0;
LAB_141509069:
            if (pppppppuVar25 == (uint *******)0x0) goto LAB_141509103;
            ppppppuVar42 = pppppppuVar25[2];
            for (ppppppuVar43 = pppppppuVar25[1]; ppppppuVar43 < ppppppuVar42;
                ppppppuVar43 = ppppppuVar43 + 1) {
              sVar16 = (*(code *)***ppppppuVar43)();
              if (((sVar16 == 7) &&
                  (pppppppuStack_458 = (uint *******)*ppppppuVar43,
                  (*(byte *)((longlong)pppppppuStack_458 + 0x14) & 1) == 0)) &&
                 (cVar15 = (*(code *)(*pppppppuStack_458)[4])(), cVar15 == '\0')) {
                for (ppppppuVar38 = pppppppuStack_458[9]; ppppppuVar38 < pppppppuStack_458[10];
                    ppppppuVar38 = ppppppuVar38 + 1) {
                  if (*(uint *)*ppppppuVar38 == *(uint *)(pppppppuStack_488 + 0x26)) {
                    ppppppuVar23 = (uint ******)((longlong)ppppppuVar23 + 4);
                    pppppppuVar27 = pppppppuStack_458;
                    pppppppuStack_4a0 = pppppppuVar25;
                    pppppppuStack_470 = pppppppuStack_458;
                    goto LAB_141509000;
                  }
                }
                if (pppppppuStack_4a0 != (uint *******)0x0) break;
              }
            }
            ppppppuVar23 = (uint ******)((longlong)ppppppuVar23 + 4);
            pppppppuVar27 = pppppppuStack_470;
          }
          goto LAB_141509000;
        }
        if (pppppppuStack_4a0 == (uint *******)0x0) {
          pppppppuStack_438 = (uint *******)FUN_1415530e0(0x28);
          pppppppuVar26 = (uint *******)FUN_140080fa0(pppppppuStack_438,0);
          *(undefined2 *)((longlong)pppppppuVar26 + 4) = 5;
          pppppppuVar27 = (uint *******)FUN_14007dff0(pppppppuVar26,7,0xffffffff);
          *(int *)(pppppppuVar27 + 0xc) = 0;
          pppppppuStack_4a0 = (uint *******)FUN_1415530e0(8);
          param_1 = pppppppuStack_460;
          *pppppppuStack_4a0 = (uint ******)0xffffffffffffffff;
          *(uint *)pppppppuStack_4a0 = *(uint *)(pppppppuStack_460 + 0x26);
          *(uint *)((longlong)pppppppuStack_4a0 + 4) = *(uint *)(pppppppuStack_460 + 0x186);
          ppppppuVar23 = pppppppuVar27[10];
          pppppppuStack_458 = pppppppuStack_4a0;
          if (ppppppuVar23 == pppppppuVar27[0xb]) {
            FUN_1400bc360(pppppppuVar27 + 9,ppppppuVar23,&pppppppuStack_4a0);
          }
          else {
            *ppppppuVar23 = (uint *****)pppppppuStack_4a0;
            pppppppuVar27[10] = pppppppuVar27[10] + 1;
          }
          FUN_1400bb4a0(*(int *)pppppppuVar26,param_1 + 0x5d);
          pppppppuStack_4a0 = (uint *******)FUN_1415530e0(8);
          pppppppuVar25 = pppppppuStack_488;
          *pppppppuStack_4a0 = (uint ******)0xffffffffffffffff;
          *(int *)pppppppuStack_4a0 = *(int *)(pppppppuStack_488 + 0x26);
          *(int *)((longlong)pppppppuStack_4a0 + 4) = *(int *)(pppppppuStack_488 + 0x186);
          ppppppuVar23 = pppppppuVar27[10];
          pppppppuStack_458 = pppppppuStack_4a0;
          if (ppppppuVar23 == pppppppuVar27[0xb]) {
            FUN_1400bc360(pppppppuVar27 + 9,ppppppuVar23,&pppppppuStack_4a0);
            FUN_1400bb4a0(*(int *)pppppppuVar26,pppppppuVar25 + 0x5d);
          }
          else {
            *ppppppuVar23 = (uint *****)pppppppuStack_4a0;
            pppppppuVar27[10] = pppppppuVar27[10] + 1;
            FUN_1400bb4a0(*(int *)pppppppuVar26,pppppppuStack_488 + 0x5d);
          }
        }
        else {
          *(int *)(pppppppuVar27 + 0xc) = 1;
          pppppppuVar25 = pppppppuStack_488;
          param_1 = pppppppuStack_460;
          pppppppuVar26 = pppppppuStack_4a0;
        }
        *(int *)((longlong)pppppppuVar27 + 0x164) = *(int *)(param_1 + 0x186);
        *(int *)(pppppppuVar27 + 0x2c) = *(int *)(param_1 + 0x26);
        puVar28 = (undefined4 *)FUN_140660420(param_1);
        pppppppuVar35 = pppppppuStack_4c0;
        uVar19 = uStack_4c8;
        *puVar28 = 7;
        puVar28[3] = *(int *)pppppppuVar26;
        puVar28[4] = *(int *)(pppppppuVar27 + 1);
        puVar28[0x13] = 10000;
        puVar28[0x14] = 0xffffffff;
        puVar28[0x10] = 10;
        puVar28[2] = 0x74;
        puVar28[0x16] = *(int *)pppppppuStack_4d0;
        iVar51 = (int)uStack_4b0;
        puVar28[0x18] = (int)uStack_4b0;
        puVar28[0x17] = uStack_4c8;
        puVar28[0x11] = *(undefined4 *)(pppppppuVar25 + 0x26);
        puVar28[0x12] = *(undefined4 *)(pppppppuVar25 + 0x186);
        if (pppppppuStack_4c0 != (uint *******)0x0) {
          pppppppuStack_458 = (uint *******)FUN_1415530e0(0x10);
          *(uint *)pppppppuStack_458 = uVar19;
          *(int *)((longlong)pppppppuStack_458 + 4) = iVar51;
          *(int *)(pppppppuStack_458 + 1) = _DAT_142167754;
          *(int *)((longlong)pppppppuStack_458 + 0xc) = _DAT_1423aa348;
          ppppppuVar23 = pppppppuVar35[8];
          if (ppppppuVar23 == pppppppuVar35[9]) {
            FUN_1400bc360(pppppppuVar35 + 7,ppppppuVar23,&pppppppuStack_458);
            plVar30 = plVar30 + 1;
          }
          else {
            *ppppppuVar23 = (uint *****)pppppppuStack_458;
            pppppppuVar35[8] = pppppppuVar35[8] + 1;
            plVar30 = plVar30 + 1;
          }
          goto LAB_141508bf0;
        }
      }
      else {
        pppppppuStack_508 = pppppppuVar27;
        FUN_141407560(param_1,uStack_4c8,*(int *)pppppppuStack_4d0,uStack_4b0 & 0xffffffff);
      }
    }
  }
LAB_141508fdc:
  plVar30 = plVar30 + 1;
  goto LAB_141508bf0;
}

