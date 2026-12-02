/* PE:6aea05a1:02734000; RVA 0xe6cc0..0xeb560; Ghidra 12.1.2; recovered switch targets; original warnings retained. */

/* WARNING: Switch with 1 destination removed at 0x0001400e9f1c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_switch_e6cc0(short *param_1,longlong param_2,longlong param_3,longlong param_4,
                       longlong param_5,longlong param_6,ushort param_7)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ushort *puVar16;
  short *psVar17;
  byte *pbVar18;
  undefined2 *puVar19;
  longlong *plVar20;
  undefined *puVar21;
  uint *puVar22;
  undefined1 uVar23;
  longlong lVar24;
  int *piVar25;
  int iVar26;
  ulonglong uVar27;
  uint uVar28;
  ulonglong uVar29;
  ushort uVar30;
  short sVar31;
  undefined2 uVar32;
  uint uVar33;
  ulonglong uVar34;
  bool bVar35;
  bool bVar36;
  undefined1 auStack_2d8 [32];
  uint *puStack_2b8;
  ushort *puStack_2b0;
  ushort uStack_2a8;
  char cStack_298;
  undefined4 uStack_288;
  undefined1 uStack_284;
  undefined2 uStack_282;
  undefined2 uStack_280;
  undefined2 uStack_27e;
  undefined2 uStack_26c;
  longlong lStack_268;
  longlong lStack_260;
  uint uStack_24c;
  ushort auStack_238 [4];
  longlong lStack_230;
  int iStack_228;
  ushort auStack_224 [2];
  ushort auStack_220 [4];
  short *psStack_218;
  longlong lStack_210;
  ulonglong uStack_208;
  uint uStack_200;
  int iStack_1fc;
  longlong lStack_1f8;
  short *psStack_1f0;
  longlong lStack_1e8;
  longlong lStack_1e0;
  longlong lStack_1d8;
  longlong lStack_1d0;
  longlong lStack_1c8;
  longlong lStack_1c0;
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [16];
  longlong lStack_188;
  undefined1 auStack_178 [32];
  longlong lStack_158;
  longlong lStack_150;
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_2d8;
  lStack_1d8 = param_5;
  lStack_1e8 = param_6;
  lStack_230 = param_2;
  psStack_218 = param_1;
  lStack_1f8 = param_4;
  if ((param_1[0x2142] == 0) ||
     (lStack_210 = func_0x0001400bd090(0x14250eec8,*(undefined2 *)(param_3 + 0xa4)), lStack_210 == 0
     )) goto LAB_1400eb481;
  cVar5 = func_0x0001400735c0(param_6 + 0x90,1);
  cStack_298 = cVar5;
  func_0x000140070cc0(auStack_118);
  func_0x000140070cc0(auStack_f8);
  func_0x000140070cc0(auStack_b8);
  func_0x000140070cc0(auStack_d8);
  func_0x000140070cc0(auStack_98);
  func_0x000140070cc0(auStack_78);
  func_0x000140070cc0(auStack_1b8);
  if (param_4 == 0) {
    if (param_2 == 0) {
      func_0x000140070bb0(auStack_118,&UNK_14160973c);
      func_0x000140070bb0(auStack_b8,&UNK_1416097b4);
      puVar21 = &UNK_14160973c;
      goto LAB_1400e6f6a;
    }
    puStack_2b8 = (uint *)CONCAT71(puStack_2b8._1_7_,1);
    FUN_141346d40(param_2,auStack_118,1);
    if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
      func_0x000140070bb0(auStack_b8,&UNK_1416044e8);
    }
    else {
      FUN_140070bd0(auStack_b8,auStack_118);
      func_0x000140070b90(auStack_b8,&UNK_1416044e4);
    }
    if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
      puVar21 = &UNK_141603f10;
      goto LAB_1400e6f6a;
    }
    FUN_140abe1d0(*(undefined1 *)(param_2 + 0x12e),auStack_98,1);
  }
  else {
    func_0x000140070cc0(auStack_198);
    func_0x000140070bb0(auStack_118,&UNK_141608c3c);
    cVar6 = (**(code **)(**(longlong **)(param_4 + 0x98) + 0x2a8))();
    if (((cVar6 == '\0') &&
        (sVar7 = (**(code **)**(undefined8 **)(param_4 + 0x98))(), sVar7 != 0x27)) &&
       (sVar7 = (**(code **)**(undefined8 **)(param_4 + 0x98))(), sVar7 != 0x41)) {
      if ((*(uint *)(param_4 + 0x48) & 0x480) == 0) {
        puVar21 = &UNK_1416097a8;
        goto LAB_1400e6f10;
      }
    }
    else {
      puVar21 = &UNK_1416097c0;
LAB_1400e6f10:
      func_0x000140070b90(auStack_118,puVar21);
    }
    FUN_140c7d140(*(undefined8 *)(param_4 + 0x98),auStack_198,0);
    func_0x0001400bb340(auStack_118,auStack_198);
    func_0x000140070bb0(auStack_b8,&UNK_1416097b4);
    func_0x000140069460(auStack_198);
    puVar21 = &UNK_1416097b8;
LAB_1400e6f6a:
    func_0x000140070bb0(auStack_98,puVar21);
  }
  puStack_2b8 = (uint *)CONCAT71(puStack_2b8._1_7_,1);
  FUN_141346d40(param_3,auStack_f8,1);
  if ((_DAT_1418be238 == 1) && (param_3 == _DAT_142407590)) {
    func_0x000140070bb0(auStack_d8,&UNK_1416044e8);
  }
  else {
    FUN_140070bd0(auStack_d8,auStack_f8);
    func_0x000140070b90(auStack_d8,&UNK_1416044e4);
  }
  if ((_DAT_1418be238 == 1) && (param_3 == _DAT_142407590)) {
    func_0x000140070bb0(auStack_78,&UNK_141603f10);
  }
  else {
    FUN_140abe1d0(*(undefined1 *)(param_3 + 0x12e),auStack_78,1);
  }
  lVar10 = lStack_230;
  if (param_1[0x20e2] != 0) {
    if (param_1[0x20d1] == 0) {
      if (param_1[0x20f1] != 0) {
        sVar7 = param_1[0x2108];
        if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) == 0) {
          FUN_140070bd0(auStack_1b8,auStack_118);
          func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
          func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x20);
          func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
          func_0x0001400bb340(auStack_1b8,auStack_f8);
          puVar21 = &UNK_141609758;
          if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 4) == 0) {
            puVar21 = &UNK_141609798;
          }
          func_0x000140070b90(auStack_1b8,puVar21);
          func_0x000140070cc0(auStack_198);
          if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
            puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
            FUN_14134cee0(param_3,auStack_198,param_1[(longlong)sVar7 * 0x54 + 10],0);
          }
          else {
            lVar10 = FUN_140073d10(&DAT_1424078d0,
                                   *(undefined4 *)(param_1 + (longlong)sVar7 * 0x54 + 2));
            if (lVar10 != 0) {
              FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
            }
          }
          func_0x0001400bb340(auStack_1b8,auStack_198);
          if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 1) == 0) {
            if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 2) != 0) {
              puVar21 = &UNK_141609850;
              goto LAB_1400e759a;
            }
          }
          else {
            puVar21 = &UNK_141609788;
LAB_1400e759a:
            func_0x000140070b90(auStack_1b8,puVar21);
          }
          cVar5 = func_0x000140070b50(param_1 + (longlong)sVar7 * 0x54 + 0x30);
          if (cVar5 == '\0') {
            func_0x000140070b90(auStack_1b8,&UNK_141609848);
            func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x30);
          }
          func_0x000140069460(auStack_198);
          param_2 = lStack_230;
        }
        else {
          FUN_140070bd0(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x10);
        }
        if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x40) != 0) goto LAB_1400e7254;
        puVar21 = &UNK_141609860;
        if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x10) == 0) {
          puVar21 = &UNK_1416097e8;
        }
        goto LAB_1400e725b;
      }
      if (param_1[0x20e9] == 0) {
        if (param_1[0x20ea] == 0) {
          if (param_1[0x20e3] == 0) {
            if (param_1[0x20dd] == 0) {
              if (param_1[0x20f3] == 0) {
                if ((param_1[0x20d5] == 0) && (param_1[0x20d4] == 0)) {
                  sVar7 = param_1[0x2108];
                  if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) != 0) {
                    FUN_140070bd0(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x10);
                    func_0x000140070b90(auStack_1b8,&UNK_1416096b8);
                    lVar10 = lStack_230;
                    cVar5 = cStack_298;
                    goto LAB_1400e741f;
                  }
                  FUN_140070bd0(auStack_1b8,auStack_118);
                  func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                  func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x20);
                  func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                  func_0x0001400bb340(auStack_1b8,auStack_f8);
                  puVar21 = &UNK_141609758;
                  if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 4) == 0) {
                    puVar21 = &UNK_141609798;
                  }
                  func_0x000140070b90(auStack_1b8,puVar21);
                  func_0x000140070cc0(auStack_198);
                  if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
                    puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                    FUN_14134cee0(param_3,auStack_198,param_1[(longlong)sVar7 * 0x54 + 10],0);
                  }
                  else {
                    lVar10 = FUN_140073d10(&DAT_1424078d0,
                                           *(undefined4 *)(param_1 + (longlong)sVar7 * 0x54 + 2));
                    if (lVar10 != 0) {
                      FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
                    }
                  }
                  func_0x0001400bb340(auStack_1b8,auStack_198);
                  if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 1) == 0) {
                    if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 2) != 0) {
                      puVar21 = &UNK_141609850;
                      goto LAB_1400e85ff;
                    }
                  }
                  else {
                    puVar21 = &UNK_141609788;
LAB_1400e85ff:
                    func_0x000140070b90(auStack_1b8,puVar21);
                  }
                  cVar5 = func_0x000140070b50(param_1 + (longlong)sVar7 * 0x54 + 0x30);
                  if (cVar5 == '\0') {
                    func_0x000140070b90(auStack_1b8,&UNK_141609848);
                    func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x30);
                  }
                  func_0x000140070b90(auStack_1b8,&UNK_1416096b8);
                  func_0x00014007f210(&uStack_288);
                  if (_DAT_1418be238 == 1) {
                    lVar10 = param_2;
                    if (param_4 != 0) {
                      lVar10 = *(longlong *)(param_4 + 0x18);
                    }
                    if (lVar10 == _DAT_142407590) {
                      uStack_288._2_2_ = 3;
                      uStack_284 = 1;
                    }
                    else if (param_3 == _DAT_142407590) {
LAB_1400e8729:
                      uStack_288._2_2_ = 4;
                      uStack_284 = 1;
                    }
                    else {
                      if ((lVar10 != 0) &&
                         (*(int *)(lVar10 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130))) {
                        uStack_288._2_2_ = 3;
                        goto LAB_1400e877f;
                      }
                      uStack_284 = 0;
                      if (*(int *)(param_3 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
                        uStack_288._2_2_ = 4;
                      }
                      else {
                        uStack_288._2_2_ = 7;
                      }
                    }
                  }
                  else {
                    lVar10 = param_2;
                    if (param_4 != 0) {
                      lVar10 = *(longlong *)(param_4 + 0x18);
                    }
                    if ((lVar10 == 0) || (cVar5 = func_0x0001413a7620(lVar10), cVar5 == '\0')) {
                      cVar5 = func_0x0001413a7620(param_3);
                      if (cVar5 != '\0') goto LAB_1400e8729;
                      if ((lVar10 == 0) || (cVar5 = func_0x0001413a7720(lVar10), cVar5 == '\0')) {
                        cVar5 = func_0x0001413a7720(param_3);
                        if (cVar5 == '\0') {
                          uStack_288._2_2_ = 7;
                        }
                        else {
                          uStack_288._2_2_ = 4;
                        }
                      }
                      else {
                        uStack_288._2_2_ = 3;
                      }
LAB_1400e877f:
                      uStack_284 = 0;
                    }
                    else {
                      uStack_288._2_2_ = 3;
                      uStack_284 = 1;
                    }
                  }
                  cVar5 = cStack_298;
                  uStack_26c = 2000;
                  uStack_288 = CONCAT22(uStack_288._2_2_,0x26);
                  uStack_282 = *(undefined2 *)(param_3 + 0xa8);
                  uStack_280 = *(undefined2 *)(param_3 + 0xaa);
                  uStack_27e = *(undefined2 *)(param_3 + 0xac);
                  lStack_268 = param_2;
                  if (param_4 != 0) {
                    lStack_268 = *(longlong *)(param_4 + 0x18);
                  }
                  if (cStack_298 != '\0') {
                    uStack_24c = uStack_24c | 1;
                  }
                  lStack_260 = param_3;
                  FUN_1400e5250(0x142505cd0,auStack_1b8,&uStack_288);
                  func_0x000140069460(auStack_198);
                  lVar10 = lStack_230;
                  goto LAB_1400e741f;
                }
                func_0x000140070cc0(&lStack_158);
                sVar7 = param_1[0x2108];
                if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) == 0) {
                  FUN_140070bd0(auStack_1b8,auStack_118);
                  func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                  func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x20);
                  func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                  func_0x0001400bb340(auStack_1b8,auStack_f8);
                  puVar21 = &UNK_141609758;
                  if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 4) == 0) {
                    puVar21 = &UNK_141609798;
                  }
                  func_0x000140070b90(auStack_1b8,puVar21);
                  func_0x000140070cc0(auStack_198);
                  if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
                    puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                    FUN_14134cee0(param_3,auStack_198,param_1[(longlong)sVar7 * 0x54 + 10]);
                  }
                  else {
                    lVar10 = FUN_140073d10(&DAT_1424078d0,
                                           *(undefined4 *)(param_1 + (longlong)sVar7 * 0x54 + 2));
                    if (lVar10 != 0) {
                      FUN_140c7d140(lVar10,auStack_198,0);
                    }
                  }
                  func_0x0001400bb340(auStack_1b8,auStack_198);
                  if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 1) == 0) {
                    if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 2) != 0) {
                      puVar21 = &UNK_141609850;
                      goto LAB_1400e892f;
                    }
                  }
                  else {
                    puVar21 = &UNK_141609788;
LAB_1400e892f:
                    func_0x000140070b90(auStack_1b8,puVar21);
                  }
                  cVar5 = func_0x000140070b50(param_1 + (longlong)sVar7 * 0x54 + 0x30);
                  if (cVar5 == '\0') {
                    func_0x000140070b90(auStack_1b8,&UNK_141609848);
                    func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x30);
                  }
                  func_0x000140069460(auStack_198);
                }
                else {
                  FUN_140070bd0(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x10);
                }
                uVar29 = 0;
                uStack_208 = 0;
                psStack_1f0 = (short *)0x0;
                if (0 < param_1[0x20d0]) {
                  psStack_1f0 = param_1 + (longlong)param_1[0x20f6] * 0x54;
                }
                auStack_238[0] = CONCAT11(auStack_238[0]._1_1_,1);
                iVar26 = (int)param_1[0x20d5] + (int)param_1[0x20d4];
                uStack_200 = 0;
                iStack_228 = iVar26;
                if (param_1[0x2142] < 1) {
LAB_1400e98ff:
                  if ((psStack_1f0 != (short *)0x0) &&
                     (lVar10 = FUN_140073d10(&DAT_1424078d0,*(undefined4 *)(psStack_1f0 + 2)),
                     lVar10 != 0)) {
                    func_0x000140070b90(auStack_1b8,&UNK_141609c10);
                    func_0x000140070cc0(auStack_138);
                    FUN_140c7d140(lVar10,auStack_138,0,0xffffffff);
                    func_0x0001400bb340(auStack_1b8,auStack_138);
                    func_0x000140069460(auStack_138);
                  }
                }
                else {
                  lStack_1d0 = 0;
                  uVar13 = uVar29;
                  iVar9 = iVar26;
                  do {
                    lVar10 = lStack_1d0;
                    psVar17 = psStack_218;
                    uVar33 = (uint)uVar13;
                    sVar7 = param_1[lStack_1d0 * 0x54];
                    if ((ushort)(sVar7 - 4U) < 2) {
                      iVar9 = iVar9 + -1;
                      uVar8 = 0xffff;
                      uVar30 = 0xffff;
                      iStack_1fc = iVar9;
                      if (sVar7 == 5) {
                        param_1 = psVar17;
                        if (((param_5 == 0) ||
                            (lVar14 = FUN_1400e4c60(param_5,*(undefined4 *)
                                                             (psStack_218 + lStack_1d0 * 0x54 + 4)),
                            lStack_1c0 = lVar14, lVar14 == 0)) ||
                           (lVar10 = FUN_1400e4c60(param_5,*(undefined4 *)
                                                            (psVar17 + lVar10 * 0x54 + 6)),
                           lStack_1c8 = lVar10, lVar10 == 0)) break;
                        if ((iVar9 != 0) || (puVar21 = &UNK_14160438c, iStack_228 < 2)) {
                          puVar21 = &UNK_141604394;
                        }
                        func_0x000140070b90(auStack_1b8,puVar21);
                        lVar24 = lStack_210;
                        auStack_224[0] = *(ushort *)(lVar14 + 4);
                        auStack_220[0] = *(ushort *)(lVar10 + 4);
                        uVar33 = *(uint *)(lVar14 + 100) & 0x10000000;
                        if ((uVar33 == 0) && ((*(uint *)(lVar10 + 100) & 0x10000000) == 0)) {
                          plVar20 = (longlong *)
                                    func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                        (longlong)(short)auStack_220[0]);
                          plVar20 = (longlong *)
                                    func_0x000140070850(*plVar20 + 0x58,
                                                        (longlong)*(short *)(lVar10 + 6));
                          plVar20 = (longlong *)
                                    func_0x000140070850(lVar24 + 0x208,
                                                        (longlong)*(int *)(*plVar20 + 0x20));
                          lVar24 = *plVar20;
                          lVar15 = FUN_1414c6fe0(0x1423f3970,*(undefined2 *)(lVar24 + 0xd0),
                                                 *(undefined4 *)(lVar24 + 0xd4));
                          bVar36 = false;
                          if (lVar15 != 0) {
                            uVar33 = *(uint *)(lVar10 + 100);
                            if ((uVar33 & 1) == 0) {
                              if ((uVar33 & 2) == 0) {
                                if ((uVar33 >> 0x10 & 1) == 0) {
                                  if ((uVar33 >> 0x13 & 1) == 0) {
                                    if ((uVar33 >> 0x16 & 1) == 0) {
                                      if ((uVar33 >> 0x19 & 1) == 0) {
                                        bVar36 = false;
                                        if (24999 < *(int *)(lVar15 + 0x278)) {
                                          bVar36 = true;
                                        }
                                      }
                                      else {
                                        bVar36 = 24999 < *(int *)(lVar15 + 0x26c);
                                      }
                                    }
                                    else {
                                      bVar36 = 24999 < *(int *)(lVar15 + 0x274);
                                    }
                                  }
                                  else {
                                    bVar36 = 24999 < *(int *)(lVar15 + 0x280);
                                  }
                                }
                                else {
                                  bVar36 = 24999 < *(int *)(lVar15 + 0x27c);
                                }
                              }
                              else {
                                bVar36 = 24999 < *(int *)(lVar15 + 0x278);
                              }
                            }
                            else {
                              bVar36 = 24999 < *(int *)(lVar15 + 0x270);
                            }
                          }
                          plVar20 = (longlong *)
                                    func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                        (longlong)*(short *)(lVar10 + 4));
                          uVar29 = func_0x000140070480(*plVar20 + 0x58);
                          if ((uVar29 < 2) && (*(ushort *)(lVar10 + 4) == param_7)) {
                            bVar35 = true;
                          }
                          else {
                            bVar35 = false;
                          }
                          sVar31 = 0;
                          func_0x000140070cc0(auStack_198);
                          sVar7 = *(short *)(lVar10 + 0x98);
                          if (sVar7 < 100) {
                            if (0 < sVar7) goto LAB_1400e8c87;
                            if (*(int *)(lVar10 + 0x10) < 1) {
                              func_0x000140070bb0(auStack_198,&UNK_141609b38);
                            }
                            else {
                              func_0x000140070bb0(auStack_198,&UNK_141609b20);
                              sVar31 = 1;
                            }
                          }
                          else if (*(short *)(lVar10 + 0xc) < 100) {
LAB_1400e8c87:
                            if (bVar36 == false) {
                              if ((sVar7 < 100) ||
                                 (puVar21 = &UNK_141609a90, 0x18 < *(short *)(lVar10 + 0xc))) {
                                puVar21 = &UNK_141609b28;
                              }
                            }
                            else {
                              puVar21 = &UNK_141609a88;
                            }
                            func_0x000140070bb0(auStack_198,puVar21);
                            sVar31 = 2;
                          }
                          else if (bVar36 == false) {
                            func_0x000140070bb0(auStack_198,&UNK_141609aa0);
                            sVar31 = 3;
                          }
                          else if (bVar35) {
                            func_0x000140070bb0(auStack_198,&UNK_141609a88);
                            sVar31 = 3;
                          }
                          else {
                            func_0x000140070bb0(auStack_198,&UNK_141609a78);
                            sVar31 = 3;
                          }
                          puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                          FUN_14134cee0(param_3,&lStack_158,*(undefined2 *)(lVar10 + 4));
                          plVar20 = (longlong *)
                                    func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                        (longlong)*(short *)(lVar10 + 4));
                          uVar29 = func_0x000140070480(*plVar20 + 0x58);
                          if (uVar29 < 2) {
                            if (*(ushort *)(lVar10 + 4) == param_7) {
                              func_0x000140070b90(auStack_198,&UNK_141609b34);
                              if (((99 < *(short *)(lVar10 + 0x98)) &&
                                  (99 < *(short *)(lVar10 + 0xc))) && (bVar36 != false)) {
                                func_0x000140070b90(auStack_198,&UNK_141609af4);
                              }
                            }
                            else {
                              func_0x000140070b90(auStack_198,&UNK_141604818);
                              func_0x0001400bb340(auStack_198,&lStack_158);
                            }
                          }
                          else {
                            func_0x000140070b90(auStack_198,&UNK_141604818);
                            if (*(ushort *)(lVar10 + 4) != param_7) {
                              uVar11 = FUN_1400ec5e0(auStack_178,&lStack_158,&UNK_141608da4);
                              func_0x0001400bb340(auStack_198,uVar11);
                              func_0x000140069460(auStack_178);
                            }
                            func_0x0001400bb340(auStack_198,lVar24 + 0x30);
                          }
                          lVar24 = lStack_210;
                          if (lVar14 != lVar10) {
                            plVar20 = (longlong *)
                                      func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                          (longlong)*(short *)(lVar14 + 4));
                            plVar20 = (longlong *)
                                      func_0x000140070850(*plVar20 + 0x58,
                                                          (longlong)*(short *)(lVar14 + 6));
                            plVar20 = (longlong *)
                                      func_0x000140070850(lVar24 + 0x208,
                                                          (longlong)*(int *)(*plVar20 + 0x20));
                            lVar24 = *plVar20;
                            lVar15 = FUN_1414c6fe0(0x1423f3970,*(undefined2 *)(lVar24 + 0xd0),
                                                   *(undefined4 *)(lVar24 + 0xd4));
                            bVar35 = false;
                            if (lVar15 != 0) {
                              uVar33 = *(uint *)(lVar10 + 100);
                              if ((uVar33 & 1) == 0) {
                                if ((uVar33 & 2) == 0) {
                                  if ((uVar33 >> 0x10 & 1) == 0) {
                                    if ((uVar33 >> 0x13 & 1) == 0) {
                                      if ((uVar33 >> 0x16 & 1) == 0) {
                                        if ((uVar33 >> 0x19 & 1) == 0) {
                                          if (24999 < *(int *)(lVar15 + 0x278)) {
                                            bVar35 = true;
                                          }
                                        }
                                        else {
                                          bVar35 = 24999 < *(int *)(lVar15 + 0x26c);
                                        }
                                      }
                                      else {
                                        bVar35 = 24999 < *(int *)(lVar15 + 0x274);
                                      }
                                    }
                                    else {
                                      bVar35 = 24999 < *(int *)(lVar15 + 0x280);
                                    }
                                  }
                                  else {
                                    bVar35 = 24999 < *(int *)(lVar15 + 0x27c);
                                  }
                                }
                                else {
                                  bVar35 = 24999 < *(int *)(lVar15 + 0x278);
                                }
                              }
                              else {
                                bVar35 = 24999 < *(int *)(lVar15 + 0x270);
                              }
                            }
                            func_0x000140070b90(auStack_198,&UNK_141609aec);
                            sVar7 = *(short *)(lVar14 + 0x98);
                            if (sVar7 < 100) {
                              if (0 < sVar7) goto LAB_1400e8f5b;
                              if (*(int *)(lVar14 + 0x10) < 1) {
                                if (sVar31 != 0) {
                                  puVar21 = &UNK_141609b58;
                                  goto LAB_1400e8fcc;
                                }
                              }
                              else {
                                if (sVar31 == 1) goto LAB_1400e8fd5;
                                puVar21 = &UNK_141609ba8;
LAB_1400e8fcc:
                                func_0x000140070b90(auStack_198,puVar21);
                              }
                            }
                            else {
                              if (99 < *(short *)(lVar14 + 0xc)) {
                                if ((sVar31 != 3) || (bVar35 != bVar36)) {
                                  if (bVar35 == false) {
                                    func_0x000140070bb0(auStack_198,&UNK_141609b00);
                                  }
                                  else {
                                    func_0x000140070bb0(auStack_198,&UNK_141609b10);
                                  }
                                }
                                goto LAB_1400e8fd5;
                              }
LAB_1400e8f5b:
                              if ((sVar31 != 2) || (bVar35 != bVar36)) {
                                if (bVar35 == false) {
                                  if ((sVar7 < 100) || (0x18 < *(short *)(lVar14 + 0xc))) {
                                    puVar21 = &UNK_141609bb8;
                                    goto LAB_1400e8fcc;
                                  }
                                  func_0x000140070bb0(auStack_198,&UNK_141609b88);
                                }
                                else {
                                  func_0x000140070bb0(auStack_198,&UNK_141609b98);
                                }
                              }
                            }
LAB_1400e8fd5:
                            func_0x000140070b90(auStack_198,&UNK_141604818);
                            sVar7 = *(short *)(lVar14 + 4);
                            if (sVar7 == *(short *)(lVar10 + 4)) {
                              plVar20 = (longlong *)
                                        func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                            (longlong)sVar7);
                              uVar29 = func_0x000140070480(*plVar20 + 0x58);
                              if (1 < uVar29) goto LAB_1400e9074;
                              func_0x000140070b90(auStack_198,&UNK_1416099d0);
                            }
                            else {
                              puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                              FUN_14134cee0(param_3,&lStack_158,sVar7);
                              plVar20 = (longlong *)
                                        func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                            (longlong)*(short *)(lVar14 + 4));
                              uVar29 = func_0x000140070480(*plVar20 + 0x58);
                              if (1 < uVar29) {
                                if (*(ushort *)(lVar14 + 4) != param_7) {
                                  uVar11 = FUN_1400ec5e0(auStack_178,&lStack_158,&UNK_141608da4);
                                  func_0x0001400bb340(auStack_198,uVar11);
                                  func_0x000140069460(auStack_178);
                                }
LAB_1400e9074:
                                func_0x0001400bb340(auStack_198,lVar24 + 0x30);
                              }
                            }
                          }
                          func_0x0001400bb340(auStack_1b8,auStack_198);
                          func_0x000140069460(auStack_198);
                          uVar29 = uStack_208;
                          uVar30 = auStack_220[0];
                          uVar8 = auStack_224[0];
                          goto LAB_1400e90af;
                        }
                        auStack_238[0] = auStack_238[0] & 0xff00;
                        if (uVar33 == 0) {
                          lVar14 = lVar10;
                        }
                        plVar20 = (longlong *)
                                  func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                      (longlong)*(short *)(lVar14 + 4));
                        plVar20 = (longlong *)
                                  func_0x000140070850(*plVar20 + 0x58,
                                                      (longlong)*(short *)(lVar14 + 6));
                        iVar26 = *(int *)(*plVar20 + 0x68);
                        lStack_1e0 = 0;
                        sVar7 = -1;
                        lVar10 = lStack_1d8 + 8;
                        iVar9 = func_0x000140070480(lVar10);
                        iVar9 = iVar9 + -1;
                        if (-1 < iVar9) {
                          lVar24 = (longlong)iVar9;
                          do {
                            plVar20 = (longlong *)func_0x000140070850(lVar10,lVar24);
                            if ((*(int *)(*plVar20 + 0x9c) == iVar26) &&
                               ((plVar20 = (longlong *)func_0x000140070850(lVar10,lVar24),
                                *(short *)(*plVar20 + 6) < sVar7 || (sVar7 == -1)))) {
                              plVar20 = (longlong *)func_0x000140070850(lVar10,lVar24);
                              sVar7 = *(short *)(*plVar20 + 6);
                              plVar20 = (longlong *)func_0x000140070850(lVar10,lVar24);
                              lStack_1e0 = *plVar20;
                            }
                            lVar24 = lVar24 + -1;
                            iVar9 = iVar9 + -1;
                          } while (-1 < iVar9);
                        }
                        uVar29 = uStack_208;
                        if (uStack_208 != 0) {
                          func_0x000140070b90(auStack_1b8,&UNK_1416099e0);
                          sVar7 = *(short *)(uVar29 + 4);
                          if ((sVar7 == *(short *)(lStack_1c8 + 4)) &&
                             (sVar7 == *(short *)(lStack_1c0 + 4))) {
                            plVar20 = (longlong *)
                                      func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                          (longlong)sVar7);
                            uVar13 = func_0x000140070480(*plVar20 + 0x58);
                            if (uVar13 < 2) {
                              func_0x000140070b90(auStack_1b8,&UNK_1416099d0);
                            }
                            else {
LAB_1400e9316:
                              lVar10 = lStack_210;
                              plVar20 = (longlong *)
                                        func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                            (longlong)*(short *)(uVar29 + 4));
                              plVar20 = (longlong *)
                                        func_0x000140070850(*plVar20 + 0x58,
                                                            (longlong)*(short *)(uVar29 + 6));
                              plVar20 = (longlong *)
                                        func_0x000140070850(lVar10 + 0x208,
                                                            (longlong)*(int *)(*plVar20 + 0x20));
                              if (*plVar20 != 0) {
                                func_0x0001400bb340(auStack_1b8,*plVar20 + 0x30);
                              }
                            }
                          }
                          else {
                            puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                            FUN_14134cee0(param_3,&lStack_158);
                            plVar20 = (longlong *)
                                      func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                          (longlong)*(short *)(uVar29 + 4));
                            uVar13 = func_0x000140070480(*plVar20 + 0x58);
                            if (1 < uVar13) {
                              if (*(ushort *)(uVar29 + 4) != param_7) {
                                uVar11 = FUN_1400ec5e0(auStack_178,&lStack_158,&UNK_141608da4);
                                func_0x0001400bb340(auStack_1b8,uVar11);
                                func_0x000140069460(auStack_178);
                              }
                              goto LAB_1400e9316;
                            }
                          }
                          func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                        }
                        func_0x000140070b90(auStack_1b8,&UNK_141609ab8);
                        if (*(ushort *)(lVar14 + 4) != param_7) {
                          func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                          puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                          FUN_14134cee0(param_3,&lStack_158,*(undefined2 *)(lVar14 + 4));
                          plVar20 = (longlong *)
                                    func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                        (longlong)*(short *)(lVar14 + 4));
                          uVar29 = func_0x000140070480(*plVar20 + 0x58);
                          if (uVar29 < 2) {
                            func_0x0001400bb340(auStack_1b8,&lStack_158);
                          }
                          else {
                            uVar11 = FUN_1400ec5e0(auStack_178,&lStack_158,&UNK_1416044e4);
                            func_0x0001400bb340(auStack_1b8,uVar11);
                            func_0x000140069460(auStack_178);
                          }
                        }
                        plVar20 = (longlong *)
                                  func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                      (longlong)*(short *)(lVar14 + 4));
                        uVar29 = func_0x000140070480(*plVar20 + 0x58);
                        if (uVar29 < 2) {
                          lVar10 = lStack_210;
                          if (*(ushort *)(lVar14 + 4) == param_7) {
                            func_0x000140070b90(auStack_1b8,&UNK_141609aac);
                            lVar10 = lStack_210;
                          }
                        }
                        else {
                          func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                          lVar10 = lStack_210;
                          plVar20 = (longlong *)
                                    func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                        (longlong)*(short *)(lVar14 + 4));
                          plVar20 = (longlong *)
                                    func_0x000140070850(*plVar20 + 0x58,
                                                        (longlong)*(short *)(lVar14 + 6));
                          plVar20 = (longlong *)
                                    func_0x000140070850(lVar10 + 0x208,
                                                        (longlong)*(int *)(*plVar20 + 0x20));
                          func_0x0001400bb340(auStack_1b8,*plVar20 + 0x30);
                        }
                        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                        lVar24 = lStack_1e0;
                        if ((lStack_1e0 == 0) || (lStack_1e0 == lVar14)) {
                          func_0x000140070b90(auStack_1b8,&UNK_141609ad8);
                          goto LAB_1400e98b7;
                        }
                        func_0x000140070b90(auStack_1b8,&UNK_141609ac8);
                        if (*(ushort *)(lVar24 + 4) != param_7) {
                          puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                          FUN_14134cee0(param_3,&lStack_158);
                          plVar20 = (longlong *)
                                    func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                        (longlong)*(short *)(lVar24 + 4));
                          uVar29 = func_0x000140070480(*plVar20 + 0x58);
                          if (uVar29 < 2) {
                            func_0x0001400bb340(auStack_1b8,&lStack_158);
                          }
                          else {
                            uVar11 = FUN_1400ec5e0(auStack_178,&lStack_158,&UNK_1416044e4);
                            func_0x0001400bb340(auStack_1b8,uVar11);
                            func_0x000140069460(auStack_178);
                          }
                        }
                        plVar20 = (longlong *)
                                  func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                      (longlong)*(short *)(lVar24 + 4));
                        uVar29 = func_0x000140070480(*plVar20 + 0x58);
                        if (uVar29 < 2) goto LAB_1400e98b7;
                        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                        plVar20 = (longlong *)
                                  func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                      (longlong)*(short *)(lVar24 + 4));
                        plVar20 = (longlong *)
                                  func_0x000140070850(*plVar20 + 0x58,
                                                      (longlong)*(short *)(lVar24 + 6));
                        plVar20 = (longlong *)
                                  func_0x000140070850(lVar10 + 0x208,
                                                      (longlong)*(int *)(*plVar20 + 0x20));
                        lVar10 = *plVar20;
LAB_1400e98a7:
                        func_0x0001400bb340(auStack_1b8,lVar10 + 0x30);
                      }
                      else {
                        if (sVar7 != 4) goto LAB_1400e90af;
                        if ((iVar9 != 0) || (puVar21 = &UNK_14160438c, iVar26 < 2)) {
                          puVar21 = &UNK_141604394;
                        }
                        func_0x000140070b90(auStack_1b8,puVar21);
                        psVar17 = psStack_218;
                        puVar16 = (ushort *)
                                  func_0x000140070a70(*(longlong *)(param_3 + 0x5f8) + 0x68,
                                                      (longlong)
                                                      *(int *)(psStack_218 + lVar10 * 0x54 + 2));
                        uVar8 = *puVar16;
                        psVar17 = (short *)func_0x000140070a70(*(longlong *)(param_3 + 0x5f8) + 0x80
                                                               ,(longlong)
                                                                *(int *)(psVar17 + lVar10 * 0x54 + 2
                                                                        ));
                        lVar14 = lStack_210;
                        sVar7 = *psVar17;
                        plVar20 = (longlong *)
                                  func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                      (longlong)(short)uVar8);
                        plVar20 = (longlong *)func_0x000140070850(*plVar20 + 0x58,(longlong)sVar7);
                        plVar20 = (longlong *)
                                  func_0x000140070850(lVar14 + 0x208,
                                                      (longlong)*(int *)(*plVar20 + 0x20));
                        lVar14 = *plVar20;
                        param_1 = psStack_218;
                        if (lVar14 == 0) break;
                        func_0x000140070b90(auStack_1b8,&UNK_141609b48);
                        if (*(int *)(psStack_218 + lVar10 * 0x54 + 6) < 1) {
                          auStack_238[0] = auStack_238[0] & 0xff00;
                          if (*(int *)(psStack_218 + lVar10 * 0x54 + 4) < 100) {
                            puVar21 = &UNK_141609bf0;
                            goto LAB_1400e9709;
                          }
                        }
                        else {
                          iVar26 = *(int *)(psStack_218 + lVar10 * 0x54 + 4) -
                                   *(int *)(psStack_218 + lVar10 * 0x54 + 6);
                          if (iVar26 < 0x4b) {
                            if (iVar26 < 0x32) {
                              puVar21 = &UNK_141609c00;
                            }
                            else {
                              puVar21 = &UNK_141609b68;
                            }
                          }
                          else {
                            puVar21 = &UNK_141609b78;
                          }
LAB_1400e9709:
                          func_0x000140070b90(auStack_1b8,puVar21);
                        }
                        func_0x000140070b90(auStack_1b8,&UNK_141604818);
                        func_0x000140070cc0(auStack_138);
                        puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                        FUN_14134cee0(param_3,auStack_138,uVar8);
                        plVar20 = (longlong *)
                                  func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                      (longlong)(short)uVar8);
                        uVar29 = func_0x000140070480(*plVar20 + 0x58);
                        if ((1 < uVar29) && (uVar8 != param_7)) {
                          uVar11 = FUN_1400ec5e0(auStack_178,auStack_138,&UNK_141608da4);
                          func_0x0001400bb340(auStack_1b8,uVar11);
                          func_0x000140069460(auStack_178);
                        }
                        func_0x0001400bb340(auStack_1b8,lVar14 + 0x30);
                        func_0x000140069460(auStack_138);
                        uVar29 = uStack_208;
                        uVar30 = 0xffff;
LAB_1400e90af:
                        if (uVar29 != 0) {
                          auStack_238[0] = auStack_238[0] & 0xff00;
                          func_0x000140070b90(auStack_1b8,&UNK_141609c20);
                          bVar36 = false;
                          uVar1 = *(ushort *)(uVar29 + 4);
                          if ((uVar1 == uVar8) && (uVar1 == uVar30)) {
                            plVar20 = (longlong *)
                                      func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                          (longlong)(short)uVar1);
                            uVar13 = func_0x000140070480(*plVar20 + 0x58);
                            if (uVar13 < 2) {
                              func_0x000140070b90(auStack_1b8,&UNK_1416099d0);
                            }
                            else {
LAB_1400e9866:
                              lVar10 = lStack_210;
                              plVar20 = (longlong *)
                                        func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                            (longlong)*(short *)(uVar29 + 4));
                              plVar20 = (longlong *)
                                        func_0x000140070850(*plVar20 + 0x58,
                                                            (longlong)*(short *)(uVar29 + 6));
                              plVar20 = (longlong *)
                                        func_0x000140070850(lVar10 + 0x208,
                                                            (longlong)*(int *)(*plVar20 + 0x20));
                              lVar10 = *plVar20;
                              if (lVar10 != 0) goto LAB_1400e98a7;
                            }
                          }
                          else {
                            func_0x000140070cc0(auStack_138);
                            puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                            FUN_14134cee0(param_3,auStack_138,*(undefined2 *)(uVar29 + 4));
                            plVar20 = (longlong *)
                                      func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                          (longlong)*(short *)(uVar29 + 4));
                            uVar13 = func_0x000140070480(*plVar20 + 0x58);
                            if (1 < uVar13) {
                              if (*(ushort *)(uVar29 + 4) != param_7) {
                                uVar11 = FUN_1400ec5e0(auStack_178,auStack_138,&UNK_141608da4);
                                func_0x0001400bb340(auStack_1b8,uVar11);
                                func_0x000140069460(auStack_178);
                              }
                              bVar36 = true;
                            }
                            func_0x000140069460(auStack_138);
                            if (bVar36) goto LAB_1400e9866;
                          }
                        }
                      }
LAB_1400e98b7:
                      uVar29 = 0;
                      uStack_208 = 0;
                      param_1 = psStack_218;
                      param_5 = lStack_1d8;
                      iVar26 = iStack_228;
                      iVar9 = iStack_1fc;
                      uVar33 = uStack_200;
                    }
                    else if (((sVar7 == 2) && (param_5 != 0)) &&
                            (uVar13 = FUN_1400e4c60(param_5,*(undefined4 *)
                                                             (param_1 + lStack_1d0 * 0x54 + 2)),
                            iVar26 = iStack_228, uVar13 != 0)) {
                      uVar29 = uVar13;
                      uStack_208 = uVar13;
                    }
                    uStack_200 = uVar33 + 1;
                    uVar13 = (ulonglong)uStack_200;
                    lStack_1d0 = lStack_1d0 + 1;
                  } while ((int)uStack_200 < (int)param_1[0x2142]);
                  if ((char)auStack_238[0] != '\0') goto LAB_1400e98ff;
                }
                iVar26 = 0;
                psVar17 = param_1;
                if (0 < param_1[0x2142]) {
                  do {
                    if (*psVar17 == 0xe) {
                      func_0x000140070b90(auStack_1b8,&UNK_141609bd0);
                      func_0x000140070cc0(auStack_198);
                      if ((_DAT_1418be238 == 1) && (param_3 == _DAT_142407590)) {
                        func_0x000140070bb0(auStack_198,&UNK_141609bc4);
                      }
                      else {
                        FUN_140abe2f0(*(undefined1 *)(param_3 + 0x12e),auStack_198,0);
                      }
                      func_0x0001400bb340(auStack_1b8,auStack_198);
                      if ((*(byte **)(param_3 + 0xd80) == (byte *)0x0) ||
                         ((**(byte **)(param_3 + 0xd80) & 1) == 0)) {
                        cVar5 = func_0x0001400e4bf0(0x14250eec8,*(undefined2 *)(param_3 + 0xa4),0x40
                                                   );
                        if (cVar5 != '\0') {
                          func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                          iVar9 = FUN_140073560(4);
                          if (iVar9 == 0) {
                            puVar21 = &UNK_141609ca8;
                          }
                          else if (iVar9 == 1) {
                            puVar21 = &UNK_141609c9c;
                          }
                          else if (iVar9 == 2) {
                            puVar21 = &UNK_141609c40;
                          }
                          else {
                            if (iVar9 != 3) goto LAB_1400e9ad2;
                            puVar21 = &UNK_141609c38;
                          }
                          goto LAB_1400e9ac9;
                        }
                      }
                      else {
                        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                        iVar9 = FUN_140073560(4);
                        if (iVar9 == 0) {
                          puVar21 = &UNK_141609be8;
                        }
                        else if (iVar9 == 1) {
                          puVar21 = &UNK_141609be0;
                        }
                        else if (iVar9 == 2) {
                          puVar21 = &UNK_141609c90;
                        }
                        else {
                          if (iVar9 != 3) goto LAB_1400e9ad2;
                          puVar21 = &UNK_141609c84;
                        }
LAB_1400e9ac9:
                        func_0x000140070b90(auStack_1b8,puVar21);
                      }
LAB_1400e9ad2:
                      func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                      func_0x000140070cc0(auStack_138);
                      puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                      FUN_14134cee0(param_3,auStack_138,psVar17[10],0);
                      func_0x0001400bb340(auStack_1b8,auStack_138);
                      func_0x000140069460(auStack_138);
                      func_0x000140069460(auStack_198);
                    }
                    iVar26 = iVar26 + 1;
                    psVar17 = psVar17 + 0x54;
                  } while (iVar26 < param_1[0x2142]);
                }
                func_0x000140070b90(auStack_1b8,&UNK_1416096b8);
                func_0x00014007f210(&uStack_288);
                param_4 = lStack_1f8;
                lVar10 = lStack_230;
                if (_DAT_1418be238 == 1) {
                  lVar14 = lStack_230;
                  if (lStack_1f8 != 0) {
                    lVar14 = *(longlong *)(lStack_1f8 + 0x18);
                  }
                  if (lVar14 == _DAT_142407590) {
                    uStack_288._2_2_ = 3;
                    uStack_284 = 1;
                  }
                  else if (param_3 == _DAT_142407590) {
                    uStack_288._2_2_ = 4;
                    uStack_284 = 1;
                  }
                  else {
                    if ((lVar14 != 0) &&
                       (*(int *)(lVar14 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130))) {
                      uStack_288._2_2_ = 3;
                      goto LAB_1400e9c7b;
                    }
                    uStack_284 = 0;
                    if (*(int *)(param_3 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
                      uStack_288._2_2_ = 4;
                    }
                    else {
                      uStack_288._2_2_ = 7;
                    }
                  }
                }
                else {
                  lVar14 = lStack_230;
                  if (lStack_1f8 != 0) {
                    lVar14 = *(longlong *)(lStack_1f8 + 0x18);
                  }
                  if ((lVar14 == 0) || (cVar5 = func_0x0001413a7620(lVar14), cVar5 == '\0')) {
                    cVar5 = func_0x0001413a7620(param_3);
                    if (cVar5 == '\0') {
                      if ((lVar14 == 0) || (cVar5 = func_0x0001413a7720(lVar14), cVar5 == '\0')) {
                        cVar5 = func_0x0001413a7720(param_3);
                        if (cVar5 != '\0') {
                          uStack_288._2_2_ = 4;
                          uStack_284 = 0;
                          goto LAB_1400e9c85;
                        }
                        uStack_288._2_2_ = 7;
                      }
                      else {
                        uStack_288._2_2_ = 3;
                      }
LAB_1400e9c7b:
                      uStack_284 = 0;
                    }
                    else {
                      uStack_288._2_2_ = 4;
                      uStack_284 = 1;
                    }
                  }
                  else {
                    uStack_288._2_2_ = 3;
                    uStack_284 = 1;
                  }
                }
LAB_1400e9c85:
                cVar5 = cStack_298;
                uStack_26c = 2000;
                uStack_288 = CONCAT22(uStack_288._2_2_,0x26);
                uStack_282 = *(undefined2 *)(param_3 + 0xa8);
                uStack_280 = *(undefined2 *)(param_3 + 0xaa);
                uStack_27e = *(undefined2 *)(param_3 + 0xac);
                if (param_4 == 0) {
                  lStack_268 = lVar10;
                }
                else {
                  lStack_268 = *(longlong *)(param_4 + 0x18);
                }
                if (cStack_298 != '\0') {
                  uStack_24c = uStack_24c | 1;
                }
                lStack_260 = param_3;
                FUN_1400e5250(0x142505cd0,auStack_1b8,&uStack_288);
                func_0x000140069460(&lStack_158);
                param_6 = lStack_1e8;
                goto LAB_1400e741f;
              }
              sVar7 = param_1[0x2108];
              psVar17 = param_1 + (longlong)param_1[0x2119] * 0x54;
              bVar3 = false;
              bVar35 = false;
              bVar36 = false;
              bVar4 = false;
              psStack_1f0 = psVar17;
              if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
                uVar8 = param_7;
                if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) == 0) {
                  uVar8 = param_1[(longlong)sVar7 * 0x54 + 10];
                }
                lVar10 = (longlong)(short)uVar8;
                if (uVar8 != 0xffff) {
                  cVar5 = func_0x0001400e4d00(param_3);
                  if (cVar5 != '\0') {
                    plVar20 = (longlong *)
                              func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),lVar10);
                    func_0x000140070870(*plVar20 + 0x58,&uStack_208);
                    plVar20 = (longlong *)
                              func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),lVar10);
                    func_0x000140070860(*plVar20 + 0x58,&lStack_210);
                    puVar12 = (undefined1 *)func_0x000140070450(&uStack_208,auStack_238,&lStack_210)
                    ;
                    cVar5 = func_0x000140066de0(*puVar12,0);
                    bVar3 = false;
                    while (cVar5 != '\0') {
                      plVar20 = (longlong *)func_0x000140070440(&uStack_208);
                      if (0 < *(int *)(*plVar20 + 0x40)) {
                        bVar3 = true;
                      }
                      func_0x000140070430(&uStack_208);
                      puVar12 = (undefined1 *)
                                func_0x000140070450(&uStack_208,auStack_238,&lStack_210);
                      cVar5 = func_0x000140066de0(*puVar12,0);
                      psVar17 = psStack_1f0;
                    }
                  }
                  plVar20 = (longlong *)func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),lVar10)
                  ;
                  sVar31 = *(short *)(*plVar20 + 0x40);
                  if (sVar31 != -1) {
                    plVar20 = (longlong *)
                              func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),(longlong)sVar31)
                    ;
                    cVar5 = func_0x0001400735c0(*plVar20 + 0x48,1);
                    if (cVar5 == '\0') {
                      plVar20 = (longlong *)
                                func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),
                                                    (longlong)sVar31);
                      cVar5 = func_0x0001400735c0(*plVar20 + 0x48,2);
                      if (cVar5 == '\0') goto LAB_1400e7d9a;
                    }
                    plVar20 = (longlong *)
                              func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),lVar10);
                    cVar5 = func_0x0001400735c0(*plVar20 + 0x48,1);
                    if (cVar5 == '\0') {
                      plVar20 = (longlong *)
                                func_0x000140070850(*(undefined8 *)(param_3 + 0x5f8),lVar10);
                      cVar5 = func_0x0001400735c0(*plVar20 + 0x48,2);
                      if (cVar5 == '\0') {
                        bVar35 = true;
                        goto LAB_1400e7d9a;
                      }
                    }
                    bVar4 = true;
                    goto LAB_1400e7d9d;
                  }
                }
LAB_1400e7d9a:
                bVar36 = bVar35;
                bVar4 = false;
              }
LAB_1400e7d9d:
              if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) == 0) {
                FUN_140070bd0(auStack_1b8,auStack_118);
                func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x20);
                func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
                func_0x0001400bb340(auStack_1b8,auStack_f8);
                puVar21 = &UNK_141609758;
                if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 4) == 0) {
                  puVar21 = &UNK_141609798;
                }
                func_0x000140070b90(auStack_1b8,puVar21);
                func_0x000140070cc0(&lStack_158);
                if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
                  puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                  FUN_14134cee0(param_3,&lStack_158,param_1[(longlong)sVar7 * 0x54 + 10],0);
                }
                else {
                  lVar10 = FUN_140073d10(&DAT_1424078d0,
                                         *(undefined4 *)(param_1 + (longlong)sVar7 * 0x54 + 2));
                  if (lVar10 != 0) {
                    FUN_140c7d140(lVar10,&lStack_158,0,0xffffffff);
                  }
                }
                func_0x0001400bb340(auStack_1b8,&lStack_158);
                if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 1) == 0) {
                  if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 2) != 0) {
                    puVar21 = &UNK_141609850;
                    goto LAB_1400e8034;
                  }
                }
                else {
                  puVar21 = &UNK_141609788;
LAB_1400e8034:
                  func_0x000140070b90(auStack_1b8,puVar21);
                }
                cVar5 = func_0x000140070b50(param_1 + (longlong)sVar7 * 0x54 + 0x30);
                if (cVar5 == '\0') {
                  func_0x000140070b90(auStack_1b8,&UNK_141609848);
                  func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x30);
                }
                func_0x000140070cc0(auStack_198);
                uVar8 = psVar17[10];
                if (uVar8 == 0xffff || uVar8 == param_7) {
                  func_0x000140070bb0(auStack_198,&UNK_1416098f0);
                }
                else {
                  func_0x000140070bb0(auStack_198,&UNK_141604104);
                  func_0x000140070cc0(auStack_138);
                  puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                  FUN_14134cee0(param_3,auStack_138,psVar17[10],0);
                  func_0x0001400bb340(auStack_198,auStack_138);
                  func_0x000140069460(auStack_138);
                }
                param_6 = lStack_1e8;
                if (*(int *)(lStack_1e8 + 0x130) == 0) {
                  if ((bVar36) && (iVar26 = FUN_140073560(2), iVar26 != 0)) {
                    func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                    func_0x0001400bb340(auStack_1b8,auStack_198);
                    func_0x000140070b90(auStack_1b8,&UNK_141609958);
                  }
                  else {
                    if ((!bVar3) || (iVar26 = FUN_140073560(2), iVar26 == 0)) {
                      cVar5 = func_0x0001400735c0(param_6 + 0x90,3);
                      if (cVar5 == '\0') {
                        func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                        func_0x0001400bb340(auStack_1b8,auStack_198);
                        puVar21 = &UNK_1416099a0;
                      }
                      else if ((bVar3) && (iVar26 = FUN_140073560(2), iVar26 != 0)) {
                        func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                        func_0x0001400bb340(auStack_1b8,auStack_198);
                        puVar21 = &UNK_1416099b0;
                      }
                      else {
                        func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                        func_0x0001400bb340(auStack_1b8,auStack_198);
                        puVar21 = &UNK_1416098a8;
                      }
                      goto LAB_1400e82f2;
                    }
                    func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                    func_0x0001400bb340(auStack_1b8,auStack_198);
                    func_0x000140070b90(auStack_1b8,&UNK_141609a48);
                  }
                }
                else {
                  cVar5 = func_0x0001400735c0(lStack_1e8 + 0x90,3);
                  if (cVar5 == '\0') {
                    if ((bVar4) && (uVar8 == 0xffff || uVar8 == param_7)) {
                      puVar21 = &UNK_141609a00;
                    }
                    else {
                      func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                      func_0x0001400bb340(auStack_1b8,auStack_198);
                      puVar21 = &UNK_141609a60;
                    }
                  }
                  else if ((bVar3) && (iVar26 = FUN_140073560(2), iVar26 != 0)) {
                    func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                    func_0x0001400bb340(auStack_1b8,auStack_198);
                    puVar21 = &UNK_1416098d0;
                  }
                  else {
                    func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                    func_0x0001400bb340(auStack_1b8,auStack_198);
                    puVar21 = &UNK_141609a38;
                  }
LAB_1400e82f2:
                  func_0x000140070b90(auStack_1b8,puVar21);
                }
                func_0x000140069460(auStack_198);
                func_0x000140069460(&lStack_158);
              }
              else {
                func_0x000140070cc0(auStack_198);
                if (psVar17[10] == 0xffff || psVar17[10] == param_7) {
                  func_0x000140070bb0(auStack_198,&UNK_141609990);
                }
                else {
                  func_0x000140070bb0(auStack_198,&UNK_141604104);
                  func_0x000140070cc0(&lStack_158);
                  puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
                  FUN_14134cee0(param_3,&lStack_158,psVar17[10],0);
                  func_0x0001400bb340(auStack_198,&lStack_158);
                  func_0x000140069460(&lStack_158);
                }
                FUN_140070bd0(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x10);
                if ((bVar36) && (iVar26 = FUN_140073560(2), iVar26 != 0)) {
                  func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                  func_0x0001400bb340(auStack_1b8,auStack_198);
                  puVar21 = &UNK_141609958;
                }
                else {
                  func_0x000140070b90(auStack_1b8,&UNK_14160438c);
                  func_0x0001400bb340(auStack_1b8,auStack_198);
                  puVar21 = &UNK_1416098b8;
                  if (!bVar3) {
                    puVar21 = &UNK_1416098a8;
                  }
                }
                func_0x000140070b90(auStack_1b8,puVar21);
                func_0x000140069460(auStack_198);
                param_6 = lStack_1e8;
              }
              uVar32 = 3;
              func_0x00014007f210(&uStack_288);
              param_4 = lStack_1f8;
              lVar10 = lStack_230;
              if (_DAT_1418be238 == 1) {
                lVar14 = lStack_230;
                if (lStack_1f8 != 0) {
                  lVar14 = *(longlong *)(lStack_1f8 + 0x18);
                }
                if (lVar14 != _DAT_142407590) {
                  if (param_3 != _DAT_142407590) {
                    if ((lVar14 != 0) &&
                       (*(int *)(lVar14 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130))) {
                      uStack_288._2_2_ = 3;
                      goto LAB_1400e842f;
                    }
                    uStack_284 = 0;
                    if (*(int *)(param_3 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
                      uStack_288._2_2_ = 4;
                    }
                    else {
                      uStack_288._2_2_ = 7;
                    }
                    goto LAB_1400e8434;
                  }
LAB_1400e83df:
                  uVar32 = 4;
                }
                uStack_284 = 1;
                uStack_288._2_2_ = uVar32;
              }
              else {
                lVar14 = lStack_230;
                if (lStack_1f8 != 0) {
                  lVar14 = *(longlong *)(lStack_1f8 + 0x18);
                }
                if ((lVar14 == 0) || (cVar5 = func_0x0001413a7620(lVar14), cVar5 == '\0')) {
                  cVar5 = func_0x0001413a7620(param_3);
                  if (cVar5 != '\0') goto LAB_1400e83df;
                  if ((lVar14 == 0) || (cVar5 = func_0x0001413a7720(lVar14), cVar5 == '\0')) {
                    cVar5 = func_0x0001413a7720(param_3);
                    if (cVar5 == '\0') {
                      uStack_288._2_2_ = 7;
                    }
                    else {
                      uStack_288._2_2_ = 4;
                    }
                  }
                  else {
                    uStack_288._2_2_ = 3;
                  }
LAB_1400e842f:
                  uStack_284 = 0;
                }
                else {
                  uStack_288._2_2_ = 3;
                  uStack_284 = 1;
                }
              }
LAB_1400e8434:
              cVar5 = cStack_298;
              uStack_26c = 2000;
              uStack_288 = CONCAT22(uStack_288._2_2_,0x26);
              uStack_282 = *(undefined2 *)(param_3 + 0xa8);
              uStack_280 = *(undefined2 *)(param_3 + 0xaa);
              uStack_27e = *(undefined2 *)(param_3 + 0xac);
              if (param_4 == 0) {
                lStack_268 = lVar10;
              }
              else {
                lStack_268 = *(longlong *)(param_4 + 0x18);
              }
              if (cStack_298 != '\0') {
                uStack_24c = uStack_24c | 1;
              }
              lStack_260 = param_3;
              FUN_1400e5250(0x142505cd0,auStack_1b8,&uStack_288);
              param_1 = psStack_218;
              goto LAB_1400e741f;
            }
            sVar7 = param_1[0x2108];
            if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) != 0) {
              FUN_140070bd0(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x10);
              puVar21 = &UNK_141609908;
              goto LAB_1400e725b;
            }
            FUN_140070bd0(auStack_1b8,auStack_118);
            func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
            func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x20);
            func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
            func_0x0001400bb340(auStack_1b8,auStack_f8);
            puVar21 = &UNK_141609758;
            if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 4) == 0) {
              puVar21 = &UNK_141609798;
            }
            func_0x000140070b90(auStack_1b8,puVar21);
            func_0x000140070cc0(auStack_198);
            if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
              puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
              FUN_14134cee0(param_3,auStack_198,param_1[(longlong)sVar7 * 0x54 + 10],0);
            }
            else {
              lVar10 = FUN_140073d10(&DAT_1424078d0,
                                     *(undefined4 *)(param_1 + (longlong)sVar7 * 0x54 + 2));
              if (lVar10 != 0) {
                FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
              }
            }
            func_0x0001400bb340(auStack_1b8,auStack_198);
            if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 1) == 0) {
              if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 2) != 0) {
                puVar21 = &UNK_141609850;
                goto LAB_1400e7bab;
              }
            }
            else {
              puVar21 = &UNK_141609788;
LAB_1400e7bab:
              func_0x000140070b90(auStack_1b8,puVar21);
            }
            cVar5 = func_0x000140070b50(param_1 + (longlong)sVar7 * 0x54 + 0x30);
            if (cVar5 == '\0') {
              func_0x000140070b90(auStack_1b8,&UNK_141609848);
              func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x30);
            }
            func_0x000140070b90(auStack_1b8,&UNK_141609908);
            func_0x000140069460(auStack_198);
          }
          else {
            psVar17 = param_1 + (longlong)param_1[0x2108] * 0x54;
            if ((*(byte *)(psVar17 + 0x50) & 0x20) != 0) goto LAB_1400e77b4;
            FUN_140070bd0(auStack_1b8,auStack_118);
            func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
            func_0x0001400bb340(auStack_1b8,psVar17 + 0x20);
            func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
            func_0x0001400bb340(auStack_1b8,auStack_f8);
            puVar21 = &UNK_141609758;
            if ((*(byte *)(psVar17 + 0x50) & 4) == 0) {
              puVar21 = &UNK_141609798;
            }
            func_0x000140070b90(auStack_1b8,puVar21);
            func_0x000140070cc0(auStack_198);
            if ((*(byte *)(psVar17 + 0x50) & 8) == 0) {
              puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
              FUN_14134cee0(param_3,auStack_198,psVar17[10],0);
            }
            else {
              lVar10 = FUN_140073d10(&DAT_1424078d0,*(undefined4 *)(psVar17 + 2));
              if (lVar10 != 0) {
                FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
              }
            }
            func_0x0001400bb340(auStack_1b8,auStack_198);
            if ((*(uint *)(psVar17 + 0x50) & 1) == 0) {
              if ((*(uint *)(psVar17 + 0x50) & 2) != 0) {
                puVar21 = &UNK_141609850;
                goto LAB_1400e7a29;
              }
            }
            else {
              puVar21 = &UNK_141609788;
LAB_1400e7a29:
              func_0x000140070b90(auStack_1b8,puVar21);
            }
            cVar5 = func_0x000140070b50(psVar17 + 0x30);
            if (cVar5 == '\0') {
              func_0x000140070b90(auStack_1b8,&UNK_141609848);
              func_0x0001400bb340(auStack_1b8,psVar17 + 0x30);
            }
            func_0x000140070b90(auStack_1b8,&UNK_141609938);
            func_0x000140069460(auStack_198);
          }
        }
        else {
          psVar17 = param_1 + (longlong)param_1[0x2108] * 0x54;
          if ((*(byte *)(psVar17 + 0x50) & 0x20) != 0) {
LAB_1400e77b4:
            FUN_140070bd0(auStack_1b8,psVar17 + 0x10);
            puVar21 = &UNK_141609808;
            goto LAB_1400e725b;
          }
          FUN_140070bd0(auStack_1b8,auStack_118);
          func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
          func_0x0001400bb340(auStack_1b8,psVar17 + 0x20);
          func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
          func_0x0001400bb340(auStack_1b8,auStack_f8);
          puVar21 = &UNK_141609758;
          if ((*(byte *)(psVar17 + 0x50) & 4) == 0) {
            puVar21 = &UNK_141609798;
          }
          func_0x000140070b90(auStack_1b8,puVar21);
          func_0x000140070cc0(auStack_198);
          if ((*(byte *)(psVar17 + 0x50) & 8) == 0) {
            puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
            FUN_14134cee0(param_3,auStack_198,psVar17[10],0);
          }
          else {
            lVar10 = FUN_140073d10(&DAT_1424078d0,*(undefined4 *)(psVar17 + 2));
            if (lVar10 != 0) {
              FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
            }
          }
          func_0x0001400bb340(auStack_1b8,auStack_198);
          if ((*(uint *)(psVar17 + 0x50) & 1) == 0) {
            if ((*(uint *)(psVar17 + 0x50) & 2) != 0) {
              puVar21 = &UNK_141609850;
              goto LAB_1400e78b8;
            }
          }
          else {
            puVar21 = &UNK_141609788;
LAB_1400e78b8:
            func_0x000140070b90(auStack_1b8,puVar21);
          }
          cVar5 = func_0x000140070b50(psVar17 + 0x30);
          if (cVar5 == '\0') {
            func_0x000140070b90(auStack_1b8,&UNK_141609848);
            func_0x0001400bb340(auStack_1b8,psVar17 + 0x30);
          }
          func_0x000140070b90(auStack_1b8,&UNK_141609938);
          func_0x000140069460(auStack_198);
        }
      }
      else {
        sVar7 = param_1[0x2108];
        if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) != 0) {
          FUN_140070bd0(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x10);
          puVar21 = &UNK_1416097c8;
          goto LAB_1400e725b;
        }
        FUN_140070bd0(auStack_1b8,auStack_118);
        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
        func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x20);
        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
        func_0x0001400bb340(auStack_1b8,auStack_f8);
        puVar21 = &UNK_141609758;
        if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 4) == 0) {
          puVar21 = &UNK_141609798;
        }
        func_0x000140070b90(auStack_1b8,puVar21);
        func_0x000140070cc0(auStack_198);
        if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
          puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
          FUN_14134cee0(param_3,auStack_198,param_1[(longlong)sVar7 * 0x54 + 10],0);
        }
        else {
          lVar10 = FUN_140073d10(&DAT_1424078d0,
                                 *(undefined4 *)(param_1 + (longlong)sVar7 * 0x54 + 2));
          if (lVar10 != 0) {
            FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
          }
        }
        func_0x0001400bb340(auStack_1b8,auStack_198);
        if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 1) == 0) {
          if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 2) != 0) {
            puVar21 = &UNK_141609850;
            goto LAB_1400e7734;
          }
        }
        else {
          puVar21 = &UNK_141609788;
LAB_1400e7734:
          func_0x000140070b90(auStack_1b8,puVar21);
        }
        cVar5 = func_0x000140070b50(param_1 + (longlong)sVar7 * 0x54 + 0x30);
        if (cVar5 == '\0') {
          func_0x000140070b90(auStack_1b8,&UNK_141609848);
          func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x30);
        }
        func_0x000140070b90(auStack_1b8,&UNK_141609820);
        func_0x000140069460(auStack_198);
      }
    }
    else {
      sVar7 = param_1[0x2108];
      if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 0x20) == 0) {
        FUN_140070bd0(auStack_1b8,auStack_118);
        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
        func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x20);
        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
        func_0x0001400bb340(auStack_1b8,auStack_f8);
        puVar21 = &UNK_141609758;
        if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 4) == 0) {
          puVar21 = &UNK_141609798;
        }
        func_0x000140070b90(auStack_1b8,puVar21);
        func_0x000140070cc0(auStack_198);
        if ((*(byte *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 8) == 0) {
          puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
          FUN_14134cee0(param_3,auStack_198,param_1[(longlong)sVar7 * 0x54 + 10],0);
        }
        else {
          lVar10 = FUN_140073d10(&DAT_1424078d0,
                                 *(undefined4 *)(param_1 + (longlong)sVar7 * 0x54 + 2));
          if (lVar10 != 0) {
            FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
          }
        }
        func_0x0001400bb340(auStack_1b8,auStack_198);
        if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 1) == 0) {
          if ((*(uint *)(param_1 + (longlong)sVar7 * 0x54 + 0x50) & 2) != 0) {
            puVar21 = &UNK_141609850;
            goto LAB_1400e7167;
          }
        }
        else {
          puVar21 = &UNK_141609788;
LAB_1400e7167:
          func_0x000140070b90(auStack_1b8,puVar21);
        }
        cVar5 = func_0x000140070b50(param_1 + (longlong)sVar7 * 0x54 + 0x30);
        if (cVar5 == '\0') {
          func_0x000140070b90(auStack_1b8,&UNK_141609848);
          func_0x0001400bb340(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x30);
        }
        func_0x000140070b90(auStack_1b8,&UNK_141609880);
        func_0x000140069460(auStack_198);
      }
      else {
        FUN_140070bd0(auStack_1b8,param_1 + (longlong)sVar7 * 0x54 + 0x10);
        func_0x000140070b90(auStack_1b8,&UNK_141609768);
      }
      lVar10 = FUN_140073d10(&DAT_1424078d0,
                             *(undefined4 *)(param_1 + (longlong)param_1[0x20f7] * 0x54 + 2));
      if (lVar10 != 0) {
        func_0x000140070cc0(auStack_198);
        FUN_140c7d140(lVar10,auStack_198,0,0xffffffff);
        uVar11 = FUN_1400ec5e0(auStack_138,auStack_d8,&UNK_1416039f0);
        uVar11 = FUN_1400ec6e0(auStack_178,uVar11,auStack_198);
        func_0x0001400bb340(auStack_1b8,uVar11);
        func_0x000140069460(auStack_178);
        func_0x000140069460(auStack_138);
        func_0x000140069460(auStack_198);
      }
LAB_1400e7254:
      puVar21 = &UNK_1416096b8;
LAB_1400e725b:
      func_0x000140070b90(auStack_1b8,puVar21);
    }
    func_0x00014007f210(&uStack_288);
    if (_DAT_1418be238 == 1) {
      lVar10 = param_2;
      if (param_4 != 0) {
        lVar10 = *(longlong *)(param_4 + 0x18);
      }
      if (lVar10 == _DAT_142407590) {
        uStack_288._2_2_ = 3;
        uStack_284 = 1;
      }
      else if (param_3 == _DAT_142407590) {
LAB_1400e734b:
        uStack_288._2_2_ = 4;
        uStack_284 = 1;
      }
      else {
        if ((lVar10 != 0) && (*(int *)(lVar10 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130))) {
          uStack_288._2_2_ = 3;
          goto LAB_1400e73a1;
        }
        uStack_284 = 0;
        if (*(int *)(param_3 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
          uStack_288._2_2_ = 4;
        }
        else {
          uStack_288._2_2_ = 7;
        }
      }
    }
    else {
      lVar10 = param_2;
      if (param_4 != 0) {
        lVar10 = *(longlong *)(param_4 + 0x18);
      }
      if ((lVar10 == 0) || (cVar5 = func_0x0001413a7620(lVar10), cVar5 == '\0')) {
        cVar5 = func_0x0001413a7620(param_3);
        if (cVar5 != '\0') goto LAB_1400e734b;
        if ((lVar10 == 0) || (cVar5 = func_0x0001413a7720(lVar10), cVar5 == '\0')) {
          cVar5 = func_0x0001413a7720(param_3);
          if (cVar5 == '\0') {
            uStack_288._2_2_ = 7;
          }
          else {
            uStack_288._2_2_ = 4;
          }
        }
        else {
          uStack_288._2_2_ = 3;
        }
LAB_1400e73a1:
        uStack_284 = 0;
      }
      else {
        uStack_288._2_2_ = 3;
        uStack_284 = 1;
      }
    }
    cVar5 = cStack_298;
    uStack_26c = 2000;
    uStack_288 = CONCAT22(uStack_288._2_2_,0x26);
    uStack_282 = *(undefined2 *)(param_3 + 0xa8);
    uStack_280 = *(undefined2 *)(param_3 + 0xaa);
    uStack_27e = *(undefined2 *)(param_3 + 0xac);
    lStack_268 = param_2;
    if (param_4 != 0) {
      lStack_268 = *(longlong *)(param_4 + 0x18);
    }
    if (cStack_298 != '\0') {
      uStack_24c = uStack_24c | 1;
    }
    lStack_260 = param_3;
    FUN_1400e5250(0x142505cd0,auStack_1b8,&uStack_288);
    lVar10 = lStack_230;
  }
LAB_1400e741f:
  if (0 < param_1[0x20f4]) {
    func_0x000140070cc0(auStack_198);
    if (*(int *)(param_6 + 0x130) == 0) {
      puVar21 = &UNK_141609d00;
    }
    else {
      cVar6 = func_0x0001400735c0(param_6 + 0x90,3);
      if (cVar6 == '\0') {
        puVar21 = &UNK_141609c48;
      }
      else {
        puVar21 = &UNK_141609c60;
      }
    }
    func_0x000140070bb0(auStack_198,puVar21);
    func_0x00014007f210(&uStack_288);
    uStack_288 = 0x50027;
    uStack_284 = 1;
    uStack_26c = 2000;
    uStack_282 = *(undefined2 *)(param_3 + 0xa8);
    uStack_280 = *(undefined2 *)(param_3 + 0xaa);
    uStack_27e = *(undefined2 *)(param_3 + 0xac);
    lStack_268 = lVar10;
    if (param_4 != 0) {
      lStack_268 = *(longlong *)(param_4 + 0x18);
    }
    if (cVar5 != '\0') {
      uStack_24c = uStack_24c | 1;
    }
    lStack_260 = param_3;
    FUN_1400e5250(0x142505cd0,auStack_198,&uStack_288);
    func_0x000140069460(auStack_198);
  }
  if (((((0 < param_1[0x20eb]) || (0 < param_1[0x20ec])) || (0 < param_1[0x20ed])) ||
      ((0 < param_1[0x20ee] || (0 < param_1[0x20ef])))) || (0 < param_1[0x20f0])) {
    func_0x000140067130(&lStack_158);
    iVar26 = 0;
    if (0 < param_1[0x2142]) {
      piVar25 = (int *)(param_1 + 2);
      do {
        switch((short)piVar25[-1]) {
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
          pbVar18 = (byte *)func_0x000140070990(param_3 + 0x538,(longlong)*piVar25);
          if ((*pbVar18 & 1) == 0) {
            puVar19 = (undefined2 *)
                      func_0x000140070a70(*(longlong *)(param_3 + 0x5f8) + 0x68,(longlong)*piVar25);
            FUN_1400ecc60(*puVar19,&lStack_158);
          }
        }
        iVar26 = iVar26 + 1;
        piVar25 = piVar25 + 0x2a;
      } while (iVar26 < param_1[0x2142]);
    }
    iStack_228 = 0;
    if (lStack_150 - lStack_158 >> 1 != 0) {
      psStack_1f0 = (short *)0x0;
      uVar23 = (char)auStack_238[0];
      do {
        psVar17 = psStack_1f0;
        iVar26 = iStack_228;
        uVar33 = 0;
        func_0x0001400697c0(auStack_198,uVar23);
        func_0x0001400711b0(auStack_198);
        uVar8 = *(ushort *)(lStack_158 + (longlong)psVar17 * 2);
        if (0 < psStack_218[0x2142]) {
          puVar22 = (uint *)(psStack_218 + 4);
          uVar29 = (ulonglong)(uint)(int)psStack_218[0x2142];
          do {
            uVar28 = (int)(short)puVar22[-2] - 0x1b;
                    /* WARNING: Switch is manually overridden */
            if (((uVar28 < 6) &&
                ((*(byte *)(*(longlong *)(param_3 + 0x538) + (longlong)(int)puVar22[-1] * 4) & 1) ==
                 0)) && (*(ushort *)
                          (*(longlong *)(*(longlong *)(param_3 + 0x5f8) + 0x68) +
                          (longlong)(int)puVar22[-1] * 2) == uVar8)) {
                    /* WARNING: Switch is manually overridden */
              switch(uVar28) {
              default:
                uVar33 = uVar33 | *puVar22;
                break;
              case 2:
                uVar33 = uVar33 | 0x4000;
                break;
              case 3:
                uVar33 = uVar33 | 0x40000000;
                break;
              case 4:
                uVar33 = uVar33 | 0x400;
                break;
              case 5:
                uVar33 = uVar33 | 0x800;
              }
            }
            puVar22 = puVar22 + 0x2a;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
          uVar23 = (char)auStack_238[0];
        }
        bVar36 = false;
        bVar35 = (uVar33 & 0x40004000) != 0;
        uVar28 = bVar35 + 1;
        if ((uVar33 & 0xc00) == 0) {
          uVar28 = (uint)bVar35;
        }
        uVar2 = uVar28 + 1;
        if ((uVar33 & 0x380) == 0) {
          uVar2 = uVar28;
        }
        uVar28 = uVar2 + 1;
        if ((uVar33 & 0x70) == 0) {
          uVar28 = uVar2;
        }
        if (uVar28 != 0) {
          if ((uVar33 & 0x40004000) != 0) {
            puVar21 = &UNK_141609cf0;
            if ((uVar33 >> 0xe & 1) == 0) {
              puVar21 = &UNK_141609d38;
            }
            func_0x000140070b90(auStack_198,puVar21);
            bVar36 = uVar8 != param_7;
            if (bVar36) {
              func_0x000140070cc0(auStack_138);
              puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
              FUN_14134cee0(param_3,auStack_138,uVar8,0);
              func_0x000140070b90(auStack_198,&UNK_141609798);
              func_0x0001400bb340(auStack_198,auStack_138);
              func_0x000140069460(auStack_138);
            }
            FUN_140071040(auStack_198,&UNK_141609d18,0x1e);
            uVar28 = uVar28 - 1;
            if ((int)uVar28 < 2) {
              if (uVar28 != 1) goto LAB_1400ea081;
              puVar21 = &UNK_14160438c;
            }
            else {
              puVar21 = &UNK_141604394;
            }
            func_0x000140070b90(auStack_198,puVar21);
          }
LAB_1400ea081:
          if ((uVar33 & 0xc00) != 0) {
            bVar35 = false;
            if ((uVar33 & 0xc00) == 0xc00) {
              func_0x000140070b90(auStack_198,&UNK_141609cc8);
              bVar35 = true;
            }
            else {
              puVar21 = &UNK_141609cb8;
              if ((uVar33 >> 10 & 1) == 0) {
                puVar21 = &UNK_141609ce0;
              }
              func_0x000140070b90(auStack_198,puVar21);
            }
            if ((uVar8 != param_7) && (!bVar36)) {
              func_0x000140070cc0(auStack_178);
              puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
              FUN_14134cee0(param_3,auStack_178,uVar8,0);
              func_0x000140070b90(auStack_198,&UNK_141609798);
              func_0x0001400bb340(auStack_198,auStack_178);
              bVar36 = true;
              func_0x000140069460(auStack_178);
            }
            FUN_140071040(auStack_198,&UNK_1416039f0,1);
            puVar21 = &UNK_141609cd4;
            if (!bVar35) {
              puVar21 = &UNK_141609d88;
            }
            func_0x000140070b90(auStack_198,puVar21);
            FUN_140071040(auStack_198,&UNK_141609d78,0xd);
            uVar28 = uVar28 - 1;
            if ((int)uVar28 < 2) {
              iVar26 = iStack_228;
              if (uVar28 != 1) goto LAB_1400ea196;
              puVar21 = &UNK_14160438c;
            }
            else {
              puVar21 = &UNK_141604394;
            }
            func_0x000140070b90(auStack_198,puVar21);
            iVar26 = iStack_228;
          }
LAB_1400ea196:
          if ((uVar33 & 0x380) != 0) {
            FUN_140071040(auStack_198,&UNK_141609da0,10);
            if ((uVar8 != param_7) && (!bVar36)) {
              func_0x000140070cc0(auStack_178);
              puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
              FUN_14134cee0(param_3,auStack_178,uVar8,0);
              func_0x000140070b90(auStack_198,&UNK_141609798);
              func_0x0001400bb340(auStack_198,auStack_178);
              bVar36 = true;
              func_0x000140069460(auStack_178);
            }
            FUN_140071040(auStack_198,&UNK_141609d90,10);
            if ((uVar33 >> 9 & 1) == 0) {
              if ((uVar33 >> 8 & 1) != 0) {
                puVar21 = &UNK_141609d48;
                goto LAB_1400ea254;
              }
              if ((char)uVar33 < '\0') {
                puVar21 = &UNK_141609d70;
                goto LAB_1400ea254;
              }
            }
            else {
              puVar21 = &UNK_141609d54;
LAB_1400ea254:
              func_0x000140070b90(auStack_198,puVar21);
            }
            uVar28 = uVar28 - 1;
            if ((int)uVar28 < 2) {
              if (uVar28 != 1) goto LAB_1400ea285;
              puVar21 = &UNK_14160438c;
            }
            else {
              puVar21 = &UNK_141604394;
            }
            func_0x000140070b90(auStack_198,puVar21);
          }
LAB_1400ea285:
          if ((uVar33 & 0x70) != 0) {
            FUN_140071040(auStack_198,&UNK_141609d60,8);
            if ((uVar8 != param_7) && (!bVar36)) {
              func_0x000140070cc0(auStack_178);
              puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
              FUN_14134cee0(param_3,auStack_178,uVar8,0);
              func_0x000140070b90(auStack_198,&UNK_141609798);
              func_0x0001400bb340(auStack_198,auStack_178);
              func_0x000140069460(auStack_178);
            }
            FUN_140071040(auStack_198,&UNK_141609d90,10);
            if ((uVar33 & 0x40) == 0) {
              if ((uVar33 & 0x20) != 0) {
                puVar21 = &UNK_141609e18;
                goto LAB_1400ea340;
              }
              if ((uVar33 & 0x10) != 0) {
                puVar21 = &UNK_141609d70;
                goto LAB_1400ea340;
              }
            }
            else {
              puVar21 = &UNK_141609d54;
LAB_1400ea340:
              func_0x000140070b90(auStack_198,puVar21);
            }
            if ((int)uVar28 < 3) {
              if (uVar28 != 2) goto LAB_1400ea36a;
              puVar21 = &UNK_14160438c;
            }
            else {
              puVar21 = &UNK_141604394;
            }
            func_0x000140070b90(auStack_198,puVar21);
          }
LAB_1400ea36a:
          FUN_140071040(auStack_198,&UNK_1416096b8,1);
        }
        param_4 = lStack_1f8;
        if (lStack_188 != 0) {
          FUN_140546b30(auStack_198);
          func_0x00014007f210(&uStack_288);
          param_4 = lStack_1f8;
          if (_DAT_1418be238 == 1) {
            lVar10 = lStack_230;
            if (lStack_1f8 != 0) {
              lVar10 = *(longlong *)(lStack_1f8 + 0x18);
            }
            if (lVar10 == _DAT_142407590) {
              uVar32 = 3;
              uStack_284 = 1;
            }
            else if (param_3 == _DAT_142407590) {
              uVar32 = 4;
              uStack_284 = 1;
            }
            else {
              if ((lVar10 != 0) && (*(int *)(lVar10 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130))) {
                uVar32 = 3;
                goto LAB_1400ea49b;
              }
              uStack_284 = 0;
              if (*(int *)(param_3 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
                uVar32 = 4;
              }
              else {
                uVar32 = 7;
              }
            }
          }
          else {
            lVar10 = lStack_230;
            if (lStack_1f8 != 0) {
              lVar10 = *(longlong *)(lStack_1f8 + 0x18);
            }
            if ((lVar10 == 0) || (cVar5 = func_0x0001413a7620(lVar10), cVar5 == '\0')) {
              cVar5 = func_0x0001413a7620(param_3);
              if (cVar5 == '\0') {
                if ((lVar10 == 0) || (cVar5 = func_0x0001413a7720(lVar10), cVar5 == '\0')) {
                  cVar5 = func_0x0001413a7720(param_3);
                  uVar32 = 4;
                  if (cVar5 == '\0') {
                    uVar32 = 7;
                  }
                }
                else {
                  uVar32 = 3;
                }
LAB_1400ea49b:
                uStack_284 = 0;
              }
              else {
                uVar32 = 4;
                uStack_284 = 1;
              }
            }
            else {
              uVar32 = 3;
              uStack_284 = 1;
            }
          }
          uStack_26c = 2000;
          uStack_288 = CONCAT22(uVar32,0x27);
          uStack_282 = *(undefined2 *)(param_3 + 0xa8);
          uStack_280 = *(undefined2 *)(param_3 + 0xaa);
          uStack_27e = *(undefined2 *)(param_3 + 0xac);
          lStack_268 = lStack_230;
          if (param_4 != 0) {
            lStack_268 = *(longlong *)(param_4 + 0x18);
          }
          if (cStack_298 != '\0') {
            uStack_24c = uStack_24c | 1;
          }
          lStack_260 = param_3;
          FUN_1400e5250(0x142505cd0,auStack_198,&uStack_288);
        }
        FUN_140070e80(auStack_198);
        iStack_228 = iVar26 + 1;
        psStack_1f0 = (short *)((longlong)psStack_1f0 + 1);
        param_1 = psStack_218;
      } while ((ulonglong)(longlong)iStack_228 < (ulonglong)(lStack_150 - lStack_158 >> 1));
    }
    FUN_140070de0(&lStack_158);
  }
  iVar26 = 0;
  if ((0 < param_1[0x20f5]) && (psVar17 = param_1, 0 < param_1[0x2142])) {
    do {
      if ((*psVar17 == 0x25) &&
         (plVar20 = (longlong *)FUN_140073d10(&DAT_1424078d0,*(undefined4 *)(psVar17 + 2)),
         plVar20 != (longlong *)0x0)) {
        func_0x000140070cc0(auStack_198);
        FUN_140c7d140(plVar20,auStack_198,0,1);
        FUN_140546b30(auStack_198);
        cVar5 = (**(code **)(*plVar20 + 0x6e8))(plVar20);
        puVar21 = &UNK_141609e00;
        if (cVar5 == '\0') {
          puVar21 = &UNK_141609e40;
        }
        func_0x000140070b90(auStack_198,puVar21);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x60027;
        uStack_284 = 1;
        uStack_26c = 2000;
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        func_0x000140069460(auStack_198);
      }
      iVar26 = iVar26 + 1;
      psVar17 = psVar17 + 0x54;
    } while (iVar26 < param_1[0x2142]);
  }
  uVar27 = 0;
  uVar29 = uVar27;
  uVar13 = uVar27;
  uVar34 = uVar27;
  if (0 < param_1[0x2142]) {
    do {
      psVar17 = psStack_218;
      switch(*(undefined2 *)(uVar13 + (longlong)psStack_218)) {
      case 6:
        FUN_140070c00(auStack_198,auStack_f8);
        FUN_140546b30(auStack_198);
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609db4, param_3 != _DAT_142407590)) {
          puVar21 = &UNK_141609dac;
        }
        func_0x000140070b90(auStack_198,puVar21);
        func_0x000140070b90(auStack_198,&UNK_141609e58);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x7002d;
        uStack_284 = 1;
        uStack_26c = 2000;
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        break;
      case 7:
      case 8:
        FUN_140070c00(auStack_198,auStack_f8);
        FUN_140546b30(auStack_198);
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609db4, param_3 != _DAT_142407590)) {
          puVar21 = &UNK_141609dac;
        }
        func_0x000140070b90(auStack_198,puVar21);
        puVar21 = &UNK_141609f48;
        if (psVar17[uVar27 * 0x54] != 8) {
          puVar21 = &UNK_141609f38;
        }
        func_0x000140070b90(auStack_198,puVar21);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x3002e;
        uStack_284 = 1;
        uStack_26c = 2000;
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        break;
      case 9:
      case 10:
        FUN_140070c00(auStack_198,auStack_f8);
        FUN_140546b30(auStack_198);
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609e50, param_3 != _DAT_142407590)) {
          puVar21 = &UNK_141609e4c;
        }
        func_0x000140070b90(auStack_198,puVar21);
        puVar21 = &UNK_141609f80;
        if (psVar17[uVar27 * 0x54] != 10) {
          puVar21 = &UNK_141609f60;
        }
        func_0x000140070b90(auStack_198,puVar21);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x7002f;
        uStack_284 = 0;
        uStack_26c = 2000;
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        break;
      case 0xb:
      case 0xc:
        FUN_140070c00(auStack_198,auStack_f8);
        FUN_140546b30(auStack_198);
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609f0c, param_3 != _DAT_142407590)) {
          puVar21 = &UNK_141609f04;
        }
        func_0x000140070b90(auStack_198,puVar21);
        puVar21 = &UNK_141609f20;
        if (psVar17[uVar27 * 0x54] != 0xc) {
          puVar21 = &UNK_141609f14;
        }
        func_0x000140070b90(auStack_198,puVar21);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x20030;
        uStack_284 = 1;
        uStack_26c = 2000;
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        break;
      default:
        goto LAB_1400eb402;
      case 0xf:
        func_0x000140070cc0(auStack_198);
        uStack_2a8 = psVar17[uVar27 * 0x54 + 0xc];
        puStack_2b0 = (ushort *)((ulonglong)puStack_2b0 & 0xffffffffffffff00);
        puStack_2b8 = (uint *)((ulonglong)puStack_2b8 & 0xffffffff00000000);
        FUN_1414eab90(0x1423f3970,auStack_198,psVar17[uVar27 * 0x54 + 10],
                      *(undefined4 *)(psVar17 + uVar27 * 0x54 + 4));
        FUN_140546b30(auStack_198);
        func_0x000140070b90(auStack_198,&UNK_141609ff8);
        func_0x0001400bb340(auStack_198,auStack_d8);
        func_0x000140070b90(auStack_198,&UNK_1416039f0);
        puStack_2b0 = auStack_220;
        puStack_2b8 = (uint *)&iStack_1fc;
        func_0x000140721f50(0x14250eec8,*(undefined2 *)(param_3 + 0xa4),
                            *(undefined2 *)(param_3 + 300),auStack_224);
        func_0x000140070cc0(auStack_178);
        uStack_2a8 = auStack_220[0];
        puStack_2b0 = (ushort *)CONCAT71(puStack_2b0._1_7_,1);
        puStack_2b8 = (uint *)((ulonglong)puStack_2b8 & 0xffffffff00000000);
        FUN_1414eab90(0x1423f3970,auStack_178,auStack_224[0]);
        func_0x0001400bb340(auStack_198,auStack_178);
        func_0x000140070b90(auStack_198,&UNK_1416096b8);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x50030;
        uStack_284 = 1;
        uStack_26c = 2000;
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        func_0x000140069460(auStack_178);
        break;
      case 0x10:
        func_0x000140070cc0(auStack_198);
        uStack_2a8 = psVar17[uVar27 * 0x54 + 0xc];
        puStack_2b0 = (ushort *)((ulonglong)puStack_2b0 & 0xffffffffffffff00);
        puStack_2b8 = (uint *)((ulonglong)puStack_2b8 & 0xffffffff00000000);
        FUN_1414eab90(0x1423f3970,auStack_198,psVar17[uVar27 * 0x54 + 10]);
        FUN_140546b30(auStack_198);
        sVar7 = psVar17[uVar27 * 0x54 + 0xc];
        if (sVar7 == 0) {
          puVar21 = &UNK_141609fe0;
code_r0x0001400eb21e:
          func_0x000140070b90(auStack_198,puVar21);
        }
        else {
          if (sVar7 == 1) {
            puVar21 = &UNK_14160a028;
            goto code_r0x0001400eb21e;
          }
          if (sVar7 == 2) {
            puVar21 = &UNK_14160a010;
            goto code_r0x0001400eb21e;
          }
          if (sVar7 == 3) {
            puVar21 = &UNK_141609fc0;
            goto code_r0x0001400eb21e;
          }
        }
        func_0x000140070cc0(auStack_178);
        puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
        FUN_14134cee0(param_3,auStack_178,psVar17[uVar27 * 0x54 + 0xd],0);
        func_0x0001400bb340(auStack_198,auStack_178);
        func_0x000140070b90(auStack_198,&UNK_1416096b8);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x50030;
        uStack_284 = 1;
        uStack_26c = 2000;
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        func_0x000140069460(auStack_178);
        break;
      case 0x11:
        puStack_2b0 = auStack_238;
        puStack_2b8 = &uStack_200;
        func_0x000140721f50(0x14250eec8,*(undefined2 *)(param_3 + 0xa4),
                            *(undefined2 *)(param_3 + 300),&iStack_228);
        func_0x000140070cc0(auStack_198);
        uStack_2a8 = auStack_238[0];
        puStack_2b0 = (ushort *)CONCAT71(puStack_2b0._1_7_,1);
        puStack_2b8 = (uint *)((ulonglong)puStack_2b8 & 0xffffffff00000000);
        FUN_1414eab90(0x1423f3970,auStack_198,(undefined2)iStack_228);
        FUN_140546b30(auStack_198);
        func_0x000140070b90(auStack_198,&UNK_141609fa0);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x50030;
        uStack_284 = 1;
        uStack_26c = 2000;
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198);
        break;
      case 0x14:
        FUN_140070bd0(auStack_1b8,auStack_f8);
        FUN_140546b30(auStack_1b8);
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609e50, param_3 != _DAT_142407590)) {
          puVar21 = &UNK_141609e4c;
        }
        func_0x000140070b90(auStack_1b8,puVar21);
        func_0x000140070b90(auStack_1b8,&UNK_141609e78);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x6002c;
        uStack_284 = 1;
        uStack_26c = 2000;
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_1b8);
        goto LAB_1400eb402;
      case 0x15:
        lVar10 = FUN_140073d10(&DAT_1424078d0,*(undefined4 *)((longlong)psStack_218 + uVar29 + 4));
        if (lVar10 != 0) {
          func_0x000140070cc0(auStack_178);
          FUN_140c7d140(lVar10,auStack_178,0);
          func_0x000140070bb0(auStack_1b8,&UNK_141608c3c);
          func_0x0001400bb340(auStack_1b8,auStack_178);
          func_0x000140070b90(auStack_1b8,&UNK_141609dc0);
          func_0x00014007f210(&uStack_288);
          lVar10 = lStack_230;
          uStack_288 = 0x50029;
          uStack_284 = 1;
          uStack_26c = 2000;
          uStack_282 = *(undefined2 *)(param_3 + 0xa8);
          uStack_280 = *(undefined2 *)(param_3 + 0xaa);
          uStack_27e = *(undefined2 *)(param_3 + 0xac);
          if (param_4 == 0) {
            lStack_268 = lStack_230;
          }
          else {
            lStack_268 = *(longlong *)(param_4 + 0x18);
          }
          if (cStack_298 != '\0') {
            uStack_24c = uStack_24c | 1;
          }
          lStack_260 = param_3;
          FUN_1400e5250(0x142505cd0,auStack_1b8);
          if (lVar10 != 0) {
            func_0x0001400e4d60(lVar10,1);
          }
          func_0x0001400e4d60(param_3,1);
          puVar12 = auStack_178;
          goto code_r0x0001400eb3fd;
        }
        goto LAB_1400eb402;
      case 0x16:
        FUN_140070bd0(auStack_1b8,auStack_118);
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609ec0, lStack_230 != _DAT_142407590)) {
          puVar21 = &UNK_141609ea8;
        }
        func_0x000140070b90(auStack_1b8,puVar21);
        func_0x000140070b90(auStack_1b8,&UNK_141608834);
        func_0x0001400bb340(auStack_1b8,auStack_d8);
        func_0x000140070b90(auStack_1b8,&UNK_1416039f0);
        func_0x000140070cc0(auStack_178);
        puStack_2b8 = (uint *)CONCAT62(puStack_2b8._2_6_,2);
        FUN_14134cee0(param_3,auStack_178,psVar17[uVar27 * 0x54 + 10],0);
        func_0x0001400bb340(auStack_1b8,auStack_178);
        func_0x000140070b90(auStack_1b8,&UNK_1416096b8);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x5002a;
        uStack_284 = 1;
        uStack_26c = 2000;
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_1b8,&uStack_288);
        puVar12 = auStack_178;
        goto code_r0x0001400eb3fd;
      case 0x17:
        FUN_140070bd0(auStack_1b8,auStack_118);
        lVar10 = lStack_230;
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609ef0, lStack_230 != _DAT_142407590)) {
          puVar21 = &UNK_141609ed8;
        }
        func_0x000140070b90(auStack_1b8,puVar21);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x5002b;
        uStack_284 = 1;
        uStack_26c = 2000;
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        if (param_4 == 0) {
          lStack_268 = lVar10;
        }
        else {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_1b8,&uStack_288);
        goto LAB_1400eb402;
      case 0x18:
        FUN_140070c00(auStack_198,auStack_f8);
        FUN_140546b30(auStack_198);
        if ((_DAT_1418be238 != 1) || (puVar21 = &UNK_141609db4, param_3 != _DAT_142407590)) {
          puVar21 = &UNK_141609dac;
        }
        func_0x000140070b90(auStack_198,puVar21);
        func_0x000140070b90(auStack_198,&UNK_141609de8);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x40028;
        uStack_284 = 1;
        uStack_26c = 2000;
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198,&uStack_288);
        break;
      case 0x22:
        FUN_140070c00(auStack_198,auStack_d8);
        FUN_140546b30(auStack_198);
        func_0x000140070b90(auStack_198,&UNK_141609e28);
        func_0x00014007f210(&uStack_288);
        uStack_288 = 0x400a6;
        uStack_284 = 1;
        uStack_26c = 2000;
        uStack_282 = *(undefined2 *)(param_3 + 0xa8);
        uStack_280 = *(undefined2 *)(param_3 + 0xaa);
        uStack_27e = *(undefined2 *)(param_3 + 0xac);
        lStack_268 = lStack_230;
        if (param_4 != 0) {
          lStack_268 = *(longlong *)(param_4 + 0x18);
        }
        if (cStack_298 != '\0') {
          uStack_24c = uStack_24c | 1;
        }
        lStack_260 = param_3;
        FUN_1400e5250(0x142505cd0,auStack_198,&uStack_288);
      }
      puVar12 = auStack_198;
code_r0x0001400eb3fd:
      func_0x000140069460(puVar12);
LAB_1400eb402:
      uVar33 = (int)uVar34 + 1;
      uVar27 = uVar27 + 1;
      uVar29 = uVar29 + 0xa8;
      uVar13 = uVar13 + 0xa8;
      uVar34 = (ulonglong)uVar33;
    } while ((int)uVar33 < (int)psStack_218[0x2142]);
  }
  FUN_140070e80(auStack_1b8);
  FUN_140070e80(auStack_78);
  FUN_140070e80(auStack_98);
  FUN_140070e80(auStack_d8);
  FUN_140070e80(auStack_b8);
  FUN_140070e80(auStack_f8);
  FUN_140070e80(auStack_118);
LAB_1400eb481:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_2d8);
  return;
}

