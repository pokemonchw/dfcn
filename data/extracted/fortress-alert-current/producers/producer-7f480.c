/* PE:6aea05a1:02734000; RVA 0x7f480..0x80aa0; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_7f480
               (ulonglong *****param_1,longlong param_2,int *param_3,int *param_4,undefined8 param_5
               ,int *param_6,char param_7,longlong param_8)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  short sVar3;
  short sVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  ulonglong ***pppuVar7;
  code *pcVar8;
  byte bVar9;
  bool bVar10;
  undefined8 *****pppppuVar11;
  int iVar12;
  char cVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined8 ******ppppppuVar20;
  undefined4 *puVar21;
  longlong lVar22;
  undefined8 *puVar23;
  int *piVar24;
  longlong *plVar25;
  ulonglong ****ppppuVar26;
  ulonglong ****ppppuVar27;
  longlong *plVar28;
  int iVar29;
  undefined4 uVar30;
  ulonglong *****pppppuVar31;
  ulonglong uVar32;
  longlong ******pppppplVar33;
  undefined *puVar34;
  ulonglong uVar35;
  ulonglong ******ppppppuVar36;
  int *piVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  undefined8 ******ppppppuVar40;
  int *piVar41;
  int *piVar42;
  undefined8 uVar43;
  longlong lVar44;
  ulonglong ****ppppuVar45;
  bool bVar46;
  undefined1 auStack_4e8 [32];
  ulonglong uStack_4c8;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined8 *puStack_4b0;
  longlong *plStack_4a8;
  int *piStack_4a0;
  int *piStack_498;
  int *piStack_490;
  uint uStack_488;
  longlong lStack_480;
  ulonglong ****ppppuStack_478;
  longlong lStack_470;
  longlong lStack_468;
  undefined4 uStack_458;
  undefined1 uStack_454;
  undefined2 uStack_452;
  undefined2 uStack_450;
  undefined2 uStack_44e;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined2 uStack_444;
  undefined4 uStack_440;
  undefined2 uStack_43c;
  ulonglong ****ppppuStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined8 uStack_408;
  undefined8 auStack_3f8 [51];
  undefined4 uStack_260;
  undefined8 uStack_248;
  undefined4 uStack_1f0;
  undefined8 *****pppppuStack_1e8;
  ulonglong ****ppppuStack_1e0;
  ulonglong uStack_1d8;
  ulonglong uStack_1d0;
  longlong *****ppppplStack_1c8;
  undefined8 uStack_1c0;
  ulonglong uStack_1b8;
  ulonglong uStack_1b0;
  ulonglong *****pppppuStack_1a8;
  undefined8 uStack_1a0;
  ulonglong uStack_198;
  ulonglong uStack_190;
  int iStack_188;
  int iStack_184;
  int aiStack_170 [62];
  undefined1 auStack_78 [32];
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_4e8;
  uStack_408 = param_5;
  piStack_490 = param_6;
  lStack_468 = param_8;
  if ((*param_3 == -1) && (param_1[0x1b0] == (ulonglong ****)0x0)) {
    if ((*(int *)(param_1 + 0x250) < 8) || (((ulonglong)*param_1[0x24f] & 0x200000000000000) == 0))
    {
      if (((*(uint *)((longlong)param_1 + 0x82c) & 0x1000000) == 0) &&
         (((ulonglong)param_1[0x105] & 0x1000000) != 0)) goto LAB_14007f530;
    }
    else if ((*(uint *)((longlong)param_1 + 0x82c) & 0x1000000) == 0) {
LAB_14007f530:
      *param_3 = *(int *)(param_1 + 0x186);
    }
  }
  uStack_488 = (uint)param_1 & 0xffffff00;
  if ((param_1[0x241] != (ulonglong ****)0x0) && (param_8 != 0)) {
    uStack_488 = (uint)(*(int *)(param_1[0x241] + 0x27) == 0x11);
  }
  piStack_4a0 = param_4;
  lStack_480 = param_2;
  ppppuStack_478 = (ulonglong ****)param_1;
  if ((*param_3 != *(int *)(param_1 + 0x186)) || (iVar16 = *param_4, iVar16 == -1))
  goto LAB_1400809e5;
  iVar17 = 0;
  iVar15 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3);
  if ((iVar15 != 0) && (iVar15 = iVar15 + -1, -1 < iVar15)) {
    do {
      iVar29 = iVar17 + iVar15 >> 1;
      lStack_470 = *(longlong *)(_DAT_1424078d0 + (longlong)iVar29 * 8);
      if (*(int *)(lStack_470 + 0x1c) == iVar16) goto LAB_14007f5e3;
      iVar12 = iVar29 + -1;
      if (*(int *)(lStack_470 + 0x1c) < iVar16) {
        iVar12 = iVar15;
        iVar17 = iVar29 + 1;
      }
      iVar15 = iVar12;
    } while (iVar17 <= iVar15);
  }
  lStack_470 = 0;
LAB_14007f5e3:
  lVar44 = lStack_470;
  if (lStack_470 != 0) {
    pppppuStack_1e8 = (undefined8 *****)CONCAT44(pppppuStack_1e8._4_4_,0xffffffff);
    ppppuStack_1e0 = (ulonglong ****)0x0;
    uStack_1d8 = 0;
    FUN_140ca3b00(lStack_470,&pppppuStack_1e8,0);
    if (((int)pppppuStack_1e8 == 1) && ((ulonglong *****)ppppuStack_1e0 == param_1)) {
      FUN_1400bb4a0(*param_4,param_5);
      *param_4 = -1;
      goto LAB_1400809e5;
    }
    if ((*(byte *)(lVar44 + 0x10) & 1) != 0) {
      sVar14 = *(short *)(lVar44 + 8);
      sVar3 = *(short *)(lVar44 + 10);
      sVar4 = *(short *)(lVar44 + 0xc);
      if (sVar14 != -30000) {
        if (((*(short *)(param_1 + 0x15) == sVar14) &&
            (*(short *)((longlong)param_1 + 0xaa) == sVar3)) &&
           (*(short *)((longlong)param_1 + 0xac) == sVar4)) {
          puVar5 = *(undefined8 **)(lVar44 + 0x40);
          for (puVar23 = *(undefined8 **)(lVar44 + 0x38); puVar23 < puVar5; puVar23 = puVar23 + 1) {
            iVar16 = (**(code **)(*(longlong *)*puVar23 + 0x10))();
            lVar22 = lStack_470;
            if (iVar16 == 10) {
              uStack_4c0 = 0;
              uStack_4c8 = CONCAT71(uStack_4c8._1_7_,1);
              FUN_140ca0a00(lStack_470,sVar14,sVar3,sVar4);
              if (_DAT_1418be238 == 0) {
                bVar9 = DAT_1423b33b0 & 0x70;
              }
              else {
                bVar9 = DAT_1423b33b0 & 8;
              }
              if (bVar9 == 0) goto LAB_14007f6ed;
              uStack_1a0 = 0;
              uStack_198 = 0;
              uStack_190 = 0xf;
              pppppuStack_1a8 = (ulonglong *****)0x0;
              uStack_4c8 = CONCAT71(uStack_4c8._1_7_,1);
              FUN_141346d40(param_1,&pppppuStack_1a8,1,1);
              uVar35 = uStack_198;
              pppppuStack_1e8 = (undefined8 ******)0x0;
              ppppuStack_1e0 = (ulonglong ****)0x0;
              uStack_1d8 = 0;
              uStack_1d0 = 0;
              ppppppuVar36 = &pppppuStack_1a8;
              if (0xf < uStack_190) {
                ppppppuVar36 = (ulonglong ******)pppppuStack_1a8;
              }
              if (0x7fffffffffffffff < uStack_198) goto LAB_140080a0e;
              if (uStack_198 < 0x10) {
                uStack_1d8 = uStack_198;
                uStack_1d0 = 0xf;
                pppppuStack_1e8 = *ppppppuVar36;
                ppppuStack_1e0 = (ulonglong ****)ppppppuVar36[1];
              }
              else {
                uVar19 = uStack_198 | 0xf;
                uVar38 = 0x7fffffffffffffff;
                if ((uVar19 < 0x8000000000000000) && (uVar38 = uVar19, uVar19 < 0x16)) {
                  uVar38 = 0x16;
                }
                pppppuStack_1e8 = (undefined8 *****)FUN_140071e00(uVar38 + 1);
                uStack_1d8 = uVar35;
                uStack_1d0 = uVar38;
                func_0x00014155454e(pppppuStack_1e8,ppppppuVar36,uVar35 + 1);
              }
              if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
                puVar34 = &UNK_1416038b8;
                uVar43 = 7;
              }
              else {
                puVar34 = &UNK_1416038d0;
                uVar43 = 9;
              }
              FUN_140071040(&pppppuStack_1e8,puVar34,uVar43);
              uStack_1c0 = 0;
              uStack_1b8 = 0;
              uStack_1b0 = 0xf;
              ppppplStack_1c8 = (longlong *****)0x0;
              FUN_140c7d140(lVar22,&ppppplStack_1c8,0,1);
              pppppplVar33 = &ppppplStack_1c8;
              if (0xf < uStack_1b0) {
                pppppplVar33 = (longlong ******)ppppplStack_1c8;
              }
              FUN_140071040(&pppppuStack_1e8,pppppplVar33,uStack_1b8);
              FUN_1400bb1b0(&pppppuStack_1e8,0x2e);
              uStack_44c = 0;
              uStack_448 = 0x8ad08ad0;
              uStack_444 = 0x8ad0;
              uStack_440 = 0;
              uStack_430 = 0;
              uStack_428 = 0xffffffffffffffff;
              uStack_420 = 0xffffffff;
              uStack_41c = 0;
              uStack_418 = 0xffffffff;
              uStack_458 = 0x600a4;
              if ((_DAT_1418be238 != 1) || (uStack_454 = 1, param_1 != _DAT_142407590)) {
                uStack_454 = 0;
              }
              uStack_43c = 2000;
              uStack_452 = *(undefined2 *)(param_1 + 0x15);
              uStack_450 = *(undefined2 *)((longlong)param_1 + 0xaa);
              uStack_44e = *(undefined2 *)((longlong)param_1 + 0xac);
              ppppuStack_438 = (ulonglong ****)param_1;
              FUN_1400e5250(0x142505cd0,&pppppuStack_1e8,&uStack_458);
              FUN_140070e80(&ppppplStack_1c8);
              if (0xf < uStack_1d0) {
                uVar35 = uStack_1d0 + 1;
                pppppuVar31 = pppppuStack_1e8;
                if (0xfff < uVar35) {
                  uVar35 = uStack_1d0 + 0x28;
                  pppppuVar31 = (ulonglong *****)pppppuStack_1e8[-1];
                  if (0x1f < (ulonglong)((longlong)pppppuStack_1e8 + (-8 - (longlong)pppppuVar31)))
                  {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar8 = (code *)swi(3);
                    (*pcVar8)();
                    return;
                  }
                }
                func_0x0001415530d0(pppppuVar31,uVar35);
              }
              uStack_1d8 = 0;
              uStack_1d0 = 0xf;
              pppppuStack_1e8 = (undefined8 *****)((ulonglong)pppppuStack_1e8 & 0xffffffffffffff00);
              FUN_140070e80(&pppppuStack_1a8);
              goto LAB_14007f6ed;
            }
          }
          bVar46 = (*(uint *)(lVar44 + 0x10) & 0x40000) == 0;
          if (bVar46) {
            uVar43 = 0xffffffff;
          }
          else {
            uVar43 = 0xffff;
          }
          sVar14 = FUN_14139f2f0(param_1,!bVar46,lVar44,uVar43);
          if (sVar14 != -1) {
            FUN_140c7b1e0(lVar44,2);
            uStack_4c0 = CONCAT71(uStack_4c0._1_7_,1);
            uStack_4c8 = CONCAT44(uStack_4c8._4_4_,0xffffffff);
            FUN_1413412c0(param_1,lVar44,1,(int)sVar14);
            if (_DAT_1418be238 == 0) {
              bVar9 = DAT_1423b33b4 & 0x70;
            }
            else {
              bVar9 = DAT_1423b33b4 & 8;
            }
            if (bVar9 != 0) {
              uStack_1c0 = 0;
              uStack_1b8 = 0;
              uStack_1b0 = 0xf;
              ppppplStack_1c8 = (longlong *****)0x0;
              uStack_4c8 = CONCAT71(uStack_4c8._1_7_,1);
              FUN_141346d40(param_1,&ppppplStack_1c8,1,1);
              uVar35 = uStack_1b8;
              pppppuStack_1e8 = (undefined8 ******)0x0;
              ppppuStack_1e0 = (ulonglong ****)0x0;
              uStack_1d8 = 0;
              uStack_1d0 = 0;
              pppppplVar33 = &ppppplStack_1c8;
              if (0xf < uStack_1b0) {
                pppppplVar33 = (longlong ******)ppppplStack_1c8;
              }
              if (0x7fffffffffffffff < uStack_1b8) {
LAB_140080a14:
                FUN_140066ec0();
                pcVar8 = (code *)swi(3);
                (*pcVar8)();
                return;
              }
              if (uStack_1b8 < 0x10) {
                uStack_1d8 = uStack_1b8;
                uStack_1d0 = 0xf;
                pppppuStack_1e8 = *pppppplVar33;
                ppppuStack_1e0 = (ulonglong ****)pppppplVar33[1];
              }
              else {
                uVar38 = uStack_1b8 | 0xf;
                if (uVar38 < 0x8000000000000000) {
                  if (uVar38 < 0x16) {
                    uVar38 = 0x16;
                  }
                }
                else {
                  uVar38 = 0x7fffffffffffffff;
                }
                pppppuStack_1e8 = (undefined8 *****)FUN_140071e00(uVar38 + 1);
                uStack_1d8 = uVar35;
                uStack_1d0 = uVar38;
                func_0x00014155454e(pppppuStack_1e8,pppppplVar33,uVar35 + 1);
              }
              if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
                puVar34 = &UNK_1416038c0;
                uVar43 = 9;
              }
              else {
                puVar34 = &UNK_1416038f0;
                uVar43 = 10;
              }
              FUN_140071040(&pppppuStack_1e8,puVar34,uVar43);
              uStack_1a0 = 0;
              uStack_198 = 0;
              uStack_190 = 0xf;
              pppppuStack_1a8 = (ulonglong *****)0x0;
              FUN_140c7d140(lStack_470,&pppppuStack_1a8,0,1);
              ppppppuVar36 = &pppppuStack_1a8;
              if (0xf < uStack_190) {
                ppppppuVar36 = (ulonglong ******)pppppuStack_1a8;
              }
              FUN_140071040(&pppppuStack_1e8,ppppppuVar36,uStack_198);
              uVar38 = uStack_1d0;
              uVar35 = uStack_1d8;
              if (uStack_1d8 < uStack_1d0) {
                ppppppuVar20 = &pppppuStack_1e8;
                if (0xf < uStack_1d0) {
                  ppppppuVar20 = (undefined8 ******)pppppuStack_1e8;
                }
                puVar1 = (undefined2 *)((longlong)ppppppuVar20 + uStack_1d8);
                uStack_1d8 = uStack_1d8 + 1;
                *puVar1 = 0x2e;
              }
              else {
                if (uStack_1d8 == 0x7fffffffffffffff) {
                  FUN_140066ec0();
LAB_140080a0e:
                  FUN_140066ec0();
                  goto LAB_140080a14;
                }
                uVar19 = uStack_1d8 + 1;
                uVar32 = uVar19 | 0xf;
                uVar39 = 0x7fffffffffffffff;
                if (((uVar32 < 0x8000000000000000) &&
                    (uStack_1d0 <= 0x7fffffffffffffff - (uStack_1d0 >> 1))) &&
                   (uVar2 = (uStack_1d0 >> 1) + uStack_1d0, uVar39 = uVar32, uVar32 < uVar2)) {
                  uVar39 = uVar2;
                }
                ppppppuVar20 = (undefined8 ******)FUN_140071e00(uVar39 + 1);
                pppppuVar11 = pppppuStack_1e8;
                uStack_1d8 = uVar19;
                uStack_1d0 = uVar39;
                if (uVar38 < 0x10) {
                  func_0x00014155454e(ppppppuVar20,&pppppuStack_1e8,uVar35);
                  *(undefined2 *)((longlong)ppppppuVar20 + uVar35) = 0x2e;
                  pppppuStack_1e8 = ppppppuVar20;
                }
                else {
                  func_0x00014155454e(ppppppuVar20,pppppuStack_1e8,uVar35);
                  *(undefined2 *)((longlong)ppppppuVar20 + uVar35) = 0x2e;
                  ppppppuVar40 = (undefined8 ******)pppppuVar11;
                  if (0xfff < uVar38 + 1) {
                    ppppppuVar40 = (undefined8 ******)pppppuVar11[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuVar11 + (-8 - (longlong)ppppppuVar40))) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar40,uVar38 + 0x28);
                      pcVar8 = (code *)swi(3);
                      (*pcVar8)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar40);
                  pppppuStack_1e8 = ppppppuVar20;
                }
              }
              uStack_44c = 0;
              uStack_448 = 0x8ad08ad0;
              uStack_444 = 0x8ad0;
              uStack_440 = 0;
              uStack_430 = 0;
              uStack_428 = 0xffffffffffffffff;
              uStack_420 = 0xffffffff;
              uStack_41c = 0;
              uStack_418 = 0xffffffff;
              uStack_458 = 0x600a5;
              if ((_DAT_1418be238 != 1) || (uStack_454 = 1, param_1 != _DAT_142407590)) {
                uStack_454 = 0;
              }
              uStack_43c = 2000;
              uStack_452 = *(undefined2 *)(param_1 + 0x15);
              uStack_450 = *(undefined2 *)((longlong)param_1 + 0xaa);
              uStack_44e = *(undefined2 *)((longlong)param_1 + 0xac);
              ppppuStack_438 = (ulonglong ****)param_1;
              FUN_1400e5250(0x142505cd0,&pppppuStack_1e8,&uStack_458);
              FUN_140070e80(&pppppuStack_1a8);
              FUN_140070e80(&pppppuStack_1e8);
              if (0xf < uStack_1b0) {
                uVar35 = uStack_1b0 + 1;
                pppppplVar33 = (longlong ******)ppppplStack_1c8;
                if (0xfff < uVar35) {
                  uVar35 = uStack_1b0 + 0x28;
                  pppppplVar33 = (longlong ******)ppppplStack_1c8[-1];
                  if (0x1f < (ulonglong)((longlong)ppppplStack_1c8 + (-8 - (longlong)pppppplVar33)))
                  {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar8 = (code *)swi(3);
                    (*pcVar8)();
                    return;
                  }
                }
                func_0x0001415530d0(pppppplVar33,uVar35);
              }
            }
          }
        }
        else {
          uStack_4b8 = CONCAT22(uStack_4b8._2_2_,sVar4);
          uStack_4c0 = CONCAT62(uStack_4c0._2_6_,sVar3);
          uStack_4c8 = CONCAT62(uStack_4c8._2_6_,sVar14);
          cVar13 = FUN_141465cd0(&DAT_1423f3970,*(short *)(param_1 + 0x15),
                                 *(undefined2 *)((longlong)param_1 + 0xaa),
                                 *(undefined2 *)((longlong)param_1 + 0xac));
          if (cVar13 != '\0') {
            uStack_4c0 = CONCAT71(uStack_4c0._1_7_,1);
            uStack_4c8 = uStack_4c8 & 0xffffffffffffff00;
            cVar13 = FUN_1414e2e50(&DAT_1423f3970,*(undefined2 *)(param_1 + 0x15),
                                   *(undefined2 *)((longlong)param_1 + 0xaa),
                                   *(undefined2 *)((longlong)param_1 + 0xac));
            if (cVar13 != '\0') {
              for (ppppuVar26 = param_1[0xfa]; ppppuVar26 < param_1[0xfb];
                  ppppuVar26 = ppppuVar26 + 1) {
                if (*(int *)*ppppuVar26 == 0x10) goto LAB_1400809e5;
              }
              puVar21 = (undefined4 *)FUN_140660420(param_1);
              *puVar21 = 0x10;
              *(undefined2 *)(puVar21 + 2) = *(undefined2 *)(param_1 + 0x15);
              *(undefined2 *)((longlong)puVar21 + 10) = *(undefined2 *)((longlong)param_1 + 0xaa);
              *(undefined2 *)(puVar21 + 3) = *(undefined2 *)((longlong)param_1 + 0xac);
              *(short *)((longlong)puVar21 + 0xe) = sVar14;
              *(short *)(puVar21 + 4) = sVar3;
              *(short *)((longlong)puVar21 + 0x12) = sVar4;
              *(undefined2 *)(puVar21 + 5) = *(undefined2 *)(param_1 + 0x15);
              *(undefined2 *)((longlong)puVar21 + 0x16) = *(undefined2 *)((longlong)param_1 + 0xaa);
              *(undefined2 *)(puVar21 + 6) = *(undefined2 *)((longlong)param_1 + 0xac);
              puVar21[7] = 5;
              puVar21[8] = *(undefined4 *)(lVar44 + 0x1c);
              goto LAB_1400809e5;
            }
          }
          uStack_4c8 = uStack_4c8 & 0xffffffffffffff00;
          cVar13 = FUN_1413bd210(param_1,sVar14,sVar3,sVar4);
          if (cVar13 != '\0') {
            uStack_4c8 = uStack_4c8 & 0xffffffffffffff00;
            cVar13 = FUN_14137f170(param_1,sVar14,sVar3,sVar4);
            if (cVar13 != '\0') {
              uStack_4c8 = CONCAT44(uStack_4c8._4_4_,0xae);
              FUN_140074ea0(param_1,sVar14,sVar3,sVar4);
              goto LAB_1400809e5;
            }
          }
        }
LAB_14007f6ed:
        piVar24 = piStack_4a0;
        FUN_1400bb4a0(*piStack_4a0,uStack_408);
        *piVar24 = -1;
        goto LAB_1400809e5;
      }
    }
  }
  piStack_498 = (int *)0x0;
  plStack_4a8 = (longlong *)0x0;
  ppppuVar27 = param_1[0x5e];
  lVar44 = _DAT_142505ca0;
  for (ppppuVar26 = param_1[0x5d]; ppppuVar45 = ppppuStack_478, lVar22 = lStack_480,
      piVar24 = piStack_498, piVar42 = (int *)0x0, ppppuVar26 < ppppuVar27;
      ppppuVar26 = (ulonglong ****)((longlong)ppppuVar26 + 4)) {
    iVar16 = *(int *)ppppuVar26;
    lVar22 = _DAT_142505ca8 - lVar44 >> 3;
    plVar25 = plStack_4a8;
    if ((lVar22 != 0) && (iVar16 != -1)) {
      iVar17 = (int)lVar22 + -1;
      piVar37 = piVar42;
      piVar41 = piVar42;
      if (-1 < iVar17) {
        do {
          iVar29 = (int)piVar37 + iVar17 >> 1;
          piVar41 = *(int **)(lVar44 + (longlong)iVar29 * 8);
          iVar15 = *piVar41;
          if (iVar15 == iVar16) break;
          iVar12 = iVar29 + -1;
          if (iVar15 < iVar16) {
            piVar37 = (int *)(ulonglong)(iVar29 + 1);
            iVar12 = iVar17;
          }
          iVar17 = iVar12;
          piVar41 = piVar42;
        } while ((int)piVar37 <= iVar17);
      }
      if (piVar41 != (int *)0x0) {
        plVar6 = *(longlong **)(piVar41 + 4);
        for (plVar28 = *(longlong **)(piVar41 + 2);
            (lVar44 = _DAT_142505ca0, plVar25 = plStack_4a8, piVar24 = piStack_498,
            plVar28 != plVar6 && (plVar28 < plVar6)); plVar28 = plVar28 + 1) {
          sVar14 = (*(code *)**(undefined8 **)*plVar28)();
          if ((sVar14 == 7) &&
             ((plVar25 = (longlong *)*plVar28, (*(byte *)((longlong)plVar25 + 0x14) & 1) == 0 &&
              (cVar13 = (**(code **)(*plVar25 + 0x20))(plVar25), cVar13 == '\0')))) {
            for (puVar23 = (undefined8 *)plVar25[9]; lVar44 = _DAT_142505ca0,
                puVar23 < (undefined8 *)plVar25[10]; puVar23 = puVar23 + 1) {
              piVar24 = piVar41;
              if (*(int *)*puVar23 == *(int *)(lStack_480 + 0x130)) goto LAB_140080077;
            }
            plVar25 = plStack_4a8;
            piVar24 = piStack_498;
            if (piStack_498 != (int *)0x0) break;
          }
        }
      }
    }
LAB_140080077:
    piStack_498 = piVar24;
    plStack_4a8 = plVar25;
  }
  if (piStack_498 != (int *)0x0) {
    plVar25 = plStack_4a8;
    pppppuVar31 = (ulonglong *****)ppppuStack_478;
    if (((int)plStack_4a8[0xc] != 0x29) || ((int)plStack_4a8[0x12] != *piStack_4a0))
    goto LAB_1400803d5;
    *piStack_490 = *piStack_490 + -1;
    if (*piStack_490 < 1) {
      if (param_7 != '\0') {
        for (ppppuVar26 = (ulonglong ****)ppppuStack_478[0xfa]; ppppuVar26 < ppppuStack_478[0xfb];
            ppppuVar26 = ppppuVar26 + 1) {
          if (*(int *)*ppppuVar26 == 1) goto LAB_1400809e5;
        }
        uStack_4b8 = CONCAT22(uStack_4b8._2_2_,*(undefined2 *)(lStack_480 + 0xac));
        uStack_4c0 = CONCAT62(uStack_4c0._2_6_,*(undefined2 *)(lStack_480 + 0xaa));
        uStack_4c8 = CONCAT62(uStack_4c8._2_6_,*(undefined2 *)(lStack_480 + 0xa8));
        cVar13 = FUN_141465cd0(&DAT_1423f3970,*(undefined2 *)(ppppuStack_478 + 0x15),
                               *(undefined2 *)((longlong)ppppuStack_478 + 0xaa),
                               *(undefined2 *)((longlong)ppppuStack_478 + 0xac));
        if (cVar13 != '\0') {
          *(uint *)(lVar22 + 0x110) = *(uint *)(lVar22 + 0x110) | 0x40000000;
          *(uint *)(ppppuVar45 + 0x22) = *(uint *)(ppppuVar45 + 0x22) | 0x40000000;
          uStack_4c0 = 0;
          uStack_4c8 = 0;
          alert_producer_65d560(ppppuVar45,lVar22,0,0x40);
          uVar18 = FUN_140ece790();
          *(uint *)(ppppuVar45 + 0x9d) =
               (uVar18 + (int)((longlong)((ulonglong)uVar18 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x346c7;
          *(uint *)(ppppuVar45 + 0x22) = *(uint *)(ppppuVar45 + 0x22) & 0xbfffffff;
          *(uint *)(lVar22 + 0x110) = *(uint *)(lVar22 + 0x110) & 0xbfffffff;
        }
      }
      goto LAB_1400809e5;
    }
    bVar10 = false;
    bVar46 = false;
    for (plVar25 = *(longlong **)(lStack_480 + 0x408); plVar25 < *(longlong **)(lStack_480 + 0x410);
        plVar25 = plVar25 + 1) {
      switch((short)((longlong *)*plVar25)[1]) {
      case 0:
      case 1:
      case 2:
      case 4:
      case 10:
      case 0xb:
        bVar46 = bVar10;
        if (*(int *)(*(longlong *)*plVar25 + 0x1c) == *piStack_4a0) {
          bVar10 = true;
          bVar46 = true;
        }
      }
    }
    if (bVar46) goto LAB_1400809e5;
    for (ppppuVar26 = (ulonglong ****)ppppuStack_478[0xfa]; ppppuVar26 < ppppuStack_478[0xfb];
        ppppuVar26 = ppppuVar26 + 1) {
      if (*(int *)*ppppuVar26 == 7) goto LAB_1400809e5;
    }
    puVar21 = (undefined4 *)FUN_140660420(ppppuStack_478);
    *puVar21 = 7;
    puVar21[3] = *piVar24;
    uVar30 = (undefined4)plStack_4a8[1];
LAB_1400809a5:
    puVar21[4] = uVar30;
    puVar21[0x13] = 10000;
    puVar21[0x14] = 0xffffffff;
    puVar21[0x10] = 10;
    puVar21[2] = 0x82;
    puVar21[0x16] = *piStack_4a0;
    puVar21[0x11] = *(undefined4 *)(lVar22 + 0x130);
    puVar21[0x12] = *(undefined4 *)(lVar22 + 0xc30);
    goto LAB_1400809e5;
  }
  piStack_490 = (int *)FUN_1415530e0(0x28);
  piVar24 = (int *)FUN_140080fa0(piStack_490,0);
  *(undefined2 *)(piVar24 + 1) = 5;
  piStack_498 = piVar24;
  plVar25 = (longlong *)FUN_14007dff0(piVar24,7,0xffffffff);
  *(undefined4 *)(plVar25 + 0xc) = 1;
  plStack_4a8 = plVar25;
  piStack_490 = (int *)FUN_1415530e0(8);
  pppppuVar31 = (ulonglong *****)ppppuStack_478;
  piStack_490[0] = -1;
  piStack_490[1] = -1;
  *piStack_490 = *(int *)(ppppuStack_478 + 0x26);
  piStack_490[1] = *(int *)(ppppuStack_478 + 0x186);
  puVar23 = (undefined8 *)plVar25[10];
  if (puVar23 == (undefined8 *)plVar25[0xb]) {
    FUN_1400bc360(plVar25 + 9,puVar23,&piStack_490);
  }
  else {
    *puVar23 = piStack_490;
    plVar25[10] = plVar25[10] + 8;
  }
  FUN_1400bb4a0(*piVar24,pppppuVar31 + 0x5d);
  piStack_490 = (int *)FUN_1415530e0(8);
  lVar22 = lStack_480;
  piStack_490[0] = -1;
  piStack_490[1] = -1;
  *piStack_490 = *(int *)(lStack_480 + 0x130);
  piStack_490[1] = *(int *)(lStack_480 + 0xc30);
  puVar23 = (undefined8 *)plVar25[10];
  if (puVar23 == (undefined8 *)plVar25[0xb]) {
    FUN_1400bc360(plVar25 + 9,puVar23,&piStack_490);
    FUN_1400bb4a0(*piVar24,lVar22 + 0x2e8);
  }
  else {
    *puVar23 = piStack_490;
    plVar25[10] = plVar25[10] + 8;
    FUN_1400bb4a0(*piVar24,lStack_480 + 0x2e8);
  }
LAB_1400803d5:
  ppppuVar26 = ppppuStack_478;
  if ((lStack_468 != 0) && (0 < *(int *)(lStack_468 + 0x18))) {
    *(int *)(lStack_468 + 0x18) = *(int *)(lStack_468 + 0x18) + -1;
    goto LAB_1400809e5;
  }
  for (ppppuVar27 = pppppuVar31[0xfa]; ppppuVar27 < pppppuVar31[0xfb]; ppppuVar27 = ppppuVar27 + 1)
  {
    if (*(int *)*ppppuVar27 == 7) goto LAB_1400809e5;
  }
  bVar10 = false;
  bVar46 = false;
  for (plVar28 = *(longlong **)(lVar22 + 0x408); plVar28 < *(longlong **)(lVar22 + 0x410);
      plVar28 = plVar28 + 1) {
    switch((short)((longlong *)*plVar28)[1]) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 10:
    case 0xb:
      bVar46 = bVar10;
      if (*(int *)(*(longlong *)*plVar28 + 0x1c) == *piStack_4a0) {
        bVar10 = true;
        bVar46 = true;
      }
    }
  }
  if (!bVar46) {
    puVar21 = (undefined4 *)FUN_140660420(ppppuStack_478);
    *puVar21 = 7;
    puVar21[3] = *piVar24;
    uVar30 = (undefined4)plVar25[1];
    goto LAB_1400809a5;
  }
  piVar41 = piStack_498;
  plVar25 = plStack_4a8;
  piVar24 = piStack_4a0;
  if (((char)uStack_488 != '\0') && ((ulonglong ****)ppppuStack_478[0x153] != (ulonglong ****)0x0))
  {
    auStack_3f8[0] = 0;
    uStack_260 = 0;
    uStack_248 = 0;
    uStack_1f0 = 0;
    func_0x000140073fc0(&iStack_188);
    puStack_4b0 = auStack_3f8;
    uStack_4b8 = 0;
    uStack_4c0 = CONCAT44(uStack_4c0._4_4_,*(undefined4 *)(lVar22 + 0x130));
    uStack_4c8 = CONCAT44(uStack_4c8._4_4_,*(undefined4 *)(lVar22 + 0xc30));
    FUN_141409120(ppppuVar26,&iStack_188,0xffffffff,0xffffffff);
    bVar46 = false;
    iVar16 = -2;
    do {
      if (0 < aiStack_170[(longlong)piVar42]) {
        switch(iVar16) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 9:
        case 0xb:
        case 0xc:
        case 0xe:
        case 0x1b:
          bVar46 = true;
        }
      }
      iVar16 = iVar16 + 1;
      piVar42 = (int *)((longlong)piVar42 + 1);
    } while ((longlong)piVar42 < 0x1f);
    if ((*(byte *)(lStack_468 + 0x1c) & 1) != 0) {
      if (((!bVar46) && (iStack_184 == -1)) && (iStack_188 < 1)) {
        ppppuVar45 = (ulonglong ****)ppppuVar26[0x153];
        ppppuVar27 = ppppuVar45 + 0x49;
        iVar16 = FUN_140e30480(ppppuVar27,4);
        iVar17 = FUN_140e30480(ppppuVar27,0x15);
        iVar15 = FUN_140e30480(ppppuVar27,0x11);
        iVar29 = FUN_140e30480(ppppuVar27,0x1f);
        sVar14 = *(short *)((longlong)ppppuVar45 + 0x2d2);
        pppuVar7 = ppppuVar45[0x74];
        if (pppuVar7 == (ulonglong ***)0x0) {
LAB_140080714:
          if (sVar14 < 0x3d) {
LAB_14008071a:
            sVar14 = *(short *)((longlong)ppppuVar45 + 0x2da);
            if (pppuVar7 == (ulonglong ***)0x0) {
LAB_140080734:
              if (0x3c < sVar14) goto LAB_140080783;
            }
            else {
              sVar14 = sVar14 + *(short *)((longlong)pppuVar7 + 0x12);
              if (-1 < sVar14) {
                if (100 < sVar14) goto LAB_140080783;
                goto LAB_140080734;
              }
            }
            sVar14 = *(short *)(ppppuVar45 + 100);
            pppuVar7 = ppppuVar45[0x74];
            if (pppuVar7 == (ulonglong ***)0x0) {
LAB_14008075a:
              if (0x3c < sVar14) goto LAB_140080783;
            }
            else {
              sVar14 = sVar14 + *(short *)(pppuVar7 + 0xb);
              if (-1 < sVar14) {
                if (100 < sVar14) goto LAB_140080783;
                goto LAB_14008075a;
              }
            }
            sVar14 = *(short *)((longlong)ppppuVar45 + 0x2ee);
            if (pppuVar7 != (ulonglong ***)0x0) {
              sVar14 = sVar14 + *(short *)((longlong)pppuVar7 + 0x26);
              if (sVar14 < 0) goto LAB_140080804;
              if (100 < sVar14) goto LAB_140080783;
            }
            if (sVar14 < 0x3d) goto LAB_140080804;
          }
        }
        else {
          sVar14 = sVar14 + *(short *)((longlong)pppuVar7 + 10);
          if (sVar14 < 0) goto LAB_14008071a;
          if (sVar14 < 0x65) goto LAB_140080714;
        }
LAB_140080783:
        sVar14 = *(short *)((longlong)ppppuVar45 + 0x2de);
        pppuVar7 = ppppuVar45[0x74];
        if (pppuVar7 == (ulonglong ***)0x0) {
LAB_1400807a3:
          if (0x27 < sVar14) {
LAB_1400807a9:
            sVar14 = *(short *)((longlong)ppppuVar45 + 0x2ec);
            if (pppuVar7 == (ulonglong ***)0x0) {
LAB_1400807c2:
              if (0x27 < sVar14) {
LAB_1400807c8:
                if (((iVar29 - iVar17) - iVar16) + iVar15 < 0) goto LAB_1400807e8;
              }
            }
            else {
              sVar14 = sVar14 + *(short *)((longlong)pppuVar7 + 0x24);
              if (-1 < sVar14) {
                if (sVar14 < 0x65) goto LAB_1400807c2;
                goto LAB_1400807c8;
              }
            }
          }
        }
        else {
          sVar14 = sVar14 + *(short *)((longlong)pppuVar7 + 0x16);
          if (-1 < sVar14) {
            if (sVar14 < 0x65) goto LAB_1400807a3;
            goto LAB_1400807a9;
          }
        }
      }
LAB_140080804:
      if ((((ulonglong ****)ppppuVar26[0x241] != (ulonglong ****)0x0) && (lStack_470 != 0)) &&
         (*(int *)(ppppuVar26[0x241] + 0x27) == 0x11)) {
        puVar5 = *(undefined8 **)(lStack_470 + 0x40);
        for (puVar23 = *(undefined8 **)(lStack_470 + 0x38); puVar23 < puVar5; puVar23 = puVar23 + 1)
        {
          iVar16 = (**(code **)(*(longlong *)*puVar23 + 0x10))();
          if (iVar16 == 1) {
            piVar24 = (int *)(**(code **)(*(longlong *)*puVar23 + 0x40))();
            if (((piVar24 != (int *)0x0) &&
                (pppuVar7 = (ulonglong ***)ppppuVar26[0x241][0x26], *(int *)pppuVar7 == *piVar24))
               && ((*(uint *)((longlong)pppuVar7 + 0xc) & 1) == 0)) {
              *(uint *)((longlong)pppuVar7 + 0xc) = *(uint *)((longlong)pppuVar7 + 0xc) | 1;
              *(undefined4 *)(ppppuVar26[0x241] + 2) = 0xffffffff;
              *(undefined4 *)((longlong)ppppuVar26[0x241] + 0x14) = 0xffffffff;
              *(undefined4 *)(ppppuVar26[0x241] + 1) = 0xffffffff;
              *(undefined4 *)((longlong)ppppuVar26[0x241] + 0xc) = 0xffffffff;
            }
            break;
          }
        }
      }
      puVar21 = (undefined4 *)FUN_140660420(ppppuVar26);
      piVar24 = piStack_4a0;
      *puVar21 = 7;
      puVar21[3] = *piStack_498;
      puVar21[4] = (int)plStack_4a8[1];
      puVar21[0x13] = 10000;
      puVar21[0x14] = 0xffffffff;
      puVar21[0x10] = 10;
      puVar21[2] = 0xdf;
      puVar21[0x16] = *piStack_4a0;
      puVar21[0x11] = *(undefined4 *)(lVar22 + 0x130);
      puVar21[0x12] = *(undefined4 *)(lVar22 + 0xc30);
      FUN_1400bb4a0(*piStack_4a0,uStack_408);
      *piVar24 = -1;
      FUN_140070d80(auStack_78);
      goto LAB_1400809e5;
    }
    if (((bVar46) || (iStack_184 != -1)) || (0 < iStack_188)) {
LAB_140080606:
      *(uint *)(lStack_468 + 0x1c) = *(uint *)(lStack_468 + 0x1c) | 1;
      puVar21 = (undefined4 *)FUN_140660420(ppppuVar26);
      *puVar21 = 7;
      puVar21[3] = *piStack_498;
      puVar21[4] = (int)plStack_4a8[1];
      puVar21[0x13] = 10000;
      puVar21[0x14] = 0xffffffff;
      puVar21[0x10] = 10;
      puVar21[2] = 0xde;
      puVar21[0x16] = *piStack_4a0;
      puVar21[0x11] = *(undefined4 *)(lVar22 + 0x130);
      puVar21[0x12] = *(undefined4 *)(lVar22 + 0xc30);
      *(undefined4 *)(lStack_468 + 0x18) = 100;
    }
    else {
      ppppuVar27 = (ulonglong ****)ppppuVar26[0x153];
      ppppuVar45 = ppppuVar27 + 0x49;
      iVar16 = FUN_140e30480(ppppuVar45,4);
      iVar17 = FUN_140e30480(ppppuVar45,0x15);
      iVar15 = FUN_140e30480(ppppuVar45,0x1c);
      iVar29 = FUN_140e30480(ppppuVar45,0x1f);
      if (-1 < ((iVar29 - iVar17) - iVar16) + iVar15) {
        sVar14 = *(short *)((longlong)ppppuVar27 + 0x2de);
        pppuVar7 = ppppuVar27[0x74];
        if (pppuVar7 == (ulonglong ***)0x0) {
LAB_1400805d9:
          if (sVar14 < 0x3d) goto LAB_140080606;
        }
        else {
          sVar14 = sVar14 + *(short *)((longlong)pppuVar7 + 0x16);
          if (sVar14 < 0) goto LAB_140080606;
          if (sVar14 < 0x65) goto LAB_1400805d9;
        }
        sVar14 = *(short *)((longlong)ppppuVar27 + 0x2ec);
        if (pppuVar7 != (ulonglong ***)0x0) {
          sVar14 = sVar14 + *(short *)((longlong)pppuVar7 + 0x24);
          if (sVar14 < 0) goto LAB_140080606;
          if (100 < sVar14) goto LAB_1400807e8;
        }
        if (sVar14 < 0x3d) goto LAB_140080606;
      }
    }
LAB_1400807e8:
    piVar41 = piStack_498;
    piVar24 = piStack_4a0;
    plVar25 = plStack_4a8;
    FUN_140070d80(auStack_78);
  }
  if ((lStack_468 == 0) || (*(int *)(lStack_468 + 0x18) == 0)) {
    puVar21 = (undefined4 *)FUN_140660420(ppppuVar26);
    *puVar21 = 7;
    puVar21[3] = *piVar41;
    puVar21[4] = (int)plVar25[1];
    puVar21[0x13] = 10000;
    puVar21[0x14] = 0xffffffff;
    puVar21[0x10] = 10;
    puVar21[2] = 0x7f;
    puVar21[0x16] = *piVar24;
    puVar21[0x11] = *(undefined4 *)(lVar22 + 0x130);
    puVar21[0x12] = *(undefined4 *)(lVar22 + 0xc30);
  }
LAB_1400809e5:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_4e8);
  return;
}

