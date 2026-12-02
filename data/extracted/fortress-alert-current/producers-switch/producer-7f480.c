/* PE:6aea05a1:02734000; RVA 0x7f480..0x80aa0; Ghidra 12.1.2; recovered switch targets; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_switch_7f480(ulonglong *****param_1,longlong param_2,int *param_3,int *param_4,
                       undefined8 param_5,int *param_6,char param_7,longlong param_8)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong ***pppuVar8;
  code *pcVar9;
  byte bVar10;
  bool bVar11;
  undefined8 *****pppppuVar12;
  int iVar13;
  char cVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined8 ******ppppppuVar21;
  undefined4 *puVar22;
  longlong lVar23;
  undefined8 *puVar24;
  int *piVar25;
  longlong *plVar26;
  ulonglong ****ppppuVar27;
  ulonglong ****ppppuVar28;
  longlong *plVar29;
  int iVar30;
  undefined4 uVar31;
  ulonglong *****pppppuVar32;
  ulonglong uVar33;
  longlong ******pppppplVar34;
  undefined *puVar35;
  ulonglong uVar36;
  ulonglong ******ppppppuVar37;
  int *piVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  undefined8 ******ppppppuVar41;
  int *piVar42;
  int *piVar43;
  undefined8 uVar44;
  longlong lVar45;
  ulonglong ****ppppuVar46;
  bool bVar47;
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
  if ((*param_3 != *(int *)(param_1 + 0x186)) || (iVar17 = *param_4, iVar17 == -1))
  goto LAB_1400809e5;
  iVar18 = 0;
  iVar16 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3);
  if ((iVar16 != 0) && (iVar16 = iVar16 + -1, -1 < iVar16)) {
    do {
      iVar30 = iVar18 + iVar16 >> 1;
      lStack_470 = *(longlong *)(_DAT_1424078d0 + (longlong)iVar30 * 8);
      if (*(int *)(lStack_470 + 0x1c) == iVar17) goto LAB_14007f5e3;
      iVar13 = iVar30 + -1;
      if (*(int *)(lStack_470 + 0x1c) < iVar17) {
        iVar13 = iVar16;
        iVar18 = iVar30 + 1;
      }
      iVar16 = iVar13;
    } while (iVar18 <= iVar16);
  }
  lStack_470 = 0;
LAB_14007f5e3:
  lVar45 = lStack_470;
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
    if ((*(byte *)(lVar45 + 0x10) & 1) != 0) {
      sVar15 = *(short *)(lVar45 + 8);
      sVar3 = *(short *)(lVar45 + 10);
      sVar4 = *(short *)(lVar45 + 0xc);
      if (sVar15 != -30000) {
        if (((*(short *)(param_1 + 0x15) == sVar15) &&
            (*(short *)((longlong)param_1 + 0xaa) == sVar3)) &&
           (*(short *)((longlong)param_1 + 0xac) == sVar4)) {
          puVar6 = *(undefined8 **)(lVar45 + 0x40);
          for (puVar24 = *(undefined8 **)(lVar45 + 0x38); puVar24 < puVar6; puVar24 = puVar24 + 1) {
            iVar17 = (**(code **)(*(longlong *)*puVar24 + 0x10))();
            lVar23 = lStack_470;
            if (iVar17 == 10) {
              uStack_4c0 = 0;
              uStack_4c8 = CONCAT71(uStack_4c8._1_7_,1);
              FUN_140ca0a00(lStack_470,sVar15,sVar3,sVar4);
              if (_DAT_1418be238 == 0) {
                bVar10 = DAT_1423b33b0 & 0x70;
              }
              else {
                bVar10 = DAT_1423b33b0 & 8;
              }
              if (bVar10 == 0) goto LAB_14007f6ed;
              uStack_1a0 = 0;
              uStack_198 = 0;
              uStack_190 = 0xf;
              pppppuStack_1a8 = (ulonglong *****)0x0;
              uStack_4c8 = CONCAT71(uStack_4c8._1_7_,1);
              FUN_141346d40(param_1,&pppppuStack_1a8,1,1);
              uVar36 = uStack_198;
              pppppuStack_1e8 = (undefined8 ******)0x0;
              ppppuStack_1e0 = (ulonglong ****)0x0;
              uStack_1d8 = 0;
              uStack_1d0 = 0;
              ppppppuVar37 = &pppppuStack_1a8;
              if (0xf < uStack_190) {
                ppppppuVar37 = (ulonglong ******)pppppuStack_1a8;
              }
              if (0x7fffffffffffffff < uStack_198) goto LAB_140080a0e;
              if (uStack_198 < 0x10) {
                uStack_1d8 = uStack_198;
                uStack_1d0 = 0xf;
                pppppuStack_1e8 = *ppppppuVar37;
                ppppuStack_1e0 = (ulonglong ****)ppppppuVar37[1];
              }
              else {
                uVar20 = uStack_198 | 0xf;
                uVar39 = 0x7fffffffffffffff;
                if ((uVar20 < 0x8000000000000000) && (uVar39 = uVar20, uVar20 < 0x16)) {
                  uVar39 = 0x16;
                }
                pppppuStack_1e8 = (undefined8 *****)FUN_140071e00(uVar39 + 1);
                uStack_1d8 = uVar36;
                uStack_1d0 = uVar39;
                func_0x00014155454e(pppppuStack_1e8,ppppppuVar37,uVar36 + 1);
              }
              if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
                puVar35 = &UNK_1416038b8;
                uVar44 = 7;
              }
              else {
                puVar35 = &UNK_1416038d0;
                uVar44 = 9;
              }
              FUN_140071040(&pppppuStack_1e8,puVar35,uVar44);
              uStack_1c0 = 0;
              uStack_1b8 = 0;
              uStack_1b0 = 0xf;
              ppppplStack_1c8 = (longlong *****)0x0;
              FUN_140c7d140(lVar23,&ppppplStack_1c8,0,1);
              pppppplVar34 = &ppppplStack_1c8;
              if (0xf < uStack_1b0) {
                pppppplVar34 = (longlong ******)ppppplStack_1c8;
              }
              FUN_140071040(&pppppuStack_1e8,pppppplVar34,uStack_1b8);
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
                uVar36 = uStack_1d0 + 1;
                pppppuVar32 = pppppuStack_1e8;
                if (0xfff < uVar36) {
                  uVar36 = uStack_1d0 + 0x28;
                  pppppuVar32 = (ulonglong *****)pppppuStack_1e8[-1];
                  if (0x1f < (ulonglong)((longlong)pppppuStack_1e8 + (-8 - (longlong)pppppuVar32)))
                  {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar9 = (code *)swi(3);
                    (*pcVar9)();
                    return;
                  }
                }
                func_0x0001415530d0(pppppuVar32,uVar36);
              }
              uStack_1d8 = 0;
              uStack_1d0 = 0xf;
              pppppuStack_1e8 = (undefined8 *****)((ulonglong)pppppuStack_1e8 & 0xffffffffffffff00);
              FUN_140070e80(&pppppuStack_1a8);
              goto LAB_14007f6ed;
            }
          }
          bVar47 = (*(uint *)(lVar45 + 0x10) & 0x40000) == 0;
          if (bVar47) {
            uVar44 = 0xffffffff;
          }
          else {
            uVar44 = 0xffff;
          }
          sVar15 = FUN_14139f2f0(param_1,!bVar47,lVar45,uVar44);
          if (sVar15 != -1) {
            FUN_140c7b1e0(lVar45,2);
            uStack_4c0 = CONCAT71(uStack_4c0._1_7_,1);
            uStack_4c8 = CONCAT44(uStack_4c8._4_4_,0xffffffff);
            FUN_1413412c0(param_1,lVar45,1,(int)sVar15);
            if (_DAT_1418be238 == 0) {
              bVar10 = DAT_1423b33b4 & 0x70;
            }
            else {
              bVar10 = DAT_1423b33b4 & 8;
            }
            if (bVar10 != 0) {
              uStack_1c0 = 0;
              uStack_1b8 = 0;
              uStack_1b0 = 0xf;
              ppppplStack_1c8 = (longlong *****)0x0;
              uStack_4c8 = CONCAT71(uStack_4c8._1_7_,1);
              FUN_141346d40(param_1,&ppppplStack_1c8,1,1);
              uVar36 = uStack_1b8;
              pppppuStack_1e8 = (undefined8 ******)0x0;
              ppppuStack_1e0 = (ulonglong ****)0x0;
              uStack_1d8 = 0;
              uStack_1d0 = 0;
              pppppplVar34 = &ppppplStack_1c8;
              if (0xf < uStack_1b0) {
                pppppplVar34 = (longlong ******)ppppplStack_1c8;
              }
              if (0x7fffffffffffffff < uStack_1b8) {
LAB_140080a14:
                FUN_140066ec0();
                pcVar9 = (code *)swi(3);
                (*pcVar9)();
                return;
              }
              if (uStack_1b8 < 0x10) {
                uStack_1d8 = uStack_1b8;
                uStack_1d0 = 0xf;
                pppppuStack_1e8 = *pppppplVar34;
                ppppuStack_1e0 = (ulonglong ****)pppppplVar34[1];
              }
              else {
                uVar39 = uStack_1b8 | 0xf;
                if (uVar39 < 0x8000000000000000) {
                  if (uVar39 < 0x16) {
                    uVar39 = 0x16;
                  }
                }
                else {
                  uVar39 = 0x7fffffffffffffff;
                }
                pppppuStack_1e8 = (undefined8 *****)FUN_140071e00(uVar39 + 1);
                uStack_1d8 = uVar36;
                uStack_1d0 = uVar39;
                func_0x00014155454e(pppppuStack_1e8,pppppplVar34,uVar36 + 1);
              }
              if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
                puVar35 = &UNK_1416038c0;
                uVar44 = 9;
              }
              else {
                puVar35 = &UNK_1416038f0;
                uVar44 = 10;
              }
              FUN_140071040(&pppppuStack_1e8,puVar35,uVar44);
              uStack_1a0 = 0;
              uStack_198 = 0;
              uStack_190 = 0xf;
              pppppuStack_1a8 = (ulonglong *****)0x0;
              FUN_140c7d140(lStack_470,&pppppuStack_1a8,0,1);
              ppppppuVar37 = &pppppuStack_1a8;
              if (0xf < uStack_190) {
                ppppppuVar37 = (ulonglong ******)pppppuStack_1a8;
              }
              FUN_140071040(&pppppuStack_1e8,ppppppuVar37,uStack_198);
              uVar39 = uStack_1d0;
              uVar36 = uStack_1d8;
              if (uStack_1d8 < uStack_1d0) {
                ppppppuVar21 = &pppppuStack_1e8;
                if (0xf < uStack_1d0) {
                  ppppppuVar21 = (undefined8 ******)pppppuStack_1e8;
                }
                puVar1 = (undefined2 *)((longlong)ppppppuVar21 + uStack_1d8);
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
                uVar20 = uStack_1d8 + 1;
                uVar33 = uVar20 | 0xf;
                uVar40 = 0x7fffffffffffffff;
                if (((uVar33 < 0x8000000000000000) &&
                    (uStack_1d0 <= 0x7fffffffffffffff - (uStack_1d0 >> 1))) &&
                   (uVar2 = (uStack_1d0 >> 1) + uStack_1d0, uVar40 = uVar33, uVar33 < uVar2)) {
                  uVar40 = uVar2;
                }
                ppppppuVar21 = (undefined8 ******)FUN_140071e00(uVar40 + 1);
                pppppuVar12 = pppppuStack_1e8;
                uStack_1d8 = uVar20;
                uStack_1d0 = uVar40;
                if (uVar39 < 0x10) {
                  func_0x00014155454e(ppppppuVar21,&pppppuStack_1e8,uVar36);
                  *(undefined2 *)((longlong)ppppppuVar21 + uVar36) = 0x2e;
                  pppppuStack_1e8 = ppppppuVar21;
                }
                else {
                  func_0x00014155454e(ppppppuVar21,pppppuStack_1e8,uVar36);
                  *(undefined2 *)((longlong)ppppppuVar21 + uVar36) = 0x2e;
                  ppppppuVar41 = (undefined8 ******)pppppuVar12;
                  if (0xfff < uVar39 + 1) {
                    ppppppuVar41 = (undefined8 ******)pppppuVar12[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuVar12 + (-8 - (longlong)ppppppuVar41))) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar41,uVar39 + 0x28);
                      pcVar9 = (code *)swi(3);
                      (*pcVar9)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar41);
                  pppppuStack_1e8 = ppppppuVar21;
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
                uVar36 = uStack_1b0 + 1;
                pppppplVar34 = (longlong ******)ppppplStack_1c8;
                if (0xfff < uVar36) {
                  uVar36 = uStack_1b0 + 0x28;
                  pppppplVar34 = (longlong ******)ppppplStack_1c8[-1];
                  if (0x1f < (ulonglong)((longlong)ppppplStack_1c8 + (-8 - (longlong)pppppplVar34)))
                  {
                    _invalid_parameter_noinfo_noreturn();
                    pcVar9 = (code *)swi(3);
                    (*pcVar9)();
                    return;
                  }
                }
                func_0x0001415530d0(pppppplVar34,uVar36);
              }
            }
          }
        }
        else {
          uStack_4b8 = CONCAT22(uStack_4b8._2_2_,sVar4);
          uStack_4c0 = CONCAT62(uStack_4c0._2_6_,sVar3);
          uStack_4c8 = CONCAT62(uStack_4c8._2_6_,sVar15);
          cVar14 = FUN_141465cd0(0x1423f3970,*(short *)(param_1 + 0x15),
                                 *(undefined2 *)((longlong)param_1 + 0xaa),
                                 *(undefined2 *)((longlong)param_1 + 0xac));
          if (cVar14 != '\0') {
            uStack_4c0 = CONCAT71(uStack_4c0._1_7_,1);
            uStack_4c8 = uStack_4c8 & 0xffffffffffffff00;
            cVar14 = FUN_1414e2e50(0x1423f3970,*(undefined2 *)(param_1 + 0x15),
                                   *(undefined2 *)((longlong)param_1 + 0xaa),
                                   *(undefined2 *)((longlong)param_1 + 0xac));
            if (cVar14 != '\0') {
              for (ppppuVar27 = param_1[0xfa]; ppppuVar27 < param_1[0xfb];
                  ppppuVar27 = ppppuVar27 + 1) {
                if (*(int *)*ppppuVar27 == 0x10) goto LAB_1400809e5;
              }
              puVar22 = (undefined4 *)FUN_140660420(param_1);
              *puVar22 = 0x10;
              *(undefined2 *)(puVar22 + 2) = *(undefined2 *)(param_1 + 0x15);
              *(undefined2 *)((longlong)puVar22 + 10) = *(undefined2 *)((longlong)param_1 + 0xaa);
              *(undefined2 *)(puVar22 + 3) = *(undefined2 *)((longlong)param_1 + 0xac);
              *(short *)((longlong)puVar22 + 0xe) = sVar15;
              *(short *)(puVar22 + 4) = sVar3;
              *(short *)((longlong)puVar22 + 0x12) = sVar4;
              *(undefined2 *)(puVar22 + 5) = *(undefined2 *)(param_1 + 0x15);
              *(undefined2 *)((longlong)puVar22 + 0x16) = *(undefined2 *)((longlong)param_1 + 0xaa);
              *(undefined2 *)(puVar22 + 6) = *(undefined2 *)((longlong)param_1 + 0xac);
              puVar22[7] = 5;
              puVar22[8] = *(undefined4 *)(lVar45 + 0x1c);
              goto LAB_1400809e5;
            }
          }
          uStack_4c8 = uStack_4c8 & 0xffffffffffffff00;
          cVar14 = FUN_1413bd210(param_1,sVar15,sVar3,sVar4);
          if (cVar14 != '\0') {
            uStack_4c8 = uStack_4c8 & 0xffffffffffffff00;
            cVar14 = FUN_14137f170(param_1,sVar15,sVar3,sVar4);
            if (cVar14 != '\0') {
              uStack_4c8 = CONCAT44(uStack_4c8._4_4_,0xae);
              FUN_140074ea0(param_1,sVar15,sVar3,sVar4);
              goto LAB_1400809e5;
            }
          }
        }
LAB_14007f6ed:
        piVar25 = piStack_4a0;
        FUN_1400bb4a0(*piStack_4a0,uStack_408);
        *piVar25 = -1;
        goto LAB_1400809e5;
      }
    }
  }
  piStack_498 = (int *)0x0;
  plStack_4a8 = (longlong *)0x0;
  ppppuVar28 = param_1[0x5e];
  lVar45 = _DAT_142505ca0;
  for (ppppuVar27 = param_1[0x5d]; ppppuVar46 = ppppuStack_478, lVar23 = lStack_480,
      piVar25 = piStack_498, piVar43 = (int *)0x0, ppppuVar27 < ppppuVar28;
      ppppuVar27 = (ulonglong ****)((longlong)ppppuVar27 + 4)) {
    iVar17 = *(int *)ppppuVar27;
    lVar23 = _DAT_142505ca8 - lVar45 >> 3;
    plVar26 = plStack_4a8;
    if ((lVar23 != 0) && (iVar17 != -1)) {
      iVar18 = (int)lVar23 + -1;
      piVar38 = piVar43;
      piVar42 = piVar43;
      if (-1 < iVar18) {
        do {
          iVar30 = (int)piVar38 + iVar18 >> 1;
          piVar42 = *(int **)(lVar45 + (longlong)iVar30 * 8);
          iVar16 = *piVar42;
          if (iVar16 == iVar17) break;
          iVar13 = iVar30 + -1;
          if (iVar16 < iVar17) {
            piVar38 = (int *)(ulonglong)(iVar30 + 1);
            iVar13 = iVar18;
          }
          iVar18 = iVar13;
          piVar42 = piVar43;
        } while ((int)piVar38 <= iVar18);
      }
      if (piVar42 != (int *)0x0) {
        plVar7 = *(longlong **)(piVar42 + 4);
        for (plVar29 = *(longlong **)(piVar42 + 2);
            (lVar45 = _DAT_142505ca0, plVar26 = plStack_4a8, piVar25 = piStack_498,
            plVar29 != plVar7 && (plVar29 < plVar7)); plVar29 = plVar29 + 1) {
          sVar15 = (*(code *)**(undefined8 **)*plVar29)();
          if ((sVar15 == 7) &&
             ((plVar26 = (longlong *)*plVar29, (*(byte *)((longlong)plVar26 + 0x14) & 1) == 0 &&
              (cVar14 = (**(code **)(*plVar26 + 0x20))(plVar26), cVar14 == '\0')))) {
            for (puVar24 = (undefined8 *)plVar26[9]; lVar45 = _DAT_142505ca0,
                puVar24 < (undefined8 *)plVar26[10]; puVar24 = puVar24 + 1) {
              piVar25 = piVar42;
              if (*(int *)*puVar24 == *(int *)(lStack_480 + 0x130)) goto LAB_140080077;
            }
            plVar26 = plStack_4a8;
            piVar25 = piStack_498;
            if (piStack_498 != (int *)0x0) break;
          }
        }
      }
    }
LAB_140080077:
    piStack_498 = piVar25;
    plStack_4a8 = plVar26;
  }
  if (piStack_498 != (int *)0x0) {
    plVar26 = plStack_4a8;
    pppppuVar32 = (ulonglong *****)ppppuStack_478;
    if (((int)plStack_4a8[0xc] != 0x29) || ((int)plStack_4a8[0x12] != *piStack_4a0))
    goto LAB_1400803d5;
    *piStack_490 = *piStack_490 + -1;
    if (*piStack_490 < 1) {
      if (param_7 != '\0') {
        for (ppppuVar27 = (ulonglong ****)ppppuStack_478[0xfa]; ppppuVar27 < ppppuStack_478[0xfb];
            ppppuVar27 = ppppuVar27 + 1) {
          if (*(int *)*ppppuVar27 == 1) goto LAB_1400809e5;
        }
        uStack_4b8 = CONCAT22(uStack_4b8._2_2_,*(undefined2 *)(lStack_480 + 0xac));
        uStack_4c0 = CONCAT62(uStack_4c0._2_6_,*(undefined2 *)(lStack_480 + 0xaa));
        uStack_4c8 = CONCAT62(uStack_4c8._2_6_,*(undefined2 *)(lStack_480 + 0xa8));
        cVar14 = FUN_141465cd0(0x1423f3970,*(undefined2 *)(ppppuStack_478 + 0x15),
                               *(undefined2 *)((longlong)ppppuStack_478 + 0xaa),
                               *(undefined2 *)((longlong)ppppuStack_478 + 0xac));
        if (cVar14 != '\0') {
          *(uint *)(lVar23 + 0x110) = *(uint *)(lVar23 + 0x110) | 0x40000000;
          *(uint *)(ppppuVar46 + 0x22) = *(uint *)(ppppuVar46 + 0x22) | 0x40000000;
          uStack_4c0 = 0;
          uStack_4c8 = 0;
          FUN_14065d560(ppppuVar46,lVar23,0,0x40);
          uVar19 = FUN_140ece790();
          *(uint *)(ppppuVar46 + 0x9d) =
               (uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x346c7;
          *(uint *)(ppppuVar46 + 0x22) = *(uint *)(ppppuVar46 + 0x22) & 0xbfffffff;
          *(uint *)(lVar23 + 0x110) = *(uint *)(lVar23 + 0x110) & 0xbfffffff;
        }
      }
      goto LAB_1400809e5;
    }
    bVar11 = false;
    bVar47 = false;
    for (plVar26 = *(longlong **)(lStack_480 + 0x408); plVar26 < *(longlong **)(lStack_480 + 0x410);
        plVar26 = plVar26 + 1) {
      uVar5 = *(ushort *)((longlong *)*plVar26 + 1);
      if (uVar5 < 0xc) {
                    /* WARNING: Switch is manually overridden */
        switch(uVar5) {
        default:
          bVar47 = bVar11;
          if (*(int *)(*(longlong *)*plVar26 + 0x1c) == *piStack_4a0) {
            bVar11 = true;
            bVar47 = true;
          }
          break;
        case 3:
          break;
        }
      }
    }
    if (bVar47) goto LAB_1400809e5;
    for (ppppuVar27 = (ulonglong ****)ppppuStack_478[0xfa]; ppppuVar27 < ppppuStack_478[0xfb];
        ppppuVar27 = ppppuVar27 + 1) {
      if (*(int *)*ppppuVar27 == 7) goto LAB_1400809e5;
    }
    puVar22 = (undefined4 *)FUN_140660420(ppppuStack_478);
    *puVar22 = 7;
    puVar22[3] = *piVar25;
    uVar31 = (undefined4)plStack_4a8[1];
LAB_1400809a5:
    puVar22[4] = uVar31;
    puVar22[0x13] = 10000;
    puVar22[0x14] = 0xffffffff;
    puVar22[0x10] = 10;
    puVar22[2] = 0x82;
    puVar22[0x16] = *piStack_4a0;
    puVar22[0x11] = *(undefined4 *)(lVar23 + 0x130);
    puVar22[0x12] = *(undefined4 *)(lVar23 + 0xc30);
    goto LAB_1400809e5;
  }
  piStack_490 = (int *)FUN_1415530e0(0x28);
  piVar25 = (int *)FUN_140080fa0(piStack_490,0);
  *(undefined2 *)(piVar25 + 1) = 5;
  piStack_498 = piVar25;
  plVar26 = (longlong *)FUN_14007dff0(piVar25,7,0xffffffff);
  *(undefined4 *)(plVar26 + 0xc) = 1;
  plStack_4a8 = plVar26;
  piStack_490 = (int *)FUN_1415530e0(8);
  pppppuVar32 = (ulonglong *****)ppppuStack_478;
  piStack_490[0] = -1;
  piStack_490[1] = -1;
  *piStack_490 = *(int *)(ppppuStack_478 + 0x26);
  piStack_490[1] = *(int *)(ppppuStack_478 + 0x186);
  puVar24 = (undefined8 *)plVar26[10];
  if (puVar24 == (undefined8 *)plVar26[0xb]) {
    FUN_1400bc360(plVar26 + 9,puVar24,&piStack_490);
  }
  else {
    *puVar24 = piStack_490;
    plVar26[10] = plVar26[10] + 8;
  }
  FUN_1400bb4a0(*piVar25,pppppuVar32 + 0x5d);
  piStack_490 = (int *)FUN_1415530e0(8);
  lVar23 = lStack_480;
  piStack_490[0] = -1;
  piStack_490[1] = -1;
  *piStack_490 = *(int *)(lStack_480 + 0x130);
  piStack_490[1] = *(int *)(lStack_480 + 0xc30);
  puVar24 = (undefined8 *)plVar26[10];
  if (puVar24 == (undefined8 *)plVar26[0xb]) {
    FUN_1400bc360(plVar26 + 9,puVar24,&piStack_490);
    FUN_1400bb4a0(*piVar25,lVar23 + 0x2e8);
  }
  else {
    *puVar24 = piStack_490;
    plVar26[10] = plVar26[10] + 8;
    FUN_1400bb4a0(*piVar25,lStack_480 + 0x2e8);
  }
LAB_1400803d5:
  ppppuVar27 = ppppuStack_478;
  if ((lStack_468 != 0) && (0 < *(int *)(lStack_468 + 0x18))) {
    *(int *)(lStack_468 + 0x18) = *(int *)(lStack_468 + 0x18) + -1;
    goto LAB_1400809e5;
  }
  for (ppppuVar28 = pppppuVar32[0xfa]; ppppuVar28 < pppppuVar32[0xfb]; ppppuVar28 = ppppuVar28 + 1)
  {
    if (*(int *)*ppppuVar28 == 7) goto LAB_1400809e5;
  }
  bVar11 = false;
  bVar47 = false;
  for (plVar29 = *(longlong **)(lVar23 + 0x408); plVar29 < *(longlong **)(lVar23 + 0x410);
      plVar29 = plVar29 + 1) {
    uVar5 = *(ushort *)((longlong *)*plVar29 + 1);
    if (uVar5 < 0xc) {
                    /* WARNING: Switch is manually overridden */
      switch(uVar5) {
      default:
        bVar47 = bVar11;
        if (*(int *)(*(longlong *)*plVar29 + 0x1c) == *piStack_4a0) {
          bVar11 = true;
          bVar47 = true;
        }
        break;
      case 3:
        break;
      }
    }
  }
  if (!bVar47) {
    puVar22 = (undefined4 *)FUN_140660420(ppppuStack_478);
    *puVar22 = 7;
    puVar22[3] = *piVar25;
    uVar31 = (undefined4)plVar26[1];
    goto LAB_1400809a5;
  }
  piVar42 = piStack_498;
  plVar26 = plStack_4a8;
  piVar25 = piStack_4a0;
  if (((char)uStack_488 != '\0') && ((ulonglong ****)ppppuStack_478[0x153] != (ulonglong ****)0x0))
  {
    auStack_3f8[0] = 0;
    uStack_260 = 0;
    uStack_248 = 0;
    uStack_1f0 = 0;
    func_0x000140073fc0(&iStack_188);
    puStack_4b0 = auStack_3f8;
    uStack_4b8 = 0;
    uStack_4c0 = CONCAT44(uStack_4c0._4_4_,*(undefined4 *)(lVar23 + 0x130));
    uStack_4c8 = CONCAT44(uStack_4c8._4_4_,*(undefined4 *)(lVar23 + 0xc30));
    FUN_141409120(ppppuVar27,&iStack_188,0xffffffff,0xffffffff);
    bVar47 = false;
    iVar17 = -2;
    do {
      if (0 < aiStack_170[(longlong)piVar43]) {
        switch(iVar17) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 9:
        case 0xb:
        case 0xc:
        case 0xe:
        case 0x1b:
          bVar47 = true;
        }
      }
      iVar17 = iVar17 + 1;
      piVar43 = (int *)((longlong)piVar43 + 1);
    } while ((longlong)piVar43 < 0x1f);
    if ((*(byte *)(lStack_468 + 0x1c) & 1) != 0) {
      if (((!bVar47) && (iStack_184 == -1)) && (iStack_188 < 1)) {
        ppppuVar46 = (ulonglong ****)ppppuVar27[0x153];
        ppppuVar28 = ppppuVar46 + 0x49;
        iVar17 = FUN_140e30480(ppppuVar28,4);
        iVar18 = FUN_140e30480(ppppuVar28,0x15);
        iVar16 = FUN_140e30480(ppppuVar28,0x11);
        iVar30 = FUN_140e30480(ppppuVar28,0x1f);
        sVar15 = *(short *)((longlong)ppppuVar46 + 0x2d2);
        pppuVar8 = ppppuVar46[0x74];
        if (pppuVar8 == (ulonglong ***)0x0) {
LAB_140080714:
          if (sVar15 < 0x3d) {
LAB_14008071a:
            sVar15 = *(short *)((longlong)ppppuVar46 + 0x2da);
            if (pppuVar8 == (ulonglong ***)0x0) {
LAB_140080734:
              if (0x3c < sVar15) goto LAB_140080783;
            }
            else {
              sVar15 = sVar15 + *(short *)((longlong)pppuVar8 + 0x12);
              if (-1 < sVar15) {
                if (100 < sVar15) goto LAB_140080783;
                goto LAB_140080734;
              }
            }
            sVar15 = *(short *)(ppppuVar46 + 100);
            pppuVar8 = ppppuVar46[0x74];
            if (pppuVar8 == (ulonglong ***)0x0) {
LAB_14008075a:
              if (0x3c < sVar15) goto LAB_140080783;
            }
            else {
              sVar15 = sVar15 + *(short *)(pppuVar8 + 0xb);
              if (-1 < sVar15) {
                if (100 < sVar15) goto LAB_140080783;
                goto LAB_14008075a;
              }
            }
            sVar15 = *(short *)((longlong)ppppuVar46 + 0x2ee);
            if (pppuVar8 != (ulonglong ***)0x0) {
              sVar15 = sVar15 + *(short *)((longlong)pppuVar8 + 0x26);
              if (sVar15 < 0) goto LAB_140080804;
              if (100 < sVar15) goto LAB_140080783;
            }
            if (sVar15 < 0x3d) goto LAB_140080804;
          }
        }
        else {
          sVar15 = sVar15 + *(short *)((longlong)pppuVar8 + 10);
          if (sVar15 < 0) goto LAB_14008071a;
          if (sVar15 < 0x65) goto LAB_140080714;
        }
LAB_140080783:
        sVar15 = *(short *)((longlong)ppppuVar46 + 0x2de);
        pppuVar8 = ppppuVar46[0x74];
        if (pppuVar8 == (ulonglong ***)0x0) {
LAB_1400807a3:
          if (0x27 < sVar15) {
LAB_1400807a9:
            sVar15 = *(short *)((longlong)ppppuVar46 + 0x2ec);
            if (pppuVar8 == (ulonglong ***)0x0) {
LAB_1400807c2:
              if (0x27 < sVar15) {
LAB_1400807c8:
                if (((iVar30 - iVar18) - iVar17) + iVar16 < 0) goto LAB_1400807e8;
              }
            }
            else {
              sVar15 = sVar15 + *(short *)((longlong)pppuVar8 + 0x24);
              if (-1 < sVar15) {
                if (sVar15 < 0x65) goto LAB_1400807c2;
                goto LAB_1400807c8;
              }
            }
          }
        }
        else {
          sVar15 = sVar15 + *(short *)((longlong)pppuVar8 + 0x16);
          if (-1 < sVar15) {
            if (sVar15 < 0x65) goto LAB_1400807a3;
            goto LAB_1400807a9;
          }
        }
      }
LAB_140080804:
      if ((((ulonglong ****)ppppuVar27[0x241] != (ulonglong ****)0x0) && (lStack_470 != 0)) &&
         (*(int *)(ppppuVar27[0x241] + 0x27) == 0x11)) {
        puVar6 = *(undefined8 **)(lStack_470 + 0x40);
        for (puVar24 = *(undefined8 **)(lStack_470 + 0x38); puVar24 < puVar6; puVar24 = puVar24 + 1)
        {
          iVar17 = (**(code **)(*(longlong *)*puVar24 + 0x10))();
          if (iVar17 == 1) {
            piVar25 = (int *)(**(code **)(*(longlong *)*puVar24 + 0x40))();
            if (((piVar25 != (int *)0x0) &&
                (pppuVar8 = (ulonglong ***)ppppuVar27[0x241][0x26], *(int *)pppuVar8 == *piVar25))
               && ((*(uint *)((longlong)pppuVar8 + 0xc) & 1) == 0)) {
              *(uint *)((longlong)pppuVar8 + 0xc) = *(uint *)((longlong)pppuVar8 + 0xc) | 1;
              *(undefined4 *)(ppppuVar27[0x241] + 2) = 0xffffffff;
              *(undefined4 *)((longlong)ppppuVar27[0x241] + 0x14) = 0xffffffff;
              *(undefined4 *)(ppppuVar27[0x241] + 1) = 0xffffffff;
              *(undefined4 *)((longlong)ppppuVar27[0x241] + 0xc) = 0xffffffff;
            }
            break;
          }
        }
      }
      puVar22 = (undefined4 *)FUN_140660420(ppppuVar27);
      piVar25 = piStack_4a0;
      *puVar22 = 7;
      puVar22[3] = *piStack_498;
      puVar22[4] = (int)plStack_4a8[1];
      puVar22[0x13] = 10000;
      puVar22[0x14] = 0xffffffff;
      puVar22[0x10] = 10;
      puVar22[2] = 0xdf;
      puVar22[0x16] = *piStack_4a0;
      puVar22[0x11] = *(undefined4 *)(lVar23 + 0x130);
      puVar22[0x12] = *(undefined4 *)(lVar23 + 0xc30);
      FUN_1400bb4a0(*piStack_4a0,uStack_408);
      *piVar25 = -1;
      FUN_140070d80(auStack_78);
      goto LAB_1400809e5;
    }
    if (((bVar47) || (iStack_184 != -1)) || (0 < iStack_188)) {
LAB_140080606:
      *(uint *)(lStack_468 + 0x1c) = *(uint *)(lStack_468 + 0x1c) | 1;
      puVar22 = (undefined4 *)FUN_140660420(ppppuVar27);
      *puVar22 = 7;
      puVar22[3] = *piStack_498;
      puVar22[4] = (int)plStack_4a8[1];
      puVar22[0x13] = 10000;
      puVar22[0x14] = 0xffffffff;
      puVar22[0x10] = 10;
      puVar22[2] = 0xde;
      puVar22[0x16] = *piStack_4a0;
      puVar22[0x11] = *(undefined4 *)(lVar23 + 0x130);
      puVar22[0x12] = *(undefined4 *)(lVar23 + 0xc30);
      *(undefined4 *)(lStack_468 + 0x18) = 100;
    }
    else {
      ppppuVar28 = (ulonglong ****)ppppuVar27[0x153];
      ppppuVar46 = ppppuVar28 + 0x49;
      iVar17 = FUN_140e30480(ppppuVar46,4);
      iVar18 = FUN_140e30480(ppppuVar46,0x15);
      iVar16 = FUN_140e30480(ppppuVar46,0x1c);
      iVar30 = FUN_140e30480(ppppuVar46,0x1f);
      if (-1 < ((iVar30 - iVar18) - iVar17) + iVar16) {
        sVar15 = *(short *)((longlong)ppppuVar28 + 0x2de);
        pppuVar8 = ppppuVar28[0x74];
        if (pppuVar8 == (ulonglong ***)0x0) {
LAB_1400805d9:
          if (sVar15 < 0x3d) goto LAB_140080606;
        }
        else {
          sVar15 = sVar15 + *(short *)((longlong)pppuVar8 + 0x16);
          if (sVar15 < 0) goto LAB_140080606;
          if (sVar15 < 0x65) goto LAB_1400805d9;
        }
        sVar15 = *(short *)((longlong)ppppuVar28 + 0x2ec);
        if (pppuVar8 != (ulonglong ***)0x0) {
          sVar15 = sVar15 + *(short *)((longlong)pppuVar8 + 0x24);
          if (sVar15 < 0) goto LAB_140080606;
          if (100 < sVar15) goto LAB_1400807e8;
        }
        if (sVar15 < 0x3d) goto LAB_140080606;
      }
    }
LAB_1400807e8:
    piVar42 = piStack_498;
    piVar25 = piStack_4a0;
    plVar26 = plStack_4a8;
    FUN_140070d80(auStack_78);
  }
  if ((lStack_468 == 0) || (*(int *)(lStack_468 + 0x18) == 0)) {
    puVar22 = (undefined4 *)FUN_140660420(ppppuVar27);
    *puVar22 = 7;
    puVar22[3] = *piVar42;
    puVar22[4] = (int)plVar26[1];
    puVar22[0x13] = 10000;
    puVar22[0x14] = 0xffffffff;
    puVar22[0x10] = 10;
    puVar22[2] = 0x7f;
    puVar22[0x16] = *piVar25;
    puVar22[0x11] = *(undefined4 *)(lVar23 + 0x130);
    puVar22[0x12] = *(undefined4 *)(lVar23 + 0xc30);
  }
LAB_1400809e5:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_4e8);
  return;
}

