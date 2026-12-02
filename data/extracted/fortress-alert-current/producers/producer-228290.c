/* PE:6aea05a1:02734000; RVA 0x228290..0x22f4d0; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_228290(longlong param_1,int *param_2,longlong *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  undefined2 uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 *puVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  longlong *plVar26;
  longlong *plVar27;
  short *psVar28;
  ulonglong *puVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  int iVar32;
  ulonglong uVar33;
  byte bVar34;
  int iVar35;
  ulonglong uVar36;
  bool bVar37;
  undefined1 auStack_3a8 [32];
  longlong *plStack_388;
  undefined4 uStack_380;
  undefined4 uStack_378;
  ushort auStack_368 [2];
  undefined1 uStack_364;
  char acStack_363 [3];
  ushort auStack_360 [4];
  longlong *plStack_358;
  undefined1 auStack_350 [8];
  short asStack_348 [2];
  short asStack_344 [2];
  undefined4 *puStack_340;
  short asStack_338 [2];
  undefined2 auStack_334 [2];
  undefined8 *puStack_330;
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [8];
  longlong *plStack_318;
  short asStack_310 [4];
  undefined1 auStack_308 [8];
  longlong lStack_300;
  ulonglong uStack_2f8;
  undefined4 *puStack_2f0;
  short asStack_2e8 [4];
  longlong *plStack_2e0;
  int *piStack_2d8;
  longlong lStack_2d0;
  short asStack_2c8 [2];
  short asStack_2c4 [2];
  longlong *plStack_2c0;
  longlong *plStack_2b8;
  longlong *plStack_2b0;
  undefined8 uStack_2a8;
  longlong *plStack_2a0;
  longlong *plStack_298;
  undefined1 auStack_290 [8];
  undefined1 auStack_288 [8];
  undefined1 auStack_280 [8];
  undefined1 auStack_278 [8];
  undefined8 uStack_270;
  undefined2 auStack_268 [4];
  short asStack_260 [2];
  undefined2 auStack_25c [6];
  undefined1 auStack_250 [8];
  undefined1 auStack_248 [8];
  undefined1 auStack_240 [8];
  undefined1 auStack_238 [8];
  undefined8 uStack_230;
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [8];
  undefined1 auStack_218 [8];
  longlong *plStack_210;
  undefined4 uStack_208;
  undefined1 uStack_204;
  undefined2 uStack_202;
  undefined2 uStack_200;
  undefined2 uStack_1fe;
  undefined2 uStack_1ec;
  longlong lStack_1e8;
  undefined1 auStack_1b8 [8];
  ulonglong uStack_1b0;
  longlong lStack_1a8;
  longlong *plStack_1a0;
  undefined8 *puStack_198;
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [40];
  longlong alStack_e8 [20];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_3a8;
  uVar9 = _DAT_1418be234 - 4;
  piStack_2d8 = param_2;
  plStack_2b0 = param_3;
  if (*(longlong *)(param_1 + 0xa98) != 0) {
    iVar10 = 0;
    if (((((*(short *)(param_1 + 0x800) < 1) && (*(int *)(param_1 + 0xd98) == -1)) &&
         (cVar4 = FUN_141344920(), cVar4 != '\0')) &&
        (((*(uint *)(param_1 + 0x110) & 0x8000) != 0 &&
         (uVar12 = func_0x000140069640(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                                       *(undefined2 *)(param_1 + 0xaa),
                                       *(undefined2 *)(param_1 + 0xac)), (uVar12 & 8) == 0)))) &&
       ((cVar4 = func_0x000140074820(param_1), cVar4 == '\0' &&
        (cVar4 = FUN_1413bdbd0(param_1), cVar4 != '\0')))) {
      bVar37 = true;
      if ((((*(short *)(param_1 + 0xc0) == *(short *)(param_1 + 0xa8)) &&
           (*(short *)(param_1 + 0xc2) == *(short *)(param_1 + 0xaa))) &&
          (*(longlong *)(param_1 + 0x4d8) != 0)) &&
         ((sVar6 = *(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14), sVar6 == 0x32 ||
          (sVar6 == 0x17)))) {
        bVar37 = false;
      }
      iVar35 = FUN_141358fc0(param_1);
      bVar3 = false;
      if (iVar35 != 0) {
        bVar3 = bVar37;
      }
      if (((*(longlong *)(param_1 + 0x1208) != 0) && (iVar35 = func_0x000140076740(), iVar35 == 4))
         && ((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x1208) + 0x130) + 4) & 1) == 0)) {
        bVar3 = false;
      }
      if ((((_DAT_1418be238 != 0) || ((*(byte *)(param_1 + 0x110) & 0x40) == 0)) ||
          ((lVar13 = func_0x000140e6b710(0x1423b36b0,param_1), lVar13 == 0 ||
           ((*(char *)(lVar13 + 8) != '\x02' && (*(char *)(lVar13 + 8) != '\x03')))))) && (bVar3)) {
        if (14999 < param_2[1]) goto LAB_14022f3a1;
        *param_2 = 0x52;
        param_2[1] = 15000;
      }
    }
    if (14999 < param_2[1]) goto LAB_14022f3a1;
    FUN_140a02c80(param_1,param_2,param_3);
    if (9999 < param_2[1]) goto LAB_14022f3a1;
    if ((*param_3 == 0) || ((*(byte *)((longlong)param_3 + 0xc) & 4) == 0)) {
      bVar37 = false;
      if (*(short *)(param_1 + 0x354) != -30000) {
        bVar37 = true;
      }
    }
    else {
      bVar37 = true;
    }
    if (((((*(byte *)((longlong)param_3 + 0xc) & 1) == 0) || (!bVar37)) ||
        (*(int *)(param_1 + 0x3d8) != -1)) || (0x59 < param_2[1])) goto LAB_140229166;
    iVar35 = (int)param_3[3];
    if (0 < iVar35) {
      iVar10 = (iVar35 * 100) / ((int)param_3[2] + iVar35);
    }
    iVar35 = 0;
    uVar2 = *(uint *)((longlong)param_3 + 0x1c);
    uVar12 = (ulonglong)uVar2;
    if (0 < (int)uVar2) {
      iVar32 = *(int *)((longlong)param_3 + 0x14) + uVar2;
      iVar35 = (int)(uVar2 * 100) / iVar32;
      uVar12 = (longlong)(int)(uVar2 * 100) % (longlong)iVar32 & 0xffffffff;
    }
    if ((uVar9 < 2) && ((DAT_1426623a4 & 1) == 0)) {
      *param_2 = 0;
      param_2[1] = 0x5a;
    }
    bVar37 = false;
    iVar32 = (int)param_3[1];
    if ((iVar32 != 6) && (iVar32 != 4 && iVar32 != 5)) {
      FUN_14139e410(param_1,uVar12);
      bVar37 = *(short *)(param_1 + 0xc3a) < *(short *)(param_1 + 0xc38) ||
               ((*(uint *)(param_1 + 0x114) & 0x20004000) != 0 ||
               (0 < *(int *)(param_1 + 0x820) ||
               (0 < *(int *)(param_1 + 0x81c) || 99 < *(int *)(param_1 + 0x818))));
      if (*(short *)(param_1 + 0xc42) < *(short *)(param_1 + 0xc40)) {
        bVar37 = true;
      }
    }
    cVar4 = func_0x00014137f2c0(param_1);
    if ((_DAT_1418be238 != 0) &&
       (((_DAT_1418be238 != 1 || ((*(uint *)(param_1 + 0x110) & 0x1000000) == 0)) && (cVar4 != '\0')
        ))) {
      if (*(longlong *)(param_1 + 0xa98) != 0) {
        func_0x000140070870(*(longlong *)(param_1 + 0xa98) + 0x278,&plStack_358);
        func_0x000140070860(*(longlong *)(param_1 + 0xa98) + 0x278,&puStack_330);
        puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,acStack_363,&puStack_330);
        cVar4 = func_0x000140066de0(*puVar14,0);
        while (cVar4 != '\0') {
          plVar15 = (longlong *)func_0x000140070440(&plStack_358);
          if ((((*(int *)(*plVar15 + 0xc) == 0) &&
               ((puVar16 = (undefined8 *)func_0x000140070440(&plStack_358), *(int *)*puVar16 == 0xa6
                || (puVar16 = (undefined8 *)func_0x000140070440(&plStack_358),
                   *(int *)*puVar16 == 0xa5)))) &&
              (plVar15 = (longlong *)func_0x000140070440(&plStack_358), 0 < *(int *)(*plVar15 + 8)))
             || ((param_3[0xcd] != 0 &&
                 ((((plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                    *(int *)(*plVar15 + 0xc) == 8 &&
                    (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                    *(int *)(*plVar15 + 0x10) == *(int *)(param_3[0xcd] + 0xc))) &&
                   ((puVar16 = (undefined8 *)func_0x000140070440(&plStack_358),
                    *(int *)*puVar16 == 0x9e &&
                    (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                    0 < *(int *)(*plVar15 + 8))))) ||
                  ((plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                   *(int *)(*plVar15 + 0xc) == 0xee &&
                   (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                   *(int *)(*plVar15 + 0x10) == *(int *)(param_3[0xcd] + 0xc)))))))))
          goto LAB_140228f1d;
          func_0x000140070430(&plStack_358);
          puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,acStack_363,&puStack_330);
          cVar4 = func_0x000140066de0(*puVar14,0);
        }
      }
      if ((*(longlong *)(param_1 + 0xa98) == 0) || ((int)param_3[1] != 3)) {
        if ((*(int *)((longlong)param_3 + 0x14) < (int)param_3[2] * 2) &&
           ((((iVar10 < 0x1a && (iVar35 < 1)) || (iVar10 * 2 <= iVar35)) && (!bVar37))))
        goto LAB_140228f1d;
        if (0x59 < param_2[1]) goto LAB_140229166;
        if ((((*(byte *)((longlong)param_3 + 0xc) & 2) == 0) || ((int)param_3[1] == 6)) ||
           (cVar4 = func_0x000140074d90(param_1), cVar4 == '\0')) {
LAB_140228f06:
          iVar10 = 1;
        }
        else {
          cVar4 = func_0x000140074d40(param_1);
          iVar10 = 4;
          if (cVar4 == '\0') goto LAB_140228f06;
        }
        *param_2 = iVar10;
        param_2[1] = 0x5a;
        goto LAB_14022f3a1;
      }
      sVar6 = func_0x000140073b70(*(longlong *)(param_1 + 0xa98) + 0x248,0xb);
      if (((sVar6 < 0x28) && ((*(byte *)((longlong)param_3 + 0xc) & 2) != 0)) &&
         (cVar4 = func_0x000140074d90(param_1), cVar4 != '\0')) {
        cVar4 = func_0x000140074d40(param_1);
        iVar10 = 4;
        if (cVar4 == '\0') goto LAB_140228e96;
      }
      else {
LAB_140228e96:
        iVar10 = 0;
      }
      *param_2 = iVar10;
      param_2[1] = 0x5a;
      goto LAB_14022f3a1;
    }
LAB_140228f1d:
    bVar37 = true;
    if (((*(uint *)(param_1 + 0x110) & 0x8000) != 0) &&
       (((int)param_3[1] == 0 || ((int)param_3[1] - 1U < 3)))) {
      bVar37 = false;
    }
    if (((*(longlong *)(param_1 + 0x490) != 0) &&
        ((*(uint *)(*(longlong *)(param_1 + 0x490) + 0x110) & 0x8000) != 0)) &&
       (((int)param_3[1] == 0 || ((int)param_3[1] - 1U < 3)))) {
      bVar37 = false;
    }
    if ((_DAT_1418be238 == 1) && ((*(uint *)(param_1 + 0x110) & 0x1000000) != 0)) {
      if (*param_3 != 0) {
        FUN_14137fd40(*param_3,auStack_334,asStack_348,asStack_344);
        uStack_378 = CONCAT22(uStack_378._2_2_,asStack_344[0]);
        uStack_380 = CONCAT22(uStack_380._2_2_,asStack_348[0]);
        plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,auStack_334[0]);
        cVar4 = FUN_141465cd0(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                              *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac));
        if (cVar4 != '\0') {
          func_0x000140070870(param_1 + 0xba8,auStack_308);
          func_0x000140070860(param_1 + 0xba8,&uStack_2f8);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_308,acStack_363,&uStack_2f8);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while ((cVar4 != '\0' &&
                 (plVar15 = (longlong *)func_0x000140070440(auStack_308),
                 (*(byte *)(*plVar15 + 0xc) & 1) != 0))) {
            func_0x000140070430(auStack_308);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_308,acStack_363,&uStack_2f8);
            cVar4 = func_0x000140066de0(*puVar14,0);
          }
          puVar14 = (undefined1 *)func_0x000140070450(auStack_308,auStack_368,&uStack_2f8);
          cVar4 = func_0x000140066de0(*puVar14,0);
          if (cVar4 == '\0') goto LAB_140229093;
        }
        goto LAB_140229166;
      }
LAB_140229178:
      iVar10 = 0;
      func_0x000140070870(param_1 + 0xba8,auStack_350);
      func_0x000140070860(param_1 + 0xba8,&puStack_330);
      puVar14 = (undefined1 *)func_0x000140070450(auStack_350,acStack_363,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        plVar15 = (longlong *)func_0x000140070440(auStack_350);
        if (((*(byte *)(*plVar15 + 0xc) & 1) == 0) && (param_2[1] < 0x5a)) goto LAB_14022898c;
        func_0x000140070430(auStack_350);
        iVar10 = iVar10 + 1;
        puVar14 = (undefined1 *)func_0x000140070450(auStack_350,acStack_363,&puStack_330);
        cVar4 = func_0x000140066de0(*puVar14,0);
      }
      if ((((*(uint *)(param_1 + 0x110) & 0x1000000) != 0) && (*(int *)(param_1 + 0xbc0) != -1)) &&
         (((_DAT_142167754 - *(int *)(param_1 + 0xbc0)) * 0x62700 - *(int *)(param_1 + 0xbc4)) +
          _DAT_1423aa348 < 2)) goto LAB_14022f3a1;
    }
    else {
LAB_140229093:
      if (bVar37) {
        if (((*(byte *)(param_1 + 0x110) & 0x10) != 0) && (*(int *)(param_1 + 0x150) != -1)) {
          switch(*(undefined4 *)(param_1 + 0x158)) {
          case 0:
          case 2:
            sVar6 = 0x19;
            break;
          case 1:
          case 4:
          case 5:
          case 7:
          case 8:
          case 9:
          case 0xb:
            sVar6 = 3;
            break;
          case 3:
          case 6:
          case 0xe:
            sVar6 = 9;
            break;
          default:
            goto LAB_14022914b;
          }
          lVar13 = *(longlong *)(param_1 + 0x490);
          if ((((lVar13 == 0) && (lVar13 = *param_3, lVar13 == 0)) ||
              (*(short *)(lVar13 + 0xa8) == -30000)) ||
             (sVar8 = FUN_140073810(*(short *)(param_1 + 0xa8) - *(short *)(lVar13 + 0xa8),
                                    *(short *)(param_1 + 0xaa) - *(short *)(lVar13 + 0xaa),
                                    *(short *)(param_1 + 0xac) - *(short *)(lVar13 + 0xac)),
             sVar6 <= sVar8)) goto LAB_140229166;
        }
LAB_14022914b:
        if (param_2[1] < 0x5a) {
          *param_2 = 0;
          param_2[1] = 0x5a;
          goto LAB_14022f3a1;
        }
      }
LAB_140229166:
      if (_DAT_1418be238 == 1) goto LAB_140229178;
    }
    if (0x59 < param_2[1]) goto LAB_14022f3a1;
    if ((((*(byte *)((longlong)param_3 + 0xc) & 0x20) != 0) &&
        (lVar13 = func_0x000140074de0(param_1,0x3a), lVar13 == 0)) && (param_2[1] < 0x5a)) {
      *param_2 = 0x62;
      param_2[0xe] = *(int *)((longlong)param_3 + 0x674);
      param_2[1] = 0x5a;
      goto LAB_14022f3a1;
    }
    if ((((*(byte *)((longlong)param_3 + 0xc) & 0x10) != 0) &&
        (lVar13 = func_0x000140074de0(param_1,0x3a), lVar13 == 0)) && (param_2[1] < 0x5a)) {
      *param_2 = 0x61;
      param_2[0xe] = (int)param_3[0xce];
      param_2[1] = 0x5a;
      goto LAB_14022f3a1;
    }
    if ((*(uint *)(param_1 + 0x118) & 0x400000) != 0) {
      bVar37 = false;
      if (*(int *)(param_1 + 0xc30) != -1) {
        func_0x000140070870(&DAT_142505ca0,auStack_328);
        func_0x000140070860(&DAT_142505ca0,&plStack_298);
        puVar14 = (undefined1 *)func_0x000140070450(auStack_328,&uStack_364,&plStack_298);
        cVar4 = func_0x000140066de0(*puVar14,0);
        if (cVar4 != '\0') {
          do {
            plVar15 = (longlong *)func_0x000140070440(auStack_328);
            if (*(short *)(*plVar15 + 4) == 3) {
              plVar15 = (longlong *)func_0x000140070440(auStack_328);
              func_0x000140070870(*plVar15 + 8,auStack_308);
              plVar15 = (longlong *)func_0x000140070440(auStack_328);
              func_0x000140070860(*plVar15 + 8,&puStack_330);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_308,acStack_363,&puStack_330);
              cVar4 = func_0x000140066de0(*puVar14,0);
              while (cVar4 != '\0') {
                puVar16 = (undefined8 *)func_0x000140070440(auStack_308);
                sVar6 = (*(code *)**(undefined8 **)*puVar16)();
                if (sVar6 == 6) {
                  plVar15 = (longlong *)func_0x000140070440(auStack_308);
                  lVar13 = *plVar15;
                  lVar17 = FUN_1400bb3f0(*(undefined4 *)(param_1 + 0xc30),lVar13 + 0x60);
                  if (((lVar17 != 0) && ((*(byte *)(lVar17 + 0x48) & 1) == 0)) &&
                     ((iVar10 = *(int *)(lVar13 + 0x78), iVar10 == 1 || (iVar10 == 2)))) {
                    bVar37 = true;
                    break;
                  }
                }
                func_0x000140070430(auStack_308);
                puVar14 = (undefined1 *)func_0x000140070450(auStack_308,acStack_363,&puStack_330);
                cVar4 = func_0x000140066de0(*puVar14,0);
              }
            }
            func_0x000140070430(auStack_328);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_328,&uStack_364,&plStack_298);
            cVar4 = func_0x000140066de0(*puVar14,0);
          } while (cVar4 != '\0');
          if (bVar37) {
            *param_2 = -1;
            param_2[1] = 0x5a;
            goto LAB_14022f3a1;
          }
        }
      }
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xffbfffff;
      FUN_14065d210(param_1);
    }
    lVar13 = func_0x000140247730(param_1 + 0xb18);
    if ((lVar13 != 0) &&
       ((plVar15 = (longlong *)FUN_1413e55f0(param_1 + 0x1f0), plVar15 == (longlong *)0x0 ||
        (cVar4 = (**(code **)(*plVar15 + 0xa0))(plVar15), cVar4 == '\0')))) {
      FUN_1413e51b0(param_1);
      iVar10 = func_0x000140247730(param_1 + 0xb18);
      do {
        do {
          iVar10 = iVar10 + -1;
          if (iVar10 < 0) goto LAB_140229551;
          uVar18 = func_0x000140247720(param_1 + 0xb18,(longlong)iVar10);
          lVar13 = func_0x000140070440(uVar18);
        } while (*(char *)(lVar13 + 0x1e) < '\0');
        uVar18 = func_0x000140247720(param_1 + 0xb18,(longlong)iVar10);
        puVar19 = (undefined4 *)func_0x000140070440(uVar18);
        lVar13 = FUN_1400751a0(&DAT_142407530,*puVar19);
      } while (((lVar13 != 0) &&
               (iVar35 = FUN_1414fbca0(&DAT_1423f3970,param_1,lVar13), iVar35 != -1)) ||
              (0x56 < param_2[1]));
      *param_2 = 0x54;
      param_2[1] = 0x57;
      goto LAB_14022f3a1;
    }
LAB_140229551:
    if (0x56 < param_2[1]) goto LAB_14022f3a1;
    if ((*(uint *)(param_1 + 0x118) & 0x4000000) != 0) {
      func_0x000140070870(param_1 + 0x408,auStack_350);
      func_0x000140070860(param_1 + 0x408,&puStack_330);
      puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
        cVar4 = FUN_141379a00(param_1,*(undefined8 *)*puVar16);
        if (cVar4 != '\0') goto LAB_140229623;
        func_0x000140070430(auStack_350);
        puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
        cVar4 = func_0x000140066de0(*puVar14,0);
      }
      *param_2 = 0x60;
      param_2[1] = 0x56;
      goto LAB_14022f3a1;
    }
LAB_140229623:
    bVar34 = 0;
    if (*(longlong *)(param_1 + 0x1208) != 0) {
      uVar11 = func_0x000140076740();
      switch(uVar11) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xf:
        bVar34 = 1;
        break;
      case 4:
        bVar34 = (byte)(*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x1208) + 0x130) + 4) >> 1)
                 & 1;
      }
    }
    if (((_DAT_1418be238 == 0) && (cVar4 = func_0x0001413a7620(param_1), cVar4 != '\0')) &&
       (((*(char *)(param_1 + 0xab8) != '\0' ||
         ((*(char *)(param_1 + 0xac2) != '\0' || (*(char *)(param_1 + 0xae4) != '\0')))) ||
        (lVar13 = func_0x0001400709a0(param_1 + 0x2b8), lVar13 != 0)))) {
      bVar34 = 1;
    }
    cVar4 = func_0x000140a99f60((int)*(short *)(param_1 + 0xa0));
    if ((cVar4 == '\0') && (bVar34 == 0)) {
      func_0x000140070870(param_1 + 0x408,&plStack_358);
      func_0x000140070860(param_1 + 0x408,&plStack_298);
      puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,&uStack_364,&plStack_298);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
        cVar4 = (**(code **)(**(longlong **)*puVar16 + 0x758))();
        if ((cVar4 != '\0') &&
           (plVar15 = (longlong *)func_0x000140070440(&plStack_358), *(short *)(*plVar15 + 8) == 1))
        {
          puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
          cVar4 = FUN_141379a00(param_1,*(undefined8 *)*puVar16);
          if (cVar4 == '\0') {
            puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
            cVar4 = func_0x0001413799b0(param_1,*(undefined8 *)*puVar16);
            if (cVar4 == '\0') {
              plVar15 = (longlong *)func_0x000140070440(&plStack_358);
              *(undefined2 *)(*plVar15 + 8) = 10;
              plVar15 = (longlong *)func_0x000140070440(&plStack_358);
              *(undefined2 *)(*plVar15 + 10) = 0;
              puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
              sVar6 = (**(code **)**(undefined8 **)*puVar16)();
              if (sVar6 == 0x18) {
                func_0x000140070870(param_1 + 0x408,auStack_350);
                func_0x000140070860(param_1 + 0x408,&puStack_330);
                cVar4 = func_0x0001400bafa0(auStack_350,&puStack_330);
                while (cVar4 == '\0') {
                  plVar15 = (longlong *)func_0x000140070440(auStack_350);
                  lVar13 = *plVar15;
                  if ((*(short *)(lVar13 + 8) == 0xb) &&
                     (puVar16 = (undefined8 *)func_0x000140070440(&plStack_358),
                     *(int *)(lVar13 + 0x10) == *(int *)(*(longlong *)*puVar16 + 0x1c))) {
                    *(undefined2 *)(lVar13 + 8) = 1;
                  }
                  func_0x000140070430(auStack_350);
                  cVar4 = func_0x0001400bafa0(auStack_350,&puStack_330);
                }
              }
              cVar4 = func_0x00014007f460(0x1423b3120,0xaf,_DAT_1418be238);
              if (cVar4 != '\0') {
                func_0x000140070cc0(auStack_190);
                func_0x000140070cc0(auStack_110);
                plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
                FUN_141346d40(param_1,auStack_190,1,1);
                func_0x000140070b90(auStack_190,&UNK_141631fd0);
                func_0x000140070cc0(auStack_150);
                puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
                FUN_140c7d140(*(undefined8 *)*puVar16,auStack_150,0,1);
                func_0x0001400bb340(auStack_190,auStack_150);
                func_0x000140070b90(auStack_190,&UNK_141608834);
                func_0x000140070cc0(auStack_130);
                FUN_140abe2f0(*(undefined1 *)(param_1 + 0x12e),auStack_130,0);
                func_0x0001400bb340(auStack_190,auStack_130);
                func_0x000140070b90(auStack_190,&UNK_1416039f0);
                func_0x000140070cc0(auStack_170);
                plVar15 = (longlong *)func_0x000140070440(&plStack_358);
                plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,2);
                FUN_14134cee0(param_1,auStack_170,*(undefined2 *)(*plVar15 + 10),0);
                FUN_140546b30(auStack_170);
                func_0x0001400bb340(auStack_190,auStack_170);
                func_0x000140069460(auStack_170);
                func_0x000140070b90(auStack_190,&UNK_141603844);
                func_0x00014007f210(&uStack_208);
                uStack_208 = 0x600af;
                uStack_204 = 1;
                uStack_1ec = 2000;
                uStack_202 = *(undefined2 *)(param_1 + 0xa8);
                uStack_200 = *(undefined2 *)(param_1 + 0xaa);
                uStack_1fe = *(undefined2 *)(param_1 + 0xac);
                lStack_1e8 = param_1;
                FUN_1400e5250(0x142505cd0,auStack_190,&uStack_208);
                func_0x000140069460(auStack_130);
                func_0x000140069460(auStack_150);
                func_0x000140069460(auStack_110);
                func_0x000140069460(auStack_190);
              }
            }
          }
        }
        func_0x000140070430(&plStack_358);
        puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,&uStack_364,&plStack_298);
        cVar4 = func_0x000140066de0(*puVar14,0);
        param_3 = plStack_2b0;
        param_2 = piStack_2d8;
      }
    }
    else {
      func_0x000140070870(param_1 + 0x408,&plStack_358);
      func_0x000140070860(param_1 + 0x408,&puStack_330);
      puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,&uStack_364,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
        cVar4 = (**(code **)(**(longlong **)*puVar16 + 0x758))();
        if ((cVar4 != '\0') &&
           (plVar15 = (longlong *)func_0x000140070440(&plStack_358), *(short *)(*plVar15 + 8) == 10)
           ) {
          puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
          sVar6 = FUN_14139f2f0(param_1,0,*(undefined8 *)*puVar16,0xffffffff);
          if (sVar6 != -1) {
            plVar15 = (longlong *)func_0x000140070440(&plStack_358);
            *(undefined2 *)(*plVar15 + 8) = 1;
            plVar15 = (longlong *)func_0x000140070440(&plStack_358);
            *(short *)(*plVar15 + 10) = sVar6;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            cVar4 = func_0x00014007f460(0x1423b3120,0xae,_DAT_1418be238);
            if (cVar4 != '\0') {
              func_0x000140070cc0(auStack_190);
              func_0x000140070cc0(auStack_110);
              plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
              FUN_141346d40(param_1,auStack_190,1,1);
              func_0x000140070b90(auStack_190,&UNK_141631fc8);
              func_0x000140070cc0(auStack_150);
              puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
              FUN_140c7d140(*(undefined8 *)*puVar16,auStack_150,0,1);
              func_0x0001400bb340(auStack_190,auStack_150);
              func_0x000140070b90(auStack_190,&UNK_141609848);
              func_0x000140070cc0(auStack_130);
              FUN_140abe2f0(*(undefined1 *)(param_1 + 0x12e),auStack_130,0);
              func_0x0001400bb340(auStack_190,auStack_130);
              func_0x000140070b90(auStack_190,&UNK_1416039f0);
              func_0x000140070cc0(auStack_170);
              plVar15 = (longlong *)func_0x000140070440(&plStack_358);
              plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,2);
              FUN_14134cee0(param_1,auStack_170,*(undefined2 *)(*plVar15 + 10),0);
              FUN_140546b30(auStack_170);
              func_0x0001400bb340(auStack_190,auStack_170);
              func_0x000140069460(auStack_170);
              func_0x000140070b90(auStack_190,&UNK_141603844);
              func_0x00014007f210(&uStack_208);
              uStack_208 = 0x600ae;
              uStack_204 = 1;
              uStack_1ec = 2000;
              uStack_202 = *(undefined2 *)(param_1 + 0xa8);
              uStack_200 = *(undefined2 *)(param_1 + 0xaa);
              uStack_1fe = *(undefined2 *)(param_1 + 0xac);
              lStack_1e8 = param_1;
              FUN_1400e5250(0x142505cd0,auStack_190,&uStack_208);
              func_0x000140069460(auStack_130);
              func_0x000140069460(auStack_150);
              func_0x000140069460(auStack_110);
              func_0x000140069460(auStack_190);
            }
          }
        }
        func_0x000140070430(&plStack_358);
        puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,&uStack_364,&puStack_330);
        cVar4 = func_0x000140066de0(*puVar14);
        param_3 = plStack_2b0;
        param_2 = piStack_2d8;
      }
    }
    iVar35 = 1000;
    iVar10 = FUN_140073560(1000);
    uVar9 = *(uint *)(param_1 + 0x11c);
    if (((uVar9 & 2) == 0) && (iVar35 = 1, (uVar9 & 1) != 0)) {
      iVar35 = 10;
    }
    if (iVar10 < iVar35) {
      *(uint *)(param_1 + 0x11c) = uVar9 & 0xfffffffc;
      func_0x000140070870(param_1 + 0x408,&plStack_358);
      func_0x000140070860(param_1 + 0x408,&puStack_330);
      puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,&uStack_364,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
        sVar6 = (**(code **)**(undefined8 **)*puVar16)();
        if (((sVar6 == 0xc) &&
            (puVar16 = (undefined8 *)func_0x000140070440(&plStack_358),
            (*(uint *)(*(longlong *)*puVar16 + 0x10) & 0x40000) == 0)) &&
           (plVar15 = (longlong *)func_0x000140070440(&plStack_358), *(short *)(*plVar15 + 8) == 1))
        {
          puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
          iVar10 = func_0x000140070480(*(longlong *)*puVar16 + 0x38);
          goto joined_r0x000140229f29;
        }
        func_0x000140070430(&plStack_358);
        puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,&uStack_364,&puStack_330);
        cVar4 = func_0x000140066de0(*puVar14,0);
      }
    }
    goto LAB_14022a0fe;
  }
  iVar35 = 0;
  if (((((*(short *)(param_1 + 0x800) < 1) && (*(int *)(param_1 + 0xd98) == -1)) &&
       (cVar4 = FUN_141344920(), cVar4 != '\0')) &&
      (((*(uint *)(param_1 + 0x110) & 0x8000) != 0 &&
       (uVar12 = func_0x000140069640(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                                     *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac)
                                    ), (uVar12 & 8) == 0)))) &&
     ((cVar4 = func_0x000140074820(param_1), cVar4 == '\0' &&
      (cVar4 = FUN_1413bdbd0(param_1), cVar4 != '\0')))) {
    bVar37 = true;
    if ((((*(short *)(param_1 + 0xc0) == *(short *)(param_1 + 0xa8)) &&
         (*(short *)(param_1 + 0xc2) == *(short *)(param_1 + 0xaa))) &&
        (*(longlong *)(param_1 + 0x4d8) != 0)) &&
       ((sVar6 = *(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14), sVar6 == 0x32 || (sVar6 == 0x17)
        ))) {
      bVar37 = false;
    }
    iVar10 = FUN_141358fc0(param_1);
    bVar3 = false;
    if (iVar10 != 0) {
      bVar3 = bVar37;
    }
    if (((*(longlong *)(param_1 + 0x1208) != 0) && (iVar10 = func_0x000140076740(), iVar10 == 4)) &&
       ((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x1208) + 0x130) + 4) & 1) == 0)) {
      bVar3 = false;
    }
    if ((((_DAT_1418be238 != 0) || ((*(byte *)(param_1 + 0x110) & 0x40) == 0)) ||
        ((lVar13 = func_0x000140e6b710(0x1423b36b0,param_1), lVar13 == 0 ||
         ((*(char *)(lVar13 + 8) != '\x02' && (*(char *)(lVar13 + 8) != '\x03')))))) && (bVar3)) {
      if (14999 < param_2[1]) goto LAB_14022f3a1;
      *param_2 = 0x52;
      param_2[1] = 15000;
    }
  }
  if (14999 < param_2[1]) goto LAB_14022f3a1;
  lVar13 = *param_3;
  if ((lVar13 == 0) || ((*(byte *)((longlong)param_3 + 0xc) & 4) == 0)) {
    bVar37 = false;
    if (*(short *)(param_1 + 0x354) != -30000) {
      bVar37 = true;
    }
  }
  else {
    bVar37 = true;
  }
  if ((((*(byte *)((longlong)param_3 + 0xc) & 1) == 0) || (!bVar37)) ||
     (*(int *)(param_1 + 0x3d8) != -1)) {
    func_0x000140070870(param_1 + 0xba8,auStack_350);
    func_0x000140070860(param_1 + 0xba8,&puStack_330);
    iVar10 = 0;
    puVar14 = (undefined1 *)func_0x000140070450(auStack_350,acStack_363,&puStack_330);
    cVar4 = func_0x000140066de0(*puVar14,0);
    while (cVar4 != '\0') {
      plVar15 = (longlong *)func_0x000140070440(auStack_350);
      if (((*(byte *)(*plVar15 + 0xc) & 1) == 0) && (param_2[1] < 0x5a)) goto LAB_14022898c;
      func_0x000140070430(auStack_350);
      iVar10 = iVar10 + 1;
      puVar14 = (undefined1 *)func_0x000140070450(auStack_350,acStack_363,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
    }
    if ((((*(uint *)(param_1 + 0x110) & 0x1000000) != 0) && (*(int *)(param_1 + 0xbc0) != -1)) &&
       (((_DAT_142167754 - *(int *)(param_1 + 0xbc0)) * 0x62700 - *(int *)(param_1 + 0xbc4)) +
        _DAT_1423aa348 < 2)) goto LAB_14022f3a1;
    if (0 < (int)param_3[0xcc]) {
      plVar15 = param_3 + 4;
      do {
        lVar13 = *plVar15;
        cVar4 = FUN_14140bba0(param_1,lVar13);
        if (cVar4 != '\0') {
          FUN_1414fc5c0(&DAT_1423f3970,param_1,lVar13,6);
        }
        iVar35 = iVar35 + 1;
        plVar15 = plVar15 + 1;
      } while (iVar35 < (int)param_3[0xcc]);
    }
    cVar4 = func_0x0001400ff410(param_1);
    if ((((((((cVar4 != '\0') && (cVar4 = func_0x0001413a7400(param_1), cVar4 == '\0')) &&
            (*(longlong *)(param_1 + 0x490) == 0)) &&
           ((*(longlong *)(param_1 + 0x4a0) == 0 && (iVar10 = FUN_140073560(0x32), iVar10 == 0))))
          && (*(longlong *)(param_1 + 0x3b0) == 0)) &&
         (FUN_140a55b40(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])) ||
        (((((*(uint *)(param_1 + 0x110) & 0x10) != 0 &&
           ((*(uint *)(param_1 + 0x110) & 0x480000) != 0x400000)) ||
          (((*(uint *)(param_1 + 0x114) & 0x440000) != 0 ||
           ((*(uint *)(param_1 + 0x11c) & 0x1000) != 0)))) &&
         (FUN_140a55e00(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])))) ||
       (((cVar4 = func_0x0001413a7370(param_1), cVar4 != '\0' &&
         (FUN_140a56ea0(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])) ||
        ((((*(byte *)(param_1 + 0x110) & 0x10) != 0 &&
          ((*(short *)(param_1 + 0x360) == -1 &&
           (FUN_140a57340(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])))) ||
         (FUN_140a58500(param_1,param_2,param_3,0x46), 0x45 < param_2[1])))))) goto LAB_14022f3a1;
  }
  else {
    if ((_DAT_1418be238 == 1) && ((*(uint *)(param_1 + 0x110) & 0x1000000) != 0)) {
      if (lVar13 != 0) {
        FUN_14137fd40(lVar13,auStack_334,asStack_348,asStack_344);
        uStack_378 = CONCAT22(uStack_378._2_2_,asStack_344[0]);
        uStack_380 = CONCAT22(uStack_380._2_2_,asStack_348[0]);
        plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,auStack_334[0]);
        cVar4 = FUN_141465cd0(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                              *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac));
        if (cVar4 != '\0') {
          func_0x000140070870(param_1 + 0xba8,auStack_308);
          func_0x000140070860(param_1 + 0xba8,&uStack_2f8);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_308,acStack_363,&uStack_2f8);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while ((cVar4 != '\0' &&
                 (plVar15 = (longlong *)func_0x000140070440(auStack_308),
                 (*(byte *)(*plVar15 + 0xc) & 1) != 0))) {
            func_0x000140070430(auStack_308);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_308,acStack_363,&uStack_2f8);
            cVar4 = func_0x000140066de0(*puVar14,0);
          }
          puVar14 = (undefined1 *)func_0x000140070450(auStack_308,auStack_368,&uStack_2f8);
          cVar4 = func_0x000140066de0(*puVar14,0);
          if (cVar4 == '\0') goto LAB_1402285cf;
        }
      }
    }
    else {
LAB_1402285cf:
      if (param_2[1] < 0x5a) {
        *param_2 = 0;
        param_2[1] = 0x5a;
      }
    }
    func_0x000140070870(param_1 + 0xba8,auStack_350);
    func_0x000140070860(param_1 + 0xba8,&puStack_330);
    puVar14 = (undefined1 *)func_0x000140070450(auStack_350,acStack_363,&puStack_330);
    cVar4 = func_0x000140066de0(*puVar14,0);
    while (cVar4 != '\0') {
      plVar15 = (longlong *)func_0x000140070440(auStack_350);
      if (((*(byte *)(*plVar15 + 0xc) & 1) == 0) && (param_2[1] < 0x5a)) {
        *param_2 = 0x73;
        param_2[0xe] = iVar35;
        param_2[1] = 0x5a;
        goto LAB_14022f3a1;
      }
      func_0x000140070430(auStack_350);
      iVar35 = iVar35 + 1;
      puVar14 = (undefined1 *)func_0x000140070450(auStack_350,acStack_363,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
    }
    if ((((*(uint *)(param_1 + 0x110) & 0x1000000) != 0) && (*(int *)(param_1 + 0xbc0) != -1)) &&
       (((_DAT_142167754 - *(int *)(param_1 + 0xbc0)) * 0x62700 - *(int *)(param_1 + 0xbc4)) +
        _DAT_1423aa348 < 2)) goto LAB_14022f3a1;
  }
  if ((param_2[1] < 0xf) && (*(short *)(param_1 + 0xae) == -30000)) {
    *param_2 = 0x3c;
    param_2[1] = 0xf;
    *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_1 + 0xa8);
    *(undefined2 *)((longlong)param_2 + 0x32) = *(undefined2 *)(param_1 + 0xaa);
    *(undefined2 *)(param_2 + 0xd) = *(undefined2 *)(param_1 + 0xac);
    param_2[0xe] = -1;
    param_2[0xf] = 3;
    goto LAB_14022f3a1;
  }
  if ((0 < param_2[1]) ||
     ((*(short *)(param_1 + 0xb8) == 0x18 && (iVar10 = FUN_140073560(5000), iVar10 != 0))))
  goto LAB_14022f3a1;
  goto LAB_14022f391;
joined_r0x00014022ba86:
  if (cVar4 == '\0') {
    plVar15 = (longlong *)func_0x000140070440(&plStack_358);
    lVar21 = *plVar15;
    if (lVar21 == 0) goto LAB_14022b94f;
    lVar22 = FUN_140073d10(&DAT_1424078d0,puStack_2f0[2]);
    if (lVar22 == 0) {
LAB_14022bc65:
      func_0x0001400bafb0(auStack_190,&puStack_2f0);
    }
    else if (((*(uint *)(lVar22 + 0x10) & 0xe90c32) == 0) &&
            ((((*(uint *)(lVar22 + 0x10) & 8) == 0 ||
              (lVar23 = FUN_140cc92c0(lVar22,0xb), lVar23 == 0)) ||
             ((*(uint *)(lVar23 + 0x10) & 0xe90c1a) == 0)))) {
      FUN_140ca3790(lVar22,asStack_260,auStack_268);
      if (asStack_260[0] == -30000) goto LAB_14022bc65;
      plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
      cVar4 = FUN_1413bd210(param_1,asStack_260[0],auStack_268[0]);
      if (cVar4 != '\0') {
        FUN_140a5a840(param_1);
        plStack_388 = (longlong *)0x0;
        alert_producer_133d990(param_1,0,0);
        puVar24 = (undefined4 *)FUN_14007dfc0();
        *(undefined2 *)(puVar24 + 1) = 10;
        FUN_1400bb4a0(*puVar24,param_1 + 0x2b8);
        lVar13 = FUN_14007dff0(puVar24,0x15,0xffffffff);
        puVar19 = puStack_340;
        *(undefined4 *)(lVar13 + 0x48) = *(undefined4 *)(param_1 + 0x130);
        *(undefined4 *)(lVar13 + 0x4c) = *(undefined4 *)(param_1 + 0xc30);
        *(undefined4 *)(lVar13 + 0x50) = *puStack_340;
        *(undefined4 *)(lVar13 + 0x54) = uVar11;
        *(undefined4 *)(lVar13 + 0x58) = puStack_340[5];
        *(undefined4 *)(lVar13 + 0x5c) = puStack_340[4];
        *(undefined4 *)(lVar13 + 0x60) = *puStack_2f0;
        FUN_1400a7b60(lVar13,4,puStack_2f0[2]);
        FUN_1400a7b60(lVar13,3,*(undefined4 *)(lVar21 + 0x1c));
        puStack_2f0[4] = *(undefined4 *)(param_1 + 0x130);
        puStack_2f0[5] = *puVar24;
        puStack_2f0[6] = *(undefined4 *)(lVar13 + 8);
        func_0x000140068790(auStack_170);
        goto LAB_14022b960;
      }
    }
    func_0x000140068790(auStack_170);
    goto LAB_14022bc87;
  }
  puVar16 = (undefined8 *)func_0x000140070440(auStack_280);
  iVar10 = (**(code **)(*(longlong *)*puVar16 + 0x28))();
  if (iVar10 == 0xc) goto LAB_14022b921;
  func_0x000140070430(auStack_280);
  puVar14 = (undefined1 *)func_0x000140070450(auStack_280,asStack_2c8,auStack_238);
  cVar4 = func_0x000140066de0(*puVar14,0);
  goto joined_r0x00014022ba86;
LAB_14022c576:
  uStack_2f8 = uStack_2f8 + 8;
  goto LAB_14022b273;
joined_r0x00014022d1a5:
  if (cVar4 == '\0') goto LAB_14022d1ff;
  puVar16 = (undefined8 *)func_0x000140070440(&lStack_300);
  switch(*(undefined4 *)*puVar16) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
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
    goto LAB_14022d087;
  default:
    func_0x000140070430(&lStack_300);
    puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,auStack_368,&plStack_2e0);
    cVar4 = func_0x000140066de0(*puVar14,0);
  }
  goto joined_r0x00014022d1a5;
LAB_14022d1ff:
  *param_2 = 0x75;
  *(longlong *)(param_2 + 2) = lVar17;
  param_2[1] = 0x28;
  goto LAB_14022f3a1;
joined_r0x00014022dbae:
  if (cVar4 == '\0') goto LAB_14022dc11;
  plVar26 = (longlong *)func_0x000140070440(auStack_350);
  if (*(int *)(*plVar26 + 8) == *(int *)(param_1 + 0x130)) {
    puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
    plStack_318 = (longlong *)*puVar16;
    if ((int)*plStack_318 == 5) {
      *(int *)plStack_318 = 4;
    }
    goto LAB_14022dc11;
  }
  func_0x000140070430();
  puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_360,&lStack_2d0);
  cVar4 = func_0x000140066de0(*puVar14,0);
  goto joined_r0x00014022dbae;
LAB_14022dc11:
  if (plStack_318 == (longlong *)0x0) {
    plStack_210 = (longlong *)FUN_1415530e0(0x30);
    plStack_318 = (longlong *)func_0x00014007b870(plStack_210);
    *(int *)plStack_318 = 4;
    *(int *)(plStack_318 + 1) = *(int *)(param_1 + 0x130);
    *(int *)((longlong)plStack_318 + 0xc) = *(int *)(param_1 + 0xc30);
    func_0x0001400bafb0(plVar15 + 0x1c,&plStack_318);
  }
  func_0x000140067150(auStack_190);
  puVar19 = puVar24;
LAB_14022dc73:
  if (puVar19 != (undefined4 *)0x0) goto LAB_14022e6c6;
LAB_14022dc7c:
  func_0x000140070430(&plStack_2b8);
  puVar14 = (undefined1 *)func_0x000140070450(&plStack_2b8,asStack_338,&uStack_2a8);
  cVar4 = func_0x000140066de0(*puVar14,0);
  if (cVar4 == '\0') goto LAB_14022dca9;
  goto LAB_14022d9e7;
LAB_14022898c:
  *param_2 = 0x73;
  param_2[0xe] = iVar10;
  param_2[1] = 0x5a;
  goto LAB_14022f3a1;
  while( true ) {
    puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
    puVar16 = (undefined8 *)func_0x000140070850(*(longlong *)*puVar16 + 0x38,(longlong)iVar10);
    lVar13 = (**(code **)(*(longlong *)*puVar16 + 0x18))();
    if (lVar13 != 0) break;
joined_r0x000140229f29:
    do {
      iVar10 = iVar10 + -1;
      if (iVar10 < 0) {
        cVar4 = func_0x00014007f460(0x1423b3120,0xe7,_DAT_1418be238);
        if (cVar4 != '\0') {
          func_0x000140070cc0(auStack_190);
          plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
          FUN_141346d40(param_1,auStack_190,1,1);
          func_0x000140070b90(auStack_190,&UNK_141631e68);
          func_0x000140070cc0(auStack_170);
          puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
          FUN_140c7d140(*(undefined8 *)*puVar16,auStack_170,0,1);
          func_0x0001400bb340(auStack_190,auStack_170);
          func_0x000140070b90(auStack_190,&UNK_141603844);
          func_0x00014007f210(&uStack_208);
          uStack_208 = 0x600e7;
          uStack_204 = 1;
          uStack_1ec = 2000;
          uStack_202 = *(undefined2 *)(param_1 + 0xa8);
          uStack_200 = *(undefined2 *)(param_1 + 0xaa);
          uStack_1fe = *(undefined2 *)(param_1 + 0xac);
          lStack_1e8 = param_1;
          FUN_1400e5250(0x142505cd0,auStack_190,&uStack_208);
          func_0x000140069460(auStack_170);
          func_0x000140069460(auStack_190);
        }
        puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
        plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
        FUN_141342500(param_1,*(undefined8 *)*puVar16,1,0);
        *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 1;
        goto LAB_14022a0fe;
      }
      puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
      puVar16 = (undefined8 *)func_0x000140070850(*(longlong *)*puVar16 + 0x38,(longlong)iVar10);
      iVar35 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
    } while (iVar35 != 10);
  }
  cVar4 = func_0x00014007f460(0x1423b3120,0xe5,_DAT_1418be238);
  if (cVar4 != '\0') {
    func_0x000140070cc0(auStack_190);
    plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
    FUN_141346d40(param_1,auStack_190,1,1);
    func_0x000140070b90(auStack_190,&UNK_141631e58);
    func_0x000140070cc0(auStack_170);
    FUN_140c7d140(lVar13,auStack_170,0,1);
    func_0x0001400bb340(auStack_190,auStack_170);
    FUN_1400bb360(auStack_190,0x2e);
    func_0x00014007f210(&uStack_208);
    uStack_208 = 0x100e5;
    uStack_204 = 1;
    uStack_1ec = 0;
    FUN_1400e5250(0x142505cd0,auStack_190,&uStack_208);
    func_0x000140069460(auStack_170);
    func_0x000140069460(auStack_190);
  }
  FUN_141359640(param_1,lVar13,0);
  *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 2;
LAB_14022a0fe:
  if ((_DAT_1418be238 == 0) && ((*(uint *)(param_1 + 0x110) & 0x1000000) != 0)) goto LAB_14022f3a1;
  plStack_318 = (longlong *)0x0;
  if (_DAT_1418be238 == 0) {
    plStack_318 = (longlong *)FUN_1413e51b0(param_1);
    FUN_1409ff380(param_1,param_2,param_3,plStack_318);
    if ((0x54 < param_2[1]) || (FUN_140a023f0(param_1,param_2,param_3), 0x54 < param_2[1]))
    goto LAB_14022f3a1;
    func_0x000140070870(param_1 + 0x1c0,auStack_308);
    func_0x000140070860(param_1 + 0x1c0,auStack_1b8);
    puVar14 = (undefined1 *)func_0x000140070450(auStack_308,&uStack_364,auStack_1b8);
    cVar4 = func_0x000140066de0(*puVar14,0);
    while (bVar37 = false, cVar4 != '\0') {
      puVar16 = (undefined8 *)func_0x000140070440(auStack_308);
      if (*(int *)*puVar16 == 3) {
        plVar15 = (longlong *)func_0x000140070440(auStack_308);
        iVar10 = *(int *)(*(longlong *)(*plVar15 + 8) + 4);
        if ((iVar10 != *(int *)(param_1 + 0x130)) && (iVar10 != -1)) {
          lVar13 = FUN_1400751a0(&DAT_142407530);
          if (lVar13 != 0) {
            bVar37 = false;
            if (*(char *)(lVar13 + 0x120) == '\x02') {
              bVar37 = true;
            }
          }
          break;
        }
      }
      func_0x000140070430(auStack_308);
      puVar14 = (undefined1 *)func_0x000140070450(auStack_308,&uStack_364,auStack_1b8);
      cVar4 = func_0x000140066de0(*puVar14,0);
    }
    if ((param_2[1] < 0x55) &&
       ((((*(longlong *)(param_1 + 0x4d8) == 0 ||
          (cVar4 = func_0x0001413e84c0(param_1), cVar4 != '\0')) && (!bVar37)) &&
        (lVar13 = func_0x0001413cc070(param_1), lVar13 != 0)))) {
      func_0x000140070870(lVar13 + 0xe8,auStack_350);
      func_0x000140070860(lVar13 + 0xe8,&puStack_330);
      puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        plVar15 = (longlong *)func_0x000140070440(auStack_350);
        plVar15 = (longlong *)*plVar15;
        sVar6 = (**(code **)*plVar15)(plVar15);
        if ((sVar6 == 10) &&
           (lVar13 = func_0x00014007f120(&DAT_1423f3c78,(int)plVar15[1]), lVar13 != 0)) {
          uVar11 = (**(code **)(*plVar15 + 0x30))(plVar15);
          lVar13 = FUN_1400bb3f0(uVar11,lVar13 + 0x1110);
          if ((lVar13 != 0) && (*(int *)(lVar13 + 0x58) != -1)) {
            *param_2 = 0x3a;
            param_2[1] = 0x55;
            FUN_140a5a840(param_1);
            plStack_388 = (longlong *)0x0;
            alert_producer_133d990(param_1,0,0,0);
            goto LAB_14022f3a1;
          }
        }
        func_0x000140070430(auStack_350);
        puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364);
        cVar4 = func_0x000140066de0(*puVar14,0);
      }
    }
    if (*(longlong *)(param_1 + 0x4d8) != 0) {
      if ((bVar37) && (cVar4 = func_0x0001413e84c0(param_1), cVar4 != '\0')) {
        plStack_388 = (longlong *)0x0;
        alert_producer_133d990(param_1,0,0,1);
        FUN_14138f890(param_1);
      }
      if (*(longlong *)(param_1 + 0x4d8) != 0) {
        *param_2 = 0xc;
        param_2[1] = 0x55;
        goto LAB_14022f3a1;
      }
    }
  }
  if ((_DAT_1418be238 == 1) && (*(longlong *)(param_1 + 0x1208) != 0)) {
    if (*(int *)(*(longlong *)(param_1 + 0x1208) + 4) != -1) {
      func_0x000140070870(*(longlong *)(param_1 + 0xa98) + 0x290,auStack_328);
      func_0x000140070860(*(longlong *)(param_1 + 0xa98) + 0x290,&puStack_330);
      puVar14 = (undefined1 *)func_0x000140070450(auStack_328,&uStack_364,&puStack_330);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        plVar15 = (longlong *)func_0x000140070440(auStack_328);
        if ((*(int *)(*plVar15 + 4) == 1) &&
           (plVar15 = (longlong *)func_0x000140070440(auStack_328),
           *(int *)(*plVar15 + 8) == *(int *)(*(longlong *)(param_1 + 0x1208) + 4)))
        goto LAB_14022a607;
        func_0x000140070430(auStack_328);
        puVar14 = (undefined1 *)func_0x000140070450(auStack_328,&uStack_364,&puStack_330);
        cVar4 = func_0x000140066de0(*puVar14,0);
      }
    }
    if ((((*(int *)(*(longlong *)(param_1 + 0x1208) + 0x4c) != -1) &&
         (lVar13 = FUN_1400693f0(0x14251c138), lVar13 != 0)) &&
        (*(int *)(param_1 + 0x3d0) == *(int *)(lVar13 + 0xd8))) ||
       (*(int *)(*(longlong *)(param_1 + 0x1208) + 4) == -1)) {
LAB_14022a607:
      lVar13 = *(longlong *)(param_1 + 0x1208);
      cVar4 = '\0';
      acStack_363[0] = '\0';
      if (*(int *)(lVar13 + 0x10) == -1) {
LAB_14022a69e:
        uVar11 = func_0x000140076740(lVar13);
        switch(uVar11) {
        case 4:
          if ((*(byte *)(*(longlong *)(lVar13 + 0x130) + 4) & 1) == 0) {
            sVar6 = func_0x000140847620(&DAT_142662ff0,
                                        (int)((_DAT_14250a568 / 0x30 >> 0x1f & 0xfU) +
                                             _DAT_14250a568 / 0x30) >> 4);
            if ((0x5db < (ushort)(sVar6 - 0x1faU)) &&
               (cVar5 = func_0x0001402277a0(param_1), cVar5 != '\0')) {
              if (0x4a < param_2[1]) goto LAB_14022f3a1;
              *param_2 = 0x55;
              param_2[1] = 0x4b;
            }
          }
          else {
            *param_2 = 0x5f;
            param_2[1] = 0x4b;
          }
          break;
        case 5:
          lVar17 = FUN_140073ba0(&DAT_14250a288,
                                 *(undefined4 *)(*(longlong *)(param_1 + 0x1208) + 0x40));
          if (((lVar17 != 0) && (iVar10 = func_0x000140076740(lVar17), iVar10 == 4)) &&
             ((*(byte *)(*(longlong *)(lVar17 + 0x130) + 4) & 1) != 0)) {
            *param_2 = 0x5f;
            param_2[1] = 0x4b;
          }
          break;
        case 8:
        case 9:
        case 0xd:
          if ((*(short *)(param_1 + 0xae) == -30000) || (*(short *)(param_1 + 0xb8) != 0x28)) {
            func_0x000140070870(&DAT_1424103d8,auStack_350);
            func_0x000140070860(&DAT_1424103d8,&puStack_330);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
            cVar5 = func_0x000140066de0(*puVar14,0);
            while (cVar5 != '\0') {
              plVar15 = (longlong *)func_0x000140070440(auStack_350);
              lVar17 = *plVar15;
              if ((((*(int *)(lVar17 + 0x150) == 7) || (*(int *)(lVar17 + 0x150) == 8)) &&
                  (*(int *)(lVar17 + 0x114) != -1)) &&
                 (*(int *)(lVar17 + 0x114) == *(int *)(lVar13 + 8))) {
                func_0x000140067130(auStack_190);
                func_0x000140067130(auStack_170);
                sVar6 = 0;
                auStack_360[0] = *(ushort *)(lVar17 + 0x3c);
                uVar12 = (ulonglong)(uint)(int)(short)auStack_360[0];
                if ((int)(short)auStack_360[0] < *(int *)(lVar17 + 0x3c) + *(int *)(lVar17 + 0x44))
                {
                  do {
                    auStack_368[0] = *(ushort *)(lVar17 + 0x38);
                    uVar33 = (ulonglong)(uint)(int)(short)auStack_368[0];
                    if ((int)(short)auStack_368[0] <
                        *(int *)(lVar17 + 0x40) + *(int *)(lVar17 + 0x38)) {
                      do {
                        if (*(char *)((longlong)sVar6 + *(longlong *)(lVar17 + 0x30)) != '\0') {
                          plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
                          cVar5 = FUN_1413bd210(param_1,uVar33,uVar12,*(undefined2 *)(lVar17 + 0x20)
                                               );
                          if (cVar5 != '\0') {
                            plStack_388 = (longlong *)((ulonglong)plStack_388 & 0xffffffffffffff00);
                            cVar5 = FUN_14137f170(param_1,auStack_368[0],auStack_360[0],
                                                  *(undefined2 *)(lVar17 + 0x20));
                            if (cVar5 != '\0') {
                              uVar9 = func_0x00014007f270(&DAT_1423f3970,auStack_368[0],
                                                          auStack_360[0],
                                                          *(undefined2 *)(lVar17 + 0x20));
                              if ((uVar9 >> 0xf & 1) == 0) {
                                uStack_380 = CONCAT22(uStack_380._2_2_,
                                                      *(undefined2 *)(lVar17 + 0x20));
                                plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,auStack_360[0])
                                ;
                                FUN_14007f300(&DAT_1423f3970,asStack_348,asStack_344,auStack_368[0])
                                ;
                                uVar7 = FUN_140f93580(_DAT_14250dfd8,asStack_348[0],asStack_344[0],0
                                                     );
                                uVar7 = func_0x00014147d450(&DAT_1423f3970,uVar7);
                                iVar10 = func_0x0001413af570(param_1,uVar7);
                                if (iVar10 != 0) goto code_r0x00014022ac1c;
                              }
                              func_0x000140070b20(auStack_190,auStack_368);
                              func_0x000140070b20(auStack_170,auStack_360);
                            }
                          }
code_r0x00014022ac1c:
                          uVar33 = (ulonglong)auStack_368[0];
                          uVar12 = (ulonglong)auStack_360[0];
                        }
                        sVar6 = sVar6 + 1;
                        auStack_368[0] = (short)uVar33 + 1;
                        uVar33 = CONCAT62((int6)(uVar33 >> 0x10),auStack_368[0]);
                      } while ((int)(short)auStack_368[0] <
                               *(int *)(lVar17 + 0x40) + *(int *)(lVar17 + 0x38));
                    }
                    auStack_360[0] = (short)uVar12 + 1;
                    uVar12 = CONCAT62((int6)(uVar12 >> 0x10),auStack_360[0]);
                  } while ((int)(short)auStack_360[0] <
                           *(int *)(lVar17 + 0x3c) + *(int *)(lVar17 + 0x44));
                }
                lVar21 = func_0x000140070a80(auStack_190);
                if (lVar21 != 0) {
                  uVar18 = func_0x000140070a80(auStack_190);
                  iVar10 = FUN_140073560(uVar18);
                  uVar7 = *(undefined2 *)(lVar17 + 0x20);
                  puVar20 = (undefined2 *)func_0x000140070a70(auStack_170,(longlong)iVar10);
                  uVar1 = *puVar20;
                  puVar20 = (undefined2 *)func_0x000140070a70(auStack_190,(longlong)iVar10);
                  uStack_380 = 0x28;
                  plStack_388 = (longlong *)((ulonglong)plStack_388 & 0xffffffffffff0000);
                  FUN_141391170(param_1,*puVar20,uVar1,uVar7);
                }
                func_0x000140067610(auStack_170);
                func_0x000140067610(auStack_190);
              }
              func_0x000140070430(auStack_350);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
              cVar5 = func_0x000140066de0(*puVar14,0);
              param_2 = piStack_2d8;
            }
            if (*(short *)(param_1 + 0xb8) != 0x28) break;
          }
          if (*(short *)(param_1 + 0xae) != -30000) {
            *param_2 = 0x2f;
            param_2[1] = 0x4b;
          }
          break;
        case 10:
          if (((*(short *)(param_1 + 0xae) == *(short *)(param_1 + 0xa8)) &&
              (*(short *)(param_1 + 0xb0) == *(short *)(param_1 + 0xaa))) &&
             ((*(short *)(param_1 + 0xb2) == *(short *)(param_1 + 0xac) &&
              (*(short *)(param_1 + 0xb8) == 0x29)))) {
code_r0x00014022a9fd:
            *param_2 = 0x2f;
            param_2[1] = 0x4b;
          }
          else {
            *param_2 = 0x3c;
            param_2[1] = 0x4b;
            *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_1 + 0xa8);
            *(undefined2 *)((longlong)param_2 + 0x32) = *(undefined2 *)(param_1 + 0xaa);
            *(undefined2 *)(param_2 + 0xd) = *(undefined2 *)(param_1 + 0xac);
            param_2[0xe] = 0x29;
            param_2[0xf] = 3;
          }
          break;
        case 0xc:
          if (*(int *)(*(longlong *)(lVar13 + 0x130) + 4) != -1) {
            if ((*(short *)(param_1 + 0xae) == -30000) || (*(short *)(param_1 + 0xb8) != 0x27)) {
              func_0x000140070870(&DAT_1424103d8,auStack_350);
              func_0x000140070860(&DAT_1424103d8,&puStack_330);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
              cVar5 = func_0x000140066de0(*puVar14,0);
              while (cVar5 != '\0') {
                plVar15 = (longlong *)func_0x000140070440(auStack_350);
                lVar17 = *plVar15;
                if (((*(int *)(lVar17 + 0x114) != -1) &&
                    (*(int *)(lVar17 + 0x114) == *(int *)(lVar13 + 8))) &&
                   (*(int *)(lVar17 + 0x158) == *(int *)(*(longlong *)(lVar13 + 0x130) + 4))) {
                  func_0x000140067130(auStack_190);
                  func_0x000140067130(auStack_170);
                  sVar6 = 0;
                  auStack_360[0] = *(ushort *)(lVar17 + 0x3c);
                  uVar12 = (ulonglong)(uint)(int)(short)auStack_360[0];
                  if ((int)(short)auStack_360[0] < *(int *)(lVar17 + 0x44) + *(int *)(lVar17 + 0x3c)
                     ) {
                    do {
                      auStack_368[0] = *(ushort *)(lVar17 + 0x38);
                      uVar33 = (ulonglong)(uint)(int)(short)auStack_368[0];
                      if ((int)(short)auStack_368[0] <
                          *(int *)(lVar17 + 0x38) + *(int *)(lVar17 + 0x40)) {
                        do {
                          if (*(char *)((longlong)sVar6 + *(longlong *)(lVar17 + 0x30)) != '\0') {
                            plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
                            cVar5 = FUN_1413bd210(param_1,uVar33,uVar12,
                                                  *(undefined2 *)(lVar17 + 0x20));
                            if (cVar5 != '\0') {
                              plStack_388 = (longlong *)
                                            ((ulonglong)plStack_388 & 0xffffffffffffff00);
                              cVar5 = FUN_14137f170(param_1,auStack_368[0],auStack_360[0],
                                                    *(undefined2 *)(lVar17 + 0x20));
                              if (cVar5 != '\0') {
                                uVar9 = func_0x00014007f270(&DAT_1423f3970,auStack_368[0],
                                                            auStack_360[0],
                                                            *(undefined2 *)(lVar17 + 0x20));
                                if ((uVar9 >> 0xf & 1) == 0) {
                                  uStack_380 = CONCAT22(uStack_380._2_2_,
                                                        *(undefined2 *)(lVar17 + 0x20));
                                  plStack_388 = (longlong *)
                                                CONCAT62(plStack_388._2_6_,auStack_360[0]);
                                  FUN_14007f300(&DAT_1423f3970,asStack_348,asStack_344,
                                                auStack_368[0]);
                                  uVar7 = FUN_140f93580(_DAT_14250dfd8,asStack_348[0],asStack_344[0]
                                                        ,0);
                                  uVar7 = func_0x00014147d450(&DAT_1423f3970,uVar7);
                                  iVar10 = func_0x0001413af570(param_1,uVar7);
                                  if (iVar10 != 0) goto code_r0x00014022a8dc;
                                }
                                func_0x000140070b20(auStack_190,auStack_368);
                                func_0x000140070b20(auStack_170,auStack_360);
                              }
                            }
code_r0x00014022a8dc:
                            uVar33 = (ulonglong)auStack_368[0];
                            uVar12 = (ulonglong)auStack_360[0];
                          }
                          sVar6 = sVar6 + 1;
                          auStack_368[0] = (short)uVar33 + 1;
                          uVar33 = CONCAT62((int6)(uVar33 >> 0x10),auStack_368[0]);
                        } while ((int)(short)auStack_368[0] <
                                 *(int *)(lVar17 + 0x38) + *(int *)(lVar17 + 0x40));
                      }
                      auStack_360[0] = (short)uVar12 + 1;
                      uVar12 = CONCAT62((int6)(uVar12 >> 0x10),auStack_360[0]);
                    } while ((int)(short)auStack_360[0] <
                             *(int *)(lVar17 + 0x3c) + *(int *)(lVar17 + 0x44));
                  }
                  lVar21 = func_0x000140070a80(auStack_190);
                  if (lVar21 != 0) {
                    uVar18 = func_0x000140070a80(auStack_190);
                    iVar10 = FUN_140073560(uVar18);
                    uVar7 = *(undefined2 *)(lVar17 + 0x20);
                    puVar20 = (undefined2 *)func_0x000140070a70(auStack_170,(longlong)iVar10);
                    uVar1 = *puVar20;
                    puVar20 = (undefined2 *)func_0x000140070a70(auStack_190,(longlong)iVar10);
                    uStack_380 = 0x27;
                    plStack_388 = (longlong *)((ulonglong)plStack_388 & 0xffffffffffff0000);
                    FUN_141391170(param_1,*puVar20,uVar1,uVar7);
                  }
                  func_0x000140067610(auStack_170);
                  func_0x000140067610(auStack_190);
                }
                func_0x000140070430(auStack_350);
                puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
                cVar5 = func_0x000140066de0(*puVar14,0);
                param_2 = piStack_2d8;
              }
              if (*(short *)(param_1 + 0xb8) != 0x27) break;
            }
            if (*(short *)(param_1 + 0xae) != -30000) goto code_r0x00014022a9fd;
          }
        }
        if (0x4a < param_2[1]) goto LAB_14022f3a1;
      }
      else {
        iVar35 = *(int *)(lVar13 + 0x10) / 3;
        iVar10 = *(int *)(lVar13 + 0x14);
        iVar10 = (int)(((longlong)iVar10 / 3 + ((longlong)iVar10 >> 0x3f) & 0xffffffffU) >> 0x1f) +
                 iVar10 / 3 + (iVar10 >> 0x1f);
        if (((_DAT_14250a568 <= iVar35) && (_DAT_14250a56c <= iVar10)) &&
           ((iVar35 < _DAT_14250a55c / 0x30 + _DAT_14250a568 &&
            (iVar10 < _DAT_14250a560 / 0x30 + _DAT_14250a56c)))) goto LAB_14022a69e;
        cVar4 = '\x01';
        acStack_363[0] = '\x01';
      }
      func_0x000140070870(lVar13 + 0x20,&plStack_2b8);
      func_0x000140070860(lVar13 + 0x20,&plStack_298);
      puVar14 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_320,&plStack_298);
      cVar5 = func_0x000140066de0(*puVar14,0);
      param_3 = plStack_2b0;
      while (plStack_2b0 = param_3, cVar5 != '\0') {
        puVar19 = (undefined4 *)func_0x000140070440(&plStack_2b8);
        lVar13 = FUN_140076b30(&DAT_142505ca0,*puVar19);
        if (lVar13 != 0) {
          func_0x000140070870(lVar13 + 8,auStack_350);
          func_0x000140070860(lVar13 + 8,&puStack_330);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while (cVar4 != '\0') {
            puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
            plVar15 = (longlong *)*puVar16;
            iVar10 = (**(code **)(*plVar15 + 0x60))(plVar15,param_1);
            if ((iVar10 == 0) && (param_2[1] < 0x4b)) {
              *param_2 = 3;
              *(longlong **)(param_2 + 10) = plVar15;
              param_2[1] = 0x4b;
            }
            func_0x000140070430(auStack_350);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_350,&uStack_364,&puStack_330);
            cVar4 = func_0x000140066de0(*puVar14,0);
          }
        }
        func_0x000140070980(&plStack_2b8);
        puVar14 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_320,&plStack_298);
        cVar5 = func_0x000140066de0(*puVar14,0);
        cVar4 = acStack_363[0];
        param_3 = plStack_2b0;
      }
      if (0x4a < param_2[1]) goto LAB_14022f3a1;
      if (cVar4 != '\0') {
        *param_2 = 0x59;
        param_2[1] = 0x4b;
      }
    }
  }
  if (0x4a < param_2[1]) goto LAB_14022f3a1;
  if (_DAT_1418be238 == 0) {
    cVar4 = func_0x0001413a7620(param_1);
  }
  else {
    cVar4 = '\0';
  }
  acStack_363[0] = cVar4;
  if (((_DAT_1418be238 == 0) && (*(short *)(param_1 + 0x360) == -1)) &&
     (((((lVar13 = func_0x000140070480(param_1 + 0xb60), lVar13 != 0 &&
         (FUN_140a1bef0(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])) ||
        (((*(uint *)(param_1 + 0x110) & 0x800) != 0 &&
         (FUN_140a1c340(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])))) ||
       ((cVar5 = FUN_140a5a400(param_1), cVar5 == '\0' &&
        ((*(longlong *)(param_1 + 0x1268) != 0 &&
         (FUN_140a1b9e0(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])))))) ||
      ((((cVar5 = FUN_140a5a400(param_1), cVar5 == '\0' &&
         (((cVar4 != '\0' && (iVar10 = FUN_140073560(500), iVar10 == 0)) &&
          (FUN_140a1b6f0(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])))) ||
        ((((cVar4 = FUN_140a5a400(param_1), cVar4 == '\0' &&
           (lVar13 = func_0x000140070480(param_1 + 0xb48), lVar13 != 0)) &&
          (FUN_140a1c1b0(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])) ||
         (FUN_140a1cb60(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])))) ||
       ((((cVar4 = func_0x000140a99f60((int)*(short *)(param_1 + 0xa0)), cVar4 == '\0' &&
          (lVar13 = func_0x000140074de0(param_1,7), lVar13 == 0)) &&
         ((lVar13 = func_0x000140074de0(param_1,0x37), lVar13 == 0 &&
          (((cVar4 = FUN_140a5a400(param_1), cVar4 == '\0' && (*(short *)(param_1 + 0x814) == -1))
           && (*(short *)(param_1 + 0x360) == -1)))))) &&
        (FUN_140a48de0(param_1,param_2,param_3,0x4b), 0x4a < param_2[1])))))))) {
    FUN_140a5a840(param_1);
    goto LAB_14022f3a1;
  }
  lVar13 = func_0x0001400709a0(param_1 + 0x2b8);
  if ((lVar13 == 0) && (lVar13 = func_0x000140070480(param_1 + 0x13d0), lVar13 != 0)) {
    func_0x000140070870(param_1 + 0x13d0,&uStack_2f8);
    func_0x000140070860(param_1 + 0x13d0,&uStack_1b0);
LAB_14022b273:
    if (uStack_2f8 < uStack_1b0) {
      puVar16 = (undefined8 *)func_0x000140070440(&uStack_2f8);
      puVar19 = (undefined4 *)*puVar16;
      puStack_340 = puVar19;
      if (((puVar19[1] == 5) && (lVar13 = FUN_14007f150(_DAT_14250dfd8,puVar19[5]), lVar13 != 0)) &&
         ((lVar17 = func_0x0001400694b0(lVar13,puVar19[4]), lVar17 != 0 &&
          ((*(longlong *)(lVar17 + 0x80) != 0 && (lVar21 = func_0x000140070480(), lVar21 != 0))))))
      {
        func_0x000140067130(auStack_190);
        func_0x000140070870(*(undefined8 *)(lVar17 + 0x80),auStack_278);
        func_0x000140070860(*(undefined8 *)(lVar17 + 0x80),auStack_228);
        puVar14 = (undefined1 *)func_0x000140070450(auStack_278,asStack_338,auStack_228);
        cVar4 = func_0x000140066de0(*puVar14,0);
        while (cVar4 != '\0') {
          puVar16 = (undefined8 *)func_0x000140070440(auStack_278);
          puStack_2f0 = (undefined4 *)*puVar16;
          if (puStack_2f0[4] == -1) {
            puVar19 = puStack_340;
            if ((((((*(uint *)(param_1 + 0x110) & 0xa010002) != 0) ||
                  (cVar4 = func_0x000140074860(param_1,0x3a), puVar19 = puStack_340, cVar4 == '\0'))
                 || (((((*(longlong *)(param_1 + 0x4d8) != 0 &&
                        (cVar4 = func_0x0001413e84c0(param_1), puVar19 = puStack_340, cVar4 == '\0')
                        ) || (((((puVar19 = puStack_340, *(int *)(param_1 + 0x3d8) != -1 ||
                                 ('\0' < *(char *)(param_1 + 0x120))) ||
                                (*(short *)(param_1 + 0x360) != -1)) ||
                               ((*(short *)(param_1 + 0x814) != -1 ||
                                (*(longlong *)(param_1 + 0x490) != 0)))) ||
                              (cVar4 = func_0x000140a99f60((int)*(short *)(param_1 + 0xa0)),
                              puVar19 = puStack_340, cVar4 != '\0')))) ||
                      (((0 < *(short *)(param_1 + 0x800) || (9 < *(short *)(param_1 + 0x804))) ||
                       (99 < *(int *)(param_1 + 0x978))))) ||
                     ((((*(uint *)(param_1 + 0x118) & 0x2000000) != 0 ||
                       (lVar21 = func_0x00014133d460(param_1), puVar19 = puStack_340, lVar21 != 0))
                      || (sVar6 = FUN_14139f5f0(param_1), puVar19 = puStack_340, sVar6 == 0)))))) ||
                (((iVar10 = FUN_141358fc0(param_1), puVar19 = puStack_340, iVar10 == 0 ||
                  (lVar21 = func_0x000140074de0(param_1,0x37), puVar19 = puStack_340, lVar21 != 0))
                 || ((lVar21 = func_0x000140074de0(param_1,7), puVar19 = puStack_340, lVar21 != 0 ||
                     ((cVar4 = FUN_140a5a400(param_1), puVar19 = puStack_340, cVar4 != '\0' ||
                      (cVar4 = FUN_1413ba190(param_1), puVar19 = puStack_340, cVar4 != '\0'))))))))
               || (cVar4 = func_0x0001400750f0(param_1), puVar19 = puStack_340, cVar4 == '\0'))
            break;
            if (*(longlong *)(param_1 + 0xa98) != 0) {
              if ((*(byte *)(param_1 + 0x110) & 1) == 0) {
                FUN_140e43f70(*(longlong *)(param_1 + 0xa98) + 0x248);
              }
              lVar21 = *(longlong *)(param_1 + 0xa98);
              iVar10 = *(int *)(lVar21 + 0x3a8);
              if (iVar10 != -1) {
                puVar19 = puStack_340;
                if ((_DAT_142167754 < iVar10) ||
                   ((_DAT_142167754 == iVar10 && (_DAT_1423aa348 < *(int *)(lVar21 + 0x3ac)))))
                break;
                *(undefined4 *)(lVar21 + 0x3a8) = 0xffffffff;
              }
            }
            func_0x000140070870(param_1 + 0x1c0,auStack_218);
            func_0x000140070860(param_1 + 0x1c0,auStack_250);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_218,auStack_320,auStack_250);
            cVar4 = func_0x000140066de0(*puVar14,0);
            while (cVar4 != '\0') {
              puVar16 = (undefined8 *)func_0x000140070440(auStack_218);
              if (*(int *)*puVar16 == 3) {
                plVar15 = (longlong *)func_0x000140070440(auStack_218);
                iVar10 = *(int *)(*(longlong *)(*plVar15 + 8) + 4);
                if ((iVar10 != *(int *)(param_1 + 0x130)) && (iVar10 != -1)) {
                  lVar21 = FUN_1400751a0(&DAT_142407530);
                  if ((lVar21 != 0) && (puVar19 = puStack_340, *(char *)(lVar21 + 0x120) == '\x02'))
                  goto LAB_14022b960;
                  break;
                }
              }
              func_0x000140070430(auStack_218);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_218,auStack_320,auStack_250);
              cVar4 = func_0x000140066de0(*puVar14,0);
            }
            func_0x000140067130(auStack_170);
            func_0x000140070870(&DAT_142410d38,auStack_288);
            func_0x000140070860(&DAT_142410d38,auStack_248);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_288,&uStack_364,auStack_248);
            cVar4 = func_0x000140066de0(*puVar14,0);
            while (cVar4 != '\0') {
              plVar15 = (longlong *)func_0x000140070440(auStack_288);
              lVar21 = *plVar15;
              if ((((*(int *)(lVar21 + 0x114) == *(int *)(lVar13 + 0x88)) &&
                   (*(int *)(lVar21 + 0x118) == *(int *)(lVar17 + 8))) &&
                  (*(int *)(lVar21 + 0x150) != 0x5c)) && (*(longlong *)(lVar21 + 0x30) != 0)) {
                lStack_1a8 = lVar21;
                func_0x0001400bafb0(auStack_170,&lStack_1a8);
              }
              func_0x000140070430(auStack_288);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_288,&uStack_364,auStack_248);
              cVar4 = func_0x000140066de0(*puVar14,0);
            }
            func_0x000140070870(0x142407db0,&plStack_358);
            func_0x000140070860(0x142407db0,&uStack_230);
            puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,asStack_310,&uStack_230);
            cVar4 = func_0x000140066de0(*puVar14,0);
            while (cVar4 != '\0') {
              plVar15 = (longlong *)func_0x000140070440(&plStack_358);
              if ((((((*(byte *)(*plVar15 + 0x10) & 0x20) == 0) &&
                    (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                    (*(byte *)(*plVar15 + 0x10) & 0x10) == 0)) &&
                   ((plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                    (*(uint *)(*plVar15 + 0x10) & 0x10000) == 0 &&
                    ((plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                     (*(uint *)(*plVar15 + 0x10) & 0x400) == 0 &&
                     (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                     (*(uint *)(*plVar15 + 0x10) & 0x200000) == 0)))))) &&
                  (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                  (*(uint *)(*plVar15 + 0x10) & 0x800000) == 0)) &&
                 ((((plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                    (*(uint *)(*plVar15 + 0x10) & 0x800) == 0 &&
                    (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                    (*(uint *)(*plVar15 + 0x10) & 0x400000) == 0)) &&
                   (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                   (*(uint *)(*plVar15 + 0x10) & 0x80000) == 0)) &&
                  (plVar15 = (longlong *)func_0x000140070440(&plStack_358),
                  (*(byte *)(*plVar15 + 0x10) & 2) == 0)))) {
                plVar15 = (longlong *)func_0x000140070440(&plStack_358);
                if ((*(byte *)(*plVar15 + 0x10) & 8) != 0) {
                  puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
                  lVar21 = FUN_140cc92c0(*puVar16,0xb);
                  if ((lVar21 == 0) || ((*(uint *)(lVar21 + 0x10) & 0xe90c1a) != 0))
                  goto LAB_14022b921;
                }
                puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
                FUN_140ca3790(*puVar16,asStack_348,auStack_334);
                if (asStack_348[0] != -30000) {
                  plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
                  cVar4 = FUN_1413bd210(param_1,asStack_348[0],auStack_334[0]);
                  if (cVar4 != '\0') {
                    func_0x000140070870(auStack_170,auStack_290);
                    func_0x000140070860(auStack_170,auStack_240);
                    puVar14 = (undefined1 *)func_0x000140070450(auStack_290,asStack_2c4,auStack_240)
                    ;
                    cVar4 = func_0x000140066de0(*puVar14,0);
                    while (cVar4 != '\0') {
                      puVar16 = (undefined8 *)func_0x000140070440(auStack_290);
                      cVar4 = FUN_140571c90(*puVar16,asStack_348[0],auStack_334[0]);
                      if (cVar4 != '\0') {
                        plVar15 = (longlong *)func_0x000140070440(auStack_290);
                        uVar11 = *(undefined4 *)(*plVar15 + 0x50);
                        puVar16 = (undefined8 *)func_0x000140070440(&plStack_358);
                        cVar4 = (**(code **)(*(longlong *)*puVar16 + 0xe0))
                                          ((longlong *)*puVar16,0x14);
                        if (cVar4 != '\0') {
                          plVar15 = (longlong *)func_0x000140070440(&plStack_358);
                          func_0x000140070870(*plVar15 + 0xd0,auStack_280);
                          plVar15 = (longlong *)func_0x000140070440(&plStack_358);
                          func_0x000140070860(*plVar15 + 0xd0,auStack_238);
                          puVar14 = (undefined1 *)
                                    func_0x000140070450(auStack_280,asStack_2c8,auStack_238);
                          cVar4 = func_0x000140066de0(*puVar14,0);
                          goto joined_r0x00014022ba86;
                        }
                        break;
                      }
                      func_0x000140070430();
                      puVar14 = (undefined1 *)
                                func_0x000140070450(auStack_290,asStack_2c4,auStack_240);
                      cVar4 = func_0x000140066de0(*puVar14,0);
                    }
                  }
                }
              }
LAB_14022b921:
              func_0x000140070430(&plStack_358);
              puVar14 = (undefined1 *)func_0x000140070450(&plStack_358,asStack_310,&uStack_230);
              cVar4 = func_0x000140066de0(*puVar14,0);
            }
LAB_14022b94f:
            func_0x000140068790(auStack_170);
            puVar19 = puStack_340;
            break;
          }
LAB_14022bc87:
          func_0x000140070430(auStack_278);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_278,asStack_338,auStack_228);
          cVar4 = func_0x000140066de0(*puVar14,0);
          puVar19 = puStack_340;
        }
LAB_14022b960:
        lVar13 = func_0x000140070480(auStack_190);
        if (lVar13 != 0) {
          func_0x000140070870(auStack_190,&plStack_2b8);
          func_0x000140070860(auStack_190,&plStack_1a0);
          while (plStack_2b8 < plStack_1a0) {
            iVar10 = func_0x000140070480(*(undefined8 *)(lVar17 + 0x80));
            iVar10 = iVar10 + -1;
            if (iVar10 < 0) {
LAB_14022bcea:
              plStack_2b8 = plStack_2b8 + 1;
            }
            else {
              lVar13 = (longlong)iVar10;
              plVar15 = (longlong *)(**(longlong **)(lVar17 + 0x80) + lVar13 * 8);
              do {
                if (*plVar15 == *plStack_2b8) {
                  func_0x0001415530d0(*(undefined8 *)
                                       (**(longlong **)(lVar17 + 0x80) + (longlong)iVar10 * 8),0x1c)
                  ;
                  FUN_1400bafd0(*(undefined8 *)(lVar17 + 0x80),(longlong)iVar10);
                  goto LAB_14022bcea;
                }
                iVar10 = iVar10 + -1;
                plVar15 = plVar15 + -1;
                lVar13 = lVar13 + -1;
              } while (-1 < lVar13);
              plStack_2b8 = plStack_2b8 + 1;
            }
          }
        }
        FUN_1400681a0(auStack_190);
      }
      func_0x000140070870(puVar19 + 8,&puStack_330);
      func_0x000140070860(puVar19 + 8,&puStack_198);
LAB_14022bd32:
      do {
        if (puStack_198 <= puStack_330) goto LAB_14022c576;
        puVar24 = (undefined4 *)*puStack_330;
        if (((puVar24[1] == 0) && ((*(byte *)(puVar24 + 0x11) & 1) == 0)) &&
           ((puVar24[0xd] == -1 ||
            (0x20cf < ((_DAT_142167754 - puVar24[0xd]) * 0x62700 - puVar24[0xe]) + _DAT_1423aa348)))
           ) {
          if (puVar24[0xf] != -1) {
            lVar13 = FUN_140076b30(&DAT_142505ca0);
            if (lVar13 != 0) {
              FUN_1400a31b0(lVar13);
            }
            *(undefined8 *)(puVar24 + 0xf) = 0xffffffffffffffff;
          }
          if (((((*(uint *)(param_1 + 0x110) & 0xa010002) == 0) &&
               (cVar4 = func_0x000140074860(param_1,0x3a), cVar4 != '\0')) &&
              (((*(longlong *)(param_1 + 0x4d8) == 0 ||
                (cVar4 = func_0x0001413e84c0(param_1), cVar4 != '\0')) &&
               (((*(int *)(param_1 + 0x3d8) == -1 && (*(char *)(param_1 + 0x120) < '\x01')) &&
                (*(short *)(param_1 + 0x360) == -1)))))) &&
             ((((((*(short *)(param_1 + 0x814) == -1 && (*(longlong *)(param_1 + 0x490) == 0)) &&
                 (cVar4 = func_0x000140a99f60((int)*(short *)(param_1 + 0xa0)), cVar4 == '\0')) &&
                (((*(short *)(param_1 + 0x800) < 1 && (*(short *)(param_1 + 0x804) < 10)) &&
                 ((*(int *)(param_1 + 0x978) < 100 &&
                  ((((*(uint *)(param_1 + 0x118) & 0x2000000) == 0 &&
                    (lVar13 = func_0x00014133d460(param_1), lVar13 == 0)) &&
                   (sVar6 = FUN_14139f5f0(param_1), sVar6 != 0)))))))) &&
               ((iVar10 = FUN_141358fc0(param_1), iVar10 != 0 &&
                (lVar13 = func_0x000140074de0(param_1,0x37), lVar13 == 0)))) &&
              ((lVar13 = func_0x000140074de0(param_1,7), lVar13 == 0 &&
               (((cVar4 = FUN_140a5a400(param_1), cVar4 == '\0' &&
                 (cVar4 = FUN_1413ba190(param_1), cVar4 == '\0')) &&
                (cVar4 = func_0x0001400750f0(param_1), cVar4 != '\0')))))))) {
            if (*(longlong *)(param_1 + 0xa98) != 0) {
              if ((*(byte *)(param_1 + 0x110) & 1) == 0) {
                FUN_140e43f70(*(longlong *)(param_1 + 0xa98) + 0x248);
              }
              lVar13 = *(longlong *)(param_1 + 0xa98);
              iVar10 = *(int *)(lVar13 + 0x3a8);
              if (iVar10 != -1) {
                if ((_DAT_142167754 < iVar10) ||
                   ((_DAT_142167754 == iVar10 && (_DAT_1423aa348 < *(int *)(lVar13 + 0x3ac)))))
                goto LAB_14022c191;
                *(undefined4 *)(lVar13 + 0x3a8) = 0xffffffff;
              }
            }
            func_0x000140070870(param_1 + 0x1c0,auStack_350);
            func_0x000140070860(param_1 + 0x1c0,auStack_220);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_360,auStack_220);
            cVar4 = func_0x000140066de0(*puVar14,0);
            while (cVar4 != '\0') {
              puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
              if (*(int *)*puVar16 == 3) {
                plVar15 = (longlong *)func_0x000140070440(auStack_350);
                iVar10 = *(int *)(*(longlong *)(*plVar15 + 8) + 4);
                if ((iVar10 != *(int *)(param_1 + 0x130)) && (iVar10 != -1)) {
                  lVar13 = FUN_1400751a0(&DAT_142407530);
                  if ((lVar13 != 0) && (*(char *)(lVar13 + 0x120) == '\x02')) goto LAB_14022c191;
                  break;
                }
              }
              func_0x000140070430(auStack_350);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_360,auStack_220);
              cVar4 = func_0x000140066de0(*puVar14,0);
            }
            lVar13 = FUN_1400751a0(&DAT_142407530,puVar24[6]);
            if ((((lVar13 != 0) &&
                 (FUN_14137fd40(lVar13,asStack_344,auStack_25c), asStack_344[0] != -30000)) &&
                ((*(byte *)(lVar13 + 0x110) & 2) == 0)) &&
               (cVar4 = func_0x000140074830(lVar13), cVar4 == '\0')) {
              func_0x000140070870(&DAT_142410d38,auStack_328);
              func_0x000140070860(&DAT_142410d38,&uStack_270);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_368,&uStack_270);
              cVar4 = func_0x000140066de0(*puVar14,0);
joined_r0x00014022c0ef:
              if (cVar4 == '\0') goto LAB_14022c18b;
              plVar15 = (longlong *)func_0x000140070440(auStack_328);
              if (((*(int *)(*plVar15 + 0x150) != 0x5c) &&
                  (plVar15 = (longlong *)func_0x000140070440(auStack_328),
                  *(int *)(*plVar15 + 0x114) == puVar19[5])) &&
                 (plVar15 = (longlong *)func_0x000140070440(auStack_328),
                 *(int *)(*plVar15 + 0x118) == puVar19[4])) {
                puVar16 = (undefined8 *)func_0x000140070440(auStack_328);
                cVar4 = FUN_140571c90(*puVar16,asStack_344[0],auStack_25c[0]);
                if (cVar4 != '\0') {
                  cVar4 = FUN_140e29b40(*(longlong *)(param_1 + 0xa98) + 0x248,0x27,0x28);
                  if (cVar4 != '\0') {
                    func_0x000140070cc0(auStack_190);
                    FUN_140aadad0(param_1 + 8,auStack_190);
                    func_0x000140070b90(auStack_190,&UNK_141631e28);
                    func_0x000140070cc0(auStack_170);
                    FUN_140aadad0(lVar13 + 8,auStack_170);
                    func_0x0001400bb340(auStack_190,auStack_170);
                    func_0x000140070b90(auStack_190,&DAT_1416096b8);
                    func_0x00014007f210(&uStack_208);
                    uStack_208 = CONCAT22(uStack_208._2_2_,0x162);
                    FUN_1400e5250(0x142505cd0,auStack_190,&uStack_208);
                    func_0x000140069460(auStack_170);
                    func_0x000140069460(auStack_190);
                    goto LAB_14022c4e5;
                  }
                  lVar17 = FUN_1414c6fe0(&DAT_1423f3970,*(undefined2 *)(puVar24 + 3),puVar24[4]);
                  FUN_1400baee0(auStack_150);
                  func_0x000140070870(lVar17 + 0x4e8,&lStack_300);
                  func_0x000140070860(lVar17 + 0x4e8,&lStack_2d0);
                  if (lStack_300 != lStack_2d0) {
                    do {
                      plVar15 = (longlong *)func_0x000140070440(&lStack_300);
                      cVar4 = func_0x000140070b50(*plVar15 + 0xe0);
                      if (cVar4 == '\0') {
                        lVar17 = *plVar15;
                        func_0x000140070870(lVar17 + 0x20,&plStack_2c0);
                        func_0x000140070860(lVar17 + 0x20,&uStack_2a8);
                        cVar4 = func_0x0001400bafa0(&plStack_2c0,&uStack_2a8);
                        while (cVar4 == '\0') {
                          cVar4 = (**(code **)(*(longlong *)*plStack_2c0 + 0x20))();
                          if (cVar4 != '\0') {
                            FUN_1400bb880(auStack_150,auStack_130,*plVar15 + 0xe0);
                            break;
                          }
                          func_0x000140070430(&plStack_2c0);
                          cVar4 = func_0x0001400bafa0(&plStack_2c0,&uStack_2a8);
                        }
                      }
                      lStack_300 = lStack_300 + 8;
                    } while (lStack_300 != lStack_2d0);
                  }
                  cVar4 = func_0x000140247630(auStack_150);
                  if (cVar4 == '\0') {
                    bVar37 = false;
                    func_0x000140070870(lVar13 + 0xca0,&plStack_298);
                    func_0x000140070860(lVar13 + 0xca0,&plStack_2a0);
                    puVar19 = puStack_340;
                    if (plStack_298 != plStack_2a0) {
                      do {
                        plVar15 = plStack_298;
                        lVar13 = *(longlong *)(_DAT_14251ba88 + (longlong)*(int *)*plStack_298 * 8);
                        lVar17 = FUN_1400bbe00(auStack_150,auStack_190,lVar13 + 0xe0);
                        cVar4 = FUN_1400bbe80(auStack_150,*(undefined8 *)(lVar17 + 0x10),
                                              lVar13 + 0xe0);
                        if (cVar4 != '\0') {
                          lVar17 = *plVar15;
                          func_0x000140070870(lVar17 + 0x30,&plStack_2e0);
                          func_0x000140070860(lVar17 + 0x30,&plStack_210);
                          if (plStack_2e0 != plStack_210) {
                            do {
                              if ((int)(*(int *)(lVar13 + 0x108) +
                                       (*(int *)(lVar13 + 0x108) >> 0x1f & 3U)) >> 2 <
                                  *(int *)*plStack_2e0 + *(int *)(lVar13 + 0x104)) {
                                bVar37 = true;
                                break;
                              }
                              plStack_2e0 = plStack_2e0 + 1;
                            } while (plStack_2e0 != plStack_210);
                          }
                        }
                        plStack_298 = plStack_298 + 1;
                      } while (plStack_298 != plStack_2a0);
                      puVar19 = puStack_340;
                      if (bVar37) {
                        puVar24[0x11] = puVar24[0x11] | 1;
                        FUN_14009cfb0(auStack_150);
                        puStack_330 = puStack_330 + 1;
                        puVar19 = puStack_340;
                        goto LAB_14022bd32;
                      }
                    }
                  }
                  FUN_14009cfb0(auStack_150);
LAB_14022c4e5:
                  FUN_140a5a840(param_1);
                  plStack_388 = (longlong *)0x0;
                  alert_producer_133d990(param_1,0,0);
                  puVar25 = (undefined4 *)FUN_14007dfc0();
                  *(undefined2 *)(puVar25 + 1) = 10;
                  FUN_1400bb4a0(*puVar25,param_1 + 0x2b8);
                  lVar13 = FUN_14007dff0(puVar25,0x13,0xffffffff);
                  *(undefined4 *)(lVar13 + 0x4c) = *(undefined4 *)(param_1 + 0x130);
                  *(undefined4 *)(lVar13 + 0x48) = *(undefined4 *)(param_1 + 0xc30);
                  *(undefined4 *)(lVar13 + 0x50) = *puVar19;
                  *(undefined4 *)(lVar13 + 0x54) = *puVar24;
                  puVar24[0xf] = *puVar25;
                  puVar24[0x10] = *(undefined4 *)(lVar13 + 8);
                  puStack_330 = puStack_330 + 1;
                  goto LAB_14022bd32;
                }
              }
              func_0x000140070430(auStack_328);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_368,&uStack_270);
              cVar4 = func_0x000140066de0(*puVar14,0);
              goto joined_r0x00014022c0ef;
            }
LAB_14022c18b:
            puVar24[0x11] = puVar24[0x11] | 1;
          }
        }
LAB_14022c191:
        puStack_330 = puStack_330 + 1;
      } while( true );
    }
  }
  plVar26 = (longlong *)FUN_1413e97e0(param_1);
  plVar15 = plStack_318;
  param_2 = piStack_2d8;
  plStack_210 = plVar26;
  if (plVar26 != (longlong *)0x0) {
    if (_DAT_1418be238 == 0) {
      if ((plStack_318 != (longlong *)0x0) &&
         (iVar10 = (**(code **)(*plStack_318 + 0x40))(plStack_318,param_1), iVar10 == 0)) {
        bVar37 = false;
        iVar10 = func_0x0001400709a0(param_1 + 0x2d0);
        iVar10 = iVar10 + -1;
        plVar15 = plStack_318;
        if (-1 < iVar10) {
          lVar13 = (longlong)iVar10;
          do {
            puVar19 = (undefined4 *)func_0x000140070990(param_1 + 0x2d0,lVar13);
            lVar17 = FUN_140076b30(&DAT_142505ca0,*puVar19);
            if (lVar17 != 0) {
              switch(*(undefined2 *)(lVar17 + 4)) {
              case 7:
              case 8:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
                func_0x000140070870(lVar17 + 8,auStack_350);
                func_0x000140070860(lVar17 + 8,&plStack_2a0);
                puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_368,&plStack_2a0);
                cVar4 = func_0x000140066de0(*puVar14,0);
                while (cVar4 != '\0') {
                  plVar15 = (longlong *)func_0x000140070440(auStack_350);
                  if ((*(byte *)(*plVar15 + 0x14) & 1) == 0) {
                    puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
                    (**(code **)(*(longlong *)*puVar16 + 0x50))
                              ((longlong *)*puVar16,*(undefined4 *)(param_1 + 0xc30),
                               *(undefined4 *)(param_1 + 0x130),0);
                  }
                  func_0x000140070430(auStack_350);
                  puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_368,&plStack_2a0);
                  cVar4 = func_0x000140066de0(*puVar14,0);
                }
                FUN_1400bb0c0(param_1 + 0x2d0,lVar13);
                bVar37 = true;
              }
            }
            lVar13 = lVar13 + -1;
            iVar10 = iVar10 + -1;
          } while (-1 < iVar10);
          plVar15 = plStack_318;
          plVar26 = plStack_210;
          if ((bVar37) &&
             (plVar26 = (longlong *)FUN_1413e97e0(param_1), plVar15 = plStack_318,
             param_2 = piStack_2d8, plVar26 == (longlong *)0x0)) goto LAB_14022c793;
        }
      }
      param_2 = piStack_2d8;
      if ((_DAT_1418be238 == 0) &&
         (cVar4 = (**(code **)(*plVar26 + 0x68))(plVar26,param_1), param_2 = piStack_2d8,
         cVar4 == '\0')) {
        uStack_380 = 0x4b;
        plStack_388 = plVar15;
        FUN_140a23c90(param_1,piStack_2d8,plStack_2b0,0);
        if (0x4a < param_2[1]) goto LAB_14022f3a1;
      }
    }
    if (param_2[1] < 0x4b) {
      *param_2 = 3;
      *(longlong **)(param_2 + 10) = plVar26;
      param_2[1] = 0x4b;
      goto LAB_14022f3a1;
    }
  }
LAB_14022c793:
  plVar15 = plStack_318;
  if ((_DAT_1418be238 == 0) && (plStack_318 != (longlong *)0x0)) {
    iVar10 = (**(code **)(*plStack_318 + 0x40))(plStack_318,param_1);
    if (iVar10 != 0) {
      iVar10 = (**(code **)(*plVar15 + 0x18))(plVar15);
      if ((iVar10 == 4) && (lVar13 = FUN_1413e9930(param_1), lVar13 == 0)) {
        FUN_140a524c0(param_1,auStack_368,1);
      }
      goto LAB_14022c843;
    }
    cVar4 = (**(code **)(*plVar15 + 0x48))(plVar15,param_1);
    plVar26 = plStack_2b0;
    if (cVar4 == '\0') {
      uStack_380 = 0x4b;
      plStack_388 = plVar15;
      FUN_140a23c90(param_1,param_2,plStack_2b0,0);
      if (param_2[1] < 0x4b) goto LAB_14022c7f7;
LAB_14022c810:
      FUN_1413e4c20(param_1);
      goto LAB_14022f3a1;
    }
LAB_14022c7f7:
    (**(code **)(*plVar15 + 0x38))(plVar15,param_2,plVar26,param_1);
    if (0x4a < param_2[1]) goto LAB_14022c810;
  }
  else {
LAB_14022c843:
    plVar26 = plStack_2b0;
    if (0x4a < param_2[1]) goto LAB_14022f3a1;
  }
  plVar27 = (longlong *)FUN_1413e9930(param_1);
  if (plVar27 != (longlong *)0x0) {
    iVar10 = (**(code **)(*plVar27 + 0x60))(plVar27,param_1);
    if (iVar10 != 0) {
LAB_14022c8c2:
      FUN_1413e4c20(param_1);
      goto LAB_14022c8ca;
    }
    if ((_DAT_1418be238 == 0) &&
       (cVar4 = (**(code **)(*plVar27 + 0x68))(plVar27,param_1), cVar4 == '\0')) {
      uStack_380 = 0x4b;
      plStack_388 = plVar15;
      FUN_140a23c90(param_1,param_2,plVar26,0);
      if (0x4a < param_2[1]) goto LAB_14022f3a1;
    }
    if (0x4a < param_2[1]) goto LAB_14022c8c2;
LAB_14022e749:
    *param_2 = 3;
    *(longlong **)(param_2 + 10) = plVar27;
    param_2[1] = 0x4b;
    goto LAB_14022f3a1;
  }
LAB_14022c8ca:
  if (0x4a < param_2[1]) goto LAB_14022f3a1;
  if (_DAT_1418be238 == 0) {
    cVar4 = acStack_363[0];
    if ((((*(longlong *)(param_1 + 0x3b0) == 0) &&
         (lVar13 = func_0x000140074de0(param_1,7), cVar4 = acStack_363[0], lVar13 == 0)) &&
        (acStack_363[0] != '\0')) &&
       (((cVar5 = func_0x000140074860(param_1,0x3a), cVar5 != '\0' &&
         (*(short *)(param_1 + 0x360) == -1)) &&
        ((*(longlong *)(param_1 + 0x490) == 0 &&
         (((*(uint *)(param_1 + 0x110) & 0xa000000) == 0 &&
          (lVar13 = func_0x000140074de0(param_1,0x3b), lVar13 == 0)))))))) {
      FUN_140074e10(param_1,0x3b,100);
      FUN_14138f650(param_1,param_2,plVar26,0x4b);
      if (0x4a < param_2[1]) goto LAB_14022f3a1;
    }
    if (((*(byte *)(param_1 + 0x110) & 0x10) != 0) &&
       (((FUN_140a1cf90(param_1,param_2,plVar26,0x4b), 0x4a < param_2[1] ||
         (FUN_140a1d3b0(param_1,param_2,plVar26,0x4b), 0x4a < param_2[1])) ||
        (FUN_140a1e220(param_1,param_2,plVar26,0x4b), 0x4a < param_2[1])))) goto LAB_14022f3a1;
    if ((((*(byte *)(param_1 + 0x110) & 0x40) == 0) || (*(longlong *)(param_1 + 0x490) != 0)) ||
       ((*(longlong *)(param_1 + 0x4a0) != 0 ||
        ((*(longlong *)(param_1 + 0x3b0) != 0 || (*(int *)(param_1 + 0x3dc) != -1)))))) {
      if ((*(uint *)(param_1 + 0x118) & 0x1000) == 0) {
        cVar5 = func_0x0001400ff410(param_1);
        if (((((((cVar5 != '\0') && (cVar5 = func_0x0001413a7400(param_1), cVar5 == '\0')) &&
               (*(longlong *)(param_1 + 0x490) == 0)) &&
              ((*(longlong *)(param_1 + 0x4a0) == 0 && (iVar10 = FUN_140073560(0x32), iVar10 == 0)))
              ) && (*(longlong *)(param_1 + 0x3b0) == 0)) &&
            (FUN_140a55b40(param_1,param_2,plVar26,0x4b), 0x4a < param_2[1])) ||
           (((((*(uint *)(param_1 + 0x110) & 0x10) != 0 &&
              ((*(uint *)(param_1 + 0x110) & 0x480000) != 0x400000)) ||
             (((*(uint *)(param_1 + 0x114) & 0x440000) != 0 ||
              ((*(uint *)(param_1 + 0x11c) & 0x1000) != 0)))) &&
            (FUN_140a55e00(param_1,param_2,plVar26,0x4b), 0x4a < param_2[1])))) goto LAB_14022f3a1;
        cVar5 = func_0x0001413a7370(param_1);
        if (cVar5 != '\0') {
          FUN_140a56ea0(param_1,param_2,plVar26,0x4b);
          goto LAB_14022cb35;
        }
      }
      else if (param_2[1] < 0x4b) goto LAB_14022cd8e;
    }
    else {
      alert_producer_a22d70(param_1,param_2,plVar26,0x4b);
LAB_14022cb35:
      if (0x4a < param_2[1]) goto LAB_14022f3a1;
    }
    if (((((*(byte *)(param_1 + 0x110) & 0x10) == 0) || (*(short *)(param_1 + 0x360) != -1)) ||
        (FUN_140a57340(param_1,param_2,plVar26,0x4b), param_2[1] < 0x4b)) &&
       (FUN_140a58500(param_1,param_2,plVar26,0x46), param_2[1] < 0x46)) {
      if ((cVar4 != '\0') && (*(short *)(param_1 + 0x360) == -1)) {
        cVar5 = func_0x000140074860(param_1,0x3a);
        if (((cVar5 != '\0') &&
            ((lVar13 = func_0x000140074de0(param_1,0xc), lVar13 == 0 &&
             (cVar5 = func_0x0001400750f0(param_1), cVar5 != '\0')))) &&
           (FUN_140a58ab0(param_1,param_2,plVar26,0x37), 0x36 < param_2[1])) goto LAB_14022f3a1;
        if (*(short *)(param_1 + 0x360) == -1) {
          cVar5 = FUN_140227750(param_1);
          if ((cVar5 == '\0') &&
             (((cVar5 = func_0x000140073e80(0x14250eec8,*(undefined2 *)(param_1 + 0xa4),
                                            *(undefined2 *)(param_1 + 300),0x69), cVar5 != '\0' ||
               (cVar5 = func_0x000140073e80(0x14250eec8,*(undefined2 *)(param_1 + 0xa4),
                                            *(undefined2 *)(param_1 + 300),0x98), cVar5 != '\0')) &&
              (FUN_140a59c50(param_1,param_2,plVar26,0x37), 0x36 < param_2[1]))))
          goto LAB_14022f3a1;
          if (((*(short *)(param_1 + 0x360) == -1) && (*(short *)(param_1 + 0x814) != 2)) &&
             (1 < (ushort)(*(short *)(param_1 + 0x814) - 3U))) {
            uStack_380 = 0x32;
            plStack_388 = plVar15;
            FUN_140a23c90(param_1,param_2,plVar26,0);
            if (0x31 < param_2[1]) goto LAB_14022f3a1;
          }
        }
      }
      if (((((*(longlong *)(param_1 + 0x3b0) != 0) ||
            (lVar13 = func_0x000140074de0(param_1,7), lVar13 != 0)) ||
           ((cVar4 == '\0' ||
            ((((cVar4 = func_0x000140074860(param_1,0x3a), cVar4 == '\0' ||
               (lVar13 = func_0x0001400709a0(param_1 + 0x420), lVar13 == 0)) ||
              (*(short *)(param_1 + 0x360) != -1)) ||
             ((cVar4 = func_0x000140a99f60((int)*(short *)(param_1 + 0xa0)), cVar4 != '\0' ||
              (*(longlong *)(param_1 + 0x490) != 0)))))))) ||
          ((*(longlong *)(param_1 + 0xa98) == 0 ||
           (FUN_140a5a060(param_1,param_2,plVar26,0x32), param_2[1] < 0x32)))) &&
         (param_2[1] < 0x32)) {
        alert_producer_a24f50(param_1,param_2,plVar26,0x28);
      }
    }
    goto LAB_14022f3a1;
  }
  if ((*(uint *)(param_1 + 0x118) & 0x1000) != 0) {
LAB_14022cd8e:
    *param_2 = 0x33;
    param_2[1] = 0x4b;
    goto LAB_14022f3a1;
  }
  if (0x27 < param_2[1]) goto LAB_14022f3a1;
  alert_producer_13afa00(param_1);
  cVar4 = func_0x000140073e80(0x14250eec8,*(undefined2 *)(param_1 + 0xa4),
                              *(undefined2 *)(param_1 + 300),0x5b);
  if (((cVar4 != '\0') || ((*(uint *)(param_1 + 0x118) & 0x4000) != 0)) &&
     ((FUN_14137fd40(_DAT_142407590,asStack_344,asStack_348,auStack_334), asStack_344[0] != -30000
      && (((uVar9 = func_0x00014007f270(&DAT_1423f3970,asStack_344[0],asStack_348[0],auStack_334[0])
           , (uVar9 >> 8 & 1) != 0 || ((*(uint *)(param_1 + 0x118) & 0x4000) != 0)) &&
          (iVar10 = FUN_140073560(200), iVar10 == 0)))))) {
    *param_2 = 0x58;
    param_2[1] = 0x28;
    *(short *)(param_2 + 0xc) = asStack_344[0];
    *(short *)((longlong)param_2 + 0x32) = asStack_348[0];
    *(undefined2 *)(param_2 + 0xd) = auStack_334[0];
    goto LAB_14022f3a1;
  }
  if (*(longlong *)(param_1 + 0x4d8) != 0) {
    *param_2 = 0xc;
    param_2[1] = 0x28;
    goto LAB_14022f3a1;
  }
  if ((*(int *)(param_1 + 0x3d0) != -1) && (*(short *)(param_1 + 0x360) == -1)) {
    iVar10 = FUN_140073560(10);
    if (iVar10 == 0) {
      FUN_1413f78a0(param_1,plVar26);
    }
    lVar13 = FUN_141367b60(param_1,5);
    if (lVar13 != 0) {
      uVar9 = *(uint *)(param_1 + 0x110) & 0x200;
      if ((*(uint *)(lVar13 + 0x110) & 0x200) == 0) {
        if (uVar9 != 0) {
          func_0x000140070870(param_1 + 2000,&uStack_2f8);
          func_0x000140070860(param_1 + 2000,&plStack_2a0);
          puVar14 = (undefined1 *)func_0x000140070450(&uStack_2f8,auStack_368,&plStack_2a0);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while (cVar4 != '\0') {
            puVar16 = (undefined8 *)func_0x000140070440(&uStack_2f8);
            switch(*(undefined4 *)*puVar16) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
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
              goto LAB_14022d087;
            default:
              func_0x000140070430(&uStack_2f8);
              puVar14 = (undefined1 *)func_0x000140070450(&uStack_2f8,auStack_368,&plStack_2a0);
              cVar4 = func_0x000140066de0(*puVar14,0);
            }
          }
          *param_2 = 0x76;
          param_2[1] = 0x28;
          goto LAB_14022f3a1;
        }
      }
      else if ((uVar9 == 0) &&
              ((*(short *)(param_1 + 0x4cc) != -30000 ||
               ((*(uint *)(param_1 + 0x110) >> 0xf & 1) == 0)))) {
        func_0x000140070870(&DAT_142407548,&uStack_2f8);
        func_0x000140070860(&DAT_142407548,&plStack_2a0);
        puVar14 = (undefined1 *)func_0x000140070450(&uStack_2f8,auStack_368,&plStack_2a0);
        cVar4 = func_0x000140066de0(*puVar14,0);
        while (cVar4 != '\0') {
          plVar15 = (longlong *)func_0x000140070440(&uStack_2f8);
          lVar17 = *plVar15;
          if (((((*(uint *)(lVar17 + 0x110) & 0x2010002) == 0) &&
               (*(int *)(lVar17 + 0x3d0) == *(int *)(param_1 + 0x130))) &&
              (*(short *)(lVar17 + 0xa0) != 0x67)) &&
             ((*(short *)(lVar17 + 0xa0) != 0x68 &&
              ((cVar4 = func_0x000140074860(lVar17,100), cVar4 != '\0' ||
               (cVar4 = func_0x000140074860(lVar17,0x65), cVar4 != '\0')))))) {
            uStack_378 = CONCAT22(uStack_378._2_2_,*(undefined2 *)(lVar17 + 0xac));
            uStack_380 = CONCAT22(uStack_380._2_2_,*(undefined2 *)(lVar17 + 0xaa));
            plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,*(undefined2 *)(lVar17 + 0xa8));
            cVar4 = FUN_141465cd0(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                                  *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac));
            if (cVar4 == '\0') {
              plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
              cVar4 = FUN_1413bd210(param_1,*(undefined2 *)(lVar17 + 0xa8),
                                    *(undefined2 *)(lVar17 + 0xaa),*(undefined2 *)(lVar17 + 0xac));
              if (cVar4 == '\0') goto LAB_14022d05a;
            }
            uStack_378 = CONCAT22(uStack_378._2_2_,*(undefined2 *)(lVar17 + 0xac));
            uStack_380 = CONCAT22(uStack_380._2_2_,*(undefined2 *)(lVar17 + 0xaa));
            plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,*(undefined2 *)(lVar17 + 0xa8));
            cVar4 = FUN_141465cd0(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                                  *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac));
            if (cVar4 != '\0') {
              func_0x000140070870(param_1 + 2000,&lStack_300);
              func_0x000140070860(param_1 + 2000,&plStack_2e0);
              puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,auStack_368,&plStack_2e0);
              cVar4 = func_0x000140066de0(*puVar14,0);
              goto joined_r0x00014022d1a5;
            }
            plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
            cVar4 = FUN_1413bd210(param_1,*(undefined2 *)(lVar17 + 0xa8),
                                  *(undefined2 *)(lVar17 + 0xaa),*(undefined2 *)(lVar17 + 0xac));
            if (cVar4 != '\0') {
              *param_2 = 0x74;
              *(longlong *)(param_2 + 2) = lVar17;
              param_2[1] = 0x28;
              goto LAB_14022f3a1;
            }
            break;
          }
LAB_14022d05a:
          func_0x000140070430(&uStack_2f8);
          puVar14 = (undefined1 *)func_0x000140070450(&uStack_2f8,auStack_368,&plStack_2a0);
          cVar4 = func_0x000140066de0(*puVar14,0);
        }
      }
LAB_14022d087:
      plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
      cVar4 = FUN_1413bd210(param_1,*(undefined2 *)(lVar13 + 0xa8),*(undefined2 *)(lVar13 + 0xaa),
                            *(undefined2 *)(lVar13 + 0xac));
      if ((cVar4 != '\0') &&
         ((sVar6 = FUN_140073810(*(short *)(param_1 + 0xa8) - *(short *)(lVar13 + 0xa8),
                                 *(short *)(param_1 + 0xaa) - *(short *)(lVar13 + 0xaa),
                                 *(short *)(param_1 + 0xac) - *(short *)(lVar13 + 0xac)), 3 < sVar6
          || (iVar10 = FUN_140073560(0x32), iVar10 == 0)))) {
        *param_2 = 0x37;
        *(longlong *)(param_2 + 2) = lVar13;
        param_2[1] = 0x28;
      }
    }
    goto LAB_14022f3a1;
  }
  FUN_140a53d90(param_1,param_2,plVar26,0x28);
  if (0x27 < param_2[1]) goto LAB_14022f3a1;
  iVar10 = FUN_140073560(10);
  if (iVar10 == 0) {
    FUN_1413f78a0(param_1,plVar26);
  }
  bVar37 = false;
  func_0x000140070870(param_1 + 0x13d0,&uStack_2f8);
  func_0x000140070860(param_1 + 0x13d0,&plStack_2a0);
  puVar14 = (undefined1 *)func_0x000140070450(&uStack_2f8,auStack_368,&plStack_2a0);
  cVar4 = func_0x000140066de0(*puVar14,0);
  while (cVar4 != '\0') {
    plVar15 = (longlong *)func_0x000140070440(&uStack_2f8);
    if (*(int *)(*plVar15 + 4) == 0) {
      bVar37 = true;
      break;
    }
    func_0x000140070430(&uStack_2f8);
    puVar14 = (undefined1 *)func_0x000140070450(&uStack_2f8,auStack_368,&plStack_2a0);
    cVar4 = func_0x000140066de0(*puVar14,0);
  }
  if (((((*(int *)(param_1 + 0xc30) == -1) || (bVar37)) ||
       (lVar13 = func_0x0001400709a0(param_1 + 0x2b8), lVar13 != 0)) ||
      ((cVar4 = func_0x000140074860(param_1), cVar4 == '\0' || (*(int *)(param_1 + 0x3d8) != -1))))
     || ((*(int *)(param_1 + 0x3d4) != -1 ||
         ((lVar13 = func_0x0001400709a0(), lVar13 != 0 || (*(longlong *)(param_1 + 0xa98) == 0))))))
  goto LAB_14022e76c;
  puVar19 = (undefined4 *)0x0;
  puStack_2f0 = (undefined4 *)0x0;
  plStack_358 = (longlong *)0x0;
  if (*(short *)(param_1 + 0xa0) == 0x67) {
    bVar37 = false;
    if (((DAT_1418c9608 != '\0') && ((DAT_1418c960c & 2) == 0)) &&
       (bVar37 = false, _DAT_1418c9614 - 0x30U < 4)) {
      bVar37 = true;
    }
    param_2 = piStack_2d8;
    if ((*(int *)(param_1 + 0x3d0) != -1) || (bVar37)) goto LAB_14022e76c;
    iVar10 = -1;
    func_0x000140070870(&DAT_142410d38,&puStack_340);
    func_0x000140070860(&DAT_142410d38,&plStack_2e0);
    puVar14 = (undefined1 *)func_0x000140070450(&puStack_340,auStack_368,&plStack_2e0);
    cVar4 = func_0x000140066de0(*puVar14,0);
    while( true ) {
      iVar32 = -1;
      iVar35 = -1;
      if (cVar4 == '\0') break;
      plVar15 = (longlong *)func_0x000140070440(&puStack_340);
      if (((*(int *)(*plVar15 + 0x118) != -1) &&
          (plVar15 = (longlong *)func_0x000140070440(&puStack_340),
          *(longlong *)(*plVar15 + 0x30) != 0)) &&
         (plVar15 = (longlong *)func_0x000140070440(&puStack_340),
         *(int *)(*plVar15 + 0x150) != 0x5c)) {
        puVar16 = (undefined8 *)func_0x000140070440(&puStack_340);
        cVar4 = FUN_140571c90(*puVar16,*(undefined2 *)(param_1 + 0xa8),
                              *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac));
        if (cVar4 != '\0') {
          plVar15 = (longlong *)func_0x000140070440(&puStack_340);
          iVar35 = *(int *)(*plVar15 + 0x114);
          plVar15 = (longlong *)func_0x000140070440(&puStack_340);
          iVar32 = *(int *)(*plVar15 + 0x118);
          plVar15 = (longlong *)func_0x000140070440(&puStack_340);
          iVar10 = *(int *)(*plVar15 + 0x50);
          break;
        }
      }
      func_0x000140070430(&puStack_340);
      puVar14 = (undefined1 *)func_0x000140070450(&puStack_340,auStack_368,&plStack_2e0);
      cVar4 = func_0x000140066de0(*puVar14,0);
    }
    func_0x000140070870(&DAT_142505ca0,&lStack_300);
    func_0x000140070860(&DAT_142505ca0,&uStack_270);
    puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,asStack_338,&uStack_270);
    cVar4 = func_0x000140066de0(*puVar14,0);
    if (cVar4 == '\0') {
LAB_14022d857:
      puVar19 = (undefined4 *)FUN_14007dfc0();
      *(undefined2 *)(puVar19 + 1) = 0xc;
      plStack_358 = (longlong *)FUN_14007dff0(puVar19,0x17,0xffffffff);
      *(undefined2 *)((longlong)plStack_358 + 0xe6) = *(undefined2 *)(param_1 + 0xa8);
      *(undefined2 *)(plStack_358 + 0x1d) = *(undefined2 *)(param_1 + 0xaa);
      *(undefined2 *)((longlong)plStack_358 + 0xea) = *(undefined2 *)(param_1 + 0xac);
      FUN_140a5aa20(param_1,(longlong)plStack_358 + 0xb4);
    }
    else {
      do {
        puVar16 = (undefined8 *)func_0x000140070440(&lStack_300);
        puVar24 = (undefined4 *)*puVar16;
        if (((*(short *)(puVar24 + 1) == 8) && (iVar32 != -1)) && (iVar10 != -1)) {
          func_0x000140070870(puVar24 + 2,auStack_328);
          func_0x000140070860(puVar24 + 2,&lStack_2d0);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_368,&lStack_2d0);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while (plVar15 = plStack_358, puVar19 = puStack_2f0, cVar4 != '\0') {
            puVar16 = (undefined8 *)func_0x000140070440(auStack_328);
            sVar6 = (*(code *)**(undefined8 **)*puVar16)();
            if ((sVar6 == 0xc) &&
               (plVar15 = (longlong *)func_0x000140070440(auStack_328),
               (*(byte *)(*plVar15 + 0x14) & 1) == 0)) {
              plVar15 = (longlong *)func_0x000140070440(auStack_328);
              plVar15 = (longlong *)*plVar15;
              if (((int)plVar15[0x16] == iVar35) &&
                 ((*(int *)((longlong)plVar15 + 0xb4) == iVar32 &&
                  (puVar19 = puVar24, (int)plVar15[0x17] == iVar10)))) break;
            }
            func_0x000140070430(auStack_328);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_368,&lStack_2d0);
            cVar4 = func_0x000140066de0(*puVar14,0);
          }
          puStack_2f0 = puVar19;
          plStack_358 = plVar15;
          puVar19 = puStack_2f0;
          if (puStack_2f0 != (undefined4 *)0x0) goto LAB_14022d8e1;
        }
        if (*(short *)(puVar24 + 1) == 0xc) {
          func_0x000140070870(puVar24 + 2,&plStack_318);
          func_0x000140070860(puVar24 + 2,&uStack_2a8);
          puVar14 = (undefined1 *)func_0x000140070450(&plStack_318,auStack_360,&uStack_2a8);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while (plVar15 = plStack_358, puVar19 = puStack_2f0, cVar4 != '\0') {
            puVar16 = (undefined8 *)func_0x000140070440(&plStack_318);
            sVar6 = (*(code *)**(undefined8 **)*puVar16)();
            if ((sVar6 == 0x17) &&
               (plVar15 = (longlong *)func_0x000140070440(&plStack_318),
               (*(byte *)(*plVar15 + 0x14) & 1) == 0)) {
              plVar15 = (longlong *)func_0x000140070440(&plStack_318);
              plVar15 = (longlong *)*plVar15;
              cVar4 = func_0x000140076d30((longlong)plVar15 + 0xb4,*(undefined2 *)(param_1 + 0xa8),
                                          *(undefined2 *)(param_1 + 0xaa),
                                          *(undefined2 *)(param_1 + 0xac));
              if (cVar4 != '\0') {
                plStack_388 = (longlong *)CONCAT71(plStack_388._1_7_,1);
                cVar4 = FUN_1413bd210(param_1,*(undefined2 *)((longlong)plVar15 + 0xe6),
                                      (short)plVar15[0x1d],*(undefined2 *)((longlong)plVar15 + 0xea)
                                     );
                puVar19 = puVar24;
                if (cVar4 != '\0') break;
              }
            }
            func_0x000140070430(&plStack_318);
            puVar14 = (undefined1 *)func_0x000140070450(&plStack_318,auStack_360,&uStack_2a8);
            cVar4 = func_0x000140066de0(*puVar14,0);
          }
          puStack_2f0 = puVar19;
          plStack_358 = plVar15;
          puVar19 = puStack_2f0;
          if (puStack_2f0 != (undefined4 *)0x0) goto LAB_14022d8e1;
        }
        func_0x000140070430(&lStack_300);
        puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,asStack_338,&uStack_270);
        cVar4 = func_0x000140066de0(*puVar14,0);
      } while (cVar4 != '\0');
      puVar19 = puStack_2f0;
      if (puStack_2f0 == (undefined4 *)0x0) goto LAB_14022d857;
    }
LAB_14022d8e1:
    FUN_1400bb4a0(*puVar19,param_1 + 0x2d0);
    func_0x000140067130(auStack_190);
    func_0x000140070a40(auStack_190,param_1 + 0xc30);
    FUN_140077550(plStack_358,auStack_190,1);
    func_0x000140067150(auStack_190);
LAB_14022e6b2:
    param_2 = piStack_2d8;
    if (puVar19 != (undefined4 *)0x0) {
LAB_14022e6c6:
      lVar13 = func_0x000140070480(puVar19 + 2);
      param_2 = piStack_2d8;
      if (lVar13 != 0) {
        puVar16 = (undefined8 *)func_0x000140070850(puVar19 + 2,0);
        plVar27 = (longlong *)*puVar16;
        iVar10 = (**(code **)(*plVar27 + 0x60))(plVar27,param_1);
        param_2 = piStack_2d8;
        if (iVar10 == 0) {
          if ((_DAT_1418be238 == 0) &&
             (cVar4 = (**(code **)(*plVar27 + 0x68))(plVar27,param_1), param_2 = piStack_2d8,
             cVar4 == '\0')) {
            uStack_380 = 0x4b;
            plStack_388 = (longlong *)0x0;
            FUN_140a23c90(param_1,piStack_2d8,plStack_2b0,0);
            if (0x4a < param_2[1]) goto LAB_14022f3a1;
          }
          if (param_2[1] < 0x4b) goto LAB_14022e749;
        }
      }
    }
  }
  else {
    if (0 < (int)plVar26[0xcc]) {
      func_0x000140070870(&DAT_142505ca0,&plStack_2c0);
      func_0x000140070860(&DAT_142505ca0,auStack_220);
      puVar14 = (undefined1 *)func_0x000140070450(&plStack_2c0,asStack_310,auStack_220);
      cVar4 = func_0x000140066de0(*puVar14,0);
      if (cVar4 == '\0') goto LAB_14022dcea;
      do {
        puVar16 = (undefined8 *)func_0x000140070440(&plStack_2c0);
        puVar24 = (undefined4 *)*puVar16;
        if (*(short *)(puVar24 + 1) == 8) {
          func_0x000140070870(puVar24 + 2,&plStack_2b8);
          func_0x000140070860(puVar24 + 2,&uStack_2a8);
          puVar14 = (undefined1 *)func_0x000140070450(&plStack_2b8,asStack_338,&uStack_2a8);
          cVar4 = func_0x000140066de0(*puVar14,0);
          if (cVar4 != '\0') {
LAB_14022d9e7:
            puVar16 = (undefined8 *)func_0x000140070440(&plStack_2b8);
            sVar6 = (*(code *)**(undefined8 **)*puVar16)();
            if (sVar6 == 0xe) {
              plVar15 = (longlong *)func_0x000140070440(&plStack_2b8);
              plVar15 = (longlong *)*plVar15;
              if (((*(int *)((longlong)plVar15 + 0xd4) != -1) ||
                  ((*(byte *)((longlong)plVar15 + 0x14) & 1) != 0)) ||
                 (cVar4 = (**(code **)(*plVar15 + 0x20))(plVar15), cVar4 != '\0'))
              goto LAB_14022dc7c;
              func_0x000140070870(plVar15 + 0x1c,auStack_328);
              func_0x000140070860(plVar15 + 0x1c,&plStack_2e0);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_368,&plStack_2e0);
              cVar4 = func_0x000140066de0(*puVar14,0);
              while (cVar4 != '\0') {
                puVar16 = (undefined8 *)func_0x000140070440(auStack_328);
                if ((*(int *)*puVar16 != 4) &&
                   (puVar16 = (undefined8 *)func_0x000140070440(auStack_328), *(int *)*puVar16 != 5)
                   ) {
                  plVar26 = (longlong *)func_0x000140070440(auStack_328);
                  lVar13 = FUN_1400751a0(&DAT_142407530,*(undefined4 *)(*plVar26 + 8));
                  if (lVar13 != 0) {
                    plVar26 = plStack_2b0 + 4;
                    iVar10 = 0;
                    if (0 < (int)plStack_2b0[0xcc]) {
                      do {
                        if (*plVar26 == lVar13) {
                          plStack_358 = plVar15;
                          FUN_1400bb4a0(*puVar24,param_1 + 0x2d0);
                          func_0x000140067130(auStack_190);
                          func_0x000140070a40(auStack_190,param_1 + 0xc30);
                          FUN_140077550(plVar15,auStack_190,1);
                          plStack_318 = (longlong *)0x0;
                          func_0x000140070870(plVar15 + 0x1c,auStack_350);
                          func_0x000140070860(plVar15 + 0x1c,&lStack_2d0);
                          puVar14 = (undefined1 *)
                                    func_0x000140070450(auStack_350,auStack_360,&lStack_2d0);
                          cVar4 = func_0x000140066de0(*puVar14,0);
                          goto joined_r0x00014022dbae;
                        }
                        iVar10 = iVar10 + 1;
                        plVar26 = plVar26 + 1;
                      } while (iVar10 < (int)plStack_2b0[0xcc]);
                    }
                  }
                }
                func_0x000140070430(auStack_328);
                puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_368,&plStack_2e0);
                cVar4 = func_0x000140066de0(*puVar14,0);
              }
              goto LAB_14022dc73;
            }
            goto LAB_14022dc7c;
          }
LAB_14022dca9:
          if (puVar19 != (undefined4 *)0x0) goto LAB_14022e6c6;
        }
        func_0x000140070430(&plStack_2c0);
        puVar14 = (undefined1 *)func_0x000140070450(&plStack_2c0,asStack_310,auStack_220);
        cVar4 = func_0x000140066de0(*puVar14,0);
      } while (cVar4 != '\0');
      if (puVar19 == (undefined4 *)0x0) goto LAB_14022dcea;
      goto LAB_14022e6c6;
    }
LAB_14022dcea:
    param_2 = piStack_2d8;
    if ((*(short *)(param_1 + 0xae) != -30000) && (*(short *)(param_1 + 0xc0) == -30000)) {
      lVar13 = 0;
      func_0x000140070870(&DAT_142410d38,&puStack_340);
      func_0x000140070860(&DAT_142410d38,auStack_228);
      puVar14 = (undefined1 *)func_0x000140070450(&puStack_340,asStack_338,auStack_228);
      cVar4 = func_0x000140066de0(*puVar14,0);
      plVar15 = plStack_210;
      param_2 = piStack_2d8;
      if (cVar4 != '\0') {
        do {
          plVar26 = (longlong *)func_0x000140070440(&puStack_340);
          if (((*(int *)(*plVar26 + 0x118) != -1) &&
              (plVar26 = (longlong *)func_0x000140070440(&puStack_340),
              *(longlong *)(*plVar26 + 0x30) != 0)) &&
             (plVar26 = (longlong *)func_0x000140070440(&puStack_340),
             *(int *)(*plVar26 + 0x150) != 0x5c)) {
            puVar16 = (undefined8 *)func_0x000140070440(&puStack_340);
            cVar4 = FUN_140571c90(*puVar16,*(undefined2 *)(param_1 + 0xa8),
                                  *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac));
            if (cVar4 != '\0') {
              plVar26 = (longlong *)func_0x000140070440(&puStack_340);
              lVar17 = FUN_14007f150(_DAT_14250dfd8,*(undefined4 *)(*plVar26 + 0x114));
              if (lVar17 != 0) {
                plVar26 = (longlong *)func_0x000140070440(&puStack_340);
                plVar26 = (longlong *)func_0x0001400694b0(lVar17,*(undefined4 *)(*plVar26 + 0x118));
                if (plVar26 != (longlong *)0x0) {
                  sVar6 = (**(code **)*plVar26)(plVar26);
                  if (sVar6 == 2) {
                    bVar37 = false;
                    cVar4 = func_0x000140075180(param_1);
                    if (cVar4 != '\0') {
                      if (((int)plVar26[0x17] == 1) &&
                         (lVar17 = func_0x0001413cc070(param_1), lVar17 != 0)) {
                        func_0x000140070870(lVar17 + 0xe8,auStack_350);
                        func_0x000140070860(lVar17 + 0xe8,&lStack_2d0);
                        puVar14 = (undefined1 *)
                                  func_0x000140070450(auStack_350,auStack_368,&lStack_2d0);
                        cVar4 = func_0x000140066de0(*puVar14,0);
                        while (cVar4 != '\0') {
                          puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
                          sVar6 = (*(code *)**(undefined8 **)*puVar16)();
                          if (sVar6 == 0) {
                            plVar27 = (longlong *)func_0x000140070440(auStack_350);
                            psVar28 = (short *)func_0x00014007f120(&DAT_1423f3c78,
                                                                   *(undefined4 *)(*plVar27 + 8));
                            if (((psVar28 != (short *)0x0) && (*psVar28 == 5)) &&
                               (*(int *)((longlong)plVar26 + 0xbc) == *(int *)(psVar28 + 2)))
                            goto LAB_14022e00b;
                          }
                          func_0x000140070430(auStack_350);
                          puVar14 = (undefined1 *)
                                    func_0x000140070450(auStack_350,auStack_368,&lStack_2d0);
                          cVar4 = func_0x000140066de0(*puVar14,0);
                        }
                      }
                      func_0x000140070870(*(longlong *)(param_1 + 0xa98) + 0x380,auStack_290);
                      func_0x000140070860(*(longlong *)(param_1 + 0xa98) + 0x380,&uStack_270);
                      puVar14 = (undefined1 *)
                                func_0x000140070450(auStack_290,auStack_360,&uStack_270);
                      cVar4 = func_0x000140066de0(*puVar14,0);
                      if (cVar4 != '\0') {
                        do {
                          puVar16 = (undefined8 *)func_0x000140070440(auStack_290);
                          if ((*(int *)*puVar16 == 2) &&
                             ((((int)plVar26[0x17] == 0 &&
                               (plVar27 = (longlong *)func_0x000140070440(auStack_290),
                               *(int *)(*plVar27 + 4) == *(int *)((longlong)plVar26 + 0xbc))) ||
                              (*(int *)((longlong)plVar26 + 0xbc) == -1)))) {
                            bVar37 = true;
                          }
                          func_0x000140070430(auStack_290);
                          puVar14 = (undefined1 *)
                                    func_0x000140070450(auStack_290,auStack_360,&uStack_270);
                          cVar4 = func_0x000140066de0(*puVar14,0);
                        } while (cVar4 != '\0');
                        if (bVar37) goto LAB_14022e00b;
                      }
                    }
                  }
                  else if (((sVar6 == 8) || (sVar6 == 9)) || (sVar6 == 0xb)) {
LAB_14022e00b:
                    plVar15 = (longlong *)func_0x000140070440(&puStack_340);
                    lVar13 = *plVar15;
                    plVar15 = plVar26;
                  }
                  if (lVar13 != 0) goto LAB_14022e05b;
                }
              }
            }
          }
          func_0x000140070430(&puStack_340);
          puVar14 = (undefined1 *)func_0x000140070450(&puStack_340,asStack_338,auStack_228);
          cVar4 = func_0x000140066de0(*puVar14,0);
        } while (cVar4 != '\0');
        param_2 = piStack_2d8;
        if (lVar13 != 0) {
LAB_14022e05b:
          sVar6 = (**(code **)*plVar15)(plVar15);
          if (sVar6 == 2) {
            func_0x000140070870(&DAT_142505ca0,auStack_288);
            func_0x000140070860(&DAT_142505ca0,auStack_250);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_288,auStack_360,auStack_250);
            cVar4 = func_0x000140066de0(*puVar14,0);
            puVar24 = puVar19;
            if (cVar4 == '\0') {
LAB_14022e60c:
              puVar19 = (undefined4 *)FUN_14007dfc0();
              *(undefined2 *)(puVar19 + 1) = 7;
              plStack_358 = (longlong *)FUN_14007dff0(puVar19,0xd,0xffffffff);
              *(int *)(plStack_358 + 0x16) = (int)plVar15[0x13];
              *(int *)((longlong)plStack_358 + 0xb4) = (int)plVar15[1];
              *(undefined4 *)(plStack_358 + 0x17) = *(undefined4 *)(lVar13 + 0x50);
            }
            else {
              do {
                puVar16 = (undefined8 *)func_0x000140070440(auStack_288);
                puVar25 = (undefined4 *)*puVar16;
                puVar19 = puVar24;
                if (*(short *)(puVar25 + 1) == 7) {
                  func_0x000140070870(puVar25 + 2,auStack_308);
                  func_0x000140070860(puVar25 + 2,auStack_248);
                  puVar14 = (undefined1 *)func_0x000140070450(auStack_308,auStack_368,auStack_248);
                  cVar4 = func_0x000140066de0(*puVar14,0);
                  while (puVar19 = puVar24, plVar26 = plStack_358, cVar4 != '\0') {
                    puVar16 = (undefined8 *)func_0x000140070440(auStack_308);
                    sVar6 = (*(code *)**(undefined8 **)*puVar16)();
                    if ((sVar6 == 0xd) &&
                       (plVar26 = (longlong *)func_0x000140070440(auStack_308),
                       (*(byte *)(*plVar26 + 0x14) & 1) == 0)) {
                      puVar16 = (undefined8 *)func_0x000140070440(auStack_308);
                      plVar26 = (longlong *)*puVar16;
                      if (((int)plVar26[0x16] == (int)plVar15[0x13]) &&
                         ((*(int *)((longlong)plVar26 + 0xb4) == (int)plVar15[1] &&
                          (puVar19 = puVar25, (int)plVar26[0x17] == *(int *)(lVar13 + 0x50)))))
                      break;
                    }
                    func_0x000140070430(auStack_308);
                    puVar14 = (undefined1 *)func_0x000140070450(auStack_308,auStack_368,auStack_248)
                    ;
                    cVar4 = func_0x000140066de0(*puVar14,0);
                  }
                  plStack_358 = plVar26;
                  if (puVar19 != (undefined4 *)0x0) goto LAB_14022e661;
                }
                func_0x000140070430(auStack_288);
                puVar14 = (undefined1 *)func_0x000140070450(auStack_288,auStack_360,auStack_250);
                cVar4 = func_0x000140066de0(*puVar14,0);
                puVar24 = puVar19;
              } while (cVar4 != '\0');
              if (puVar19 == (undefined4 *)0x0) goto LAB_14022e60c;
            }
LAB_14022e661:
            FUN_1400bb4a0(*puVar19,param_1 + 0x2d0);
            func_0x000140067130(auStack_150);
            func_0x000140070a40(auStack_150,param_1 + 0xc30);
            FUN_140077550(plStack_358,auStack_150,1);
            func_0x000140067150(auStack_150);
            goto LAB_14022e6b2;
          }
          if (sVar6 != 8) {
            if (sVar6 == 9) {
              func_0x000140070870(&DAT_142505ca0,auStack_278);
              func_0x000140070860(&DAT_142505ca0,&uStack_230);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_278,auStack_360,&uStack_230);
              cVar4 = func_0x000140066de0(*puVar14,0);
              puVar24 = puVar19;
              if (cVar4 == '\0') {
LAB_14022e1f8:
                puVar19 = (undefined4 *)FUN_14007dfc0();
                *(undefined2 *)(puVar19 + 1) = 9;
                plStack_358 = (longlong *)FUN_14007dff0(puVar19,0xf,0xffffffff);
                *(int *)(plStack_358 + 0x16) = (int)plVar15[0x13];
                *(int *)((longlong)plStack_358 + 0xb4) = (int)plVar15[1];
                *(undefined4 *)(plStack_358 + 0x17) = *(undefined4 *)(lVar13 + 0x50);
              }
              else {
                do {
                  puVar16 = (undefined8 *)func_0x000140070440(auStack_278);
                  puVar25 = (undefined4 *)*puVar16;
                  puVar19 = puVar24;
                  if (*(short *)(puVar25 + 1) == 9) {
                    func_0x000140070870(puVar25 + 2,&plStack_318);
                    func_0x000140070860(puVar25 + 2,&lStack_2d0);
                    puVar14 = (undefined1 *)
                              func_0x000140070450(&plStack_318,auStack_368,&lStack_2d0);
                    cVar4 = func_0x000140066de0(*puVar14,0);
                    while (puVar19 = puVar24, plVar26 = plStack_358, cVar4 != '\0') {
                      puVar16 = (undefined8 *)func_0x000140070440(&plStack_318);
                      sVar6 = (*(code *)**(undefined8 **)*puVar16)();
                      if ((sVar6 == 0xf) &&
                         (plVar26 = (longlong *)func_0x000140070440(&plStack_318),
                         (*(byte *)(*plVar26 + 0x14) & 1) == 0)) {
                        puVar16 = (undefined8 *)func_0x000140070440(&plStack_318);
                        plVar26 = (longlong *)*puVar16;
                        if (((int)plVar26[0x16] == (int)plVar15[0x13]) &&
                           ((*(int *)((longlong)plVar26 + 0xb4) == (int)plVar15[1] &&
                            (puVar19 = puVar25, (int)plVar26[0x17] == *(int *)(lVar13 + 0x50)))))
                        break;
                      }
                      func_0x000140070430(&plStack_318);
                      puVar14 = (undefined1 *)
                                func_0x000140070450(&plStack_318,auStack_368,&lStack_2d0);
                      cVar4 = func_0x000140066de0(*puVar14,0);
                    }
                    plStack_358 = plVar26;
                    if (puVar19 != (undefined4 *)0x0) goto LAB_14022e240;
                  }
                  func_0x000140070430(auStack_278);
                  puVar14 = (undefined1 *)func_0x000140070450(auStack_278,auStack_360,&uStack_230);
                  cVar4 = func_0x000140066de0(*puVar14,0);
                  puVar24 = puVar19;
                } while (cVar4 != '\0');
                if (puVar19 == (undefined4 *)0x0) goto LAB_14022e1f8;
              }
LAB_14022e240:
              FUN_1400bb4a0(*puVar19,param_1 + 0x2d0);
              func_0x000140067130(auStack_170);
              func_0x000140070a40(auStack_170,param_1 + 0xc30);
              FUN_140077550(plStack_358,auStack_170,1);
              func_0x000140067150(auStack_170);
              goto LAB_14022e6b2;
            }
            if (sVar6 != 0xb) goto LAB_14022e6b2;
          }
          func_0x000140070870(&DAT_142505ca0,auStack_280);
          func_0x000140070860(&DAT_142505ca0,auStack_240);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_280,auStack_360,auStack_240);
          cVar4 = func_0x000140066de0(*puVar14,0);
          puVar24 = puVar19;
          if (cVar4 == '\0') {
LAB_14022e3fd:
            puVar19 = (undefined4 *)FUN_14007dfc0();
            *(undefined2 *)(puVar19 + 1) = 8;
            plStack_358 = (longlong *)FUN_14007dff0(puVar19,0xc,0xffffffff);
            *(int *)(plStack_358 + 0x16) = (int)plVar15[0x13];
            *(int *)((longlong)plStack_358 + 0xb4) = (int)plVar15[1];
            *(undefined4 *)(plStack_358 + 0x17) = *(undefined4 *)(lVar13 + 0x50);
          }
          else {
            do {
              puVar16 = (undefined8 *)func_0x000140070440(auStack_280);
              puVar25 = (undefined4 *)*puVar16;
              puVar19 = puVar24;
              if (*(short *)(puVar25 + 1) == 8) {
                func_0x000140070870(puVar25 + 2,&puStack_2f0);
                func_0x000140070860(puVar25 + 2,auStack_238);
                puVar14 = (undefined1 *)func_0x000140070450(&puStack_2f0,auStack_368,auStack_238);
                cVar4 = func_0x000140066de0(*puVar14,0);
                while (puVar19 = puVar24, plVar26 = plStack_358, cVar4 != '\0') {
                  puVar16 = (undefined8 *)func_0x000140070440(&puStack_2f0);
                  sVar6 = (*(code *)**(undefined8 **)*puVar16)();
                  if ((sVar6 == 0xc) &&
                     (plVar26 = (longlong *)func_0x000140070440(&puStack_2f0),
                     (*(byte *)(*plVar26 + 0x14) & 1) == 0)) {
                    puVar16 = (undefined8 *)func_0x000140070440(&puStack_2f0);
                    plVar26 = (longlong *)*puVar16;
                    if (((int)plVar26[0x16] == (int)plVar15[0x13]) &&
                       ((*(int *)((longlong)plVar26 + 0xb4) == (int)plVar15[1] &&
                        (puVar19 = puVar25, (int)plVar26[0x17] == *(int *)(lVar13 + 0x50))))) break;
                  }
                  func_0x000140070430(&puStack_2f0);
                  puVar14 = (undefined1 *)func_0x000140070450(&puStack_2f0,auStack_368,auStack_238);
                  cVar4 = func_0x000140066de0(*puVar14,0);
                }
                plStack_358 = plVar26;
                if (puVar19 != (undefined4 *)0x0) goto LAB_14022e445;
              }
              func_0x000140070430(auStack_280);
              puVar14 = (undefined1 *)func_0x000140070450(auStack_280,auStack_360,auStack_240);
              cVar4 = func_0x000140066de0(*puVar14,0);
              puVar24 = puVar19;
            } while (cVar4 != '\0');
            if (puVar19 == (undefined4 *)0x0) goto LAB_14022e3fd;
          }
LAB_14022e445:
          FUN_1400bb4a0(*puVar19,param_1 + 0x2d0);
          func_0x000140067130(auStack_130);
          func_0x000140070a40(auStack_130,param_1 + 0xc30);
          FUN_140077550(plStack_358,auStack_130,1);
          func_0x000140067150(auStack_130);
          goto LAB_14022e6b2;
        }
      }
    }
  }
LAB_14022e76c:
  if ((*(longlong *)(param_1 + 0x11f0) != 0) && (param_2[1] < 0x19)) {
    *param_2 = 7;
    param_2[1] = 0x19;
  }
  if ((((((_DAT_1418be238 == 1) && (param_2[1] < 0x33)) &&
        (cVar4 = func_0x000140074d90(param_1), cVar4 != '\0')) &&
       ((cVar4 = func_0x000140074d40(param_1), cVar4 != '\0' &&
        (cVar4 = func_0x0001400747f0(param_1,7), cVar4 == '\0')))) &&
      (iVar10 = FUN_140073560(200), iVar10 == 0)) &&
     ((lVar13 = func_0x000140074de0(param_1,0x30), lVar13 == 0 &&
      (FUN_140074e10(param_1,0x30,0x32), param_2[1] < 0x33)))) {
    if (*(short *)(param_1 + 0xa0) == 0x83) {
      iVar10 = FUN_141412960();
      *param_2 = 0x70;
      param_2[0xe] = iVar10;
      param_2[1] = 0x33;
    }
    else {
      FUN_14137fd40(param_1,auStack_334,asStack_348,asStack_344);
      FUN_14137fd40(_DAT_142407590,asStack_2c4,asStack_2c8,asStack_2e8);
      uVar31 = 0;
      lVar13 = func_0x000140070480(&DAT_1424103d8);
      uVar12 = uVar31;
      uVar33 = uVar31;
      uVar36 = uVar31;
      if (lVar13 != 0) {
        do {
          puVar29 = (ulonglong *)func_0x000140070850(&DAT_1424103d8,uVar12);
          uVar12 = *puVar29;
          if ((((*(int *)(uVar12 + 0x114) != -1) && (*(int *)(uVar12 + 0x158) != -1)) &&
              (lVar13 = FUN_14007f150(_DAT_14250dfd8), lVar13 != 0)) &&
             (((*(longlong *)(lVar13 + 0x308) != 0 &&
               (lVar13 = FUN_1400bb3f0(*(undefined4 *)(uVar12 + 0x158)), lVar13 != 0)) &&
              ((*(byte *)(lVar13 + 0x78) & 1) == 0)))) {
            if ((*(uint *)(uVar12 + 0x150) & 0xfffffffb) == 0) {
              if (((*(int *)(lVar13 + 4) == 7) &&
                  (cVar4 = FUN_1413af260(param_1,0x1f,*(undefined4 *)(uVar12 + 0x50)), cVar4 != '\0'
                  )) && (cVar4 = FUN_140571c90(uVar12,auStack_334[0],asStack_348[0],asStack_344[0]),
                        cVar4 != '\0')) {
                uVar36 = uVar12;
              }
            }
            else if (((*(uint *)(uVar12 + 0x150) == 0x15) &&
                     (cVar4 = FUN_1413af260(param_1,0x1f,*(undefined4 *)(uVar12 + 0x50)),
                     cVar4 != '\0')) &&
                    (cVar4 = FUN_140571c90(uVar12,auStack_334[0],asStack_348[0],asStack_344[0]),
                    cVar4 != '\0')) {
              uVar36 = uVar12;
            }
            if (uVar36 != 0) goto LAB_14022e9bd;
          }
          uVar9 = (int)uVar33 + 1;
          uVar30 = func_0x000140070480(&DAT_1424103d8);
          uVar12 = (longlong)(int)uVar9;
          uVar33 = (ulonglong)uVar9;
        } while ((ulonglong)(longlong)(int)uVar9 < uVar30);
        if (uVar36 != 0) {
LAB_14022e9bd:
          uVar11 = FUN_14139be10(param_1);
          lVar13 = func_0x00014007f120(&DAT_1423f3c78,*(undefined4 *)(param_1 + 0x140));
          if (lVar13 != 0) {
            uVar31 = FUN_1409568e0(lVar13);
          }
          func_0x000140067130(auStack_190);
          sVar6 = -1;
          func_0x000140070870(uVar36 + 0x138,&lStack_300);
          func_0x000140070860(uVar36 + 0x138,&plStack_2e0);
          puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,auStack_368,&plStack_2e0);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while (cVar4 != '\0') {
            puVar19 = (undefined4 *)func_0x000140070440(&lStack_300);
            plStack_2c0 = (longlong *)FUN_140073d10(&DAT_1424078d0,*puVar19);
            if (plStack_2c0 != (longlong *)0x0) {
              FUN_140ca3790(plStack_2c0,asStack_310,asStack_338,auStack_360);
              cVar4 = FUN_140571c90(uVar36,asStack_310[0],asStack_338[0],auStack_360[0]);
              if (((cVar4 != '\0') && (lVar13 = FUN_140cc92c0(plStack_2c0,10), lVar13 == 0)) &&
                 (((uVar31 == 0 ||
                   (iVar10 = (**(code **)(*plStack_2c0 + 0x660))(plStack_2c0,uVar31), iVar10 < 1))
                  && ((sVar8 = FUN_140073810(asStack_2c4[0] - asStack_310[0],
                                             asStack_2c8[0] - asStack_338[0],
                                             asStack_2e8[0] - auStack_360[0]), sVar8 <= sVar6 ||
                      (sVar6 == -1)))))) {
                uStack_380 = CONCAT22(uStack_380._2_2_,auStack_360[0]);
                plStack_388 = (longlong *)CONCAT62(plStack_388._2_6_,asStack_338[0]);
                uStack_378 = uVar11;
                cVar4 = FUN_140aa84d0(asStack_2c4[0],asStack_2c8[0],asStack_2e8[0],asStack_310[0]);
                if (cVar4 != '\0') {
                  if ((sVar8 < sVar6) || (sVar6 == -1)) {
                    func_0x0001400708c0(auStack_190);
                    sVar6 = sVar8;
                  }
                  else if (sVar8 != sVar6) goto LAB_14022eb61;
                  func_0x0001400bafb0(auStack_190,&plStack_2c0);
                }
              }
            }
LAB_14022eb61:
            func_0x000140070980(&lStack_300);
            puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,auStack_368,&plStack_2e0);
            cVar4 = func_0x000140066de0(*puVar14,0);
            param_2 = piStack_2d8;
          }
          lVar13 = func_0x000140070480(auStack_190);
          if (lVar13 != 0) {
            uVar18 = func_0x000140070480(auStack_190);
            iVar10 = FUN_140073560(uVar18);
            puVar16 = (undefined8 *)func_0x000140070850(auStack_190,(longlong)iVar10);
            plStack_2c0 = (longlong *)*puVar16;
            *param_2 = 0x56;
            param_2[1] = 0x33;
            *(longlong **)(param_2 + 0x10) = plStack_2c0;
            *(ulonglong *)(param_2 + 4) = uVar36;
            *(ulonglong *)(param_2 + 0x18) = uVar31;
          }
          func_0x000140068790(auStack_190);
        }
      }
    }
  }
  if ((((param_2[1] < 0x32) && (cVar4 = func_0x000140074d90(param_1), cVar4 != '\0')) &&
      (cVar4 = func_0x000140074d40(param_1), cVar4 != '\0')) &&
     (cVar4 = func_0x0001400747f0(param_1,7), cVar4 == '\0')) {
    bVar37 = false;
    if ((*(longlong *)(param_1 + 0x1208) != 0) && (iVar10 = func_0x000140076740(), iVar10 == 6)) {
      bVar37 = true;
    }
    if (*(longlong *)(param_1 + 0xa98) != 0) {
      func_0x000140070870(*(longlong *)(param_1 + 0xa98) + 0x278,auStack_350);
      func_0x000140070860(*(longlong *)(param_1 + 0xa98) + 0x278,&plStack_2e0);
      puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_368,&plStack_2e0);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
        if ((*(int *)*puVar16 == 0xa5) ||
           (puVar16 = (undefined8 *)func_0x000140070440(auStack_350), *(int *)*puVar16 == 0xa6)) {
          bVar37 = true;
          break;
        }
        func_0x000140070430(auStack_350);
        puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_368,&plStack_2e0);
        cVar4 = func_0x000140066de0(*puVar14,0);
      }
    }
    if ((((DAT_1418c9608 == '\0') || ((DAT_1418c960c & 2) != 0)) || (3 < _DAT_1418c9614 - 0x30U)) &&
       (!bVar37)) {
      func_0x000140070870(param_1 + 0x2e8,&plStack_2c0);
      func_0x000140070860(param_1 + 0x2e8,&uStack_2a8);
      puVar14 = (undefined1 *)func_0x000140070450(&plStack_2c0,asStack_338,&uStack_2a8);
      cVar4 = func_0x000140066de0(*puVar14,0);
      while (cVar4 != '\0') {
        puVar19 = (undefined4 *)func_0x000140070440(&plStack_2c0);
        lVar13 = FUN_140076b30(&DAT_142505ca0,*puVar19);
        if (lVar13 != 0) {
          func_0x000140070870(lVar13 + 8,auStack_350);
          func_0x000140070860(lVar13 + 8,&lStack_2d0);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_360,&lStack_2d0);
          cVar4 = func_0x000140066de0(*puVar14,0);
          while (cVar4 != '\0') {
            puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
            sVar6 = (*(code *)**(undefined8 **)*puVar16)();
            if (sVar6 == 7) {
              plVar15 = (longlong *)func_0x000140070440(auStack_350);
              plVar15 = (longlong *)*plVar15;
              if (((*(byte *)((longlong)plVar15 + 0x14) & 1) == 0) &&
                 (cVar4 = (**(code **)(*plVar15 + 0x20))(plVar15), cVar4 == '\0')) {
                if ((int)plVar15[0x2c] == *(int *)(param_1 + 0x130)) {
LAB_14022ef3d:
                  *param_2 = 6;
                  *(longlong **)(param_2 + 10) = plVar15;
                  param_2[1] = 0x32;
                  goto LAB_14022ef51;
                }
                if ((((int)plVar15[0x2c] == -1) &&
                    (lVar13 = func_0x000140070480(plVar15 + 0x29), lVar13 != 0)) &&
                   (uVar12 = func_0x000140070480(plVar15 + 9), 1 < uVar12)) {
                  iVar10 = func_0x000140070480(plVar15 + 0x29);
                  puVar16 = (undefined8 *)func_0x000140070850(plVar15 + 0x29,(longlong)iVar10 + -1);
                  if ((*(int *)*puVar16 != *(int *)(param_1 + 0x130)) ||
                     (iVar10 = FUN_140073560(0x14), iVar10 == 0)) {
                    func_0x000140070870(plVar15 + 9,&lStack_300);
                    func_0x000140070860(plVar15 + 9,&plStack_2e0);
                    puVar14 = (undefined1 *)
                              func_0x000140070450(&lStack_300,auStack_368,&plStack_2e0);
                    cVar4 = func_0x000140066de0(*puVar14,0);
                    while( true ) {
                      if (cVar4 == '\0') goto LAB_14022ef3d;
                      puVar16 = (undefined8 *)func_0x000140070440(&lStack_300);
                      lVar13 = FUN_1400751a0(&DAT_142407530,*(undefined4 *)*puVar16);
                      if ((lVar13 != 0) && (cVar4 = func_0x0001400747f0(lVar13,7), cVar4 != '\0'))
                      break;
                      func_0x000140070430(&lStack_300);
                      puVar14 = (undefined1 *)
                                func_0x000140070450(&lStack_300,auStack_368,&plStack_2e0);
                      cVar4 = func_0x000140066de0(*puVar14,0);
                    }
                  }
                }
              }
            }
            func_0x000140070430(auStack_350);
            puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_360,&lStack_2d0);
            cVar4 = func_0x000140066de0(*puVar14,0);
          }
          if (*param_2 == 6) break;
        }
        func_0x000140070980(&plStack_2c0);
        puVar14 = (undefined1 *)func_0x000140070450(&plStack_2c0,asStack_338,&uStack_2a8);
        cVar4 = func_0x000140066de0(*puVar14,0);
      }
    }
  }
LAB_14022ef51:
  if (1 < param_2[1]) goto LAB_14022f3a1;
  iVar10 = 2;
  if ((*(int *)(param_1 + 0x13c) != -1) &&
     (lVar13 = FUN_140076b30(0x142505c10), iVar10 = 2, lVar13 != 0)) {
    iVar10 = FUN_141051e20(lVar13);
  }
  lVar13 = *(longlong *)(param_1 + 0x4d8);
  if (lVar13 != 0) {
    bVar37 = false;
    if ((iVar10 == 1) || (bVar37 = *(short *)(lVar13 + 0x14) == 0x17, iVar10 != 0)) {
      if (*(short *)(lVar13 + 0x14) == 0x11) {
        bVar37 = true;
      }
      if (iVar10 == 1) {
        if (*(short *)(lVar13 + 0x14) != 0x17) goto LAB_14022f049;
      }
      else if (iVar10 == 0) goto LAB_14022f03e;
LAB_14022f045:
      if (!bVar37) goto LAB_14022f0c0;
    }
    else {
LAB_14022f03e:
      if (*(short *)(lVar13 + 0x14) == 0x11) goto LAB_14022f045;
    }
LAB_14022f049:
    if ((*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) == 0x17) &&
       (*(short *)(param_1 + 0x800) < 3)) {
      if ((*(uint *)(*(longlong *)(param_1 + 0x4d8) + 0x2c) & 0x180) == 0) {
        *(undefined2 *)(param_1 + 0x800) = 0;
      }
      else {
        *(undefined2 *)(param_1 + 0x800) = 0xffff;
      }
    }
    func_0x0001402276d0(alStack_e8);
    alStack_e8[0]._0_2_ = 0x4d;
    plStack_388 = alStack_e8;
    alert_producer_133d990(param_1,0,0,0);
    FUN_14022f4d0(alStack_e8);
  }
LAB_14022f0c0:
  if (((iVar10 != 0) && (iVar10 == 1)) && (*(longlong *)(param_1 + 0x4d8) == 0)) {
    FUN_1413b9b00(param_1);
    *param_2 = -1;
    param_2[1] = 2;
    goto LAB_14022f3a1;
  }
  cVar4 = func_0x0001413a7400(param_1);
  if (cVar4 == '\0') {
    lVar13 = func_0x000140074de0(param_1,0x18);
    if (lVar13 != 0) {
      FUN_1400ff390(param_1,0x18);
    }
    iVar10 = FUN_140073560(500);
    if (((iVar10 == 0) || (*(short *)(param_1 + 0xae) == -30000)) || (lVar13 != 0)) {
      FUN_141388c10(param_1,2);
    }
  }
  if ((*(short *)(param_1 + 0xb8) == 0x18) && (iVar10 = FUN_140073560(5000), iVar10 != 0))
  goto LAB_14022f3a1;
  bVar37 = false;
  lVar13 = func_0x0001400709a0(param_1 + 0x2e8);
  if (lVar13 != 0) {
    func_0x000140067130(auStack_190);
    func_0x000140070870(param_1 + 0x2e8,auStack_328);
    func_0x000140070860(param_1 + 0x2e8,&lStack_2d0);
    puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_360,&lStack_2d0);
    cVar4 = func_0x000140066de0(*puVar14,0);
    while (cVar4 != '\0') {
      puVar19 = (undefined4 *)func_0x000140070440(auStack_328);
      lVar13 = FUN_140076b30(&DAT_142505ca0,*puVar19);
      if (lVar13 == 0) {
        uVar18 = func_0x000140070440(auStack_328);
        func_0x000140070a40(auStack_190,uVar18);
      }
      else {
        func_0x000140070870(lVar13 + 8,auStack_350);
        func_0x000140070860(lVar13 + 8,&plStack_2e0);
        puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_368,&plStack_2e0);
        cVar4 = func_0x000140066de0(*puVar14,0);
        while (cVar4 != '\0') {
          puVar16 = (undefined8 *)func_0x000140070440(auStack_350);
          sVar6 = (*(code *)**(undefined8 **)*puVar16)();
          if (sVar6 == 7) {
            plVar15 = (longlong *)func_0x000140070440(auStack_350);
            if (((*(byte *)(*plVar15 + 0x14) & 1) == 0) &&
               (cVar4 = (**(code **)(*(longlong *)*plVar15 + 0x20))(), cVar4 == '\0')) {
              bVar37 = true;
              goto LAB_14022f2fa;
            }
            uVar18 = func_0x000140070440(auStack_328);
            func_0x000140070a40(auStack_190,uVar18);
          }
          func_0x000140070430(auStack_350);
          puVar14 = (undefined1 *)func_0x000140070450(auStack_350,auStack_368,&plStack_2e0);
          cVar4 = func_0x000140066de0(*puVar14,0);
        }
      }
      func_0x000140070980(auStack_328);
      puVar14 = (undefined1 *)func_0x000140070450(auStack_328,auStack_360,&lStack_2d0);
      cVar4 = func_0x000140066de0(*puVar14,0);
    }
LAB_14022f2fa:
    func_0x000140070870(auStack_190,&lStack_300);
    func_0x000140070860(auStack_190,&uStack_2a8);
    puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,auStack_368,&uStack_2a8);
    cVar4 = func_0x000140066de0(*puVar14,0);
    while (cVar4 != '\0') {
      puVar19 = (undefined4 *)func_0x000140070440(&lStack_300);
      FUN_1400bb780(*puVar19,param_1 + 0x2e8);
      func_0x000140070980(&lStack_300);
      puVar14 = (undefined1 *)func_0x000140070450(&lStack_300,auStack_368,&uStack_2a8);
      cVar4 = func_0x000140066de0(*puVar14,0);
    }
    func_0x000140067150(auStack_190);
    if (bVar37) goto LAB_14022f3a1;
  }
LAB_14022f391:
  *param_2 = 0x2f;
  param_2[1] = 1;
LAB_14022f3a1:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_3a8);
  return;
}

