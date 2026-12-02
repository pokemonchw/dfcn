/* PE:6aea05a1:02734000; RVA 0x13ee330..0x13f3a2e; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_13ee330(longlong param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 uVar19;
  undefined2 *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  int iVar25;
  int iVar26;
  short sVar27;
  ushort uVar28;
  short *psVar29;
  short sVar30;
  longlong lVar31;
  short sVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  bool bVar35;
  bool bVar36;
  undefined1 auStack_378 [32];
  longlong **pplStack_358;
  undefined8 uStack_350;
  longlong **pplStack_348;
  undefined1 uStack_340;
  undefined4 uStack_338;
  short *psStack_330;
  undefined4 uStack_328;
  short asStack_318 [2];
  short asStack_314 [2];
  short asStack_310 [4];
  longlong *plStack_308;
  short asStack_300 [4];
  longlong *plStack_2f8;
  uint auStack_2f0 [2];
  undefined8 uStack_2e8;
  char cStack_2e0;
  short asStack_2d8 [4];
  longlong *plStack_2d0;
  undefined4 uStack_2c8;
  undefined1 uStack_2c4;
  short sStack_2c2;
  short sStack_2c0;
  short sStack_2be;
  undefined2 uStack_2ac;
  longlong lStack_2a8;
  longlong lStack_2a0;
  undefined4 uStack_278;
  int iStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  longlong lStack_248;
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  longlong lStack_200;
  longlong lStack_1f8;
  undefined1 auStack_1e0 [40];
  undefined4 auStack_1b8 [76];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined4 uStack_6c;
  uint auStack_58 [10];
  ulonglong uStack_30;
  
  uStack_30 = _DAT_1418be040 ^ (ulonglong)auStack_378;
  puVar20 = *(undefined2 **)(param_1 + 0x380);
  lStack_248 = param_1;
  if (puVar20 == (undefined2 *)0x0) goto LAB_1413f38f9;
  if (_DAT_1418be238 == 1) {
    switch(*puVar20) {
    case 0:
    case 1:
    case 5:
      if ((*(int *)(puVar20 + 10) < 1) && (iVar9 = FUN_140073560(0x14), iVar9 == 0)) {
        sVar30 = FUN_140073810(*(short *)(_DAT_142407590 + 0xa8) - *(short *)(param_1 + 0xa8),
                               *(short *)(_DAT_142407590 + 0xaa) - *(short *)(param_1 + 0xaa),
                               *(short *)(_DAT_142407590 + 0xac) - *(short *)(param_1 + 0xac));
        iVar9 = FUN_140073560(1000);
        if (iVar9 == 0) {
code_r0x0001413ee47a:
          func_0x000140070870(&DAT_142407548,&plStack_308);
          func_0x000140070860(&DAT_142407548,&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          while (cVar5 != '\0') {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            lVar21 = *plVar16;
            lVar31 = *(longlong *)(lVar21 + 0x380);
            if (lVar31 != 0) {
              *(undefined4 *)(lVar31 + 0x14) = 0x62700;
              puVar2 = (uint *)(lVar21 + 0x110);
              *puVar2 = *puVar2 & 0xfffbffff;
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          }
          FUN_140069780(auStack_58,&UNK_1417a5950);
          func_0x00014007f210(&uStack_2c8);
          uStack_2c8 = 0x5008b;
          uStack_2c4 = 1;
          uStack_2ac = 2000;
          FUN_1400e5250(0x142505cd0,auStack_58,&uStack_2c8);
          func_0x000140069460(auStack_58);
        }
        else if (sVar30 < 0xb) {
          uVar10 = FUN_14139be10(param_1);
          pplStack_348 = (longlong **)CONCAT44(pplStack_348._4_4_,uVar10);
          uStack_350 = (longlong **)
                       CONCAT62(uStack_350._2_6_,*(undefined2 *)(_DAT_142407590 + 0xac));
          pplStack_358 = (longlong **)
                         CONCAT62(pplStack_358._2_6_,*(undefined2 *)(_DAT_142407590 + 0xaa));
          cVar5 = FUN_140aa84d0(*(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa),
                                *(undefined2 *)(param_1 + 0xac),
                                *(undefined2 *)(_DAT_142407590 + 0xa8));
          if (cVar5 != '\0') goto code_r0x0001413ee47a;
        }
      }
      break;
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      goto LAB_1413f38f9;
    }
  }
  bVar36 = false;
  cStack_2e0 = '\0';
  lVar21 = *(longlong *)(param_1 + 0x380);
  switch(*(undefined2 *)(lVar21 + 4)) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
  case 6:
    lVar21 = FUN_1400751a0(&DAT_142407530,*(undefined4 *)(lVar21 + 8));
    if (lVar21 == 0) goto code_r0x0001413ee5c1;
    FUN_14137fd40(lVar21,asStack_314,asStack_310,auStack_2f0);
    if (_DAT_1418be238 == 0) {
      if ((asStack_314[0] != -30000) && ((*(uint *)(lVar21 + 0x110) & 0x10002) == 0)) {
        pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
        cVar5 = FUN_1413bd210(param_1,asStack_314[0],asStack_310[0],(short)auStack_2f0[0]);
        if (cVar5 != '\0') {
          cVar5 = func_0x0001413a7620(lVar21);
          if (cVar5 == '\0') {
            *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
            goto code_r0x0001413ef9e5;
          }
          break;
        }
      }
      goto code_r0x0001413ee5c1;
    }
    if ((asStack_314[0] == -30000) || ((*(uint *)(lVar21 + 0x110) & 0x10002) != 0))
    goto code_r0x0001413ee5c1;
    break;
  case 4:
    plVar16 = (longlong *)FUN_140073d10(&DAT_1424078d0,*(undefined4 *)(lVar21 + 8));
    plStack_2d0 = plVar16;
    if (plVar16 == (longlong *)0x0) {
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      goto code_r0x0001413ef9e5;
    }
    piVar1 = (int *)(*(longlong *)(param_1 + 0x380) + 0x18);
    *piVar1 = *piVar1 + 1;
    plVar18 = (longlong *)func_0x00014133d460(param_1);
    lVar21 = *(longlong *)(param_1 + 0x380);
    if (plVar18 != plVar16) {
      if (*(int *)(lVar21 + 0x18) < 0x2711) {
        if ((*(uint *)(plVar16 + 2) & 0x8bb1) == 1) {
          cVar5 = (**(code **)(*plVar16 + 0x630))(plVar16);
          if (cVar5 != '\0') {
            FUN_140ca3790(plVar16,asStack_314,auStack_2f0,asStack_310);
            if (asStack_314[0] != -30000) {
              pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
              cVar5 = FUN_1413bd210(param_1,asStack_314[0],(short)auStack_2f0[0],asStack_310[0]);
              if (cVar5 != '\0') {
                if (((*(short *)(param_1 + 0xa8) == asStack_314[0]) &&
                    (*(short *)(param_1 + 0xaa) == (short)auStack_2f0[0])) &&
                   (*(short *)(param_1 + 0xac) == asStack_310[0])) {
                  *(short *)(*(longlong *)(param_1 + 0x380) + 0xc) = asStack_314[0];
                  *(short *)(*(longlong *)(param_1 + 0x380) + 0xe) = (short)auStack_2f0[0];
                  *(short *)(*(longlong *)(param_1 + 0x380) + 0x10) = asStack_310[0];
                  FUN_140c7b1e0(plVar16,CONCAT71((uint7)(byte)((ushort)asStack_314[0] >> 8),1));
                  uStack_350 = (longlong **)CONCAT71(uStack_350._1_7_,1);
                  pplStack_358 = (longlong **)CONCAT44(pplStack_358._4_4_,0xffffffff);
                  FUN_1413412c0(param_1,plVar16,0,0xffffffff);
                  *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x18) = 0;
                  func_0x000140075090(param_1);
                }
                else {
                  pplStack_358 = (longlong **)CONCAT44(pplStack_358._4_4_,0xa1);
                  FUN_140074ea0(param_1);
                }
                goto code_r0x0001413ef9e5;
              }
            }
            *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
            goto code_r0x0001413ef9e5;
          }
          lVar21 = *(longlong *)(param_1 + 0x380);
        }
        *(undefined2 *)(lVar21 + 4) = 0xffff;
      }
      else {
        *(undefined2 *)(lVar21 + 4) = 0xffff;
      }
      goto code_r0x0001413ef9e5;
    }
    uStack_2e8 = (longlong *)(CONCAT44(uStack_2e8._4_4_,(int)plVar18) & 0xffffffffffffff00);
    if (99 < *(int *)(lVar21 + 0x18)) {
      uStack_2e8 = (longlong *)
                   CONCAT44(uStack_2e8._4_4_,(uint)((*(byte *)(lVar21 + 0x1c) & 1) == 0));
    }
    bVar36 = false;
    iVar11 = (int)*(short *)(param_1 + 0xa8) - (int)*(short *)(lVar21 + 0xc);
    iVar9 = -iVar11;
    if (iVar9 < 0) {
      iVar9 = iVar11;
    }
    iVar25 = (int)*(short *)(param_1 + 0xac) - (int)*(short *)(lVar21 + 0x10);
    iVar11 = -iVar25;
    if (iVar11 < 0) {
      iVar11 = iVar25;
    }
    iVar26 = (int)*(short *)(param_1 + 0xaa) - (int)*(short *)(lVar21 + 0xe);
    iVar25 = -iVar26;
    if (iVar25 < 0) {
      iVar25 = iVar26;
    }
    if (0x31 < iVar9 + iVar11 + iVar25) {
      iVar9 = FUN_140073560(0x14);
      bVar36 = false;
      if (iVar9 == 0) {
        bVar36 = true;
      }
    }
    iVar9 = *(int *)(*(longlong *)(param_1 + 0x380) + 0x18);
    if ((1000 < iVar9) || (bVar36)) {
      pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
      FUN_141342500(param_1,plVar16,1,0);
      if (_DAT_1418be238 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x14) = 0;
      }
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      if ((*(byte *)(*(longlong *)(param_1 + 0x380) + 0x1c) & 1) != 0) goto code_r0x0001413efe36;
    }
    else {
      if (iVar9 == (iVar9 / 10) * 10) {
        uStack_350 = (longlong **)CONCAT62(uStack_350._2_6_,0x8ad0);
        pplStack_358 = (longlong **)CONCAT62(pplStack_358._2_6_,0x8ad0);
        FUN_140a4ead0(param_1,0xf,0,0xffff8ad0);
        if (0 < _DAT_142153e80) {
          func_0x000140067130(&lStack_200);
          func_0x000140067130(auStack_240);
          func_0x000140067130(auStack_1e0);
          sVar30 = -1;
          iVar9 = 0;
          if (0 < _DAT_142153e80) {
            psVar29 = (short *)&DAT_141bd5a82;
            do {
              lVar21 = *(longlong *)(param_1 + 0x380);
              sVar27 = FUN_140073810(*(short *)(lVar21 + 0xc) - psVar29[-1],
                                     *(short *)(lVar21 + 0xe) - *psVar29,
                                     *(short *)(lVar21 + 0x10) - psVar29[1]);
              if (((psVar29[-1] != *(short *)(param_1 + 0xa8)) ||
                  (*psVar29 != *(short *)(param_1 + 0xaa))) ||
                 (psVar29[1] != *(short *)(param_1 + 0xac))) {
                if ((sVar30 < sVar27) || (sVar30 == -1)) {
                  func_0x0001400708c0(&lStack_200);
                  func_0x0001400708c0(auStack_240);
                  func_0x0001400708c0(auStack_1e0);
                  sVar30 = sVar27;
                }
                else if (sVar27 != sVar30) goto code_r0x0001413efd44;
                lVar21 = (longlong)iVar9 * 0xc;
                func_0x000140070b20(&lStack_200,&DAT_141bd5a80 + lVar21);
                func_0x000140070b20(auStack_240,&DAT_141bd5a82 + lVar21);
                func_0x000140070b20(auStack_1e0,&DAT_141bd5a84 + lVar21);
              }
code_r0x0001413efd44:
              iVar9 = iVar9 + 1;
              psVar29 = psVar29 + 6;
              plVar16 = plStack_2d0;
            } while (iVar9 < _DAT_142153e80);
          }
          lVar21 = func_0x000140070a80(&lStack_200);
          if (lVar21 != 0) {
            uVar19 = func_0x000140070a80(&lStack_200);
            iVar9 = FUN_140073560(uVar19);
            lVar21 = (longlong)iVar9;
            puVar20 = (undefined2 *)func_0x000140070a70(auStack_1e0,lVar21);
            uVar6 = *puVar20;
            puVar20 = (undefined2 *)func_0x000140070a70(auStack_240,lVar21);
            uVar3 = *puVar20;
            puVar20 = (undefined2 *)func_0x000140070a70(&lStack_200,lVar21);
            pplStack_358 = (longlong **)CONCAT44(pplStack_358._4_4_,0xa1);
            FUN_140074ea0(param_1,*puVar20,uVar3,uVar6);
            alert_producer_13d19b0(param_1);
          }
          func_0x000140067610(auStack_1e0);
          func_0x000140067610(auStack_240);
          func_0x000140067610(&lStack_200);
        }
      }
code_r0x0001413efe36:
      if ((char)uStack_2e8 == '\0') goto code_r0x0001413ef9e5;
    }
    func_0x000140070cc0(auStack_240);
    func_0x000140070cc0(auStack_220);
    func_0x000140070cc0(auStack_58);
    FUN_140c7d140(plVar16,auStack_220,0,0);
    FUN_141349540(param_1,auStack_58,0);
    func_0x0001400bb340(auStack_240,auStack_220);
    func_0x000140070b90(auStack_240,&UNK_1417a4f70);
    func_0x0001400bb340(auStack_240,auStack_58);
    func_0x000140070b90(auStack_240,&UNK_1417a4f90);
    func_0x00014007f210(&uStack_2c8);
    uStack_2c8 = 0x4008b;
    uStack_2c4 = 1;
    uStack_2ac = 2000;
    lVar21 = *(longlong *)(param_1 + 0x380);
    sStack_2c2 = *(short *)(lVar21 + 0xc);
    sStack_2c0 = *(short *)(lVar21 + 0xe);
    sStack_2be = *(short *)(lVar21 + 0x10);
    FUN_1400e5250(0x142505cd0,auStack_240,&uStack_2c8);
    puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
    *puVar2 = *puVar2 | 1;
    if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
      _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
      _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
      _DAT_1426b7fd4 = 10;
    }
    func_0x000140069460(auStack_58);
    func_0x000140069460(auStack_220);
    func_0x000140069460(auStack_240);
    goto code_r0x0001413f02be;
  case 7:
    plVar16 = (longlong *)FUN_140069380(0x142410388,*(undefined4 *)(lVar21 + 8));
    if (plVar16 == (longlong *)0x0) {
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
    }
    else {
      cVar5 = (**(code **)(*plVar16 + 0xe8))(plVar16);
      if (cVar5 != '\0') {
        iVar9 = (**(code **)(*plVar16 + 0x120))(plVar16);
        if ((short)plVar16[0x24] == iVar9) {
          pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
          cVar5 = FUN_1413bd210(param_1,(short)plVar16[2],*(undefined2 *)((longlong)plVar16 + 0x1c),
                                (short)plVar16[4]);
          if (cVar5 != '\0') {
            sVar30 = FUN_1400737a0(*(short *)(param_1 + 0xa8) - (short)plVar16[2],
                                   *(short *)(param_1 + 0xaa) - *(short *)((longlong)plVar16 + 0x1c)
                                  );
            if ((1 < sVar30) || ((int)*(short *)(param_1 + 0xac) != (int)plVar16[4])) {
              sVar32 = *(short *)(param_1 + 0xc4) - (short)plVar16[4];
              sVar27 = *(short *)(param_1 + 0xc2) - *(short *)((longlong)plVar16 + 0x1c);
              sVar30 = *(short *)(param_1 + 0xc0) - (short)plVar16[2];
              if (*(int *)(*(longlong *)(param_1 + 0x380) + 0x18) < 1) {
                sVar30 = FUN_140073810(sVar30,sVar27,sVar32);
                iVar11 = (int)sVar30 / 2;
                iVar9 = 300;
                if ((iVar11 < 0x12d) && (iVar9 = iVar11, iVar11 < 5)) {
                  iVar9 = 5;
                }
                iVar11 = FUN_140073560(iVar9 + 1);
                *(int *)(*(longlong *)(param_1 + 0x380) + 0x18) = iVar11 + iVar9;
                pplStack_358 = (longlong **)CONCAT44(pplStack_358._4_4_,0xa1);
                FUN_140074ea0(param_1,(short)plVar16[2],*(undefined2 *)((longlong)plVar16 + 0x1c),
                              (short)plVar16[4]);
              }
              else {
                sVar30 = FUN_140073810(sVar30,sVar27,sVar32);
                iVar11 = (int)sVar30 / 2;
                iVar9 = 300;
                if ((iVar11 < 0x12d) && (iVar9 = iVar11, iVar11 < 5)) {
                  iVar9 = 5;
                }
                if (iVar9 < *(int *)(*(longlong *)(param_1 + 0x380) + 0x18)) {
                  *(int *)(*(longlong *)(param_1 + 0x380) + 0x18) = iVar9;
                }
                piVar1 = (int *)(*(longlong *)(param_1 + 0x380) + 0x18);
                *piVar1 = *piVar1 + -1;
                lVar21 = func_0x000140070a80(param_1 + 200);
                if (lVar21 == 0) {
                  cStack_2e0 = '\x01';
                }
              }
              goto code_r0x0001413ef9e5;
            }
            cVar5 = func_0x00014007f460(0x1423b3120,0x11e,_DAT_1418be238);
            if (cVar5 != '\0') {
              func_0x000140070cc0(auStack_240);
              func_0x000140070cc0(auStack_58);
              (**(code **)(*plVar16 + 0x188))(plVar16,auStack_240);
              func_0x000140070b90(auStack_240,&UNK_1417a4e40);
              FUN_141349540(param_1,auStack_58,0);
              func_0x0001400bb340(auStack_240,auStack_58);
              func_0x000140070b90(auStack_240,&UNK_141603844);
              func_0x00014007f210(&uStack_2c8);
              uStack_2c8 = 0x4011e;
              uStack_2c4 = 1;
              uStack_2ac = 2000;
              sStack_2c2 = (short)plVar16[2];
              sStack_2c0 = *(short *)((longlong)plVar16 + 0x1c);
              sStack_2be = (short)plVar16[4];
              lStack_2a8 = param_1;
              FUN_1400e5250(0x142505cd0,auStack_240,&uStack_2c8);
              func_0x000140069460(auStack_58);
              func_0x000140069460(auStack_240);
            }
            if (_DAT_1418be238 == 0) {
              *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x14) = 0;
            }
            *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
            puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
            *puVar2 = *puVar2 | 1;
            if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
              _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
              _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
              _DAT_1426b7fd4 = 10;
            }
            goto code_r0x0001413f02be;
          }
        }
        goto code_r0x0001413ee5c1;
      }
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
    }
  default:
    goto code_r0x0001413ef9e5;
  }
  switch(*(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4)) {
  case 0:
    cVar5 = func_0x00014137f2c0(lVar21);
    bVar35 = cVar5 == '\0';
    goto code_r0x0001413ee6a4;
  case 1:
    bVar35 = 0 < *(short *)(lVar21 + 0x800);
    goto code_r0x0001413ee6a4;
  case 2:
    bVar35 = *(short *)(lVar21 + 0x360) == 8;
code_r0x0001413ee6a4:
    if (!bVar35) break;
code_r0x0001413ee5c1:
    *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
    goto code_r0x0001413ef9e5;
  case 3:
  case 5:
    sVar30 = *(short *)(lVar21 + 0x360);
    if ((((sVar30 != 7) && (4 < sVar30)) && (sVar30 < 10)) ||
       ((ushort)(*(short *)(lVar21 + 0x814) - 2U) < 3)) goto code_r0x0001413ee5c1;
    if (0 < *(short *)(lVar21 + 0x800)) {
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      goto code_r0x0001413ef9e5;
    }
    break;
  case 6:
    sVar30 = *(short *)(lVar21 + 0x360);
    if (sVar30 == 5 || sVar30 == 6) goto code_r0x0001413ee5c1;
    if (sVar30 == 8 || sVar30 == 9) {
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      goto code_r0x0001413ef9e5;
    }
  }
  sVar30 = FUN_1400737a0(*(short *)(param_1 + 0xa8) - asStack_314[0],
                         *(short *)(param_1 + 0xaa) - asStack_310[0]);
  if ((sVar30 < 2) && (*(short *)(param_1 + 0xac) == (short)auStack_2f0[0])) {
    lVar31 = *(longlong *)(param_1 + 0x380);
    switch(*(undefined2 *)(lVar31 + 4)) {
    case 0:
      *(undefined4 *)(lVar21 + 0x3cc) = *(undefined4 *)(param_1 + 0x130);
      FUN_140aa52c0(lVar21,0,0x2d,0);
      if (_DAT_1418be238 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x14) = 0;
      }
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
      *puVar2 = *puVar2 | 1;
      bVar36 = true;
      if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
        _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
        _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
        _DAT_1426b7fd4 = 10;
        bVar36 = true;
      }
      break;
    case 1:
      func_0x000140070cc0(auStack_240);
      func_0x000140070cc0(auStack_220);
      while (cVar5 = func_0x000140070b50(auStack_240), cVar5 != '\0') {
        uVar10 = FUN_140073560(7);
        switch(uVar10) {
        case 0:
          cVar5 = func_0x00014055f060(lVar21);
          if ((cVar5 != '\0') && (*(short *)(lVar21 + 0x7fc) == 0)) {
            func_0x000140070bb0(auStack_240);
            sVar30 = FUN_140073560(0x32);
            *(short *)(lVar21 + 0x7fc) = *(short *)(lVar21 + 0x7fc) + sVar30 + 0x32;
          }
          break;
        case 1:
          cVar5 = func_0x00014133cba0(lVar21);
          if (cVar5 != '\0') {
            func_0x000140070bb0(auStack_240);
            lVar31 = FUN_1413daed0(lVar21);
            *(undefined4 *)(lVar31 + 0x48) = 1000;
          }
          break;
        case 2:
          cVar5 = func_0x0001407f9d40(lVar21);
          if (cVar5 != '\0') {
            func_0x000140070bb0(auStack_240,&UNK_141661bd0);
            lVar31 = FUN_1413daed0(lVar21);
            iVar9 = FUN_140073560(0x32);
            *(int *)(lVar31 + 0x38) = iVar9 + 0x32;
            func_0x000140070bb0(auStack_220);
          }
          break;
        case 3:
          cVar5 = func_0x00014133ca80(lVar21);
          if (cVar5 != '\0') {
            func_0x000140070bb0(auStack_240);
            lVar31 = FUN_1413daed0(lVar21);
            *(undefined4 *)(lVar31 + 0x34) = 200;
          }
          break;
        case 4:
          cVar5 = func_0x00014133cb40(lVar21);
          if (cVar5 != '\0') {
            func_0x000140070bb0(auStack_240);
            lVar31 = FUN_1413daed0(lVar21);
            *(undefined4 *)(lVar31 + 0x3c) = 1000;
          }
          break;
        case 5:
          cVar5 = func_0x00014133cc00(lVar21);
          if (cVar5 == '\0') {
            func_0x000140070bb0(auStack_240);
            lVar31 = FUN_1413daed0(lVar21);
            *(undefined4 *)(lVar31 + 0x40) = 200;
          }
          break;
        case 6:
          cVar5 = func_0x00014065b7d0(lVar21);
          if ((cVar5 != '\0') && (*(short *)(lVar21 + 0x7fe) == 0)) {
            func_0x000140070bb0(auStack_240);
            sVar30 = FUN_140073560(0x32);
            *(short *)(lVar21 + 0x7fe) = *(short *)(lVar21 + 0x7fe) + sVar30 + 0x32;
          }
        }
      }
      cVar5 = func_0x000140070b50(auStack_240);
      if (cVar5 == '\0') {
        func_0x000140070cc0(auStack_1e0);
        func_0x000140070cc0(&lStack_200);
        func_0x000140070cc0(auStack_58);
        FUN_141349540(param_1,auStack_58,0);
        FUN_141349540(lVar21,&lStack_200,0);
        if ((_DAT_1418be238 == 1) && (lVar21 == _DAT_142407590)) {
          func_0x000140070bb0(&lStack_200,&UNK_141607798);
        }
        func_0x0001400bb340(auStack_1e0,auStack_58);
        func_0x000140070b90(auStack_1e0,&UNK_1416039f0);
        func_0x0001400bb340(auStack_1e0,auStack_240);
        func_0x000140070b90(auStack_1e0,&UNK_1416039f0);
        func_0x0001400bb340(auStack_1e0,&lStack_200);
        cVar5 = func_0x000140070b50(auStack_220);
        if (cVar5 == '\0') {
          func_0x000140070b90(auStack_1e0,&UNK_1416039f0);
          func_0x0001400bb340(auStack_1e0,auStack_220);
        }
        func_0x000140070b90(auStack_1e0,&DAT_1416096b8);
        FUN_14137fd40(lVar21,asStack_318,asStack_300,&uStack_2e8);
        func_0x00014007f210(&uStack_2c8);
        uStack_2c8 = 0x4008b;
        uStack_2c4 = 1;
        uStack_2ac = 2000;
        sStack_2c2 = asStack_318[0];
        sStack_2c0 = asStack_300[0];
        sStack_2be = (ushort)uStack_2e8;
        lStack_2a8 = param_1;
        lStack_2a0 = lVar21;
        FUN_1400e5250(0x142505cd0,auStack_1e0,&uStack_2c8);
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
        *puVar2 = *puVar2 | 1;
        bVar36 = true;
        if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
          _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
          _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
          _DAT_1426b7fd4 = 10;
        }
        sVar30 = -1;
        lVar31 = func_0x0001413cc070(param_1);
        if (lVar31 == 0) {
code_r0x0001413eec8c:
          if (*(int *)(lVar21 + 0x3c4) == *(int *)(param_1 + 0x130)) {
            sVar30 = 2;
          }
          else if (*(int *)(lVar21 + 0x3c8) == *(int *)(param_1 + 0x130)) {
            sVar30 = 3;
          }
          else if ((*(int *)(param_1 + 0x3c8) == *(int *)(lVar21 + 0x130)) ||
                  (*(int *)(param_1 + 0x3c4) == *(int *)(lVar21 + 0x130))) {
            sVar30 = 0xc;
          }
          else {
            cVar5 = func_0x000140ae4180(param_1,lVar21);
            if (cVar5 == '\0') {
              if (*(int *)(param_1 + 0x3bc) == *(int *)(lVar21 + 0x130)) {
                sVar30 = 0x33;
              }
              else {
                lVar31 = FUN_141406dd0(lVar21,*(undefined4 *)(param_1 + 0xc30));
                if (lVar31 != 0) {
                  sVar30 = func_0x0001402c2f60(lVar31,asStack_2d8);
                }
              }
            }
            else {
              sVar30 = 0xb;
            }
          }
        }
        else {
          func_0x000140070870(lVar31 + 0x118,&plStack_308);
          func_0x000140070860(lVar31 + 0x118,&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          if (cVar5 == '\0') goto code_r0x0001413eec8c;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            if (*(int *)(*plVar16 + 8) == *(int *)(lVar21 + 0xc30)) {
              puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
              sVar27 = (*(code *)**(undefined8 **)*puVar24)();
              if (sVar27 == 2) {
code_r0x0001413eec53:
                sVar30 = 1;
              }
              else if (sVar27 == 5) {
                if (sVar30 == -1) {
                  sVar30 = 10;
                }
              }
              else if ((sVar27 == 0xe) || (sVar27 == 0xf)) goto code_r0x0001413eec53;
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
          if (sVar30 == -1) goto code_r0x0001413eec8c;
        }
        func_0x000140073b40(&uStack_278);
        uStack_278 = 0x28;
        iStack_274 = (int)sVar30;
        uStack_270 = 3;
        uStack_26c = 100;
        func_0x000141408f60(lVar21);
        func_0x000140069460(auStack_58);
        func_0x000140069460(&lStack_200);
        func_0x000140069460(auStack_1e0);
      }
      if (_DAT_1418be238 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x14) = 0;
      }
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      func_0x000140069460(auStack_220);
      func_0x000140069460(auStack_240);
      break;
    case 2:
      func_0x000140070cc0(auStack_240);
      func_0x000140070cc0(auStack_220);
      func_0x000140070cc0(auStack_58);
      FUN_141349540(param_1,auStack_58,0);
      FUN_141349540(lVar21,auStack_220,0);
      if ((_DAT_1418be238 == 1) && (lVar21 == _DAT_142407590)) {
        func_0x000140070bb0(auStack_220,&UNK_141607798);
      }
      func_0x0001400bb340(auStack_240,auStack_58);
      func_0x000140070b90(auStack_240,&UNK_1417a4f20);
      func_0x0001400bb340(auStack_240,auStack_220);
      func_0x000140070b90(auStack_240,&DAT_1416096b8);
      FUN_14137fd40(lVar21,&uStack_2e8,asStack_300,asStack_318);
      func_0x00014007f210(&uStack_2c8);
      uStack_2c8 = 0x4008b;
      uStack_2c4 = 1;
      uStack_2ac = 2000;
      sStack_2c2 = (ushort)uStack_2e8;
      sStack_2c0 = asStack_300[0];
      sStack_2be = asStack_318[0];
      lStack_2a8 = param_1;
      lStack_2a0 = lVar21;
      FUN_1400e5250(0x142505cd0,auStack_240,&uStack_2c8);
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
      *puVar2 = *puVar2 | 1;
      if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
        _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
        _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
        _DAT_1426b7fd4 = 10;
      }
      lVar31 = FUN_1400693f0(0x14251c138,*(undefined4 *)(param_1 + 0xc34));
      lVar17 = func_0x0001413cc070(lVar21);
      iVar9 = -1;
      if ((lVar31 != 0) && (iVar9 = -1, lVar17 != 0)) {
        iVar9 = FUN_140bcabf0(lVar17,*(undefined4 *)(lVar31 + 0xe0));
      }
      func_0x000140073b40(&uStack_278);
      uStack_278 = 0x86;
      uStack_26c = 100;
      iStack_274 = iVar9;
      func_0x000141408f60(lVar21,&uStack_278);
      FUN_14065b3e0(auStack_1b8);
      uStack_6c = 1000;
      uStack_84 = 10000;
      uStack_80 = 100000;
      uStack_88 = 100000;
      auStack_1b8[0] = 100;
      uStack_7c = 100000;
      uStack_78 = 4;
      uStack_74 = 0xffffffff;
      uStack_70 = 0;
      uVar6 = FUN_14139bf40(lVar21);
      uStack_328 = 0;
      psStack_330 = asStack_2d8;
      uStack_338 = 0;
      uStack_340 = 1;
      pplStack_348 = &plStack_2d0;
      uStack_350 = &plStack_2f8;
      pplStack_358 = &plStack_308;
      FUN_1413d49d0(lVar21,uVar6,auStack_1b8,0);
      cVar5 = FUN_14139ec30(lVar21,1);
      if (cVar5 != '\0') {
        *(uint *)(lVar21 + 0x110) = *(uint *)(lVar21 + 0x110) | 2;
        *(undefined4 *)(lVar21 + 0x3cc) = *(undefined4 *)(param_1 + 0x130);
        FUN_140aa52c0(lVar21,0,7,0);
      }
      if (_DAT_1418be238 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x14) = 0;
      }
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      FUN_14066ccb0(auStack_1b8);
      func_0x000140069460(auStack_58);
      func_0x000140069460(auStack_220);
      func_0x000140069460(auStack_240);
      bVar36 = true;
      break;
    case 3:
      func_0x000140070cc0(auStack_240);
      func_0x000140070cc0(auStack_58);
      FUN_141349540(param_1,auStack_58,0);
      *(undefined2 *)(lVar21 + 0x814) = 2;
      sVar30 = FUN_140073560(0x5dd);
      *(short *)(lVar21 + 0x812) = sVar30 + 0x5dc;
      cVar5 = func_0x00014007f460(0x1423b3120,0x11d,_DAT_1418be238);
      if (cVar5 != '\0') {
        FUN_141349540(lVar21,auStack_240,0);
        func_0x000140070b90(auStack_240,&UNK_1417a4f30);
        func_0x0001400bb340(auStack_240,auStack_58);
        func_0x000140070b90(auStack_240,&DAT_1416096b8);
        func_0x00014007f210(&uStack_2c8);
        uStack_2c8 = 0x6011d;
        uStack_2c4 = 1;
        uStack_2ac = 2000;
        sStack_2c2 = *(short *)(lVar21 + 0xa8);
        sStack_2c0 = *(short *)(lVar21 + 0xaa);
        sStack_2be = *(short *)(lVar21 + 0xac);
        lStack_2a8 = lVar21;
        FUN_1400e5250(0x142505cd0,auStack_240,&uStack_2c8);
      }
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
      *puVar2 = *puVar2 | 1;
      if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
        _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
        _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
        _DAT_1426b7fd4 = 10;
      }
      sVar30 = -1;
      lVar31 = func_0x0001413cc070(param_1);
      if (lVar31 == 0) {
code_r0x0001413ef2aa:
        if (*(int *)(lVar21 + 0x3c4) == *(int *)(param_1 + 0x130)) {
          sVar30 = 2;
        }
        else if (*(int *)(lVar21 + 0x3c8) == *(int *)(param_1 + 0x130)) {
          sVar30 = 3;
        }
        else if ((*(int *)(param_1 + 0x3c8) == *(int *)(lVar21 + 0x130)) ||
                (*(int *)(param_1 + 0x3c4) == *(int *)(lVar21 + 0x130))) {
          sVar30 = 0xc;
        }
        else {
          cVar5 = func_0x000140ae4180(param_1,lVar21);
          if (cVar5 == '\0') {
            if (*(int *)(param_1 + 0x3bc) == *(int *)(lVar21 + 0x130)) {
              sVar30 = 0x33;
            }
            else {
              lVar31 = FUN_141406dd0(lVar21,*(undefined4 *)(param_1 + 0xc30));
              if (lVar31 != 0) {
                sVar30 = func_0x0001402c2f60(lVar31,&plStack_308);
              }
            }
          }
          else {
            sVar30 = 0xb;
          }
        }
      }
      else {
        func_0x000140070870(lVar31 + 0x118,&plStack_308);
        func_0x000140070860(lVar31 + 0x118,&plStack_2f8);
        puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
        cVar5 = func_0x000140066de0(*puVar15,0);
        if (cVar5 == '\0') goto code_r0x0001413ef2aa;
        do {
          plVar16 = (longlong *)func_0x000140070440(&plStack_308);
          if (*(int *)(*plVar16 + 8) == *(int *)(lVar21 + 0xc30)) {
            puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
            sVar27 = (*(code *)**(undefined8 **)*puVar24)();
            if (sVar27 == 2) {
code_r0x0001413ef271:
              sVar30 = 1;
            }
            else if (sVar27 == 5) {
              if (sVar30 == -1) {
                sVar30 = 10;
              }
            }
            else if ((sVar27 == 0xe) || (sVar27 == 0xf)) goto code_r0x0001413ef271;
          }
          func_0x000140070430(&plStack_308);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
        } while (cVar5 != '\0');
        if (sVar30 == -1) goto code_r0x0001413ef2aa;
      }
      func_0x000140073b40(&uStack_278);
      uStack_278 = 0x28;
      iStack_274 = (int)sVar30;
      uStack_270 = 2;
      uStack_26c = 100;
      func_0x000141408f60(lVar21);
      if (_DAT_1418be238 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x14) = 0;
      }
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      func_0x000140069460(auStack_58);
      func_0x000140069460(auStack_240);
      bVar36 = true;
      break;
    case 5:
      if ((*(byte *)(lVar31 + 0x1c) & 1) == 0) {
        func_0x000140070cc0(auStack_220);
        func_0x000140070cc0(auStack_240);
        func_0x000140070cc0(auStack_58);
        FUN_141349540(param_1,auStack_58,0);
        func_0x0001400bb340(auStack_220,auStack_58);
        func_0x000140070b90(auStack_220,&UNK_1417a4fa0);
        FUN_14137fd40(param_1,&uStack_2e8,asStack_300,asStack_318);
        func_0x00014007f210(&uStack_2c8);
        uStack_2c8 = 0x4008b;
        uStack_2c4 = 1;
        uStack_2ac = 2000;
        sStack_2c2 = (ushort)uStack_2e8;
        sStack_2c0 = asStack_300[0];
        sStack_2be = asStack_318[0];
        FUN_1400e5250(0x142505cd0,auStack_220,&uStack_2c8);
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
        *puVar2 = *puVar2 | 1;
        bVar36 = true;
        if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
          _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
          _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
          _DAT_1426b7fd4 = 10;
        }
        func_0x000140069460(auStack_58);
        func_0x000140069460(auStack_240);
        func_0x000140069460(auStack_220);
      }
      sVar30 = -1;
      lVar31 = func_0x0001413cc070(param_1);
      if (lVar31 == 0) {
code_r0x0001413ef5aa:
        if (*(int *)(lVar21 + 0x3c4) == *(int *)(param_1 + 0x130)) {
          sVar30 = 2;
        }
        else if (*(int *)(lVar21 + 0x3c8) == *(int *)(param_1 + 0x130)) {
          sVar30 = 3;
        }
        else if ((*(int *)(param_1 + 0x3c8) == *(int *)(lVar21 + 0x130)) ||
                (*(int *)(param_1 + 0x3c4) == *(int *)(lVar21 + 0x130))) {
          sVar30 = 0xc;
        }
        else {
          cVar5 = func_0x000140ae4180(param_1);
          if (cVar5 == '\0') {
            if (*(int *)(param_1 + 0x3bc) == *(int *)(lVar21 + 0x130)) {
              sVar30 = 0x33;
            }
            else {
              lVar31 = FUN_141406dd0(lVar21);
              if (lVar31 != 0) {
                sVar30 = func_0x0001402c2f60(lVar31);
              }
            }
          }
          else {
            sVar30 = 0xb;
          }
        }
      }
      else {
        func_0x000140070870(lVar31 + 0x118,&plStack_308);
        func_0x000140070860(lVar31 + 0x118,&plStack_2f8);
        puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
        cVar5 = func_0x000140066de0(*puVar15);
        if (cVar5 == '\0') goto code_r0x0001413ef5aa;
        do {
          plVar16 = (longlong *)func_0x000140070440(&plStack_308);
          if (*(int *)(*plVar16 + 8) == *(int *)(lVar21 + 0xc30)) {
            puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
            sVar27 = (*(code *)**(undefined8 **)*puVar24)();
            if (sVar27 == 2) {
code_r0x0001413ef571:
              sVar30 = 1;
            }
            else if (sVar27 == 5) {
              if (sVar30 == -1) {
                sVar30 = 10;
              }
            }
            else if ((sVar27 == 0xe) || (sVar27 == 0xf)) goto code_r0x0001413ef571;
          }
          func_0x000140070430(&plStack_308);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15);
        } while (cVar5 != '\0');
        if (sVar30 == -1) goto code_r0x0001413ef5aa;
      }
      func_0x000140073b40(&uStack_278);
      uStack_278 = 0x28;
      iStack_274 = (int)sVar30;
      uStack_270 = 0;
      uStack_26c = 100;
      func_0x000141408f60(lVar21,&uStack_278);
      if (_DAT_1418be238 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x14) = 0x62700;
      }
      *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0xffff;
      break;
    case 6:
      if ((*(byte *)(lVar31 + 0x1c) & 1) == 0) {
        func_0x000140070cc0(auStack_240);
        func_0x000140070cc0(auStack_220);
        func_0x000140070cc0(auStack_58);
        FUN_141349540(param_1,auStack_58,0);
        FUN_141349540(lVar21,auStack_220,0);
        if ((_DAT_1418be238 == 1) && (lVar21 == _DAT_142407590)) {
          func_0x000140070bb0(auStack_220,&UNK_141607798);
        }
        func_0x0001400bb340(auStack_240,auStack_58);
        func_0x000140070b90(auStack_240,&UNK_1417a4fd0);
        func_0x0001400bb340(auStack_240,auStack_220);
        func_0x000140070b90(auStack_240,&DAT_1416096b8);
        FUN_14137fd40(lVar21,&uStack_2e8,asStack_300,asStack_318);
        func_0x00014007f210(&uStack_2c8);
        uStack_2c8 = 0x4008b;
        uStack_2c4 = 1;
        uStack_2ac = 2000;
        sStack_2c2 = (ushort)uStack_2e8;
        sStack_2c0 = asStack_300[0];
        sStack_2be = asStack_318[0];
        FUN_1400e5250(0x142505cd0,auStack_240,&uStack_2c8);
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
        *puVar2 = *puVar2 | 1;
        bVar36 = true;
        if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
          _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
          _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
          _DAT_1426b7fd4 = 10;
        }
        func_0x000140069460(auStack_58);
        func_0x000140069460(auStack_220);
        func_0x000140069460(auStack_240);
      }
      sVar30 = -1;
      lVar31 = func_0x0001413cc070(param_1);
      if (lVar31 == 0) {
code_r0x0001413ef8da:
        if (*(int *)(lVar21 + 0x3c4) == *(int *)(param_1 + 0x130)) {
          sVar30 = 2;
        }
        else if (*(int *)(lVar21 + 0x3c8) == *(int *)(param_1 + 0x130)) {
          sVar30 = 3;
        }
        else if ((*(int *)(param_1 + 0x3c8) == *(int *)(lVar21 + 0x130)) ||
                (*(int *)(param_1 + 0x3c4) == *(int *)(lVar21 + 0x130))) {
          sVar30 = 0xc;
        }
        else {
          cVar5 = func_0x000140ae4180(param_1,lVar21);
          if (cVar5 == '\0') {
            if (*(int *)(param_1 + 0x3bc) == *(int *)(lVar21 + 0x130)) {
              sVar30 = 0x33;
            }
            else {
              lVar31 = FUN_141406dd0(lVar21,*(undefined4 *)(param_1 + 0xc30));
              if (lVar31 != 0) {
                sVar30 = func_0x0001402c2f60(lVar31,&plStack_308);
              }
            }
          }
          else {
            sVar30 = 0xb;
          }
        }
      }
      else {
        func_0x000140070870(lVar31 + 0x118,&plStack_308);
        func_0x000140070860(lVar31 + 0x118,&plStack_2f8);
        puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
        cVar5 = func_0x000140066de0(*puVar15,0);
        if (cVar5 == '\0') goto code_r0x0001413ef8da;
        do {
          plVar16 = (longlong *)func_0x000140070440(&plStack_308);
          if (*(int *)(*plVar16 + 8) == *(int *)(lVar21 + 0xc30)) {
            puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
            sVar27 = (*(code *)**(undefined8 **)*puVar24)();
            if (sVar27 == 2) {
code_r0x0001413ef8a1:
              sVar30 = 1;
            }
            else if (sVar27 == 5) {
              if (sVar30 == -1) {
                sVar30 = 10;
              }
            }
            else if ((sVar27 == 0xe) || (sVar27 == 0xf)) goto code_r0x0001413ef8a1;
          }
          func_0x000140070430(&plStack_308);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
        } while (cVar5 != '\0');
        if (sVar30 == -1) goto code_r0x0001413ef8da;
      }
      if (*(short *)(lVar21 + 0x800) < 1) {
        func_0x000140073b40(&uStack_278);
        uStack_278 = 0x28;
        uStack_270 = 1;
      }
      else {
        func_0x000140073b40(&uStack_278);
        uStack_278 = 0x27;
      }
      uStack_26c = 100;
      iStack_274 = (int)sVar30;
      func_0x000141408f60(lVar21,&uStack_278);
    }
    func_0x000140075090(param_1);
    if (bVar36) {
code_r0x0001413f02be:
      lVar21 = FUN_1400bb3f0(*(undefined4 *)(param_1 + 0x7f8),&DAT_14250a198);
      if (lVar21 != 0) {
        *(uint *)(lVar21 + 0xec) = *(uint *)(lVar21 + 0xec) | 3;
      }
    }
  }
  else {
    sVar32 = *(short *)(param_1 + 0xc4) - (short)auStack_2f0[0];
    sVar27 = *(short *)(param_1 + 0xc2) - asStack_310[0];
    sVar30 = *(short *)(param_1 + 0xc0) - asStack_314[0];
    if (*(int *)(*(longlong *)(param_1 + 0x380) + 0x18) < 1) {
      sVar30 = FUN_140073810(sVar30,sVar27,sVar32);
      iVar11 = (int)sVar30 / 2;
      iVar9 = 300;
      if ((iVar11 < 0x12d) && (iVar9 = iVar11, iVar11 < 5)) {
        iVar9 = 5;
      }
      iVar11 = FUN_140073560(iVar9 + 1);
      *(int *)(*(longlong *)(param_1 + 0x380) + 0x18) = iVar11 + iVar9;
      pplStack_358 = (longlong **)CONCAT44(pplStack_358._4_4_,0xa1);
      FUN_140074ea0(param_1,asStack_314[0],asStack_310[0],(short)auStack_2f0[0]);
    }
    else {
      sVar30 = FUN_140073810(sVar30,sVar27,sVar32);
      iVar11 = (int)sVar30 / 2;
      iVar9 = 300;
      if ((iVar11 < 0x12d) && (iVar9 = iVar11, iVar11 < 5)) {
        iVar9 = 5;
      }
      if (iVar9 < *(int *)(*(longlong *)(param_1 + 0x380) + 0x18)) {
        *(int *)(*(longlong *)(param_1 + 0x380) + 0x18) = iVar9;
      }
      piVar1 = (int *)(*(longlong *)(param_1 + 0x380) + 0x18);
      *piVar1 = *piVar1 + -1;
      lVar21 = func_0x000140070a80(param_1 + 200);
      cStack_2e0 = lVar21 == 0;
    }
  }
code_r0x0001413ef9e5:
  bVar36 = false;
  uVar12 = 0xffffffff;
  puVar20 = *(undefined2 **)(param_1 + 0x380);
  if (puVar20[2] == -1) {
    uVar13 = 0xffffffff;
    switch(*puVar20) {
    case 0:
      if ((0x189bf < *(int *)(puVar20 + 10)) &&
         ((iVar9 = FUN_140073560(100), lVar21 = _DAT_142407590, iVar9 == 0 || (_DAT_1418be238 == 1))
         )) {
        uVar13 = 0xffffffff;
        auStack_2f0[0] = 0xffffffff;
        if (_DAT_1418be238 == 0) {
          lVar21 = func_0x0001413cc070(param_1);
          plVar16 = (longlong *)(lVar21 + 0x130);
          if ((lVar21 != 0) && (*plVar16 != 0)) {
            bVar36 = *(longlong *)(*plVar16 + 0x60) != 0;
          }
          if (!bVar36) {
code_r0x0001413f05f3:
            sVar30 = -1;
            func_0x000140070870(&DAT_142407548,&plStack_308);
            func_0x000140070860(&DAT_142407548,&plStack_2f8);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
            if (cVar5 == '\0') break;
            do {
              plVar16 = (longlong *)func_0x000140070440(&plStack_308);
              lVar21 = *plVar16;
              if (((((*(uint *)(lVar21 + 0x110) & 0x10002) == 0) &&
                   (cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0')) &&
                  (*(int *)(lVar21 + 0xa4) == *(int *)(param_1 + 0xa4))) &&
                 ((cVar5 = func_0x00014137f2c0(lVar21), cVar5 != '\0' &&
                  (FUN_14137fd40(lVar21,asStack_314,asStack_310,auStack_2f0),
                  asStack_314[0] != -30000)))) {
                pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                cVar5 = FUN_1413bd210(param_1,asStack_314[0],asStack_310[0],(short)auStack_2f0[0]);
                if (cVar5 != '\0') {
                  sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_314[0],
                                         *(short *)(param_1 + 0xaa) - asStack_310[0],
                                         *(short *)(param_1 + 0xac) - (short)auStack_2f0[0]);
                  if ((sVar30 == -1) || (sVar27 < sVar30)) {
                    uVar13 = *(uint *)(lVar21 + 0x130);
                    sVar30 = sVar27;
                  }
                }
              }
              func_0x000140070430(&plStack_308);
              puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
              cVar5 = func_0x000140066de0(*puVar15,0);
            } while (cVar5 != '\0');
            goto code_r0x0001413f0862;
          }
          uVar22 = 0;
          iVar9 = -0x32;
          func_0x000140070870(*(undefined8 *)(*plVar16 + 0x60),&plStack_308);
          func_0x000140070860(*(undefined8 *)(*plVar16 + 0x60),&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          uVar13 = 0xffffffff;
          if (cVar5 == '\0') goto code_r0x0001413f05f3;
          uVar33 = 0;
          uVar34 = uVar33;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            if (*(int *)(*plVar16 + 0x60) <= iVar9) {
              puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
              lVar21 = FUN_1413e54b0(&DAT_142407530,*(undefined4 *)*puVar24);
              if (lVar21 != 0) {
                FUN_14137fd40(lVar21,&uStack_2e8,asStack_318,asStack_300);
                if (((ushort)uStack_2e8 != -30000) && ((*(uint *)(lVar21 + 0x110) & 0x10002) == 0))
                {
                  pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                  cVar5 = FUN_1413bd210(param_1,(ulonglong)uStack_2e8 & 0xffff,asStack_318[0],
                                        asStack_300[0]);
                  if ((cVar5 != '\0') &&
                     ((cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0' &&
                      (cVar5 = func_0x00014137f2c0(param_1), cVar5 != '\0')))) {
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if (*(int *)(*plVar16 + 0x60) < iVar9) {
                      plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                      iVar9 = *(int *)(*plVar16 + 0x60);
                      uVar22 = uVar33;
                      uVar34 = uVar33;
                    }
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if ((*(int *)(*plVar16 + 0x60) == iVar9) && ((longlong)uVar34 < 10)) {
                      auStack_58[uVar34] = *(uint *)(lVar21 + 0x130);
                      uVar22 = (ulonglong)((int)uVar22 + 1);
                      uVar34 = uVar34 + 1;
                    }
                  }
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
          uVar13 = auStack_2f0[0];
          if ((int)uVar22 == 0) goto code_r0x0001413f05f3;
          iVar9 = FUN_140073560(uVar22);
          uVar13 = auStack_58[iVar9];
          if (uVar13 == 0xffffffff) goto code_r0x0001413f05f3;
        }
        else {
          iVar9 = *(int *)(_DAT_142407590 + 0x130);
          func_0x000140070870(&DAT_142407548,&plStack_308);
          func_0x000140070860(&DAT_142407548,&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          if (cVar5 == '\0') break;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            lVar31 = *plVar16;
            if (((*(uint *)(lVar31 + 0x110) & 0x10002) == 0) &&
               (((lVar31 == lVar21 || (*(int *)(lVar31 + 0x3d0) == iVar9)) &&
                (cVar5 = func_0x00014137f2c0(lVar31), cVar5 != '\0')))) {
              FUN_14137fd40(lVar31,&uStack_2e8,asStack_318,asStack_300);
              if ((ushort)uStack_2e8 != -30000) {
                uVar28 = FUN_140073810(*(short *)(param_1 + 0xa8) - (ushort)uStack_2e8,
                                       *(short *)(param_1 + 0xaa) - asStack_318[0],
                                       *(short *)(param_1 + 0xac) - asStack_300[0]);
                if (((short)uVar12 == -1) || ((short)uVar28 < (short)uVar12)) {
                  uVar13 = *(uint *)(lVar31 + 0x130);
                  uVar12 = (uint)uVar28;
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_2d8,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
code_r0x0001413f0862:
          if (uVar13 == 0xffffffff) break;
        }
        *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0;
code_r0x0001413f087b:
        *(uint *)(*(longlong *)(param_1 + 0x380) + 8) = uVar13;
code_r0x0001413f0886:
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x18) = 0;
      }
      break;
    case 1:
      if ((0x189bf < *(int *)(puVar20 + 10)) &&
         ((iVar9 = FUN_140073560(100), lVar21 = _DAT_142407590, iVar9 == 0 || (_DAT_1418be238 == 1))
         )) {
        auStack_2f0[0] = 0xffffffff;
        asStack_2d8[0] = CONCAT11(asStack_2d8[0]._1_1_,1);
        if (_DAT_1418be238 == 0) {
          lVar21 = func_0x0001413cc070(param_1);
          plVar16 = (longlong *)(lVar21 + 0x130);
          if ((lVar21 != 0) && (*plVar16 != 0)) {
            bVar36 = *(longlong *)(*plVar16 + 0x60) != 0;
          }
          if (!bVar36) {
code_r0x0001413f0ab5:
            sVar30 = -1;
            func_0x000140070870(&DAT_142407548,&plStack_308);
            func_0x000140070860(&DAT_142407548,&plStack_2f8);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
            if (cVar5 == '\0') break;
            do {
              plVar16 = (longlong *)func_0x000140070440(&plStack_308);
              lVar21 = *plVar16;
              if ((((*(uint *)(lVar21 + 0x110) & 0x10002) == 0) &&
                  (cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0')) &&
                 (FUN_14137fd40(lVar21,asStack_318,asStack_310,auStack_2f0),
                 asStack_318[0] != -30000)) {
                pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                cVar5 = FUN_1413bd210(param_1,asStack_318[0],asStack_310[0],(short)auStack_2f0[0]);
                if ((cVar5 != '\0') && (*(short *)(lVar21 + 0x800) < 1)) {
                  sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_318[0],
                                         *(short *)(param_1 + 0xaa) - asStack_310[0],
                                         *(short *)(param_1 + 0xac) - (short)auStack_2f0[0]);
                  if ((sVar30 == -1) || (sVar27 < sVar30)) {
                    uVar13 = *(uint *)(lVar21 + 0x130);
                    sVar30 = sVar27;
                    if (*(int *)(lVar21 + 0xa4) == *(int *)(param_1 + 0xa4)) {
                      asStack_2d8[0] = CONCAT11(asStack_2d8[0]._1_1_,1);
                    }
                    else {
                      cVar5 = func_0x00014137f2c0(lVar21);
                      asStack_2d8[0] = CONCAT11(asStack_2d8[0]._1_1_,cVar5 == '\0');
                    }
                  }
                }
              }
              func_0x000140070430(&plStack_308);
              puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
              cVar5 = func_0x000140066de0(*puVar15,0);
            } while (cVar5 != '\0');
            goto code_r0x0001413f0d31;
          }
          iVar11 = 0;
          iVar9 = -0x32;
          func_0x000140070870(*(undefined8 *)(*plVar16 + 0x60),&plStack_308);
          func_0x000140070860(*(undefined8 *)(*plVar16 + 0x60),&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          uVar13 = 0xffffffff;
          if (cVar5 == '\0') goto code_r0x0001413f0ab5;
          lVar21 = 0;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            if (*(int *)(*plVar16 + 0x60) <= iVar9) {
              puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
              lVar31 = FUN_1413e54b0(&DAT_142407530,*(undefined4 *)*puVar24);
              if (lVar31 != 0) {
                FUN_14137fd40(lVar31,&uStack_2e8,asStack_318,asStack_300);
                if (((ushort)uStack_2e8 != -30000) && ((*(uint *)(lVar31 + 0x110) & 0x10002) == 0))
                {
                  pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                  cVar5 = FUN_1413bd210(param_1,(ulonglong)uStack_2e8 & 0xffff,asStack_318[0],
                                        asStack_300[0]);
                  if ((cVar5 != '\0') &&
                     ((cVar5 = func_0x0001413a7620(lVar31), cVar5 != '\0' &&
                      (cVar5 = func_0x00014137f2c0(param_1), cVar5 != '\0')))) {
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if (*(int *)(*plVar16 + 0x60) < iVar9) {
                      plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                      iVar9 = *(int *)(*plVar16 + 0x60);
                      iVar11 = 0;
                      lVar21 = 0;
                    }
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if ((*(int *)(*plVar16 + 0x60) == iVar9) && (lVar21 < 10)) {
                      auStack_58[lVar21] = *(uint *)(lVar31 + 0x130);
                      iVar11 = iVar11 + 1;
                      lVar21 = lVar21 + 1;
                    }
                  }
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
          uVar13 = auStack_2f0[0];
          if (iVar11 == 0) goto code_r0x0001413f0ab5;
          iVar9 = FUN_140073560(iVar11);
          uVar13 = auStack_58[iVar9];
          if (uVar13 == 0xffffffff) goto code_r0x0001413f0ab5;
        }
        else {
          iVar9 = *(int *)(_DAT_142407590 + 0x130);
          func_0x000140070870(&DAT_142407548,&plStack_308);
          func_0x000140070860(&DAT_142407548,&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          if (cVar5 == '\0') break;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            lVar31 = *plVar16;
            if (((*(uint *)(lVar31 + 0x110) & 0x10002) == 0) &&
               (((lVar31 == lVar21 || (*(int *)(lVar31 + 0x3d0) == iVar9)) &&
                (*(short *)(lVar31 + 0x800) < 1)))) {
              FUN_14137fd40(lVar31,&uStack_2e8,asStack_318,asStack_300);
              if ((ushort)uStack_2e8 != -30000) {
                uVar28 = FUN_140073810(*(short *)(param_1 + 0xa8) - (ushort)uStack_2e8,
                                       *(short *)(param_1 + 0xaa) - asStack_318[0],
                                       *(short *)(param_1 + 0xac) - asStack_300[0]);
                if (((short)uVar12 == -1) || ((short)uVar28 < (short)uVar12)) {
                  uVar13 = *(uint *)(lVar31 + 0x130);
                  uVar12 = (uint)uVar28;
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
code_r0x0001413f0d31:
          if (uVar13 == 0xffffffff) break;
        }
        if ((char)asStack_2d8[0] == '\0') {
          *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 0;
        }
        else {
          *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 1;
        }
        goto code_r0x0001413f087b;
      }
      break;
    case 2:
      if ((0x189bf < *(int *)(puVar20 + 10)) && (iVar9 = FUN_140073560(100), iVar9 == 0)) {
        iVar9 = func_0x000140070480(&DAT_1424078e8);
        iVar25 = iVar9 / 100 + 1;
        iVar11 = FUN_140073560(iVar25);
        if (0 < iVar9) {
          iVar9 = -1;
          func_0x000140070870(&DAT_1424078e8,&plStack_308);
          func_0x000140070860(&DAT_1424078e8,&plStack_2f8);
          func_0x00014013d760(&plStack_308,(longlong)iVar11);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          if (cVar5 != '\0') {
            do {
              plVar16 = (longlong *)func_0x000140070440(&plStack_308);
              plVar16 = (longlong *)*plVar16;
              if (((*(uint *)(plVar16 + 2) & 0x8bb1) == 1) &&
                 (cVar5 = (**(code **)(*plVar16 + 0x630))(plVar16), cVar5 != '\0')) {
                FUN_140ca3790(plVar16,&uStack_2e8,asStack_318,asStack_300);
                if ((ushort)uStack_2e8 != -30000) {
                  pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                  cVar5 = FUN_1413bd210(param_1,(ulonglong)uStack_2e8 & 0xffff,asStack_318[0],
                                        asStack_300[0]);
                  if ((cVar5 != '\0') &&
                     ((iVar11 = FUN_140c7e920(plVar16,0,0), iVar9 == -1 || (iVar9 < iVar11)))) {
                    uVar12 = *(uint *)((longlong)plVar16 + 0x1c);
                    iVar9 = iVar11;
                  }
                }
              }
              func_0x00014013d760(&plStack_308,(longlong)iVar25);
              puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
              cVar5 = func_0x000140066de0(*puVar15,0);
            } while (cVar5 != '\0');
            if (uVar12 != 0xffffffff) {
              *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 4;
              *(uint *)(*(longlong *)(param_1 + 0x380) + 8) = uVar12;
              *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x18) = 0;
              puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
              *puVar2 = *puVar2 & 0xfffffffe;
            }
          }
        }
      }
      break;
    case 3:
      if ((0x189bf < *(int *)(puVar20 + 10)) && (iVar9 = FUN_140073560(100), iVar9 == 0)) {
        sVar30 = -1;
        func_0x000140070870(&DAT_142410d50,&plStack_308);
        func_0x000140070860(&DAT_142410d50,&plStack_2f8);
        puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
        cVar5 = func_0x000140066de0(*puVar15,0);
        if (cVar5 != '\0') {
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            plVar16 = (longlong *)*plVar16;
            iVar9 = (**(code **)(*plVar16 + 0x120))(plVar16);
            if ((short)plVar16[0x24] == iVar9) {
              uVar10 = (**(code **)(*plVar16 + 0xd0))(plVar16);
              switch(uVar10) {
              case 0:
              case 1:
              case 2:
              case 3:
              case 10:
              case 0xb:
              case 0xc:
              case 0xe:
              case 0xf:
              case 0x2d:
                pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                cVar5 = FUN_1413bd210(param_1,(short)plVar16[2],
                                      *(undefined2 *)((longlong)plVar16 + 0x1c),(short)plVar16[4]);
                if ((cVar5 != '\0') &&
                   ((sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - (short)plVar16[2],
                                            *(short *)(param_1 + 0xaa) -
                                            *(short *)((longlong)plVar16 + 0x1c),
                                            *(short *)(param_1 + 0xac) - (short)plVar16[4]),
                    sVar30 == -1 || (sVar27 < sVar30)))) {
                  uVar12 = *(uint *)(plVar16 + 10);
                  sVar30 = sVar27;
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
          if (uVar12 != 0xffffffff) {
            *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 7;
            *(uint *)(*(longlong *)(param_1 + 0x380) + 8) = uVar12;
            *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x18) = 0;
          }
        }
      }
      break;
    case 4:
      if ((0x189bf < *(int *)(puVar20 + 10)) && (iVar9 = FUN_140073560(100), iVar9 == 0)) {
        auStack_2f0[0] = 0xffffffff;
        lVar21 = func_0x0001413cc070(param_1);
        plVar16 = (longlong *)(lVar21 + 0x130);
        if ((lVar21 != 0) && (*plVar16 != 0)) {
          bVar36 = *(longlong *)(*plVar16 + 0x60) != 0;
        }
        uVar12 = 0xffffffff;
        if (bVar36) {
          iVar11 = 0;
          iVar9 = -0x32;
          func_0x000140070870(*(undefined8 *)(*plVar16 + 0x60),&plStack_308);
          func_0x000140070860(*(undefined8 *)(*plVar16 + 0x60),&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          if (cVar5 == '\0') goto code_r0x0001413f1296;
          lVar21 = 0;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            if (*(int *)(*plVar16 + 0x60) <= iVar9) {
              puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
              lVar31 = FUN_1413e54b0(&DAT_142407530,*(undefined4 *)*puVar24);
              if (lVar31 != 0) {
                FUN_14137fd40(lVar31,&uStack_2e8,asStack_318,asStack_300);
                if (((ushort)uStack_2e8 != -30000) && ((*(uint *)(lVar31 + 0x110) & 0x10002) == 0))
                {
                  pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                  cVar5 = FUN_1413bd210(param_1,(ulonglong)uStack_2e8 & 0xffff,asStack_318[0],
                                        asStack_300[0]);
                  if ((cVar5 != '\0') &&
                     ((cVar5 = func_0x0001413a7620(lVar31), cVar5 != '\0' &&
                      (cVar5 = func_0x00014137f2c0(param_1), cVar5 != '\0')))) {
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if (*(int *)(*plVar16 + 0x60) < iVar9) {
                      plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                      iVar9 = *(int *)(*plVar16 + 0x60);
                      iVar11 = 0;
                      lVar21 = 0;
                    }
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if ((*(int *)(*plVar16 + 0x60) == iVar9) && (lVar21 < 10)) {
                      auStack_58[lVar21] = *(uint *)(lVar31 + 0x130);
                      iVar11 = iVar11 + 1;
                      lVar21 = lVar21 + 1;
                    }
                  }
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
          uVar12 = auStack_2f0[0];
          if (iVar11 == 0) goto code_r0x0001413f1296;
          iVar9 = FUN_140073560(iVar11);
          uVar12 = auStack_58[iVar9];
          if (uVar12 == 0xffffffff) goto code_r0x0001413f1296;
code_r0x0001413f141b:
          *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 3;
          *(uint *)(*(longlong *)(param_1 + 0x380) + 8) = uVar12;
          *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x18) = 0;
        }
        else {
code_r0x0001413f1296:
          sVar30 = -1;
          func_0x000140070870(&DAT_142407548,&plStack_308);
          func_0x000140070860(&DAT_142407548,&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          if (cVar5 != '\0') {
            do {
              plVar16 = (longlong *)func_0x000140070440(&plStack_308);
              lVar21 = *plVar16;
              if (((((*(uint *)(lVar21 + 0x110) & 0x10002) == 0) &&
                   (cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0')) &&
                  (*(int *)(lVar21 + 0xa4) == *(int *)(param_1 + 0xa4))) &&
                 (((((sVar27 = *(short *)(lVar21 + 0x360), sVar27 == 7 || (sVar27 < 5)) ||
                    (9 < sVar27)) &&
                   ((2 < (ushort)(*(short *)(lVar21 + 0x814) - 2U) &&
                    (*(short *)(lVar21 + 0x800) < 1)))) &&
                  (FUN_14137fd40(lVar21,asStack_310,auStack_2f0,asStack_318),
                  asStack_310[0] != -30000)))) {
                pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                cVar5 = FUN_1413bd210(param_1,asStack_310[0],(short)auStack_2f0[0],asStack_318[0]);
                if (cVar5 != '\0') {
                  sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_310[0],
                                         *(short *)(param_1 + 0xaa) - (short)auStack_2f0[0],
                                         *(short *)(param_1 + 0xac) - asStack_318[0]);
                  if ((sVar30 == -1) || (sVar27 < sVar30)) {
                    uVar12 = *(uint *)(lVar21 + 0x130);
                    sVar30 = sVar27;
                  }
                }
              }
              func_0x000140070430(&plStack_308);
              puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
              cVar5 = func_0x000140066de0(*puVar15,0);
            } while (cVar5 != '\0');
            if (uVar12 != 0xffffffff) goto code_r0x0001413f141b;
          }
        }
      }
      break;
    case 5:
      if ((0x189bf < *(int *)(puVar20 + 10)) &&
         ((iVar9 = FUN_140073560(100), lVar21 = _DAT_142407590, iVar9 == 0 || (_DAT_1418be238 == 1))
         )) {
        auStack_2f0[0] = 0xffffffff;
        uVar13 = uVar12;
        if (_DAT_1418be238 == 0) {
          lVar21 = func_0x0001413cc070(param_1);
          plVar16 = (longlong *)(lVar21 + 0x130);
          if ((lVar21 != 0) && (*plVar16 != 0)) {
            bVar36 = *(longlong *)(*plVar16 + 0x60) != 0;
          }
          if (!bVar36) {
code_r0x0001413f1664:
            sVar30 = -1;
            func_0x000140070870(&DAT_142407548,&plStack_308);
            func_0x000140070860(&DAT_142407548,&plStack_2f8);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
            if (cVar5 == '\0') break;
            do {
              plVar16 = (longlong *)func_0x000140070440(&plStack_308);
              lVar21 = *plVar16;
              if (((((*(uint *)(lVar21 + 0x110) & 0x10002) == 0) &&
                   (cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0')) &&
                  (*(int *)(lVar21 + 0xa4) == *(int *)(param_1 + 0xa4))) &&
                 (FUN_14137fd40(lVar21,asStack_310,auStack_2f0,asStack_318),
                 asStack_310[0] != -30000)) {
                pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                cVar5 = FUN_1413bd210(param_1,asStack_310[0],(short)auStack_2f0[0],asStack_318[0]);
                if ((cVar5 != '\0') && (*(short *)(lVar21 + 0x360) != 8)) {
                  sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_310[0],
                                         *(short *)(param_1 + 0xaa) - (short)auStack_2f0[0],
                                         *(short *)(param_1 + 0xac) - asStack_318[0]);
                  if ((sVar30 == -1) || (sVar27 < sVar30)) {
                    uVar13 = *(uint *)(lVar21 + 0x130);
                    sVar30 = sVar27;
                  }
                }
              }
              func_0x000140070430(&plStack_308);
              puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
              cVar5 = func_0x000140066de0(*puVar15,0);
            } while (cVar5 != '\0');
            goto code_r0x0001413f18c5;
          }
          iVar11 = 0;
          iVar9 = -0x32;
          func_0x000140070870(*(undefined8 *)(*plVar16 + 0x60),&plStack_308);
          func_0x000140070860(*(undefined8 *)(*plVar16 + 0x60),&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          uVar13 = 0xffffffff;
          if (cVar5 == '\0') goto code_r0x0001413f1664;
          lVar21 = 0;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            if (*(int *)(*plVar16 + 0x60) <= iVar9) {
              puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
              lVar31 = FUN_1413e54b0(&DAT_142407530,*(undefined4 *)*puVar24);
              if (lVar31 != 0) {
                FUN_14137fd40(lVar31,&uStack_2e8,asStack_318,asStack_300);
                if (((ushort)uStack_2e8 != -30000) && ((*(uint *)(lVar31 + 0x110) & 0x10002) == 0))
                {
                  pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                  cVar5 = FUN_1413bd210(param_1,(ulonglong)uStack_2e8 & 0xffff,asStack_318[0],
                                        asStack_300[0]);
                  if ((cVar5 != '\0') &&
                     ((cVar5 = func_0x0001413a7620(lVar31), cVar5 != '\0' &&
                      (cVar5 = func_0x00014137f2c0(param_1), cVar5 != '\0')))) {
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if (*(int *)(*plVar16 + 0x60) < iVar9) {
                      plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                      iVar9 = *(int *)(*plVar16 + 0x60);
                      iVar11 = 0;
                      lVar21 = 0;
                    }
                    plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                    if ((*(int *)(*plVar16 + 0x60) == iVar9) && (lVar21 < 10)) {
                      auStack_58[lVar21] = *(uint *)(lVar31 + 0x130);
                      iVar11 = iVar11 + 1;
                      lVar21 = lVar21 + 1;
                    }
                  }
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
          uVar13 = auStack_2f0[0];
          if (iVar11 == 0) goto code_r0x0001413f1664;
          iVar9 = FUN_140073560(iVar11);
          uVar13 = auStack_58[iVar9];
          if (uVar13 == 0xffffffff) goto code_r0x0001413f1664;
        }
        else {
          iVar9 = *(int *)(_DAT_142407590 + 0x130);
          func_0x000140070870(&DAT_142407548,&plStack_308);
          func_0x000140070860(&DAT_142407548,&plStack_2f8);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
          if (cVar5 == '\0') break;
          do {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            lVar31 = *plVar16;
            if (((*(uint *)(lVar31 + 0x110) & 0x10002) == 0) &&
               (((lVar31 == lVar21 || (*(int *)(lVar31 + 0x3d0) == iVar9)) &&
                (*(short *)(lVar31 + 0x360) != 8)))) {
              FUN_14137fd40(lVar31,&uStack_2e8,asStack_318,asStack_300);
              if ((ushort)uStack_2e8 != -30000) {
                uVar28 = FUN_140073810(*(short *)(param_1 + 0xa8) - (ushort)uStack_2e8,
                                       *(short *)(param_1 + 0xaa) - asStack_318[0],
                                       *(short *)(param_1 + 0xac) - asStack_300[0]);
                if (((short)uVar12 == -1) || ((short)uVar28 < (short)uVar12)) {
                  uVar13 = *(uint *)(lVar31 + 0x130);
                  uVar12 = (uint)uVar28;
                }
              }
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
            cVar5 = func_0x000140066de0(*puVar15,0);
          } while (cVar5 != '\0');
code_r0x0001413f18c5:
          if (uVar13 == 0xffffffff) break;
        }
        *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 2;
        goto code_r0x0001413f087b;
      }
      break;
    case 6:
      if ((0x189bf < *(int *)(puVar20 + 10)) && (iVar9 = FUN_140073560(100), iVar9 == 0)) {
        iVar9 = -1;
        func_0x000140067130(auStack_240);
        lVar21 = func_0x0001413cc070(param_1);
        if (lVar21 != 0) {
          func_0x000140070870(lVar21 + 0x118,&plStack_308);
          func_0x000140070860(lVar21 + 0x118,auStack_2f0);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,auStack_2f0);
          cVar5 = func_0x000140066de0(*puVar15,0);
          while (cVar5 != '\0') {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            puVar24 = (undefined8 *)*plVar16;
            sVar30 = (**(code **)*puVar24)(puVar24);
            if (((((sVar30 == 0) || (sVar30 == 1)) || (sVar30 == 2)) ||
                ((sVar30 == 3 || (sVar30 == 5)))) &&
               (plStack_2f8 = (longlong *)FUN_1413e54b0(&DAT_142407530,*(undefined4 *)(puVar24 + 1))
               , plStack_2f8 != (longlong *)0x0)) {
              func_0x0001400bafb0(auStack_240,&plStack_2f8);
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,auStack_2f0);
            cVar5 = func_0x000140066de0(*puVar15,0);
          }
        }
        sVar30 = -1;
        func_0x000140070870(auStack_240,&uStack_2e8);
        func_0x000140070860(auStack_240);
        for (; uStack_2e8 != plStack_2d0; uStack_2e8 = uStack_2e8 + 1) {
          cVar5 = '\x01';
          if (uStack_2e8 < plStack_2d0) {
            cVar5 = -1;
          }
          if (-1 < cVar5) break;
          plStack_2f8 = (longlong *)*uStack_2e8;
          if ((((*(uint *)(plStack_2f8 + 0x22) & 0x10002) == 0) &&
              (cVar5 = func_0x0001413a7620(), cVar5 != '\0')) &&
             ((*(int *)((longlong)plStack_2f8 + 0xa4) == *(int *)(param_1 + 0xa4) &&
              ((((sVar27 = (short)plStack_2f8[0x6c], sVar27 == 7 || (sVar27 < 5)) || (9 < sVar27))
               && (FUN_14137fd40(plStack_2f8,asStack_310,auStack_2f0,asStack_318),
                  asStack_310[0] != -30000)))))) {
            pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
            cVar5 = FUN_1413bd210(param_1,asStack_310[0],(short)auStack_2f0[0],asStack_318[0]);
            if (cVar5 != '\0') {
              sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_310[0],
                                     *(short *)(param_1 + 0xaa) - (short)auStack_2f0[0],
                                     *(short *)(param_1 + 0xac) - asStack_318[0]);
              if ((sVar30 == -1) || (sVar27 < sVar30)) {
                iVar9 = (int)plStack_2f8[0x26];
                sVar30 = sVar27;
              }
            }
          }
        }
        FUN_1400681a0(auStack_240);
        sVar30 = -1;
        if (iVar9 == -1) {
          lVar21 = func_0x0001413cc070(param_1);
          if (lVar21 != 0) {
            lVar31 = *(longlong *)(lVar21 + 0x130);
            bVar36 = false;
            if (lVar31 != 0) {
              bVar36 = *(longlong *)(lVar31 + 0x60) != 0;
            }
            if (bVar36) {
              func_0x000140070870(*(undefined8 *)(lVar31 + 0x60),&plStack_308);
              func_0x000140070860(*(undefined8 *)(*(longlong *)(lVar21 + 0x130) + 0x60),&plStack_2f8
                                 );
              plVar16 = plStack_2f8;
              for (; plStack_308 != plVar16; plStack_308 = plStack_308 + 1) {
                cVar5 = '\x01';
                if (plStack_308 < plVar16) {
                  cVar5 = -1;
                }
                if (-1 < cVar5) break;
                if ((*(longlong *)(*plStack_308 + 0x28) - *(longlong *)(*plStack_308 + 0x20) &
                    0xfffffffffffffffcU) != 0) {
                  puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
                  lVar21 = FUN_1413e54b0(&DAT_142407530,*(undefined4 *)*puVar24);
                  plVar16 = plStack_2f8;
                  if (lVar21 != 0) {
                    FUN_14137fd40(lVar21,&uStack_2e8,asStack_318,asStack_300);
                    plVar16 = plStack_2f8;
                    if (((ushort)uStack_2e8 != -30000) &&
                       ((*(uint *)(lVar21 + 0x110) & 0x10002) == 0)) {
                      pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                      cVar5 = FUN_1413bd210(param_1,(ulonglong)uStack_2e8 & 0xffff,asStack_318[0],
                                            asStack_300[0]);
                      plVar16 = plStack_2f8;
                      if ((cVar5 != '\0') &&
                         (((cVar5 = func_0x0001413a7620(lVar21), plVar16 = plStack_2f8,
                           cVar5 != '\0' && (1 < (ushort)(*(short *)(lVar21 + 0x360) - 5U))) &&
                          (1 < (ushort)(*(short *)(lVar21 + 0x360) - 8U))))) {
                        iVar9 = *(int *)(lVar21 + 0x130);
                        if (iVar9 != -1) goto code_r0x0001413f1dc2;
                        break;
                      }
                    }
                  }
                }
              }
            }
          }
          func_0x000140070d70(&plStack_308,_DAT_142407548,&DAT_142407548);
          func_0x000140070d70(&plStack_2d0,_DAT_142407550,&DAT_142407548);
          for (; plStack_308 != plStack_2d0; plStack_308 = plStack_308 + 1) {
            cVar5 = '\x01';
            if (plStack_308 < plStack_2d0) {
              cVar5 = -1;
            }
            if (-1 < cVar5) break;
            lVar21 = *plStack_308;
            if ((((((*(uint *)(lVar21 + 0x110) & 0x10002) == 0) &&
                  (cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0')) &&
                 (*(int *)(lVar21 + 0xa4) == *(int *)(param_1 + 0xa4))) &&
                (((sVar27 = *(short *)(lVar21 + 0x360), sVar27 == 7 || (sVar27 < 5)) || (9 < sVar27)
                 ))) && (FUN_14137fd40(lVar21,asStack_310,auStack_2f0,asStack_318),
                        asStack_310[0] != -30000)) {
              pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
              cVar5 = FUN_1413bd210(param_1,asStack_310[0],(short)auStack_2f0[0],asStack_318[0]);
              if (cVar5 != '\0') {
                sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_310[0],
                                       *(short *)(param_1 + 0xaa) - (short)auStack_2f0[0],
                                       *(short *)(param_1 + 0xac) - asStack_318[0]);
                if ((sVar30 == -1) || (sVar27 < sVar30)) {
                  iVar9 = *(int *)(lVar21 + 0x130);
                  sVar30 = sVar27;
                }
              }
            }
          }
          if (iVar9 == -1) break;
        }
code_r0x0001413f1dc2:
        *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 6;
        *(int *)(*(longlong *)(param_1 + 0x380) + 8) = iVar9;
        *(undefined4 *)(*(longlong *)(param_1 + 0x380) + 0x18) = 0;
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
        *puVar2 = *puVar2 & 0xfffffffe;
      }
      break;
    case 7:
      iVar9 = FUN_140073560(100);
      if (iVar9 == 0) {
        lVar21 = func_0x000140070a80(param_1 + 0xbe8);
        if (lVar21 == 0) {
          pplStack_358 = (longlong **)CONCAT62(pplStack_358._2_6_,5);
          uVar6 = *(undefined2 *)(param_1 + 0xac);
          uVar3 = *(undefined2 *)(param_1 + 0xaa);
          uVar4 = *(undefined2 *)(param_1 + 0xa8);
        }
        else {
          uVar19 = func_0x000140070a80(param_1 + 0xbe8);
          iVar9 = FUN_140073560(uVar19);
          lVar21 = (longlong)iVar9;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xc18,lVar21);
          uVar6 = *puVar20;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xc00,lVar21);
          uVar3 = *puVar20;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xbe8,lVar21);
          pplStack_358 = (longlong **)CONCAT62(pplStack_358._2_6_,3);
          uVar4 = *puVar20;
        }
        uStack_350 = (longlong **)CONCAT44(uStack_350._4_4_,3);
        FUN_141391170(param_1,uVar4,uVar3,uVar6);
        func_0x000140075090(param_1);
      }
      iVar9 = FUN_140073560(100);
      if (iVar9 == 0) {
        func_0x000140070870(&DAT_142407548,&plStack_308);
        func_0x000140070860(&DAT_142407548,&plStack_2f8);
        puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
        cVar5 = func_0x000140066de0(*puVar15,0);
        while (cVar5 != '\0') {
          plVar16 = (longlong *)func_0x000140070440(&plStack_308);
          lVar21 = *plVar16;
          if (((((*(byte *)(lVar21 + 0x110) & 2) == 0) &&
               (lVar31 = *(longlong *)(lVar21 + 0x4d8), lVar31 != 0)) &&
              (*(short *)(lVar31 + 0x14) == 0x17)) &&
             ((-1 < *(int *)(lVar31 + 0x24) && (0 < *(short *)(lVar21 + 0x800))))) {
            *(uint *)(lVar31 + 0x2c) = *(uint *)(lVar31 + 0x2c) | 0x80;
            puVar2 = (uint *)(*(longlong *)(lVar21 + 0x4d8) + 0x2c);
            *puVar2 = *puVar2 | 0x100;
          }
          func_0x000140070430(&plStack_308);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,&plStack_2f8);
          cVar5 = func_0x000140066de0(*puVar15,0);
        }
        if ((*(byte *)(*(longlong *)(param_1 + 0x380) + 0x1c) & 1) == 0) {
          func_0x000140070cc0(auStack_220);
          func_0x000140070cc0(auStack_58);
          FUN_141349540(param_1,auStack_58,0);
          func_0x0001400bb340(auStack_220,auStack_58);
          func_0x000140070b90(auStack_220,&UNK_1417a4df8);
          FUN_14137fd40(param_1,&uStack_2e8,asStack_300,asStack_318);
          func_0x00014007f210(&uStack_2c8);
          uStack_2c8 = 0x4008b;
          uStack_2c4 = 1;
          uStack_2ac = 2000;
          sStack_2c2 = (ushort)uStack_2e8;
          sStack_2c0 = asStack_300[0];
          sStack_2be = asStack_318[0];
          FUN_1400e5250(0x142505cd0,auStack_220,&uStack_2c8);
          puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
          *puVar2 = *puVar2 | 1;
          if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
            _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
            _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
            _DAT_1426b7fd4 = 10;
          }
          func_0x000140069460(auStack_58);
          func_0x000140069460(auStack_220);
        }
      }
      break;
    case 8:
      iVar9 = FUN_140073560(100);
      if (iVar9 == 0) {
        lVar21 = func_0x000140070a80(param_1 + 0xbe8);
        if ((lVar21 == 0) || (iVar9 = FUN_140073560(2), iVar9 == 0)) {
          iVar9 = FUN_140073560(2);
          if (iVar9 == 0) {
code_r0x0001413f2459:
            cStack_2e0 = '\x01';
          }
          else {
            sVar30 = -30000;
            func_0x000140067130(auStack_240);
            lVar21 = func_0x0001413cc070(param_1);
            if (lVar21 != 0) {
              func_0x000140070870(lVar21 + 0x118,&plStack_308);
              func_0x000140070860(lVar21 + 0x118,auStack_2f0);
              puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,auStack_2f0);
              cVar5 = func_0x000140066de0(*puVar15,0);
              while (cVar5 != '\0') {
                plVar16 = (longlong *)func_0x000140070440(&plStack_308);
                puVar24 = (undefined8 *)*plVar16;
                sVar27 = (**(code **)*puVar24)(puVar24);
                if (((((sVar27 == 0) || (sVar27 == 1)) || (sVar27 == 2)) ||
                    ((sVar27 == 3 || (sVar27 == 5)))) &&
                   (plStack_2f8 = (longlong *)
                                  FUN_1413e54b0(&DAT_142407530,*(undefined4 *)(puVar24 + 1)),
                   plStack_2f8 != (longlong *)0x0)) {
                  func_0x0001400bafb0(auStack_240,&plStack_2f8);
                }
                func_0x000140070430(&plStack_308);
                puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,auStack_2f0);
                cVar5 = func_0x000140066de0(*puVar15,0);
              }
            }
            sVar8 = -1;
            func_0x000140070870(auStack_240,&uStack_2e8);
            func_0x000140070860(auStack_240);
            sVar27 = (ushort)uStack_2e8;
            sVar32 = asStack_310[0];
            while (uStack_2e8 != plStack_2d0) {
              cVar5 = '\x01';
              if (uStack_2e8 < plStack_2d0) {
                cVar5 = -1;
              }
              if (-1 < cVar5) break;
              puVar24 = (undefined8 *)func_0x000140070440(&uStack_2e8);
              plStack_2f8 = (longlong *)*puVar24;
              if (((((*(uint *)(plStack_2f8 + 0x22) & 0x10002) == 0) &&
                   (cVar5 = func_0x0001413a7620(), cVar5 != '\0')) &&
                  ((*(int *)((longlong)plStack_2f8 + 0xa4) == *(int *)(param_1 + 0xa4) &&
                   (((sVar7 = (short)plStack_2f8[0x6c], sVar7 == 7 || (sVar7 < 5)) || (9 < sVar7))))
                  )) && ((2 < (ushort)(*(short *)((longlong)plStack_2f8 + 0x814) - 2U) &&
                         ((short)plStack_2f8[0x100] < 1)))) {
                FUN_14137fd40(plStack_2f8,auStack_2f0,asStack_310,asStack_314);
                if ((short)auStack_2f0[0] != -30000) {
                  pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                  cVar5 = FUN_1413bd210(param_1,(short)auStack_2f0[0],asStack_310[0],asStack_314[0])
                  ;
                  if (cVar5 != '\0') {
                    sVar7 = FUN_140073810(*(short *)(param_1 + 0xa8) - (short)auStack_2f0[0],
                                          *(short *)(param_1 + 0xaa) - asStack_310[0],
                                          *(short *)(param_1 + 0xac) - asStack_314[0]);
                    if ((sVar8 == -1) || (sVar7 < sVar8)) {
                      sVar27 = asStack_310[0];
                      sVar30 = (short)auStack_2f0[0];
                      sVar32 = asStack_314[0];
                      sVar8 = sVar7;
                    }
                  }
                }
              }
              func_0x000140070430(&uStack_2e8);
            }
            asStack_310[0] = sVar32;
            func_0x000140068790(auStack_240);
            if (sVar30 == -30000) {
              lVar21 = func_0x0001413cc070(param_1);
              if (lVar21 != 0) {
                lVar31 = *(longlong *)(lVar21 + 0x130);
                bVar36 = false;
                if (lVar31 != 0) {
                  bVar36 = *(longlong *)(lVar31 + 0x60) != 0;
                }
                if (bVar36) {
                  func_0x000140070870(*(undefined8 *)(lVar31 + 0x60),&plStack_308);
                  func_0x000140070860(*(undefined8 *)(*(longlong *)(lVar21 + 0x130) + 0x60),
                                      &plStack_2f8);
                  plVar16 = plStack_2f8;
                  for (; plStack_308 != plVar16; plStack_308 = plStack_308 + 1) {
                    cVar5 = '\x01';
                    if (plStack_308 < plVar16) {
                      cVar5 = -1;
                    }
                    if (-1 < cVar5) break;
                    if ((*(longlong *)(*plStack_308 + 0x28) - *(longlong *)(*plStack_308 + 0x20) &
                        0xfffffffffffffffcU) != 0) {
                      puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
                      lVar21 = FUN_1413e54b0(&DAT_142407530,*(undefined4 *)*puVar24);
                      plVar16 = plStack_2f8;
                      if (((lVar21 != 0) &&
                          (FUN_14137fd40(lVar21,asStack_318,auStack_2f0,asStack_314),
                          plVar16 = plStack_2f8, asStack_318[0] != -30000)) &&
                         ((*(uint *)(lVar21 + 0x110) & 0x10002) == 0)) {
                        pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                        cVar5 = FUN_1413bd210(param_1,asStack_318[0],(short)auStack_2f0[0],
                                              asStack_314[0]);
                        plVar16 = plStack_2f8;
                        if (((((cVar5 != '\0') &&
                              (cVar5 = func_0x0001413a7620(lVar21), plVar16 = plStack_2f8,
                              cVar5 != '\0')) &&
                             ((sVar32 = *(short *)(lVar21 + 0x360), sVar32 == 7 ||
                              ((sVar32 < 5 || (9 < sVar32)))))) &&
                            (2 < (ushort)(*(short *)(lVar21 + 0x814) - 2U))) &&
                           (*(short *)(lVar21 + 0x800) < 1)) {
                          asStack_310[0] = asStack_314[0];
                          sVar27 = (short)auStack_2f0[0];
                          sVar30 = asStack_318[0];
                          sVar32 = asStack_314[0];
                          if (asStack_318[0] != -30000) goto code_r0x0001413f242d;
                          break;
                        }
                      }
                    }
                  }
                }
              }
              sVar32 = -1;
              func_0x000140070870(&DAT_142407548,&plStack_308);
              func_0x000140070860(&DAT_142407548,&plStack_2d0);
              for (; plStack_308 != plStack_2d0; plStack_308 = plStack_308 + 1) {
                cVar5 = '\x01';
                if (plStack_308 < plStack_2d0) {
                  cVar5 = -1;
                }
                if (-1 < cVar5) break;
                lVar21 = *plStack_308;
                if ((((((*(uint *)(lVar21 + 0x110) & 0x10002) == 0) &&
                      (cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0')) &&
                     (*(int *)(lVar21 + 0xa4) == *(int *)(param_1 + 0xa4))) &&
                    (((sVar8 = *(short *)(lVar21 + 0x360), sVar8 == 7 || (sVar8 < 5)) || (9 < sVar8)
                     ))) && ((2 < (ushort)(*(short *)(lVar21 + 0x814) - 2U) &&
                             (*(short *)(lVar21 + 0x800) < 1)))) {
                  FUN_14137fd40(lVar21,auStack_2f0,asStack_314,asStack_2d8);
                  if ((short)auStack_2f0[0] != -30000) {
                    pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                    cVar5 = FUN_1413bd210(param_1,(short)auStack_2f0[0],asStack_314[0],
                                          asStack_2d8[0]);
                    if (cVar5 != '\0') {
                      sVar8 = FUN_140073810(*(short *)(param_1 + 0xa8) - (short)auStack_2f0[0],
                                            *(short *)(param_1 + 0xaa) - asStack_314[0],
                                            *(short *)(param_1 + 0xac) - asStack_2d8[0]);
                      if ((sVar32 == -1) || (sVar8 < sVar32)) {
                        asStack_310[0] = asStack_2d8[0];
                        sVar27 = asStack_314[0];
                        sVar30 = (short)auStack_2f0[0];
                        sVar32 = sVar8;
                      }
                    }
                  }
                }
              }
              sVar32 = asStack_310[0];
              if (sVar30 == -30000) goto code_r0x0001413f2459;
            }
code_r0x0001413f242d:
            uStack_350 = (longlong **)CONCAT44(uStack_350._4_4_,3);
            pplStack_358 = (longlong **)CONCAT62(pplStack_358._2_6_,3);
            FUN_141391170(param_1,sVar30,sVar27,sVar32);
            func_0x000140075090(param_1);
          }
        }
        else {
          uVar19 = func_0x000140070a80(param_1 + 0xbe8);
          iVar9 = FUN_140073560(uVar19);
          lVar21 = (longlong)iVar9;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xc18,lVar21);
          uVar6 = *puVar20;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xc00,lVar21);
          uVar3 = *puVar20;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xbe8,lVar21);
          uStack_350 = (longlong **)CONCAT44(uStack_350._4_4_,3);
          pplStack_358 = (longlong **)CONCAT62(pplStack_358._2_6_,3);
          FUN_141391170(param_1,*puVar20,uVar3,uVar6);
          func_0x000140075090(param_1);
        }
      }
      uVar12 = FUN_140ece790();
      if ((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff <
           0x147ae15) &&
         (uVar22 = func_0x000140069640(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                                       *(undefined2 *)(param_1 + 0xaa),
                                       *(undefined2 *)(param_1 + 0xac)), (uVar22 & 0x20) != 0)) {
        func_0x000140067130(&lStack_200);
        lVar21 = func_0x000140069540(&DAT_1423f3970,*(undefined2 *)(param_1 + 0xa8),
                                     *(undefined2 *)(param_1 + 0xaa),*(undefined2 *)(param_1 + 0xac)
                                    );
        if (lVar21 != 0) {
          iVar9 = func_0x0001400709a0((longlong *)(lVar21 + 0x50));
          lVar31 = (longlong)(iVar9 + -1);
          if (-1 < iVar9 + -1) {
            do {
              plStack_2d0 = (longlong *)
                            FUN_140073d10(&DAT_1424078d0,
                                          *(undefined4 *)(*(longlong *)(lVar21 + 0x50) + lVar31 * 4)
                                         );
              if (((((plStack_2d0 != (longlong *)0x0) && ((*(uint *)(plStack_2d0 + 2) & 1) != 0)) &&
                   ((short)plStack_2d0[1] == *(short *)(param_1 + 0xa8))) &&
                  ((*(short *)((longlong)plStack_2d0 + 10) == *(short *)(param_1 + 0xaa) &&
                   (*(short *)((longlong)plStack_2d0 + 0xc) == *(short *)(param_1 + 0xac))))) &&
                 (((*(uint *)(plStack_2d0 + 2) & 0xab0) == 0 &&
                  (cVar5 = (**(code **)(*plStack_2d0 + 0x630))(), cVar5 != '\0')))) {
                func_0x0001400bafb0(&lStack_200,&plStack_2d0);
              }
              lVar31 = lVar31 + -1;
            } while (-1 < lVar31);
          }
        }
        uVar22 = lStack_1f8 - lStack_200 >> 3;
        if (uVar22 != 0) {
          if ((uint)uVar22 < 2) {
            uVar12 = 0;
          }
          else {
            uVar12 = FUN_140ece790();
            uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (uVar22 & 0xffffffff)) + 1U);
          }
          lVar21 = *(longlong *)(lStack_200 + (longlong)(int)uVar12 * 8);
          uStack_350 = (longlong **)CONCAT71(uStack_350._1_7_,1);
          pplStack_358 = (longlong **)CONCAT44(pplStack_358._4_4_,0xffffffff);
          FUN_1413412c0(param_1,lVar21,0,0xffffffff);
          do {
            do {
              uVar12 = FUN_140ece790();
              sVar30 = *(short *)(param_1 + 0xa8);
              uVar13 = FUN_140ece790();
              sVar27 = (short)((uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) / 0x4210843) + -0xf +
                       *(short *)(param_1 + 0xaa);
              uVar6 = *(undefined2 *)(param_1 + 0xac);
              sVar30 = (short)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) / 0x4210843) + sVar30 + -0xf;
            } while (sVar30 < 0);
          } while (((_DAT_14250a55c <= sVar30) || (sVar27 < 0)) || (_DAT_14250a560 <= sVar27));
          puVar23 = (undefined4 *)FUN_140660420(param_1);
          *puVar23 = 0x1a;
          puVar23[2] = 5;
          puVar23[3] = *(undefined4 *)(lVar21 + 0x1c);
          puVar23[4] = 0xffffffff;
          *(short *)(puVar23 + 5) = sVar30;
          *(short *)((longlong)puVar23 + 0x16) = sVar27;
          *(undefined2 *)(puVar23 + 6) = uVar6;
          *(undefined2 *)((longlong)puVar23 + 0x1a) = 0xffff;
          *(undefined8 *)(puVar23 + 7) = 0;
          if ((*(byte *)(*(longlong *)(param_1 + 0x380) + 0x1c) & 1) == 0) {
            func_0x000140070cc0(auStack_220);
            func_0x000140070cc0(auStack_58);
            FUN_141349540(param_1,auStack_58,0);
            func_0x0001400bb340(auStack_220,auStack_58);
            func_0x000140070b90(auStack_220,&UNK_1417a4e50);
            FUN_14137fd40(param_1,&uStack_2e8,asStack_300,asStack_318);
            func_0x00014007f210(&uStack_2c8);
            uStack_2c8 = 0x4008b;
            uStack_2c4 = 1;
            uStack_2ac = 2000;
            sStack_2c2 = (ushort)uStack_2e8;
            sStack_2c0 = asStack_300[0];
            sStack_2be = asStack_318[0];
            FUN_1400e5250(0x142505cd0,auStack_220,&uStack_2c8);
            puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
            *puVar2 = *puVar2 | 1;
            if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
              _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
              _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
              _DAT_1426b7fd4 = 10;
            }
            FUN_140070e80(auStack_58);
            FUN_140070e80(auStack_220);
          }
          FUN_1400681a0(&lStack_200);
          goto LAB_1413f38f9;
        }
        FUN_1400681a0(&lStack_200);
      }
      break;
    case 9:
      if ((0x189bf < *(int *)(puVar20 + 10)) && (iVar9 = FUN_140073560(100), iVar9 == 0)) {
        iVar9 = -1;
        func_0x000140067130(auStack_240);
        lVar21 = func_0x0001413cc070(param_1);
        if (lVar21 != 0) {
          func_0x000140070870(lVar21 + 0x118,&plStack_308);
          func_0x000140070860(lVar21 + 0x118,auStack_2f0);
          puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,auStack_2f0);
          cVar5 = func_0x000140066de0(*puVar15,0);
          while (cVar5 != '\0') {
            plVar16 = (longlong *)func_0x000140070440(&plStack_308);
            puVar24 = (undefined8 *)*plVar16;
            sVar30 = (**(code **)*puVar24)(puVar24);
            if (((((sVar30 == 0) || (sVar30 == 1)) || (sVar30 == 2)) ||
                ((sVar30 == 3 || (sVar30 == 5)))) &&
               (plStack_2f8 = (longlong *)FUN_1413e54b0(&DAT_142407530,*(undefined4 *)(puVar24 + 1))
               , plStack_2f8 != (longlong *)0x0)) {
              func_0x0001400bafb0(auStack_240,&plStack_2f8);
            }
            func_0x000140070430(&plStack_308);
            puVar15 = (undefined1 *)func_0x000140070450(&plStack_308,asStack_314,auStack_2f0);
            cVar5 = func_0x000140066de0(*puVar15,0);
          }
        }
        sVar30 = -1;
        func_0x000140070870(auStack_240,&uStack_2e8);
        func_0x000140070860(auStack_240);
        for (; uStack_2e8 != plStack_2d0; uStack_2e8 = uStack_2e8 + 1) {
          cVar5 = '\x01';
          if (uStack_2e8 < plStack_2d0) {
            cVar5 = -1;
          }
          if (-1 < cVar5) break;
          plStack_2f8 = (longlong *)*uStack_2e8;
          if (((((*(uint *)(plStack_2f8 + 0x22) & 0x10002) == 0) &&
               (cVar5 = func_0x0001413a7620(), cVar5 != '\0')) &&
              ((*(int *)((longlong)plStack_2f8 + 0xa4) == *(int *)(param_1 + 0xa4) &&
               ((((sVar27 = (short)plStack_2f8[0x6c], sVar27 == 7 || (sVar27 < 5)) || (9 < sVar27))
                && ((2 < (ushort)(*(short *)((longlong)plStack_2f8 + 0x814) - 2U) &&
                    ((short)plStack_2f8[0x100] < 1)))))))) &&
             (FUN_14137fd40(plStack_2f8,asStack_310,auStack_2f0,asStack_318),
             asStack_310[0] != -30000)) {
            pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
            cVar5 = FUN_1413bd210(param_1,asStack_310[0],(short)auStack_2f0[0],asStack_318[0]);
            if (cVar5 != '\0') {
              sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_310[0],
                                     *(short *)(param_1 + 0xaa) - (short)auStack_2f0[0],
                                     *(short *)(param_1 + 0xac) - asStack_318[0]);
              if ((sVar30 == -1) || (sVar27 < sVar30)) {
                iVar9 = (int)plStack_2f8[0x26];
                sVar30 = sVar27;
              }
            }
          }
        }
        FUN_1400681a0(auStack_240);
        sVar30 = -1;
        if (iVar9 == -1) {
          lVar21 = func_0x0001413cc070(param_1);
          if (lVar21 != 0) {
            lVar31 = *(longlong *)(lVar21 + 0x130);
            bVar36 = false;
            if (lVar31 != 0) {
              bVar36 = *(longlong *)(lVar31 + 0x60) != 0;
            }
            if (bVar36) {
              func_0x000140070870(*(undefined8 *)(lVar31 + 0x60),&plStack_308);
              func_0x000140070860(*(undefined8 *)(*(longlong *)(lVar21 + 0x130) + 0x60),&plStack_2f8
                                 );
              plVar16 = plStack_2f8;
              for (; plStack_308 != plVar16; plStack_308 = plStack_308 + 1) {
                cVar5 = '\x01';
                if (plStack_308 < plVar16) {
                  cVar5 = -1;
                }
                if (-1 < cVar5) break;
                if ((*(longlong *)(*plStack_308 + 0x28) - *(longlong *)(*plStack_308 + 0x20) &
                    0xfffffffffffffffcU) != 0) {
                  puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
                  lVar21 = FUN_1413e54b0(&DAT_142407530,*(undefined4 *)*puVar24);
                  plVar16 = plStack_2f8;
                  if (lVar21 != 0) {
                    FUN_14137fd40(lVar21,&uStack_2e8,asStack_318,asStack_300);
                    plVar16 = plStack_2f8;
                    if (((ushort)uStack_2e8 != -30000) &&
                       ((*(uint *)(lVar21 + 0x110) & 0x10002) == 0)) {
                      pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
                      cVar5 = FUN_1413bd210(param_1,(ulonglong)uStack_2e8 & 0xffff,asStack_318[0],
                                            asStack_300[0]);
                      plVar16 = plStack_2f8;
                      if (((cVar5 != '\0') &&
                          (cVar5 = func_0x0001413a7620(lVar21), plVar16 = plStack_2f8, cVar5 != '\0'
                          )) && ((((sVar27 = *(short *)(lVar21 + 0x360), sVar27 == 7 || (sVar27 < 5)
                                   ) || (9 < sVar27)) &&
                                 ((2 < (ushort)(*(short *)(lVar21 + 0x814) - 2U) &&
                                  (*(short *)(lVar21 + 0x800) < 1)))))) {
                        iVar9 = *(int *)(lVar21 + 0x130);
                        if (iVar9 != -1) goto code_r0x0001413f2d55;
                        break;
                      }
                    }
                  }
                }
              }
            }
          }
          func_0x000140070d70(&plStack_308,_DAT_142407548,&DAT_142407548);
          func_0x000140070d70(&plStack_2d0,_DAT_142407550,&DAT_142407548);
          for (; plStack_308 != plStack_2d0; plStack_308 = plStack_308 + 1) {
            cVar5 = '\x01';
            if (plStack_308 < plStack_2d0) {
              cVar5 = -1;
            }
            if (-1 < cVar5) break;
            lVar21 = *plStack_308;
            if (((((*(uint *)(lVar21 + 0x110) & 0x10002) == 0) &&
                 (cVar5 = func_0x0001413a7620(lVar21), cVar5 != '\0')) &&
                ((*(int *)(lVar21 + 0xa4) == *(int *)(param_1 + 0xa4) &&
                 (((sVar27 = *(short *)(lVar21 + 0x360), sVar27 == 7 || (sVar27 < 5)) ||
                  (9 < sVar27)))))) &&
               (((2 < (ushort)(*(short *)(lVar21 + 0x814) - 2U) && (*(short *)(lVar21 + 0x800) < 1))
                && (FUN_14137fd40(lVar21,asStack_310,auStack_2f0,asStack_318),
                   asStack_310[0] != -30000)))) {
              pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
              cVar5 = FUN_1413bd210(param_1,asStack_310[0],(short)auStack_2f0[0],asStack_318[0]);
              if (cVar5 != '\0') {
                sVar27 = FUN_140073810(*(short *)(param_1 + 0xa8) - asStack_310[0],
                                       *(short *)(param_1 + 0xaa) - (short)auStack_2f0[0],
                                       *(short *)(param_1 + 0xac) - asStack_318[0]);
                if ((sVar30 == -1) || (sVar27 < sVar30)) {
                  iVar9 = *(int *)(lVar21 + 0x130);
                  sVar30 = sVar27;
                }
              }
            }
          }
          if (iVar9 == -1) break;
        }
code_r0x0001413f2d55:
        *(undefined2 *)(*(longlong *)(param_1 + 0x380) + 4) = 5;
        *(int *)(*(longlong *)(param_1 + 0x380) + 8) = iVar9;
        goto code_r0x0001413f0886;
      }
      break;
    case 10:
      iVar9 = FUN_140073560(100);
      if (iVar9 == 0) {
        lVar21 = func_0x000140070a80(param_1 + 0xbe8);
        if (lVar21 == 0) {
          pplStack_358 = (longlong **)CONCAT62(pplStack_358._2_6_,5);
          uVar6 = *(undefined2 *)(param_1 + 0xac);
          uVar3 = *(undefined2 *)(param_1 + 0xaa);
          uVar4 = *(undefined2 *)(param_1 + 0xa8);
        }
        else {
          uVar19 = func_0x000140070a80(param_1 + 0xbe8);
          iVar9 = FUN_140073560(uVar19);
          lVar21 = (longlong)iVar9;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xc18,lVar21);
          uVar6 = *puVar20;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xc00,lVar21);
          uVar3 = *puVar20;
          puVar20 = (undefined2 *)func_0x000140070a70(param_1 + 0xbe8,lVar21);
          pplStack_358 = (longlong **)CONCAT62(pplStack_358._2_6_,3);
          uVar4 = *puVar20;
        }
        uStack_350 = (longlong **)CONCAT44(uStack_350._4_4_,3);
        FUN_141391170(param_1,uVar4,uVar3,uVar6);
        func_0x000140075090(param_1);
      }
      iVar9 = FUN_140073560(100);
      if (iVar9 == 0) {
        func_0x000140067130(&lStack_200);
        func_0x000140070870(&DAT_142407548,asStack_2d8);
        func_0x000140070860(&DAT_142407548,&plStack_2d0);
        puVar15 = (undefined1 *)func_0x000140070450(asStack_2d8,asStack_314,&plStack_2d0);
        cVar5 = func_0x000140066de0(*puVar15,0);
        while (cVar5 != '\0') {
          puVar24 = (undefined8 *)func_0x000140070440(asStack_2d8);
          plStack_2f8 = (longlong *)*puVar24;
          if ((((((*(uint *)(plStack_2f8 + 0x22) & 0x10002) == 0) &&
                (*(int *)((longlong)plStack_2f8 + 0xa4) == *(int *)(param_1 + 0xa4))) &&
               (cVar5 = func_0x0001413a7620(), cVar5 != '\0')) &&
              (((sVar30 = (short)plStack_2f8[0x6c], sVar30 == 7 || (sVar30 < 5)) || (9 < sVar30))))
             && ((short)plStack_2f8[0x100] < 1)) {
            FUN_14137fd40(plStack_2f8,auStack_2f0,asStack_318,asStack_310);
            if ((short)auStack_2f0[0] != -30000) {
              pplStack_358 = (longlong **)CONCAT71(pplStack_358._1_7_,1);
              cVar5 = FUN_1413bd210(param_1,(short)auStack_2f0[0],asStack_318[0],asStack_310[0]);
              if (cVar5 != '\0') {
                sVar30 = FUN_1400737a0(*(short *)(param_1 + 0xa8) - (short)auStack_2f0[0],
                                       *(short *)(param_1 + 0xaa) - asStack_318[0]);
                if ((sVar30 < 2) && (*(short *)(param_1 + 0xac) == asStack_310[0])) {
                  func_0x0001400bafb0(&lStack_200,&plStack_2f8);
                }
              }
            }
          }
          func_0x000140070430(asStack_2d8);
          puVar15 = (undefined1 *)func_0x000140070450(asStack_2d8,asStack_314,&plStack_2d0);
          cVar5 = func_0x000140066de0(*puVar15,0);
        }
        sVar30 = -1;
        lVar21 = func_0x000140070480(&lStack_200);
        if (lVar21 != 0) {
          uVar19 = func_0x000140070480(&lStack_200);
          iVar9 = FUN_140073560(uVar19);
          puVar24 = (undefined8 *)func_0x000140070850(&lStack_200,(longlong)iVar9);
          plStack_2f8 = (longlong *)*puVar24;
          if ((*(byte *)(*(longlong *)(param_1 + 0x380) + 0x1c) & 1) == 0) {
            func_0x000140070cc0(auStack_220);
            func_0x000140070cc0(auStack_58);
            FUN_141349540(param_1,auStack_58,0);
            func_0x0001400bb340(auStack_220,auStack_58);
            func_0x000140070b90(auStack_220,&UNK_1417a4fa0);
            FUN_14137fd40(param_1,&uStack_2e8,asStack_300,asStack_318);
            func_0x00014007f210(&uStack_2c8);
            uStack_2c8 = 0x4008b;
            uStack_2c4 = 1;
            uStack_2ac = 2000;
            sStack_2c2 = (ushort)uStack_2e8;
            sStack_2c0 = asStack_300[0];
            sStack_2be = asStack_318[0];
            FUN_1400e5250(0x142505cd0,auStack_220,&uStack_2c8);
            puVar2 = (uint *)(*(longlong *)(param_1 + 0x380) + 0x1c);
            *puVar2 = *puVar2 | 1;
            if ((_DAT_1423b5ae8 >> 8 & 1) == 0) {
              _DAT_1423b5ae8 = _DAT_1423b5ae8 | 0x100;
              _DAT_1426b7fd0 = _DAT_1426b7fd0 | 1;
              _DAT_1426b7fd4 = 10;
            }
            func_0x000140069460(auStack_58);
            func_0x000140069460(auStack_220);
          }
          lVar21 = func_0x0001413cc070(param_1);
          if (lVar21 != 0) {
            func_0x000140070870(lVar21 + 0x118,&plStack_308);
            func_0x000140070860(lVar21 + 0x118,&uStack_2e8);
code_r0x0001413f33e0:
            do {
              if (plStack_308 == uStack_2e8) goto code_r0x0001413f345f;
              cVar5 = '\x01';
              if (plStack_308 < uStack_2e8) {
                cVar5 = -1;
              }
              if (-1 < cVar5) goto code_r0x0001413f345f;
              plVar16 = (longlong *)func_0x000140070440(&plStack_308);
              if (*(int *)(*plVar16 + 8) == (int)plStack_2f8[0x186]) {
                puVar24 = (undefined8 *)func_0x000140070440(&plStack_308);
                sVar27 = (*(code *)**(undefined8 **)*puVar24)();
                if (sVar27 == 2) {
code_r0x0001413f3438:
                  sVar30 = 1;
                }
                else if (sVar27 == 5) {
                  if (sVar30 == -1) {
                    sVar30 = 10;
                    func_0x000140070430(&plStack_308);
                    goto code_r0x0001413f33e0;
                  }
                }
                else if ((sVar27 == 0xe) || (sVar27 == 0xf)) goto code_r0x0001413f3438;
              }
              func_0x000140070430(&plStack_308);
            } while( true );
          }
code_r0x0001413f346e:
          if (*(int *)((longlong)plStack_2f8 + 0x3c4) == *(int *)(param_1 + 0x130)) {
            sVar30 = 2;
          }
          else if ((int)plStack_2f8[0x79] == *(int *)(param_1 + 0x130)) {
            sVar30 = 3;
          }
          else if ((*(int *)(param_1 + 0x3c8) == (int)plStack_2f8[0x26]) ||
                  (*(int *)(param_1 + 0x3c4) == (int)plStack_2f8[0x26])) {
            sVar30 = 0xc;
          }
          else {
            cVar5 = func_0x000140ae4180(param_1);
            if (cVar5 == '\0') {
              if (*(int *)(param_1 + 0x3bc) == (int)plStack_2f8[0x26]) {
                sVar30 = 0x33;
              }
              else {
                lVar21 = FUN_141406dd0(plStack_2f8,*(undefined4 *)(param_1 + 0xc30));
                if (lVar21 != 0) {
                  sVar30 = func_0x0001402c2f60(lVar21,&plStack_308);
                }
              }
            }
            else {
              sVar30 = 0xb;
            }
          }
code_r0x0001413f3503:
          if (**(short **)(param_1 + 0x380) == 7) {
            func_0x000140073b40(&uStack_278);
            uStack_278 = 0x28;
            uStack_270 = 1;
            uStack_26c = 100;
            iStack_274 = (int)sVar30;
            func_0x000141408f60(plStack_2f8,&uStack_278);
          }
          else {
            func_0x000140073b40(&uStack_278);
            uStack_278 = 0x28;
            uStack_270 = 0;
            uStack_26c = 100;
            iStack_274 = (int)sVar30;
            func_0x000141408f60(plStack_2f8,&uStack_278);
          }
        }
        FUN_1400681a0(&lStack_200);
      }
    }
  }
  uVar12 = 0;
  if (cStack_2e0 != '\0') {
    uVar13 = FUN_140ece790();
    if (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) * 0x7fffffff < 0xccccccd
       ) {
      if (*(short *)(*(longlong *)(param_1 + 0x380) + 4) == 4) {
        uVar13 = FUN_140ece790();
        if (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) * 0x7fffffff <
            0x147ae15) {
          FUN_140ece790();
          FUN_140ece790();
          uVar13 = FUN_140ece790();
          sVar30 = (short)((ulonglong)
                           (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) *
                                     0x7fffffff) / 0x1999999a) + *(short *)(param_1 + 0xac) + -2;
          uVar13 = (uint)(ushort)uStack_2e8;
          uVar28 = (ushort)uStack_2e8;
        }
        else {
          uVar13 = FUN_140ece790();
          sVar30 = (short)((uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) *
                                     0x7fffffff) / 0xba2e8bb) + -5 + *(short *)(param_1 + 0xa8);
          uVar14 = FUN_140ece790();
          uVar13 = (uint)*(ushort *)(param_1 + 0xac);
          uVar28 = (short)((uVar14 + (int)((longlong)((ulonglong)uVar14 * 0x100000003) >> 0x3f) *
                                     0x7fffffff) / 0xba2e8bb) + -5 + *(short *)(param_1 + 0xaa);
        }
      }
      else if (*(int *)(*(longlong *)(param_1 + 0x380) + 0x20) == -1000000) {
        uVar13 = FUN_140ece790();
        sVar30 = (short)((ulonglong)
                         (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / 0x1999999a) + *(short *)(param_1 + 0xa8) + -2;
        uVar13 = FUN_140ece790();
        uVar28 = ((short)((ulonglong)
                          (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) *
                                    0x7fffffff) / 0x1999999a) + *(short *)(param_1 + 0xaa)) - 2;
        uVar13 = FUN_140ece790();
        uVar13 = (uint)(ushort)((short)((ulonglong)
                                        (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003)
                                                       >> 0x3f) * 0x7fffffff) / 0x1999999a) + -2 +
                               *(short *)(param_1 + 0xac));
      }
      else {
        uVar13 = FUN_140ece790();
        sVar30 = (short)((ulonglong)
                         (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / 0x1999999a) +
                 *(short *)(*(longlong *)(param_1 + 0x380) + 0x20) + _DAT_14250a568 * -0x30 + -2;
        uVar13 = FUN_140ece790();
        uVar28 = ((short)((ulonglong)
                          (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) *
                                    0x7fffffff) / 0x1999999a) +
                  *(short *)(*(longlong *)(param_1 + 0x380) + 0x24) + _DAT_14250a56c * -0x30) - 2;
        uVar13 = FUN_140ece790();
        uVar13 = (uint)(ushort)((((short)((ulonglong)
                                          (uVar13 + (int)((longlong)
                                                          ((ulonglong)uVar13 * 0x100000003) >> 0x3f)
                                                    * 0x7fffffff) / 0x1999999a) +
                                 *(short *)(*(longlong *)(param_1 + 0x380) + 0x28)) - _DAT_14250a570
                                ) - 2);
      }
      sVar27 = 0;
      if (-1 < sVar30) {
        sVar27 = sVar30;
      }
      if (-1 < (short)uVar28) {
        uVar12 = (uint)uVar28;
      }
      if ((short)uVar13 < 0) {
        uVar13 = 0;
      }
      if (_DAT_14250a55c <= sVar27) {
        sVar27 = (short)_DAT_14250a55c + -1;
      }
      if (_DAT_14250a560 <= (short)uVar12) {
        uVar12 = _DAT_14250a560 - 1;
      }
      if (_DAT_14250a564 <= (int)uVar13) {
        uVar13 = _DAT_14250a564 - 1;
      }
      uStack_350 = (longlong **)CONCAT44(uStack_350._4_4_,3);
      pplStack_358 = (longlong **)((ulonglong)pplStack_358 & 0xffffffffffff0000);
      FUN_141391170(param_1,sVar27,uVar12,uVar13 & 0xffff);
      func_0x000140075090(param_1);
    }
    FUN_141388210(param_1);
  }
LAB_1413f38f9:
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_378);
  return;
code_r0x0001413f345f:
  param_1 = lStack_248;
  if (sVar30 == -1) goto code_r0x0001413f346e;
  goto code_r0x0001413f3503;
}

