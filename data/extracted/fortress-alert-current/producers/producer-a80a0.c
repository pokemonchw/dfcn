/* PE:6aea05a1:02734000; RVA 0xa80a0..0xada94; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_a80a0
               (longlong param_1,undefined4 *param_2,longlong param_3,int param_4,int param_5,
               int param_6,longlong param_7,int param_8,longlong param_9,int param_10)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  short *psVar14;
  longlong lVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 uVar19;
  ushort uVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;
  undefined4 *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined4 *puVar27;
  longlong lVar28;
  bool *pbVar29;
  undefined4 *puVar30;
  ulonglong uVar31;
  undefined1 auStack_328 [32];
  short *psStack_308;
  undefined4 uStack_300;
  undefined4 uStack_2f8;
  undefined1 auStack_2e8 [4];
  short asStack_2e4 [2];
  ushort auStack_2e0 [2];
  ushort auStack_2dc [2];
  short sStack_2d8;
  short sStack_2d4;
  int iStack_2d0;
  uint uStack_2cc;
  ulonglong uStack_2c8;
  undefined4 *puStack_2c0;
  undefined4 *puStack_2b8;
  undefined1 uStack_2b0;
  bool abStack_2ac [3];
  char cStack_2a9;
  undefined4 *puStack_2a8;
  int iStack_2a0;
  char cStack_29c;
  longlong lStack_298;
  undefined1 auStack_290 [8];
  short sStack_288;
  int iStack_284;
  undefined1 auStack_280 [8];
  undefined1 auStack_278 [8];
  longlong lStack_270;
  int iStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  int iStack_258;
  int iStack_250;
  undefined1 auStack_248 [8];
  int iStack_240;
  undefined4 uStack_238;
  int iStack_230;
  int iStack_228;
  int iStack_220;
  int iStack_218;
  longlong lStack_208;
  undefined4 uStack_1e0;
  longlong lStack_1b8;
  undefined4 *puStack_198;
  longlong lStack_170;
  undefined1 auStack_140 [40];
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined2 uStack_fc;
  ulonglong uStack_90;
  
  lVar28 = _DAT_142407590;
  uStack_90 = _DAT_1418be040 ^ (ulonglong)auStack_328;
  iStack_220 = param_4;
  lStack_170 = param_3;
  puStack_198 = param_2;
  lStack_298 = param_1;
  iStack_230 = param_5;
  iStack_258 = param_6;
  lStack_1b8 = param_7;
  iStack_2d0 = param_8;
  lStack_208 = param_9;
  iStack_218 = param_10;
  iStack_2a0 = -1;
  cStack_29c = '\0';
  uStack_1e0 = 0xffffffff;
  if (((_DAT_1418be238 == 1) && (param_8 == 1)) && (param_1 == _DAT_142407590)) {
    cStack_29c = '\x01';
    lVar10 = func_0x0001413cc070(_DAT_142407590);
    if (lVar10 != 0) {
      func_0x000140070870(lVar10 + 0xe8,auStack_290);
      func_0x000140070860(lVar10 + 0xe8,auStack_280);
      puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
      cVar1 = func_0x000140066de0(*puVar11,0);
      param_8 = iStack_2d0;
      while (iStack_2d0 = param_8, cVar1 != '\0') {
        puVar12 = (undefined8 *)func_0x000140070440(auStack_290);
        sVar5 = (*(code *)**(undefined8 **)*puVar12)();
        if (sVar5 == 0) {
          plVar13 = (longlong *)func_0x000140070440(auStack_290);
          psVar14 = (short *)func_0x00014007f120(&DAT_1423f3c78,*(undefined4 *)(*plVar13 + 8));
          if ((psVar14 != (short *)0x0) && (*psVar14 == 8)) {
            uStack_1e0 = *(undefined4 *)(psVar14 + 2);
            param_8 = iStack_2d0;
            break;
          }
        }
        func_0x000140070430(auStack_290);
        puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
        cVar1 = func_0x000140066de0(*puVar11,0);
        param_8 = iStack_2d0;
      }
    }
    func_0x000140070870(&DAT_142407548,&puStack_2b8);
    func_0x000140070860(&DAT_142407548,auStack_260);
    puVar11 = (undefined1 *)func_0x000140070450(&puStack_2b8,auStack_278,auStack_260);
    cVar1 = func_0x000140066de0(*puVar11,0);
    if (cVar1 != '\0') {
      lVar10 = 1;
      do {
        plVar13 = (longlong *)func_0x000140070440(&puStack_2b8);
        lVar23 = *plVar13;
        if (((((lVar23 != lVar28) && ((*(uint *)(lVar23 + 0x118) & 0x1200) == 0)) &&
             (((*(uint *)(lVar23 + 0x110) & 0xa050002) == 0 &&
              (((((cVar1 = func_0x000140074820(lVar23), cVar1 == '\0' &&
                  (cVar1 = func_0x000140074d40(lVar23), cVar1 != '\0')) &&
                 (*(char *)(lVar23 + 0x120) < '\x01')) &&
                ((*(short *)(lVar23 + 0x360) == -1 && (*(short *)(lVar23 + 0x814) == -1)))) &&
               (*(longlong *)(lVar23 + 0x490) == 0)))))) &&
            ((*(short *)(lVar23 + 0x800) < 1 && (*(short *)(lVar23 + 0x804) < 10)))) &&
           ((*(int *)(lVar23 + 0x978) < 100 &&
            (((((*(uint *)(lVar23 + 0x118) & 0x2000000) == 0 &&
               (iVar7 = FUN_141358fc0(lVar23), iVar7 != 0)) &&
              (lVar15 = func_0x000140074de0(lVar23,0x37), lVar15 == 0)) &&
             (((lVar15 = func_0x000140074de0(lVar23,7), lVar15 == 0 &&
               (cVar1 = FUN_1413ba190(lVar23), cVar1 == '\0')) &&
              ((cVar1 = func_0x0001400750f0(lVar23), cVar1 != '\0' &&
               (*(longlong *)(lVar23 + 0x4d8) == 0)))))))))) {
          func_0x000140070870(lVar23 + 0x13d0,auStack_248);
          func_0x000140070860(lVar23 + 0x13d0,auStack_280);
          puVar11 = (undefined1 *)func_0x000140070450(auStack_248,auStack_2e8,auStack_280);
          cVar1 = func_0x000140066de0(*puVar11,0);
          while (cVar1 != '\0') {
            plVar13 = (longlong *)func_0x000140070440(auStack_248);
            if (*(int *)(*plVar13 + 4) == 0) goto LAB_1400a8564;
            func_0x000140070430(auStack_248);
            puVar11 = (undefined1 *)func_0x000140070450(auStack_248,auStack_2e8,auStack_280);
            cVar1 = func_0x000140066de0(*puVar11,0);
          }
          lVar15 = FUN_1413e9930(lVar23);
          if ((lVar15 == 0) &&
             ((puVar12 = (undefined8 *)FUN_1413e97e0(lVar23), puVar12 == (undefined8 *)0x0 ||
              (sVar5 = (**(code **)*puVar12)(puVar12), sVar5 == 0xc)))) {
            uVar8 = FUN_14140bab0(lVar23,lVar28);
            switch(uVar8) {
            case 2:
            case 8:
            case 0xe:
            case 0x10:
            case 0x11:
            case 0x13:
            case 0x15:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x22:
              break;
            default:
              uVar8 = FUN_14139be10(lVar23);
              sVar5 = FUN_140073810(*(short *)(lVar23 + 0xa8) - *(short *)(lVar28 + 0xa8),
                                    *(short *)(lVar23 + 0xaa) - *(short *)(lVar28 + 0xaa),
                                    *(short *)(lVar23 + 0xac) - *(short *)(lVar28 + 0xac));
              sVar6 = FUN_141358910(lVar23);
              if (sVar5 <= sVar6) {
                uStack_300 = CONCAT22(uStack_300._2_2_,*(undefined2 *)(lVar28 + 0xac));
                psStack_308 = (short *)CONCAT62(psStack_308._2_6_,*(undefined2 *)(lVar28 + 0xaa));
                uStack_2f8 = uVar8;
                cVar1 = FUN_140aa84d0(*(undefined2 *)(lVar23 + 0xa8),*(undefined2 *)(lVar23 + 0xaa),
                                      *(undefined2 *)(lVar23 + 0xac),*(undefined2 *)(lVar28 + 0xa8))
                ;
                if (cVar1 != '\0') {
                  param_8 = iStack_2d0;
                  if (lVar10 < 300) {
                    *(longlong *)(param_7 + lVar10 * 8) = lVar23;
                    param_8 = iStack_2d0 + 1;
                    lVar10 = lVar10 + 1;
                    iStack_2d0 = param_8;
                  }
                  goto LAB_1400a8568;
                }
              }
            }
          }
LAB_1400a8564:
          param_8 = iStack_2d0;
        }
LAB_1400a8568:
        func_0x000140070430(&puStack_2b8);
        puVar11 = (undefined1 *)func_0x000140070450(&puStack_2b8,auStack_278,auStack_260);
        cVar1 = func_0x000140066de0(*puVar11,0);
      } while (cVar1 != '\0');
    }
  }
  auStack_2dc[0] = 0x8ad0;
  auStack_2e0[0] = 0x8ad0;
  sStack_2d8 = -30000;
  asStack_2e4[0] = -30000;
  iVar7 = -1;
  iStack_284 = -1;
  iVar9 = -1;
  iVar18 = -1;
  iStack_228 = -1;
  iStack_240 = -1;
  puVar17 = (undefined4 *)0x0;
  puStack_2b8 = (undefined4 *)0x0;
  puVar27 = (undefined4 *)0x0;
  puStack_2a8 = (undefined4 *)0x0;
  puVar24 = (undefined4 *)0x0;
  puStack_2c0 = (undefined4 *)0x0;
  puVar16 = puVar24;
  puVar30 = puVar27;
  lVar28 = param_1;
  iVar21 = iVar18;
  if (iStack_220 == 1) {
    iVar9 = iStack_230;
    if (iStack_230 == -1) {
      iVar7 = -1;
      if (iStack_258 != -1) {
        lVar10 = FUN_140073ba0(&DAT_14250a138,iStack_258);
        if (lVar10 == 0) {
          uVar26 = (ulonglong)param_8;
          puVar30 = (undefined4 *)0x0;
          iVar7 = -1;
          uStack_2c8 = uVar26;
          goto LAB_1400a9801;
        }
        iVar7 = iStack_240;
        if (*(int *)(lVar10 + 0x68) == 7) {
          iVar7 = iStack_258;
          iVar9 = *(int *)(lVar10 + 0x6c);
          goto LAB_1400a89ac;
        }
      }
      goto LAB_1400a89fc;
    }
LAB_1400a89ac:
    puStack_2b8 = (undefined4 *)FUN_140073ba0(&DAT_14250a348,iVar9);
    uVar26 = (ulonglong)param_8;
    puVar24 = puVar17;
    puVar27 = puVar17;
    puVar30 = puStack_2b8;
    uStack_2c8 = uVar26;
  }
  else {
    if (iStack_220 != 2) {
      puVar16 = puVar17;
      puVar30 = puVar17;
      iVar21 = iVar9;
      iVar7 = iVar9;
      if (iStack_220 != 3) goto LAB_1400a89fc;
      iVar7 = iStack_230;
      if (iStack_230 == -1) {
        puVar16 = puVar24;
        puVar30 = puVar27;
        iVar21 = iVar18;
        iVar7 = -1;
        if (iStack_258 == -1) goto LAB_1400a89fc;
        lVar10 = FUN_140073ba0(&DAT_14250a138,iStack_258);
        if (lVar10 != 0) {
          iVar7 = iStack_240;
          if (*(int *)(lVar10 + 0x68) == 0xd) {
            iStack_240 = iStack_258;
            iVar7 = *(int *)(lVar10 + 0x6c);
            goto LAB_1400a8648;
          }
          goto LAB_1400a89fc;
        }
        uStack_2c8 = (ulonglong)param_8;
        puVar16 = puVar17;
        puVar27 = puVar17;
code_r0x0001400a8707:
        puVar17 = puVar27;
      }
      else {
LAB_1400a8648:
        puVar16 = (undefined4 *)FUN_140073ba0(&DAT_14250a3a8,iVar7);
        puVar30 = puVar17;
        iVar21 = iVar9;
        iVar7 = iStack_240;
        if (puVar16 == (undefined4 *)0x0) {
LAB_1400a89fc:
          puVar27 = puVar30;
          puStack_2a8 = puVar27;
          puStack_2b8 = (undefined4 *)0x0;
          iStack_240 = iVar7;
          iStack_228 = iVar21;
          iStack_284 = -1;
          uVar26 = (ulonglong)iStack_2d0;
          puVar17 = puVar16;
          puVar24 = puVar16;
          puVar30 = (undefined4 *)0x0;
          iVar7 = -1;
          iVar21 = iStack_2a0;
          uStack_2c8 = uVar26;
          puStack_2c0 = puVar16;
          switch(iStack_220) {
          case 0:
          case 1:
          case 4:
          case 5:
          case 6:
          case 7:
            goto LAB_1400a9801;
          case 2:
            goto code_r0x0001400a87d0;
          case 3:
            goto code_r0x0001400a8707;
          default:
            goto LAB_1400a88f6;
          }
        }
        iVar21 = puVar16[0x20];
        if (iVar21 == -1) {
          puVar30 = puVar27;
          iVar21 = iVar18;
          if (puVar16[0x21] != -1) {
            lVar10 = FUN_140073ba0(&DAT_14250a138);
            if (lVar10 == 0) {
              uStack_2c8 = (ulonglong)iStack_2d0;
              puStack_2c0 = puVar16;
              goto LAB_1400a870b;
            }
            iVar7 = iStack_240;
            if (*(int *)(lVar10 + 0x68) == 0xc) {
              iStack_228 = iStack_258;
              iVar21 = *(int *)(lVar10 + 0x6c);
              iVar9 = iStack_258;
              goto LAB_1400a86a3;
            }
          }
          goto LAB_1400a89fc;
        }
LAB_1400a86a3:
        puVar17 = (undefined4 *)FUN_140073ba0(&DAT_14250a378,iVar21);
        puVar30 = puVar17;
        iVar21 = iVar9;
        iVar7 = iStack_240;
        if ((puVar17 == (undefined4 *)0x0) || (puVar17[0x3e] == -1)) goto LAB_1400a89fc;
        iStack_284 = puVar17[0x3e];
        puStack_2a8 = puVar17;
        uStack_2c8 = (ulonglong)iStack_2d0;
        puStack_2c0 = puVar16;
      }
LAB_1400a870b:
      iVar7 = iStack_2d0;
      puVar30 = (undefined4 *)0x0;
      iVar21 = 0;
      iStack_2a0 = 0;
      if ((lStack_208 == 0) || (*(longlong *)(lStack_208 + 0x30) == 0)) {
        auStack_2e0[0] = *(ushort *)(param_1 + 0xa8);
        asStack_2e4[0] = *(short *)(param_1 + 0xaa);
        iStack_250 = 0;
        iStack_268 = 0;
        auStack_2dc[0] = auStack_2e0[0];
        sStack_2d8 = asStack_2e4[0];
        iVar7 = iVar21;
        if (puVar17 != (undefined4 *)0x0) {
          func_0x000140070870(puVar17 + 0x28,auStack_290);
          func_0x000140070860(puVar17 + 0x28,auStack_280);
          puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
          cVar1 = func_0x000140066de0(*puVar11,0);
          if (cVar1 != '\0') {
            do {
              plVar13 = (longlong *)func_0x000140070440(auStack_290);
              iVar21 = iVar21 + *(int *)(*plVar13 + 0xc);
              plVar13 = (longlong *)func_0x000140070440(auStack_290);
              iVar7 = iVar7 + *(int *)(*plVar13 + 0x10);
              func_0x000140070430(auStack_290);
              puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
              cVar1 = func_0x000140066de0(*puVar11,0);
            } while (cVar1 != '\0');
            iStack_250 = iVar21;
            iStack_268 = iVar7;
          }
        }
        iVar21 = (int)*(short *)(param_1 + 0xa8) / 0x30;
        sVar6 = (short)iVar21 * 0x30;
        uStack_238 = CONCAT22((short)((uint)iVar21 >> 0x10),sVar6);
        iVar21 = (int)*(short *)(param_1 + 0xaa) / 0x30;
        sVar5 = (short)iVar21 * 0x30;
        uStack_264 = CONCAT22((short)((uint)iVar21 >> 0x10),sVar5);
        sStack_2d4 = sVar6 + 0x2f;
        sStack_288 = sVar5 + 0x2f;
        abStack_2ac[0] = sVar5 < sStack_2d8;
        uVar26 = (ulonglong)abStack_2ac[0];
        uStack_2cc = (uint)abStack_2ac[0];
        bVar3 = asStack_2e4[0] < (short)(sVar5 + 0x2f);
        abStack_2ac[1] = bVar3;
        bVar2 = sVar6 < (short)auStack_2dc[0];
        abStack_2ac[2] = bVar2;
        cVar1 = '\x01';
        if (sStack_2d4 <= (short)auStack_2e0[0]) {
          cVar1 = '\0';
        }
LAB_1400a927e:
        cStack_2a9 = cVar1;
LAB_1400a9283:
        iVar21 = 0;
        if ((((((char)uVar26 != '\0') || (bVar3 != false)) || (bVar2 != false)) || (cVar1 != '\0'))
           && (((iVar9 = ((int)(short)auStack_2e0[0] - (int)(short)auStack_2dc[0]) + 1, iVar9 < 5 ||
                (iVar18 = ((int)asStack_2e4[0] - (int)sStack_2d8) + 1, iVar18 < 5)) ||
               ((iVar9 < iVar7 && (iVar18 < iVar7)))))) {
          pbVar29 = abStack_2ac;
LAB_1400a92d8:
          do {
            uVar26 = (ulonglong)uStack_2cc;
LAB_1400a92e0:
            if (*pbVar29 == false) {
LAB_1400a9307:
              iVar21 = iVar21 + 1;
              pbVar29 = pbVar29 + 1;
              iVar7 = iStack_268;
              if (3 < iVar21) goto LAB_1400a9283;
              goto LAB_1400a92e0;
            }
            if (iVar21 == 0) {
              sVar5 = sStack_2d8 + -1;
              uVar20 = auStack_2dc[0];
              if ((short)auStack_2dc[0] <= (short)auStack_2e0[0]) {
                do {
                  uStack_300 = 0;
                  psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
                  uVar26 = (ulonglong)uVar20;
                  cVar4 = FUN_1414c7110(&DAT_1423f3970,uVar26,sVar5);
                  if (cVar4 == '\0') {
LAB_1400a9532:
                    param_1 = lStack_298;
                    if ((short)uVar20 <= (short)auStack_2e0[0]) {
                      uVar26 = uVar26 & 0xffffffffffffff00;
                      uStack_2cc = (uint)uVar26;
                      abStack_2ac[0] = false;
                      iVar21 = 1;
                      pbVar29 = pbVar29 + 1;
                      goto LAB_1400a92e0;
                    }
                    break;
                  }
                  uVar26 = (ulonglong)uVar20;
                  iVar7 = FUN_140069760(&DAT_1423f3970,uVar26,sVar5);
                  if (iVar7 != 0) goto LAB_1400a9532;
                  uVar20 = uVar20 + 1;
                  param_1 = lStack_298;
                } while ((short)uVar20 <= (short)auStack_2e0[0]);
              }
              sStack_2d8 = sStack_2d8 + -1;
              uVar26 = (ulonglong)(byte)uStack_2cc;
              if (sStack_2d8 <= (short)uStack_264) {
                uVar26 = 0;
              }
              uStack_2cc = (uint)uVar26;
              abStack_2ac[0] = (bool)(char)uVar26;
              iVar21 = 1;
              pbVar29 = pbVar29 + 1;
              goto LAB_1400a92e0;
            }
            if (iVar21 == 1) {
              sVar5 = asStack_2e4[0] + 1;
              uVar20 = auStack_2dc[0];
              if ((short)auStack_2e0[0] < (short)auStack_2dc[0]) goto LAB_1400a9485;
              goto LAB_1400a9400;
            }
            if (iVar21 != 2) {
              if (iVar21 != 3) goto LAB_1400a9307;
              sVar6 = auStack_2e0[0] + 1;
              sVar5 = sStack_2d8;
              if (asStack_2e4[0] < sStack_2d8) goto LAB_1400a9622;
              goto LAB_1400a95a0;
            }
            sVar6 = auStack_2dc[0] - 1;
            sVar5 = sStack_2d8;
            if (sStack_2d8 <= asStack_2e4[0]) {
              do {
                uStack_300 = 0;
                psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
                cVar4 = FUN_1414c7110(&DAT_1423f3970,sVar6,sVar5);
                if ((cVar4 == '\0') ||
                   (iVar7 = FUN_140069760(&DAT_1423f3970,sVar6,sVar5), iVar7 != 0)) {
                  if (sVar5 <= asStack_2e4[0]) {
                    bVar2 = false;
                    abStack_2ac[2] = false;
                    iVar21 = 3;
                    pbVar29 = pbVar29 + 1;
                    param_1 = lStack_298;
                    goto LAB_1400a92d8;
                  }
                  break;
                }
                sVar5 = sVar5 + 1;
              } while (sVar5 <= asStack_2e4[0]);
            }
            auStack_2dc[0] = auStack_2dc[0] - 1;
            if ((short)auStack_2dc[0] <= (short)uStack_238) {
              bVar2 = false;
            }
            abStack_2ac[2] = bVar2;
            iVar21 = 3;
            pbVar29 = pbVar29 + 1;
            param_1 = lStack_298;
          } while( true );
        }
        iVar7 = ((int)(short)auStack_2e0[0] - (int)(short)auStack_2dc[0]) + 1;
        lVar28 = lStack_298;
        iVar21 = iStack_2a0;
        if (((iVar7 < 5) || (iVar9 = ((int)asStack_2e4[0] - (int)sStack_2d8) + 1, iVar9 < 5)) ||
           ((iVar7 < iStack_250 && (iVar9 < iStack_250)))) goto LAB_1400a88f6;
        puVar16 = puStack_2c0;
        puVar17 = puStack_2a8;
        puVar30 = puStack_2b8;
        uVar26 = uStack_2c8;
        iVar7 = iStack_284;
        if (puStack_2c0 == (undefined4 *)0x0) goto LAB_1400a9804;
        goto LAB_1400a969d;
      }
      iVar21 = 0;
      if (puVar16 == (undefined4 *)0x0) goto LAB_1400a88f6;
      iVar21 = (puVar16[0x26] != 0) + 1;
      if (puVar17 != (undefined4 *)0x0) {
        iVar9 = func_0x000140070480(puVar17 + 0x28);
        iVar21 = iVar9 + iVar21;
      }
      if (iVar7 < iVar21) {
        iVar21 = 0;
        goto LAB_1400a88f6;
      }
      psStack_308 = asStack_2e4;
      FUN_1405cb2d0(lStack_208,auStack_2dc,auStack_2e0);
      iVar21 = iStack_2a0;
      if (auStack_2dc[0] == 0x8ad0) goto LAB_1400a88f6;
      iVar7 = 0;
      if (puVar17 != (undefined4 *)0x0) {
        func_0x000140070870(puVar17 + 0x28,auStack_290);
        func_0x000140070860(puVar17 + 0x28,auStack_280);
        puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
        cVar1 = func_0x000140066de0(*puVar11,0);
        while (cVar1 != '\0') {
          plVar13 = (longlong *)func_0x000140070440(auStack_290);
          iVar7 = iVar7 + *(int *)(*plVar13 + 0xc);
          func_0x000140070440(auStack_290);
          func_0x000140070430(auStack_290);
          puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
          cVar1 = func_0x000140066de0(*puVar11,0);
        }
      }
      iVar9 = ((int)(short)auStack_2e0[0] - (int)(short)auStack_2dc[0]) + 1;
      iVar21 = iStack_2a0;
      if (((iVar9 < 5) || (iVar18 = ((int)asStack_2e4[0] - (int)sStack_2d8) + 1, iVar18 < 5)) ||
         ((iVar9 < iVar7 && (iVar18 < iVar7)))) goto LAB_1400a88f6;
LAB_1400a969d:
      lVar10 = lStack_1b8;
      uVar26 = uStack_2c8;
      uVar25 = 0;
      if (puVar16[0x26] == 2) {
        iStack_2a0 = 1;
      }
      else {
        lVar28 = lStack_298;
        iVar7 = iStack_284;
        if (puVar16[0x26] != 1) goto LAB_1400a9804;
        iStack_2a0 = 2;
      }
      lVar28 = lStack_298;
      uVar31 = uVar25;
      iVar21 = iStack_2a0;
      if ((longlong)uStack_2c8 < 1) goto LAB_1400a88f6;
      do {
        lVar28 = *(longlong *)(lVar10 + uVar25 * 8);
        if (lVar28 == param_1) {
LAB_1400a97b9:
          uVar31 = (ulonglong)((int)uVar31 + 1);
        }
        else {
          iVar7 = FUN_141358fc0(lVar28);
          if (((iVar7 != 0) && (bVar3 = false, *(longlong *)(lVar28 + 0xa98) != 0)) &&
             (cVar1 = func_0x000140075180(lVar28), cVar1 != '\0')) {
            func_0x000140070870(*(longlong *)(lVar28 + 0xa98) + 0x380,auStack_248);
            func_0x000140070860(*(longlong *)(lVar28 + 0xa98) + 0x380,auStack_280);
            puVar11 = (undefined1 *)func_0x000140070450(auStack_248,auStack_2e8,auStack_280);
            cVar1 = func_0x000140066de0(*puVar11,0);
            if (cVar1 != '\0') {
              do {
                puVar12 = (undefined8 *)func_0x000140070440(auStack_248);
                if ((*(int *)*puVar12 == 4) || (*(int *)*puVar12 == 5)) {
                  bVar3 = true;
                }
                func_0x000140070430(auStack_248);
                puVar11 = (undefined1 *)func_0x000140070450(auStack_248,auStack_2e8,auStack_280);
                cVar1 = func_0x000140066de0(*puVar11,0);
              } while (cVar1 != '\0');
              if (bVar3) goto LAB_1400a97b9;
            }
          }
        }
        uVar25 = uVar25 + 1;
        param_1 = lStack_298;
      } while ((longlong)uVar25 < (longlong)uVar26);
      puVar24 = puStack_2c0;
      puVar27 = puVar17;
      lVar28 = lStack_298;
      puVar30 = puStack_2b8;
      iVar7 = iStack_284;
      iVar21 = iStack_2a0;
      if ((int)uVar31 < 2) goto LAB_1400a88f6;
      goto LAB_1400a9801;
    }
    iVar7 = iStack_230;
    if (iStack_230 == -1) {
      if (((iStack_258 != -1) && (lVar10 = FUN_140073ba0(&DAT_14250a138,iStack_258), lVar10 != 0))
         && (*(int *)(lVar10 + 0x68) == 0xc)) {
        iStack_228 = iStack_258;
        iVar7 = *(int *)(lVar10 + 0x6c);
        goto LAB_1400a8794;
      }
    }
    else {
LAB_1400a8794:
      puVar27 = (undefined4 *)FUN_140073ba0(&DAT_14250a378,iVar7);
      puStack_2a8 = puVar27;
      if ((puVar27 != (undefined4 *)0x0) && (puVar27[0x3e] != -1)) {
        iStack_284 = puVar27[0x3e];
      }
    }
    uVar26 = (ulonglong)param_8;
code_r0x0001400a87d0:
    iVar21 = iStack_2a0;
    uStack_2c8 = uVar26;
    if ((puVar27 == (undefined4 *)0x0) ||
       ((iStack_218 == -1 &&
        (uVar25 = func_0x000140070480(puVar27 + 0x28), iVar21 = iStack_2a0, uVar26 < uVar25)))) {
LAB_1400a88f6:
      if ((_DAT_1418be238 == 1) &&
         ((lVar28 == _DAT_142407590 &&
          (cVar1 = func_0x00014007f460(0x1423b3120,0x131,1), cVar1 != '\0')))) {
        func_0x00014007f210(&uStack_118);
        uStack_118 = 0x60131;
        uStack_114 = 1;
        uStack_fc = 0;
        if (iVar21 == 0) {
          FUN_140069780(auStack_140,&UNK_141603e78);
          FUN_1400e5250(0x142505cd0,auStack_140,&uStack_118);
        }
        else if (iVar21 == 1) {
          FUN_140069780(auStack_140,&UNK_141603ef0);
          FUN_1400e5250(0x142505cd0,auStack_140,&uStack_118);
        }
        else if (iVar21 == 2) {
          FUN_140069780(auStack_140,&UNK_141603ed0);
          FUN_1400e5250(0x142505cd0,auStack_140,&uStack_118);
        }
        else {
          FUN_140069780(auStack_140,&UNK_141603f18);
          FUN_1400e5250(0x142505cd0,auStack_140,&uStack_118);
        }
        func_0x000140069460(auStack_140);
      }
      FUN_1415530b0(uStack_90 ^ (ulonglong)auStack_328);
      return;
    }
    iVar7 = 0;
    iVar9 = 0;
    iStack_2a0 = 0;
    if ((lStack_208 == 0) || (*(longlong *)(lStack_208 + 0x30) == 0)) {
      auStack_2e0[0] = *(ushort *)(param_1 + 0xa8);
      asStack_2e4[0] = *(short *)(param_1 + 0xaa);
      iStack_250 = 0;
      iStack_268 = 0;
      auStack_2dc[0] = auStack_2e0[0];
      sStack_2d8 = asStack_2e4[0];
      func_0x000140070870(puVar27 + 0x28,auStack_290);
      func_0x000140070860(puVar27 + 0x28,auStack_280);
      puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
      cVar1 = func_0x000140066de0(*puVar11,0);
      iVar21 = iVar7;
      if (cVar1 != '\0') {
        do {
          plVar13 = (longlong *)func_0x000140070440(auStack_290);
          iVar21 = iVar21 + *(int *)(*plVar13 + 0xc);
          plVar13 = (longlong *)func_0x000140070440(auStack_290);
          iVar7 = iVar7 + *(int *)(*plVar13 + 0x10);
          func_0x000140070430(auStack_290);
          puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
          cVar1 = func_0x000140066de0(*puVar11,0);
        } while (cVar1 != '\0');
        iStack_250 = iVar21;
        iStack_268 = iVar7;
      }
      iVar21 = (int)*(short *)(param_1 + 0xa8) / 0x30;
      sVar6 = (short)iVar21 * 0x30;
      uStack_238 = CONCAT22((short)((uint)iVar21 >> 0x10),sVar6);
      iVar21 = (int)*(short *)(param_1 + 0xaa) / 0x30;
      sVar5 = (short)iVar21 * 0x30;
      uStack_264 = CONCAT22((short)((uint)iVar21 >> 0x10),sVar5);
      sStack_2d4 = sVar6 + 0x2f;
      sStack_288 = sVar5 + 0x2f;
      cVar1 = '\x01';
      uStack_2cc = (uint)(sVar5 < sStack_2d8);
      abStack_2ac[0] = sVar5 < sStack_2d8;
      bVar3 = asStack_2e4[0] < (short)(sVar5 + 0x2f);
      abStack_2ac[1] = bVar3;
      bVar2 = sVar6 < (short)auStack_2dc[0];
      abStack_2ac[2] = bVar2;
      if (sStack_2d4 <= (short)auStack_2e0[0]) {
        cVar1 = '\0';
      }
LAB_1400a8bd0:
      cStack_2a9 = cVar1;
      uVar22 = uStack_2cc;
LAB_1400a8bd5:
      while (((((iVar21 = 0, (char)uVar22 != '\0' || (bVar3 != false)) || (bVar2 != false)) ||
              (cVar1 != '\0')) &&
             ((((int)(short)auStack_2e0[0] - (int)(short)auStack_2dc[0]) + 1 < iVar7 &&
              (((int)asStack_2e4[0] - (int)sStack_2d8) + 1 < iVar7))))) {
        pbVar29 = abStack_2ac;
        uVar8 = uStack_264;
LAB_1400a8c23:
        do {
          if (*pbVar29 != false) {
            if (iVar21 == 0) {
              sVar5 = sStack_2d8 + -1;
              uVar20 = auStack_2dc[0];
              if ((short)auStack_2dc[0] <= (short)auStack_2e0[0]) {
                do {
                  uVar22 = (uint)uVar20;
                  uStack_300 = 0;
                  psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
                  cVar4 = FUN_1414c7110(&DAT_1423f3970,uVar22,sVar5);
                  if ((cVar4 == '\0') ||
                     (iVar7 = FUN_140069760(&DAT_1423f3970,uVar22,sVar5), iVar7 != 0)) {
                    uVar8 = uStack_264;
                    if ((short)uVar20 <= (short)auStack_2e0[0]) {
                      uStack_2cc = uVar22 & 0xffffff00;
                      abStack_2ac[0] = false;
                      iVar21 = 1;
                      pbVar29 = pbVar29 + 1;
                      uVar22 = uStack_2cc;
                      goto LAB_1400a8c23;
                    }
                    break;
                  }
                  uVar20 = uVar20 + 1;
                  uVar8 = uStack_264;
                } while ((short)uVar20 <= (short)auStack_2e0[0]);
              }
              sStack_2d8 = sStack_2d8 + -1;
              uStack_2cc = uStack_2cc & 0xff;
              if (sStack_2d8 <= (short)uVar8) {
                uStack_2cc = 0;
              }
              abStack_2ac[0] = (bool)(char)uStack_2cc;
              iVar21 = 1;
              pbVar29 = pbVar29 + 1;
              uVar22 = uStack_2cc;
              goto LAB_1400a8c23;
            }
            if (iVar21 == 1) {
              sVar5 = asStack_2e4[0] + 1;
              uVar20 = auStack_2dc[0];
              if ((short)auStack_2dc[0] <= (short)auStack_2e0[0]) {
                do {
                  uStack_300 = 0;
                  psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
                  cVar4 = FUN_1414c7110(&DAT_1423f3970,uVar20,sVar5);
                  if ((cVar4 == '\0') ||
                     (iVar7 = FUN_140069760(&DAT_1423f3970,uVar20,sVar5), iVar7 != 0)) {
                    if ((short)uVar20 <= (short)auStack_2e0[0]) {
                      bVar3 = false;
                      abStack_2ac[1] = false;
                      iVar21 = 2;
                      pbVar29 = pbVar29 + 1;
                      uVar8 = uStack_264;
                      uVar22 = uStack_2cc;
                      goto LAB_1400a8c23;
                    }
                    break;
                  }
                  uVar20 = uVar20 + 1;
                } while ((short)uVar20 <= (short)auStack_2e0[0]);
              }
              asStack_2e4[0] = asStack_2e4[0] + 1;
              if (sStack_288 <= asStack_2e4[0]) {
                bVar3 = false;
              }
              abStack_2ac[1] = bVar3;
              iVar21 = 2;
              pbVar29 = pbVar29 + 1;
              uVar8 = uStack_264;
              uVar22 = uStack_2cc;
              goto LAB_1400a8c23;
            }
            if (iVar21 == 2) {
              sVar6 = auStack_2dc[0] - 1;
              sVar5 = sStack_2d8;
              if (sStack_2d8 <= asStack_2e4[0]) {
                do {
                  uStack_300 = 0;
                  psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
                  cVar4 = FUN_1414c7110(&DAT_1423f3970,sVar6,sVar5);
                  if ((cVar4 == '\0') ||
                     (iVar7 = FUN_140069760(&DAT_1423f3970,sVar6,sVar5), iVar7 != 0)) {
                    if (sVar5 <= asStack_2e4[0]) {
                      bVar2 = false;
                      abStack_2ac[2] = false;
                      iVar21 = 3;
                      pbVar29 = pbVar29 + 1;
                      uVar8 = uStack_264;
                      uVar22 = uStack_2cc;
                      goto LAB_1400a8c23;
                    }
                    break;
                  }
                  sVar5 = sVar5 + 1;
                } while (sVar5 <= asStack_2e4[0]);
              }
              auStack_2dc[0] = auStack_2dc[0] - 1;
              if ((short)auStack_2dc[0] <= (short)uStack_238) {
                bVar2 = false;
              }
              abStack_2ac[2] = bVar2;
              iVar21 = 3;
              pbVar29 = pbVar29 + 1;
              uVar8 = uStack_264;
              uVar22 = uStack_2cc;
              goto LAB_1400a8c23;
            }
            if (iVar21 == 3) {
              sVar6 = auStack_2e0[0] + 1;
              sVar5 = sStack_2d8;
              if (asStack_2e4[0] < sStack_2d8) goto LAB_1400a8f73;
              goto LAB_1400a8ef1;
            }
          }
          iVar21 = iVar21 + 1;
          pbVar29 = pbVar29 + 1;
          iVar7 = iStack_268;
        } while (iVar21 < 4);
      }
      puVar16 = puStack_2c0;
      puVar17 = puStack_2a8;
      lVar28 = lStack_298;
      puVar30 = puStack_2b8;
      uVar26 = uStack_2c8;
      iVar7 = iStack_284;
      if ((iStack_250 <= ((int)(short)auStack_2e0[0] - (int)(short)auStack_2dc[0]) + 1) ||
         (iVar21 = iStack_2a0, iStack_250 <= ((int)asStack_2e4[0] - (int)sStack_2d8) + 1))
      goto LAB_1400a9804;
      goto LAB_1400a88f6;
    }
    psStack_308 = asStack_2e4;
    FUN_1405cb2d0(lStack_208,auStack_2dc,auStack_2e0);
    iVar21 = iStack_2a0;
    if (auStack_2dc[0] == 0x8ad0) goto LAB_1400a88f6;
    func_0x000140070870(puVar27 + 0x28,auStack_290);
    func_0x000140070860(puVar27 + 0x28,auStack_280);
    puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
    cVar1 = func_0x000140066de0(*puVar11,0);
    while (cVar1 != '\0') {
      plVar13 = (longlong *)func_0x000140070440(auStack_290);
      iVar9 = iVar9 + *(int *)(*plVar13 + 0xc);
      func_0x000140070440(auStack_290);
      func_0x000140070430(auStack_290);
      puVar11 = (undefined1 *)func_0x000140070450(auStack_290,auStack_2e8,auStack_280);
      cVar1 = func_0x000140066de0(*puVar11,0);
    }
    puVar24 = puVar17;
    puVar30 = (undefined4 *)0x0;
    iVar7 = iStack_284;
    if ((((int)(short)auStack_2e0[0] - (int)(short)auStack_2dc[0]) + 1 < iVar9) &&
       (iVar21 = iStack_2a0, ((int)asStack_2e4[0] - (int)sStack_2d8) + 1 < iVar9))
    goto LAB_1400a88f6;
  }
LAB_1400a9801:
  puVar16 = puVar24;
  puVar17 = puVar27;
  lVar28 = param_1;
LAB_1400a9804:
  lVar10 = lStack_1b8;
  lVar23 = 0;
  if ((cStack_29c != '\0') && (0 < (longlong)uVar26)) {
    do {
      FUN_140a5a840(*(undefined8 *)(lVar10 + lVar23 * 8));
      lVar23 = lVar23 + 1;
      puVar30 = puStack_2b8;
    } while (lVar23 < (longlong)uVar26);
  }
  puVar24 = puStack_198;
  if (puStack_198 == (undefined4 *)0x0) {
    puVar24 = (undefined4 *)FUN_14007dfc0();
    *(undefined2 *)(puVar24 + 1) = 8;
    puStack_198 = puVar24;
    FUN_1400bb4a0(*puVar24,lVar28 + 0x2d0);
  }
  if (lStack_170 == 0) {
    uVar26 = 0xffffffffffffffff;
  }
  else {
    uVar26 = (ulonglong)*(uint *)(lStack_170 + 8);
  }
  lStack_270 = FUN_14007dff0(puVar24,0xe,uVar26);
  *(int *)(lStack_270 + 0xb0) = iStack_220;
  *(int *)(lStack_270 + 0xb4) = iStack_230;
  *(int *)(lStack_270 + 0xb8) = iStack_258;
  uVar8 = 0xffffffff;
  uVar19 = uVar8;
  if (lStack_208 != 0) {
    uVar19 = *(undefined4 *)(lStack_208 + 0x50);
  }
  *(undefined4 *)(lStack_270 + 0xd4) = uVar19;
  uVar19 = uVar8;
  if (puVar30 != (undefined4 *)0x0) {
    uVar19 = *puVar30;
  }
  *(undefined4 *)(lStack_270 + 0xbc) = uVar19;
  uVar19 = uVar8;
  if (puVar17 != (undefined4 *)0x0) {
    uVar19 = *puVar17;
  }
  *(undefined4 *)(lStack_270 + 0xc0) = uVar19;
  if (puVar16 != (undefined4 *)0x0) {
    uVar8 = *puVar16;
  }
  *(undefined4 *)(lStack_270 + 0xc4) = uVar8;
  *(int *)(lStack_270 + 200) = iVar7;
  *(int *)(lStack_270 + 0xcc) = iStack_228;
  *(int *)(lStack_270 + 0xd0) = iStack_240;
  iStack_240 = CONCAT22(iStack_240._2_2_,0x8ad0);
  uStack_2b0 = 0;
  sStack_2d4 = 0x8ad0;
  if (lStack_208 == 0) {
    sStack_288 = *(undefined2 *)(lVar28 + 0xac);
  }
  else {
    sStack_288 = *(undefined2 *)(lStack_208 + 0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x0001400a995b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic + *(uint *)((longlong)iStack_220 * 4 + 0x1400ad8cc))
  )(IMAGE_DOS_HEADER_140000000.e_magic + *(uint *)((longlong)iStack_220 * 4 + 0x1400ad8cc));
  return;
  while (uVar20 = uVar20 + 1, (short)uVar20 <= (short)auStack_2e0[0]) {
LAB_1400a9400:
    uStack_300 = 0;
    psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
    cVar4 = FUN_1414c7110(&DAT_1423f3970,uVar20,sVar5);
    if ((cVar4 == '\0') || (iVar7 = FUN_140069760(&DAT_1423f3970,uVar20,sVar5), iVar7 != 0)) {
      if ((short)uVar20 <= (short)auStack_2e0[0]) {
        bVar3 = false;
        abStack_2ac[1] = false;
        iVar21 = 2;
        pbVar29 = pbVar29 + 1;
        param_1 = lStack_298;
        goto LAB_1400a92d8;
      }
      break;
    }
  }
LAB_1400a9485:
  asStack_2e4[0] = asStack_2e4[0] + 1;
  if (sStack_288 <= asStack_2e4[0]) {
    bVar3 = false;
  }
  abStack_2ac[1] = bVar3;
  iVar21 = 2;
  pbVar29 = pbVar29 + 1;
  param_1 = lStack_298;
  goto LAB_1400a92d8;
  while (sVar5 = sVar5 + 1, param_1 = lStack_298, sVar5 <= asStack_2e4[0]) {
LAB_1400a95a0:
    uStack_300 = 0;
    psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
    cVar4 = FUN_1414c7110(&DAT_1423f3970,sVar6,sVar5);
    if ((cVar4 == '\0') || (iVar7 = FUN_140069760(&DAT_1423f3970,sVar6,sVar5), iVar7 != 0)) {
      param_1 = lStack_298;
      if (sVar5 <= asStack_2e4[0]) {
        cVar1 = '\0';
        uVar26 = (ulonglong)uStack_2cc;
        iVar7 = iStack_268;
        goto LAB_1400a927e;
      }
      break;
    }
  }
LAB_1400a9622:
  auStack_2e0[0] = auStack_2e0[0] + 1;
  uVar26 = (ulonglong)uStack_2cc;
  iVar7 = iStack_268;
  if (sStack_2d4 <= (short)auStack_2e0[0]) goto code_r0x0001400a9641;
  goto LAB_1400a9283;
code_r0x0001400a9641:
  cVar1 = '\0';
  goto LAB_1400a927e;
  while (sVar5 = sVar5 + 1, sVar5 <= asStack_2e4[0]) {
LAB_1400a8ef1:
    uStack_300 = 0;
    psStack_308 = (short *)((ulonglong)psStack_308 & 0xffffffffffffff00);
    cVar4 = FUN_1414c7110(&DAT_1423f3970,sVar6,sVar5);
    if ((cVar4 == '\0') || (iVar7 = FUN_140069760(&DAT_1423f3970,sVar6,sVar5), iVar7 != 0)) {
      if (sVar5 <= asStack_2e4[0]) {
        cVar1 = '\0';
        iVar7 = iStack_268;
        goto LAB_1400a8bd0;
      }
      break;
    }
  }
LAB_1400a8f73:
  auStack_2e0[0] = auStack_2e0[0] + 1;
  iVar7 = iStack_268;
  uVar22 = uStack_2cc;
  if (sStack_2d4 <= (short)auStack_2e0[0]) goto code_r0x0001400a8f92;
  goto LAB_1400a8bd5;
code_r0x0001400a8f92:
  cVar1 = '\0';
  goto LAB_1400a8bd0;
}

