/* PE:6aea05a1:02734000; RVA 0x6604f0..0x663938; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_6604f0(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  longlong *plVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  longlong *plVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  undefined2 uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined *puVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined2 uVar22;
  uint uVar23;
  undefined1 auStack_518 [32];
  undefined4 *puStack_4f8;
  undefined8 uStack_4f0;
  ulonglong uStack_4e8;
  longlong *plStack_4e0;
  undefined4 uStack_4d8;
  undefined2 uStack_4d0;
  undefined4 uStack_4c8;
  int iStack_4b8;
  short sStack_4b4;
  uint uStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  undefined1 uStack_4a4;
  undefined2 uStack_4a2;
  undefined2 uStack_4a0;
  undefined2 uStack_49e;
  undefined2 uStack_48c;
  longlong lStack_488;
  longlong lStack_480;
  uint uStack_46c;
  undefined2 uStack_458;
  ulonglong uStack_450;
  longlong lStack_448;
  longlong lStack_440;
  undefined8 uStack_438;
  longlong lStack_430;
  longlong lStack_428;
  longlong *plStack_420;
  longlong lStack_418;
  longlong *plStack_410;
  longlong lStack_408;
  undefined1 uStack_3ff;
  longlong alStack_3f8 [3];
  longlong alStack_3e0 [3];
  longlong alStack_3c8 [3];
  longlong alStack_3b0 [3];
  longlong alStack_398 [3];
  longlong alStack_380 [3];
  undefined1 auStack_368 [24];
  undefined1 auStack_350 [24];
  longlong alStack_338 [3];
  longlong alStack_320 [3];
  longlong alStack_308 [3];
  longlong alStack_2f0 [3];
  longlong alStack_2d8 [3];
  longlong alStack_2c0 [3];
  longlong alStack_2a8 [4];
  undefined1 auStack_288 [32];
  undefined1 auStack_268 [32];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 auStack_228 [4];
  undefined1 auStack_208 [32];
  undefined1 auStack_1e8 [32];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [32];
  undefined2 auStack_168 [16];
  undefined1 auStack_148 [128];
  undefined4 uStack_c8;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_518;
  uVar21 = 0;
  uVar23 = 0;
  if (param_3 != 0) {
    uVar23 = *(uint *)(param_3 + 0x3c) & 0x4000;
  }
  uStack_4b0 = uVar23;
  uStack_450 = param_3;
  lStack_430 = param_4;
  func_0x00014065b6a0(&lStack_408);
  uStack_3ff = 1;
  lStack_408 = param_2;
  FUN_1413b7f00(param_1,&lStack_408);
  iStack_4ac = -1;
  iStack_4b8 = -1;
  if (param_3 == 0) {
LAB_1406633cf:
    if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
      uStack_240 = 0;
      uStack_238 = 0;
      uStack_230 = 0xf;
      uStack_248 = 0;
      uStack_1c0 = 0;
      uStack_1b8 = 0;
      uStack_1b0 = 0xf;
      uStack_1c8 = 0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_190 = 0xf;
      uStack_1a8 = 0;
      puStack_4f8._0_1_ = 1;
      FUN_141346d40(param_1,&uStack_248,1,1);
      puStack_4f8 = (undefined4 *)CONCAT71(puStack_4f8._1_7_,1);
      FUN_141346d40(param_2,&uStack_1c8,1,0);
      FUN_140070bd0(&uStack_1a8,&uStack_248);
      if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_14168320c, param_1 != _DAT_142407590)) {
        puVar19 = &UNK_141683200;
      }
      func_0x000140070b90(&uStack_1a8,puVar19);
      func_0x0001400bb340(&uStack_1a8,&uStack_1c8);
      func_0x000140070b90(&uStack_1a8,&DAT_1416096b8);
      func_0x00014007f210(&uStack_4a8);
      uStack_4a8 = CONCAT22(uStack_4a8._2_2_,0xc);
      uVar22 = 7;
      uVar16 = 4;
      if (_DAT_1418be238 == 1) {
        if (param_1 == _DAT_142407590) {
          uStack_4a8 = 0x3000c;
          uStack_4a4 = 1;
        }
        else if (param_2 == _DAT_142407590) {
          uStack_4a8 = 0x4000c;
          uStack_4a4 = 1;
        }
        else {
          if ((param_1 != 0) && (*(int *)(param_1 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130))) {
            uStack_4a8 = 0x3000c;
            goto LAB_1406635da;
          }
          uStack_4a4 = 0;
          if (*(int *)(param_2 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
            uStack_4a8 = 0x4000c;
          }
          else {
            uStack_4a8 = 0x7000c;
          }
        }
      }
      else if ((param_1 == 0) ||
              (uVar16 = 4, uVar22 = 7, cVar6 = func_0x0001413a7620(param_1), cVar6 == '\0')) {
        cVar6 = func_0x0001413a7620(param_2);
        if (cVar6 == '\0') {
          if ((param_1 == 0) || (cVar6 = func_0x0001413a7720(param_1), cVar6 == '\0')) {
            cVar6 = func_0x0001413a7720(param_2);
            uStack_4a8 = CONCAT22(uVar16,(undefined2)uStack_4a8);
            if (cVar6 == '\0') {
              uStack_4a8 = CONCAT22(uVar22,(undefined2)uStack_4a8);
            }
          }
          else {
            uStack_4a8 = CONCAT22(3,(undefined2)uStack_4a8);
          }
LAB_1406635da:
          uStack_4a4 = 0;
        }
        else {
          uStack_4a8 = CONCAT22(uVar16,(undefined2)uStack_4a8);
          uStack_4a4 = 1;
        }
      }
      else {
        uStack_4a8 = CONCAT22(3,(undefined2)uStack_4a8);
        uStack_4a4 = 1;
      }
      uStack_48c = 2000;
      uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
      uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
      uStack_49e = *(undefined2 *)(param_2 + 0xac);
      if (uVar23 != 0) {
        uStack_46c = uStack_46c | 1;
      }
      lStack_488 = param_1;
      lStack_480 = param_2;
      FUN_1400e5250(0x142505cd0,&uStack_1a8,&uStack_4a8);
      if (((_DAT_1418be238 == 1) && (_DAT_14266ba80 < 10)) &&
         (cVar6 = func_0x0001400735c0(&DAT_1423efbf0,0), cVar6 != '\0')) {
        sVar7 = *(short *)(param_2 + 0xaa);
        sVar3 = *(short *)(param_2 + 0xa8);
        uVar14 = func_0x00014007f270(&DAT_1423f3970,sVar3,sVar7,*(undefined2 *)(param_2 + 0xac));
        if ((uVar14 & 0x10) != 0) {
          iVar9 = (int)*(short *)(param_1 + 0xa8) - (int)sVar3;
          iVar8 = -iVar9;
          if (-iVar9 < 0) {
            iVar8 = iVar9;
          }
          if (iVar8 < 2) {
            iVar10 = (int)*(short *)(param_1 + 0xaa) - (int)sVar7;
            iVar8 = -iVar10;
            if (-iVar10 < 0) {
              iVar8 = iVar10;
            }
            if ((iVar8 < 2) &&
               ((*(short *)(param_1 + 0xa8) != sVar3 || (*(short *)(param_1 + 0xaa) != sVar7)))) {
              lVar11 = (longlong)_DAT_14266ba80;
              lVar13 = lVar11 * 4;
              *(undefined4 *)(lVar13 + 0x14266b9c8) = 1;
              lVar11 = lVar11 * 2;
              *(undefined2 *)(lVar11 + 0x14266ba40) = *(undefined2 *)(param_2 + 0xa8);
              *(undefined2 *)(lVar11 + 0x14266ba54) = *(undefined2 *)(param_2 + 0xaa);
              *(undefined2 *)(lVar11 + 0x14266ba68) = *(undefined2 *)(param_2 + 0xac);
              if (iVar10 == 0) {
                if (iVar9 == 1) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 3;
                }
                else if (iVar9 == -1) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 2;
                }
              }
              else if (iVar10 == 1) {
                if (iVar9 == 0) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 1;
                }
                else if (iVar9 == 1) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 7;
                }
                else if (iVar9 == -1) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 6;
                }
              }
              else if (iVar10 == -1) {
                if (iVar9 == 0) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 0;
                }
                else if (iVar9 == 1) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 5;
                }
                else if (iVar9 == -1) {
                  *(undefined4 *)(lVar13 + 0x14266b9f0) = 4;
                }
              }
              *(undefined4 *)(lVar13 + 0x14266ba18) = 0x100;
              _DAT_14266ba7c = GetTickCount();
              _DAT_14266ba80 = _DAT_14266ba80 + 1;
              FUN_1407fdb30(0x1588);
            }
          }
        }
      }
      FUN_140070e80(&uStack_1a8);
      FUN_140070e80(&uStack_1c8);
      FUN_140070e80(&uStack_248);
      param_3 = uStack_450;
    }
    *(undefined4 *)(param_3 + 0x4c) = 0;
    goto LAB_14066382f;
  }
  FUN_14065be50(&iStack_4ac,&iStack_4b8,param_3 + 0xc,&lStack_408);
  if ((iStack_4ac == -1) || (iStack_4b8 == -1)) goto LAB_1406633cf;
  if (iStack_4ac != 0) {
    if (iStack_4ac == 1) {
      *(undefined4 *)(param_4 + 0x14c) = *(undefined4 *)(param_3 + 0x44);
      lVar13 = (longlong)iStack_4b8 * 2;
      sVar7 = *(short *)(lVar13 + alStack_320[0]);
      sVar3 = *(short *)(lVar13 + alStack_308[0]);
      sVar4 = *(short *)(lVar13 + alStack_2f0[0]);
      if (*(short *)(lVar13 + alStack_338[0]) != -1) {
        func_0x000140070b20(param_4 + 8,
                            alStack_3e0[0] + (longlong)*(short *)(lVar13 + alStack_338[0]) * 2);
        iStack_4ac = CONCAT22(iStack_4ac._2_2_,0xffff);
        func_0x000140070b20(param_4 + 0x20,&iStack_4ac);
      }
      uVar18 = uVar21;
      if (sVar7 != -1) {
        uVar18 = *(undefined8 *)(alStack_3f8[0] + (longlong)sVar7 * 8);
      }
      *(undefined8 *)(param_4 + 0x38) = uVar18;
      if (sVar3 == -1) {
        uVar16 = 0xffff;
      }
      else {
        uVar16 = *(undefined2 *)(alStack_3b0[0] + (longlong)sVar3 * 2);
      }
      *(undefined2 *)(param_4 + 0x40) = uVar16;
      if (sVar4 != -1) {
        uVar21 = *(undefined8 *)(alStack_3c8[0] + (longlong)sVar4 * 8);
      }
      *(undefined8 *)(param_4 + 0x48) = uVar21;
      if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_1416834ec, param_1 != _DAT_142407590)) {
        puVar19 = &UNK_141683524;
      }
      func_0x000140070bb0(param_4 + 0x50,puVar19);
      func_0x0001400fcef0(param_4 + 0x90,0);
      func_0x0001400fcef0(param_4 + 0x90,3);
      func_0x0001400fcef0(param_4 + 0x90,8);
      func_0x0001400fcef0(param_4 + 0x90,2);
      if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
        func_0x000140070bb0(param_4 + 0x70,&UNK_141609bc4);
      }
      else {
        FUN_140abe2f0(*(undefined1 *)(param_1 + 0x12e),param_4 + 0x70,0);
      }
      FUN_1400bb1b0(param_4 + 0x70,0x20);
      func_0x000140070cc0(auStack_188);
      if (*(longlong *)(param_4 + 0x10) - (longlong)*(undefined2 **)(param_4 + 8) >> 1 == 0) {
        FUN_140c7d140(*(undefined8 *)(param_4 + 0x38),auStack_188,0,0xffffffff);
      }
      else {
        puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
        FUN_14134cee0(param_1,auStack_188,**(undefined2 **)(param_4 + 8),0);
      }
      func_0x0001400bb340(param_4 + 0x70,auStack_188);
      FUN_140070e80(auStack_188);
    }
    goto LAB_14066382f;
  }
  func_0x000140070cc0(auStack_1e8);
  func_0x000140070cc0(&uStack_1a8);
  func_0x000140070cc0(auStack_268);
  func_0x000140070cc0(auStack_208);
  func_0x000140070cc0(auStack_78);
  func_0x000140070cc0(auStack_98);
  func_0x000140070cc0(auStack_288);
  puStack_4f8 = (undefined4 *)CONCAT71(puStack_4f8._1_7_,1);
  FUN_141346d40(param_1,auStack_1e8,1,1);
  if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
    func_0x000140070bb0(auStack_268,&DAT_1416044e8);
  }
  else {
    FUN_140070bd0(auStack_268,auStack_1e8);
    func_0x000140070b90(auStack_268,&UNK_1416044e4);
  }
  if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
    func_0x000140070bb0(auStack_78,&DAT_141603f10);
  }
  else {
    FUN_140abe1d0(*(undefined1 *)(param_1 + 0x12e),auStack_78,1);
  }
  puStack_4f8 = (undefined4 *)CONCAT71(puStack_4f8._1_7_,1);
  FUN_141346d40(param_2,&uStack_1a8,1,0);
  if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
    func_0x000140070bb0(auStack_208,&DAT_1416044e8);
  }
  else {
    FUN_140070bd0(auStack_208,&uStack_1a8);
    func_0x000140070b90(auStack_208,&UNK_1416044e4);
  }
  if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
    func_0x000140070bb0(auStack_98,&DAT_141603f10);
  }
  else {
    FUN_140abe1d0(*(undefined1 *)(param_2 + 0x12e),auStack_98,1);
  }
  lVar13 = (longlong)iStack_4b8 * 2;
  func_0x0001400f1100(&lStack_418,
                      (longlong)*(short *)(lVar13 + alStack_2d8[0]) * 0x10 + alStack_398[0]);
  func_0x0001400f1100(&lStack_428,
                      (longlong)*(short *)(lVar13 + alStack_2d8[0]) * 0x10 + alStack_380[0]);
  iStack_4ac = (int)*(short *)(lVar13 + alStack_2c0[0]);
  sStack_4b4 = *(short *)(lVar13 + alStack_2a8[0]);
  func_0x000140070cc0(auStack_228);
  func_0x000140070cc0(&uStack_248);
  func_0x000140070cc0(&uStack_1c8);
  lVar13 = lStack_418;
  if (*(int *)(lStack_418 + 0x14) == -1) {
    puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
    FUN_14134cee0(param_1,auStack_228,*(undefined2 *)(lStack_418 + 4),0);
  }
  else {
    lVar11 = FUN_140073d10(&DAT_1424078d0);
    if (lVar11 != 0) {
      FUN_140c7d140(lVar11,auStack_228,0,0xffffffff);
    }
  }
  lVar11 = lStack_428;
  if (*(int *)(lStack_428 + 0x14) == -1) {
    puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
    FUN_14134cee0(param_2,&uStack_248,*(undefined2 *)(lStack_428 + 4),0);
  }
  else {
    lVar12 = FUN_140073d10(&DAT_1424078d0);
    if (lVar12 != 0) {
      FUN_140c7d140(lVar12,&uStack_248,0,0xffffffff);
    }
  }
  uStack_4c8 = 0xffffffff;
  uStack_4d0 = 0xffff;
  uStack_4d8 = 9;
  plStack_4e0 = (longlong *)0x0;
  uStack_4e8 = 0;
  uStack_4f0._0_4_ = 0;
  puStack_4f8._0_4_ = 0x32;
  iVar8 = FUN_1413812a0(param_1,6,0x1f,0xf);
  uStack_4c8 = 0xffffffff;
  uStack_4d0 = 0xffff;
  uStack_4d8 = 9;
  plStack_4e0 = (longlong *)0x0;
  uStack_4e8 = 0;
  uStack_4f0 = (ulonglong)uStack_4f0._4_4_ << 0x20;
  puStack_4f8 = (undefined4 *)CONCAT44(puStack_4f8._4_4_,0x32);
  iStack_4b8 = iVar8;
  iVar9 = FUN_1413812a0(param_2,6,0x1f,0xf);
  if ((*(short *)(param_1 + 0x800) < 1) &&
     (((*(uint *)(uStack_450 + 0x3c) & 0x4000) == 0 || (iVar10 = FUN_140073560(), iVar10 == 0)))) {
    iVar8 = iVar9 >> 2;
    if (0x14 < iVar9 >> 2) {
      iVar8 = 0x14;
    }
    FUN_141354400(param_1,99,iVar8 + 10);
    FUN_141354400(param_1,0x61,iVar8 + 10);
    iVar8 = iStack_4b8;
  }
  if ((*(short *)(param_2 + 0x800) < 1) &&
     (((*(uint *)(uStack_450 + 0x3c) & 0x4000) == 0 || (iVar10 = FUN_140073560(0x14), iVar10 == 0)))
     ) {
    iVar10 = iVar8 >> 2;
    if (0x14 < iVar8 >> 2) {
      iVar10 = 0x14;
    }
    FUN_141354400(param_2,99,iVar10 + 10);
    FUN_141354400(param_2,0x61,iVar10 + 10);
  }
  iVar8 = iStack_4b8;
  switch(iStack_4ac) {
  case 0:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    sVar7 = sStack_4b4;
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    if (iStack_4b8 < iVar9) {
code_r0x00014066185a:
      FUN_140070bd0(auStack_288,auStack_1e8);
      if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683540, param_1 != _DAT_142407590)) {
        puVar19 = &UNK_1416834f8;
      }
      func_0x000140070b90(auStack_288,puVar19);
      func_0x000140070b90(auStack_288,&UNK_141683468);
      func_0x0001400bb340(auStack_288,auStack_268);
      func_0x000140070b90(auStack_288,&UNK_1416039f0);
      func_0x0001400bb340(auStack_288,auStack_228);
      func_0x000140070b90(auStack_288,&UNK_141608bac);
      func_0x0001400bb340(auStack_288,auStack_208);
      func_0x000140070b90(auStack_288,&UNK_1416039f0);
      func_0x0001400bb340(auStack_288,&uStack_248);
      func_0x000140070b90(auStack_288,&UNK_141603844);
      func_0x00014007f210(&uStack_4a8);
      uStack_4a8 = 0x50024;
      uStack_4a4 = 1;
      uStack_48c = 2000;
      uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
      uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
      uStack_49e = *(undefined2 *)(param_2 + 0xac);
      if (uStack_4b0 != 0) {
        uStack_46c = uStack_46c | 1;
      }
      lStack_488 = param_1;
      lStack_480 = param_2;
      FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    }
    else {
      *(undefined2 *)(lVar13 + 0x1c) = 2;
      *(undefined2 *)(lVar11 + 0x1c) = 2;
      *(int *)(lVar13 + 0x10) = (int)sStack_4b4;
      *(int *)(lVar11 + 0xc) = (int)sStack_4b4;
      *(undefined4 *)(lVar13 + 0x20) = 0xffffffff;
      FUN_140070bd0(auStack_288,auStack_1e8);
      if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_14168321c, param_1 != _DAT_142407590)) {
        puVar19 = &UNK_141683214;
      }
      func_0x000140070b90(auStack_288,puVar19);
      func_0x000140070b90(auStack_288,&UNK_1416039f0);
      func_0x0001400bb340(auStack_288,auStack_208);
      func_0x000140070b90(auStack_288,&UNK_1416039f0);
      puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
      FUN_14134cee0(param_2,&uStack_1c8,sVar7,0);
      func_0x0001400bb340(auStack_288,&uStack_1c8);
      func_0x000140070b90(auStack_288,&UNK_141609848);
      func_0x0001400bb340(auStack_288,auStack_268);
      func_0x000140070b90(auStack_288,&UNK_1416039f0);
      func_0x0001400bb340(auStack_288,auStack_228);
      func_0x000140070b90(auStack_288,&DAT_1416096b8);
      func_0x00014007f210(&uStack_4a8);
      uStack_4a8 = 0x5001a;
      uStack_4a4 = 1;
      uStack_48c = 2000;
      uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
      uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
      uStack_49e = *(undefined2 *)(param_2 + 0xac);
      if (uStack_4b0 != 0) {
        uStack_46c = uStack_46c | 1;
      }
      lStack_488 = param_1;
      lStack_480 = param_2;
      FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    }
    break;
  case 1:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    if (iStack_4b8 < iVar9) goto code_r0x00014066185a;
    *(undefined2 *)(lVar13 + 0x1c) = 3;
    *(undefined2 *)(lVar11 + 0x1c) = 3;
    *(int *)(lVar13 + 0x10) = (int)sStack_4b4;
    *(int *)(lVar11 + 0xc) = (int)sStack_4b4;
    *(undefined4 *)(lVar13 + 0x20) = 0xffffffff;
    FUN_140070bd0(auStack_288,auStack_1e8);
    if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_1416831d8, param_1 != _DAT_142407590)) {
      puVar19 = &UNK_1416831d0;
    }
    func_0x000140070b90(auStack_288,puVar19);
    func_0x000140070b90(auStack_288,&UNK_1416831e8);
    func_0x0001400bb340(auStack_288,auStack_208);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,&uStack_248);
    func_0x000140070b90(auStack_288,&UNK_141609848);
    func_0x0001400bb340(auStack_288,auStack_268);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_228);
    func_0x000140070b90(auStack_288,&DAT_1416096b8);
    func_0x00014007f210(&uStack_4a8);
    uStack_4a8 = 0x5001b;
    uStack_4a4 = 1;
    uStack_48c = 2000;
    uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
    uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
    uStack_49e = *(undefined2 *)(param_2 + 0xac);
    if (uStack_4b0 != 0) {
      uStack_46c = uStack_46c | 1;
    }
    lStack_488 = param_1;
    lStack_480 = param_2;
    FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    break;
  case 2:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    if (iStack_4b8 < iVar9) goto code_r0x00014066185a;
    func_0x000141377450(param_2);
    FUN_141367650(param_2);
    if ((*(uint *)(param_2 + 0x118) & 0x100000) != 0) {
      FUN_1413678d0(param_2);
    }
    if ((*(uint *)(param_2 + 0x118) & 0x80000) != 0) {
      FUN_1413679f0(param_2);
    }
    FUN_141377290(param_2);
    FUN_140070bd0(auStack_288,auStack_1e8);
    if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_1416831e0, param_1 != _DAT_142407590)) {
      puVar19 = &UNK_1416831b8;
    }
    func_0x000140070b90(auStack_288,puVar19);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,&uStack_1a8);
    func_0x000140070b90(auStack_288,&UNK_1416831a8);
    func_0x0001400bb340(auStack_288,&uStack_248);
    func_0x000140070b90(auStack_288,&UNK_141609848);
    func_0x0001400bb340(auStack_288,auStack_268);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_228);
    func_0x000140070b90(auStack_288,&DAT_1416096b8);
    func_0x00014007f210(&uStack_4a8);
    uStack_4a8 = 0x5001c;
    uStack_4a4 = 1;
    uStack_48c = 2000;
    uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
    uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
    uStack_49e = *(undefined2 *)(param_2 + 0xac);
    if (uStack_4b0 != 0) {
      uStack_46c = uStack_46c | 1;
    }
    lStack_488 = param_1;
    lStack_480 = param_2;
    FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    break;
  case 3:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    iVar8 = iStack_4b8;
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    if (iStack_4b8 < iVar9) goto code_r0x00014066185a;
    FUN_140070bd0(auStack_288,auStack_1e8);
    if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_1416831c8, param_1 != _DAT_142407590)) {
      puVar19 = &UNK_1416831c0;
    }
    func_0x000140070b90(auStack_288,puVar19);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,&uStack_1a8);
    func_0x000140070b90(auStack_288,&UNK_141609758);
    func_0x0001400bb340(auStack_288,&uStack_248);
    func_0x000140070b90(auStack_288,&UNK_141609848);
    func_0x0001400bb340(auStack_288,auStack_268);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_228);
    func_0x000140070b90(auStack_288,&DAT_1416096b8);
    func_0x00014007f210(&uStack_4a8);
    uStack_4a8 = 0x5001d;
    uStack_4a4 = 1;
    uStack_48c = 2000;
    uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
    uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
    uStack_49e = *(undefined2 *)(param_2 + 0xac);
    if (uStack_4b0 != 0) {
      uStack_46c = uStack_46c | 1;
    }
    lStack_488 = param_1;
    lStack_480 = param_2;
    FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    iVar10 = FUN_140073560(0xf);
    uStack_4b0 = iVar10 + (iVar8 + 1) / (iVar9 + 1);
    if (0x32 < (int)uStack_4b0) {
      uStack_4b0 = 0x32;
    }
    do {
      iVar8 = FUN_140073560(3);
      iVar9 = FUN_140073560(3);
      if (iVar8 + -1 != 0) break;
    } while (iVar9 + -1 == 0);
    if ((*(uint *)(param_2 + 0x110) & 0x10000) == 0) {
      lVar13 = FUN_14065b8b0();
      cVar6 = FUN_14139ec30(param_2);
      if (cVar6 != '\0') {
        *(undefined2 *)(param_2 + 0x7f4) = 7;
      }
      *(undefined2 *)(lVar13 + 0x20) = *(undefined2 *)(param_2 + 0xa8);
      *(undefined2 *)(lVar13 + 0x22) = *(undefined2 *)(param_2 + 0xaa);
      *(undefined2 *)(lVar13 + 0x24) = *(undefined2 *)(param_2 + 0xac);
      *(undefined2 *)(lVar13 + 0x32) = *(undefined2 *)(param_2 + 0xa8);
      *(undefined2 *)(lVar13 + 0x34) = *(undefined2 *)(param_2 + 0xaa);
      *(undefined2 *)(lVar13 + 0x36) = *(undefined2 *)(param_2 + 0xac);
      *(undefined2 *)(lVar13 + 0x2c) = *(undefined2 *)(param_2 + 0xa8);
      *(undefined2 *)(lVar13 + 0x2e) = *(undefined2 *)(param_2 + 0xaa);
      *(undefined2 *)(lVar13 + 0x30) = *(undefined2 *)(param_2 + 0xac);
      *(longlong *)(lVar13 + 0x98) = param_2;
      *(undefined8 *)(lVar13 + 0x18) = 0;
      *(uint *)(lVar13 + 0x48) = *(uint *)(lVar13 + 0x48) | 0x311;
      *(undefined8 *)(lVar13 + 0x74) = 0;
      *(undefined4 *)(lVar13 + 0x7c) = 0;
      *(uint *)(lVar13 + 0x80) = (iVar8 + -1) * uStack_4b0 * 1000;
      *(uint *)(lVar13 + 0x84) = (iVar9 + -1) * uStack_4b0 * 1000;
      *(undefined8 *)(lVar13 + 0x88) = 0;
      *(undefined8 *)(lVar13 + 0x90) = 0;
      *(undefined4 *)(lVar13 + 0x50) = 0;
      *(undefined4 *)(lVar13 + 100) = *(undefined4 *)(param_1 + 0x130);
      func_0x000141377450(param_2);
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffff7fff | 0x10000;
      *(undefined4 *)(param_2 + 0x4cc) = 0x8ad08ad0;
      *(undefined2 *)(param_2 + 0x4d0) = 0x8ad0;
      if (*(int *)(param_2 + 0x4d4) != -1) {
        lVar13 = FUN_140073d10(&DAT_1424078d0);
        if (lVar13 != 0) {
          FUN_140cc9110(lVar13,0x3a,*(undefined4 *)(param_2 + 0x130));
        }
        *(undefined4 *)(param_2 + 0x4d4) = 0xffffffff;
      }
      *(undefined1 *)(param_2 + 0x4c4) = 0;
      *(undefined4 *)(param_2 + 0x4c8) = 0;
      FUN_141367b10(param_2);
    }
    break;
  case 4:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    iVar8 = iStack_4b8;
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    if (iStack_4b8 < iVar9) goto code_r0x00014066185a;
    FUN_140070bd0(auStack_288,auStack_1e8);
    if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_14168318c, param_1 != _DAT_142407590)) {
      puVar19 = &UNK_141683180;
    }
    func_0x000140070b90(auStack_288,puVar19);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_208);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
    FUN_14134cee0(param_2,&uStack_1c8,sStack_4b4,0);
    func_0x0001400bb340(auStack_288,&uStack_1c8);
    func_0x000140070b90(auStack_288,&UNK_141609848);
    func_0x0001400bb340(auStack_288,auStack_268);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_228);
    *(undefined4 *)(param_2 + 0x3cc) = *(undefined4 *)(param_1 + 0x130);
    *(undefined8 *)(param_2 + 0x3e4) = 0xffffffffffffffff;
    *(undefined2 *)(param_2 + 0x3ec) = 0xffff;
    *(undefined8 *)(param_2 + 0x3f0) = 0xffffffffffffffff;
    *(undefined4 *)(param_2 + 0x3f8) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x3fc) = 0xffff;
    *(undefined4 *)(param_2 + 0x400) = 0xffffffff;
    lVar11 = (longlong)((iVar8 + 1) * 100);
    func_0x00014065ba50(0x142505e08,lVar11 % (longlong)(iVar9 + 1) & 0xffffffff);
    FUN_14065b960(auStack_168);
    auStack_168[0] = 0x12;
    uStack_c8 = 0x20;
    FUN_140070bd0(auStack_148,auStack_288);
    FUN_14065b9c0(0x142505e08,auStack_168);
    sVar7 = sStack_4b4;
    lStack_448 = 0;
    lStack_440 = 0;
    uStack_438 = 0;
    uStack_4d8 = CONCAT31(uStack_4d8._1_3_,1);
    plStack_4e0 = &lStack_448;
    uStack_4e8 = CONCAT71(uStack_4e8._1_7_,1);
    puStack_4f8 = (undefined4 *)(lVar13 + 0x20);
    uStack_4f0 = param_1;
    FUN_1413db540(param_2,sStack_4b4,lVar11 / (longlong)(iVar9 + 1) & 0xffffffff,5);
    puStack_4f8 = (undefined4 *)func_0x00014065b8a0(param_2,*(undefined4 *)(lVar13 + 0x20));
    uStack_4e8 = CONCAT62(uStack_4e8._2_6_,sVar7);
    uStack_4f0 = lStack_430;
    alert_producer_e6cc0(0x142505e08,param_1,param_2,0);
    cVar6 = FUN_14139ec30(param_2);
    if (cVar6 != '\0') {
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 2;
    }
    *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xffffffcf;
    FUN_1400681a0(&lStack_448);
    goto code_r0x0001406630d6;
  case 5:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    iVar8 = iStack_4b8;
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    if (iStack_4b8 < iVar9) goto code_r0x00014066185a;
    FUN_140070bd0(auStack_288,auStack_1e8);
    if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_1416831a0, param_1 != _DAT_142407590)) {
      puVar19 = &UNK_141683198;
    }
    func_0x000140070b90(auStack_288,puVar19);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_208);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
    FUN_14134cee0(param_2,&uStack_1c8,sStack_4b4,0);
    func_0x0001400bb340(auStack_288,&uStack_1c8);
    func_0x000140070b90(auStack_288,&UNK_141609848);
    func_0x0001400bb340(auStack_288,auStack_268);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_228);
    *(undefined4 *)(param_2 + 0x3cc) = *(undefined4 *)(param_1 + 0x130);
    *(undefined8 *)(param_2 + 0x3e4) = 0xffffffffffffffff;
    *(undefined2 *)(param_2 + 0x3ec) = 0xffff;
    *(undefined8 *)(param_2 + 0x3f0) = 0xffffffffffffffff;
    *(undefined4 *)(param_2 + 0x3f8) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x3fc) = 0xffff;
    *(undefined4 *)(param_2 + 0x400) = 0xffffffff;
    if ((iVar9 + 1) * 100 < iVar8 + 1) {
      uVar20 = 6000000;
    }
    else {
      uVar20 = (undefined4)(((longlong)(iVar8 + 1) * 50000) / (longlong)(iVar9 + 1));
    }
    func_0x00014065ba50(0x142505e08);
    FUN_14065b960(auStack_168);
    auStack_168[0] = 0x12;
    uStack_c8 = 0x20;
    FUN_140070bd0(auStack_148,auStack_288);
    FUN_14065b9c0(0x142505e08,auStack_168);
    sVar7 = sStack_4b4;
    lStack_448 = 0;
    lStack_440 = 0;
    uStack_438 = 0;
    uStack_4d8 = CONCAT31(uStack_4d8._1_3_,1);
    plStack_4e0 = &lStack_448;
    uStack_4e8 = CONCAT71(uStack_4e8._1_7_,1);
    puStack_4f8 = (undefined4 *)(lVar13 + 0x20);
    uStack_4f0 = param_1;
    FUN_1413db540(param_2,sStack_4b4,uVar20,5);
    puStack_4f8 = (undefined4 *)func_0x00014065b8a0(param_2,*(undefined4 *)(lVar13 + 0x20));
    uStack_4e8 = CONCAT62(uStack_4e8._2_6_,sVar7);
    uStack_4f0 = lStack_430;
    alert_producer_e6cc0(0x142505e08,param_1,param_2,0);
    cVar6 = FUN_14139ec30(param_2);
    if (cVar6 != '\0') {
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 2;
    }
    *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xffffffcf;
    FUN_1400681a0(&lStack_448);
    goto code_r0x0001406630d6;
  case 6:
  case 7:
  case 8:
  case 9:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    if (iStack_4b8 < iVar9) goto code_r0x00014066185a;
    break;
  case 10:
    *(undefined4 *)(param_2 + 0x3cc) = *(undefined4 *)(param_1 + 0x130);
    *(undefined8 *)(param_2 + 0x3e4) = 0xffffffffffffffff;
    *(undefined2 *)(param_2 + 0x3ec) = 0xffff;
    *(undefined8 *)(param_2 + 0x3f0) = 0xffffffffffffffff;
    *(undefined4 *)(param_2 + 0x3f8) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x3fc) = 0xffff;
    *(undefined4 *)(param_2 + 0x400) = 0xffffffff;
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x14;
    }
    cVar6 = func_0x000140074ce0(param_2);
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    uStack_458 = *(undefined2 *)(lVar13 + 0x10);
    if ((iVar9 + 1) * 100 < iStack_4b8 + 1) {
      uVar20 = 6000000;
    }
    else {
      uVar20 = (undefined4)(((longlong)(iStack_4b8 + 1) * 50000) / (longlong)(iVar9 + 1));
    }
    FUN_140070bd0(auStack_288,auStack_1e8);
    if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_1416834c4, param_1 != _DAT_142407590)) {
      puVar19 = &UNK_1416834bc;
    }
    func_0x000140070b90(auStack_288,puVar19);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_208);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
    FUN_14134cee0(param_2,&uStack_1c8,*(undefined2 *)(lVar13 + 8),0);
    func_0x0001400bb340(auStack_288,&uStack_1c8);
    func_0x000140070b90(auStack_288,&UNK_141609848);
    func_0x0001400bb340(auStack_288,auStack_268);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_228);
    func_0x00014065ba50(0x142505e08);
    FUN_14065b960(auStack_168);
    auStack_168[0] = 0x12;
    uStack_c8 = 0x20;
    FUN_140070bd0(auStack_148,auStack_288);
    FUN_14065b9c0(0x142505e08,auStack_168);
    lStack_448 = 0;
    lStack_440 = 0;
    uStack_438 = 0;
    uStack_4d8 = CONCAT31(uStack_4d8._1_3_,1);
    plStack_4e0 = &lStack_448;
    uStack_4e8 = CONCAT71(uStack_4e8._1_7_,1);
    puStack_4f8 = (undefined4 *)(lVar13 + 0x20);
    uStack_4f0 = param_1;
    FUN_1413db540(param_2,uStack_458,uVar20,0);
    puStack_4f8 = (undefined4 *)func_0x00014065b8a0(param_2,*(undefined4 *)(lVar13 + 0x20));
    uStack_4e8 = CONCAT62(uStack_4e8._2_6_,sStack_4b4);
    uStack_4f0 = lStack_430;
    alert_producer_e6cc0(0x142505e08,param_1,param_2,0);
    cVar6 = FUN_14139ec30(param_2);
    if (cVar6 != '\0') {
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 2;
    }
    *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xffffffcf;
    FUN_1400681a0(&lStack_448);
    goto code_r0x0001406630d6;
  case 0xb:
    func_0x00014137ae60(&DAT_142662ff0,param_2);
    if (*(char *)(lVar13 + 0x1e) < '\x01') {
      cVar6 = func_0x000140074ce0(param_1);
      if (cVar6 != '\0') {
        *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
      }
      cVar6 = func_0x000140074ce0(param_2);
      if (cVar6 != '\0') {
        *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
      }
    }
    if ((iStack_4b8 < iVar9) && (*(char *)(lVar13 + 0x1e) < '\x01')) {
      FUN_140070bd0(auStack_288,auStack_1e8);
      if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683458, param_1 != _DAT_142407590)) {
        puVar19 = &UNK_141683428;
      }
      func_0x000140070b90(auStack_288,puVar19);
      func_0x000140070b90(auStack_288,&UNK_141683408);
      func_0x0001400bb340(auStack_288,auStack_208);
      func_0x000140070b90(auStack_288,&UNK_1416039f0);
      func_0x0001400bb340(auStack_288,&uStack_248);
      func_0x000140070b90(auStack_288,&UNK_141608bac);
      func_0x0001400bb340(auStack_288,auStack_268);
      func_0x000140070b90(auStack_288,&UNK_1416039f0);
      func_0x0001400bb340(auStack_288,auStack_228);
      func_0x000140070b90(auStack_288,&UNK_141603844);
      func_0x00014007f210(&uStack_4a8);
      uStack_4a8 = 0x50021;
      uStack_4a4 = 1;
      uStack_48c = 2000;
      uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
      uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
      uStack_49e = *(undefined2 *)(param_2 + 0xac);
      if (uStack_4b0 != 0) {
        uStack_46c = uStack_46c | 1;
      }
      lStack_488 = param_1;
      lStack_480 = param_2;
      FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    }
    else {
      sVar7 = *(short *)(lVar13 + 0x1c);
      if ((sVar7 == 0) || (sVar7 == 1)) {
        FUN_140070bd0(auStack_288,auStack_1e8);
        if (*(char *)(lVar13 + 0x1e) < '\x01') {
          if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683450, param_1 != _DAT_142407590)) {
            puVar19 = &UNK_141683448;
          }
        }
        else if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
          puVar19 = &UNK_1416834e0;
        }
        else {
          puVar19 = &UNK_1416834d0;
        }
        func_0x000140070b90(auStack_288,puVar19);
        func_0x000140070b90(auStack_288,&UNK_141683468);
        if (*(char *)(lVar13 + 0x1e) < '\x01') {
          func_0x0001400bb340(auStack_288,auStack_208);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          func_0x0001400bb340(auStack_288,&uStack_248);
          func_0x000140070b90(auStack_288,&UNK_141608bac);
          func_0x0001400bb340(auStack_288,auStack_268);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          puVar17 = auStack_228;
        }
        else {
          func_0x0001400bb340(auStack_288,auStack_268);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          func_0x0001400bb340(auStack_288,auStack_228);
          func_0x000140070b90(auStack_288,&UNK_141608bac);
          func_0x0001400bb340(auStack_288,auStack_208);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          puVar17 = &uStack_248;
        }
        func_0x0001400bb340(auStack_288,puVar17);
        func_0x000140070b90(auStack_288,&UNK_141603844);
        func_0x00014007f210(&uStack_4a8);
        uStack_4a8 = 0x50020;
        uStack_4a4 = 1;
        uStack_48c = 2000;
        uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
        uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
        uStack_49e = *(undefined2 *)(param_2 + 0xac);
        if (uStack_4b0 != 0) {
          uStack_46c = uStack_46c | 1;
        }
        lStack_488 = param_1;
        lStack_480 = param_2;
        FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
        iVar8 = (int)(*(longlong *)(param_2 + 0xb20) - *(longlong *)(param_2 + 0xb18) >> 4) + -1;
        if (-1 < iVar8) {
          lVar11 = (longlong)iVar8 << 4;
          do {
            if (*(longlong *)(lVar11 + *(longlong *)(param_2 + 0xb18)) == lStack_428) {
              FUN_1413a24e0(param_2,iVar8);
            }
            lVar11 = lVar11 + -0x10;
            iVar8 = iVar8 + -1;
          } while (-1 < iVar8);
        }
        iVar8 = (int)(*(longlong *)(param_1 + 0xb20) - *(longlong *)(param_1 + 0xb18) >> 4) + -1;
        if (-1 < iVar8) {
          lVar11 = (longlong)iVar8 << 4;
          do {
            if (*(longlong *)(lVar11 + *(longlong *)(param_1 + 0xb18)) == lVar13) {
              FUN_1413a24e0(param_1,iVar8);
            }
            lVar11 = lVar11 + -0x10;
            iVar8 = iVar8 + -1;
          } while (-1 < iVar8);
        }
      }
      else if (sVar7 == 2) {
        FUN_140070bd0(auStack_288,auStack_1e8);
        if (*(char *)(lVar13 + 0x1e) < '\x01') {
          if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683488, param_1 != _DAT_142407590)) {
            puVar19 = &UNK_141683478;
          }
        }
        else if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
          puVar19 = &UNK_1416834e0;
        }
        else {
          puVar19 = &UNK_1416834d0;
        }
        func_0x000140070b90(auStack_288,puVar19);
        func_0x000140070b90(auStack_288,&UNK_1416834a8);
        if (*(char *)(lVar13 + 0x1e) < '\x01') {
          func_0x0001400bb340(auStack_288,auStack_208);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          func_0x0001400bb340(auStack_288,&uStack_248);
          func_0x000140070b90(auStack_288,&UNK_141608bac);
          func_0x0001400bb340(auStack_288,auStack_268);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          puVar17 = auStack_228;
        }
        else {
          func_0x0001400bb340(auStack_288,auStack_268);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          func_0x0001400bb340(auStack_288,auStack_228);
          func_0x000140070b90(auStack_288,&UNK_141608bac);
          func_0x0001400bb340(auStack_288,auStack_208);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          puVar17 = &uStack_248;
        }
        func_0x0001400bb340(auStack_288,puVar17);
        func_0x000140070b90(auStack_288,&UNK_141603844);
        func_0x00014007f210(&uStack_4a8);
        uStack_4a8 = 0x5001e;
        uStack_4a4 = 1;
        uStack_48c = 2000;
        uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
        uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
        uStack_49e = *(undefined2 *)(param_2 + 0xac);
        if (uStack_4b0 != 0) {
          uStack_46c = uStack_46c | 1;
        }
        lStack_488 = param_1;
        lStack_480 = param_2;
        FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
        *(undefined2 *)(lVar13 + 0x1c) = 1;
        *(undefined2 *)(lStack_428 + 0x1c) = 1;
        *(undefined4 *)(lVar13 + 0x10) = 0xffffffff;
        *(undefined4 *)(lStack_428 + 0xc) = 0xffffffff;
        *(undefined4 *)(lVar13 + 0x20) = 0xffffffff;
        *(undefined4 *)(lStack_428 + 0x20) = 0xffffffff;
      }
      else if (sVar7 == 3) {
        FUN_140070bd0(auStack_288,auStack_1e8);
        if (*(char *)(lVar13 + 0x1e) < '\x01') {
          if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683488, param_1 != _DAT_142407590)) {
            puVar19 = &UNK_141683478;
          }
        }
        else if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
          puVar19 = &UNK_1416834e0;
        }
        else {
          puVar19 = &UNK_1416834d0;
        }
        func_0x000140070b90(auStack_288,puVar19);
        func_0x000140070b90(auStack_288,&UNK_141683490);
        if (*(char *)(lVar13 + 0x1e) < '\x01') {
          func_0x0001400bb340(auStack_288,auStack_208);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          func_0x0001400bb340(auStack_288,&uStack_248);
          func_0x000140070b90(auStack_288,&UNK_141608bac);
          func_0x0001400bb340(auStack_288,auStack_268);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          puVar17 = auStack_228;
        }
        else {
          func_0x0001400bb340(auStack_288,auStack_268);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          func_0x0001400bb340(auStack_288,auStack_228);
          func_0x000140070b90(auStack_288,&UNK_141608bac);
          func_0x0001400bb340(auStack_288,auStack_208);
          func_0x000140070b90(auStack_288,&UNK_1416039f0);
          puVar17 = &uStack_248;
        }
        func_0x0001400bb340(auStack_288,puVar17);
        func_0x000140070b90(auStack_288,&UNK_141603844);
        func_0x00014007f210(&uStack_4a8);
        uStack_4a8 = 0x5001f;
        uStack_4a4 = 1;
        uStack_48c = 2000;
        uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
        uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
        uStack_49e = *(undefined2 *)(param_2 + 0xac);
        if (uStack_4b0 != 0) {
          uStack_46c = uStack_46c | 1;
        }
        lStack_488 = param_1;
        lStack_480 = param_2;
        FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
        *(undefined2 *)(lVar13 + 0x1c) = 1;
        *(undefined2 *)(lStack_428 + 0x1c) = 1;
        *(undefined4 *)(lVar13 + 0x20) = 0xffffffff;
        *(undefined4 *)(lStack_428 + 0x20) = 0xffffffff;
      }
    }
    break;
  case 0xc:
    if ((*(uint *)(uStack_450 + 0x3c) & 0x6000) == 0) {
      if (iVar9 <= iStack_4b8) {
        *(undefined4 *)(param_2 + 0x3cc) = *(undefined4 *)(param_1 + 0x130);
        *(undefined8 *)(param_2 + 0x3e4) = 0xffffffffffffffff;
        *(undefined2 *)(param_2 + 0x3ec) = 0xffff;
        *(undefined8 *)(param_2 + 0x3f0) = 0xffffffffffffffff;
        *(undefined4 *)(param_2 + 0x3f8) = 0xffffffff;
        *(undefined2 *)(param_2 + 0x3fc) = 0xffff;
        *(undefined4 *)(param_2 + 0x400) = 0xffffffff;
        cVar6 = func_0x000140074ce0(param_1);
        if (cVar6 != '\0') {
          *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x14;
        }
        cVar6 = func_0x000140074ce0(param_2);
        if (cVar6 != '\0') {
          *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
        }
        uStack_458 = *(undefined2 *)(lVar13 + 8);
        puStack_4f8 = (undefined4 *)CONCAT44(puStack_4f8._4_4_,1000);
        iVar10 = FUN_1413d47d0(param_1,0,iVar8,0);
        iVar15 = iVar9 * 2 + 2;
        if (iVar15 < iVar8) {
          iVar8 = iVar15;
        }
        iVar10 = (*(int *)(param_1 + 0x6b0) / 200 + 1) * iVar8 * iVar10;
        iStack_4b8 = iVar10 / (iVar9 + 1);
        func_0x000140070cc0(auStack_188,(longlong)iVar10 % (longlong)(iVar9 + 1) & 0xffffffff);
        puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
        FUN_14134cee0(param_2,auStack_188,*(undefined2 *)(lVar13 + 8),0);
        FUN_140070bd0(auStack_288,auStack_1e8);
        if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683440, param_1 != _DAT_142407590)) {
          puVar19 = &UNK_141683438;
        }
        func_0x000140070b90(auStack_288,puVar19);
        func_0x000140070b90(auStack_288,&UNK_1416039f0);
        func_0x0001400bb340(auStack_288,&uStack_1a8);
        func_0x000140070b90(auStack_288,&UNK_1416835a0);
        func_0x0001400bb340(auStack_288,auStack_188);
        sVar7 = *(short *)(lVar13 + 4);
        iStack_4ac = CONCAT22(iStack_4ac._2_2_,sVar7);
        func_0x00014065ba50(0x142505e08);
        FUN_14065b960(auStack_168);
        auStack_168[0] = 0x12;
        uStack_c8 = 0x20;
        FUN_140070bd0(auStack_148,auStack_288);
        FUN_14065b9c0(0x142505e08,auStack_168);
        lStack_448 = 0;
        lStack_440 = 0;
        uStack_438 = 0;
        iVar8 = FUN_140073560(2);
        uStack_4d8 = CONCAT31(uStack_4d8._1_3_,1);
        plStack_4e0 = &lStack_448;
        uStack_4e8 = uStack_4e8 & 0xffffffffffffff00;
        puStack_4f8 = (undefined4 *)(lVar13 + 0x20);
        uVar21 = 4;
        if (iVar8 == 0) {
          uVar21 = 2;
        }
        uStack_4f0 = param_1;
        FUN_1413db540(param_2,uStack_458,iStack_4b8,uVar21);
        puStack_4f8 = (undefined4 *)func_0x00014065b8a0(param_2,*(undefined4 *)(lVar13 + 0x20));
        uStack_4e8 = CONCAT62(uStack_4e8._2_6_,sStack_4b4);
        uStack_4f0 = lStack_430;
        alert_producer_e6cc0(0x142505e08,param_1,param_2,0);
        lVar12 = lStack_440 - lStack_448 >> 3;
        if (lVar12 == 0) {
          iVar8 = FUN_140073560(3);
          if (iVar8 == 0) {
            FUN_140070bd0(auStack_288,auStack_1e8);
            if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683558, param_1 != _DAT_142407590)) {
              puVar19 = &UNK_141683550;
            }
            func_0x000140070b90(auStack_288,puVar19);
            func_0x000140070b90(auStack_288,&UNK_141683570);
            func_0x0001400bb340(auStack_288,auStack_188);
            func_0x000140070b90(auStack_288,&DAT_1416096b8);
            goto code_r0x0001406629fe;
          }
        }
        else {
          iVar9 = (int)lVar12 + -1;
          uStack_450 = (ulonglong)iVar9;
          iVar8 = (int)sVar7;
          if (-1 < iVar9) {
            do {
              iStack_4b8 = iVar8;
              plVar5 = *(longlong **)(lStack_448 + uStack_450 * 8);
              uStack_4f0 = CONCAT71(uStack_4f0._1_7_,1);
              puStack_4f8 = (undefined4 *)CONCAT44(puStack_4f8._4_4_,0xffffffff);
              FUN_1413412c0(param_1,plVar5,7,iStack_4b8);
              (**(code **)(*plVar5 + 0x4a8))(plVar5,1);
              func_0x0001400e4d60(param_1,2);
              func_0x0001400e4d60(param_2);
              sVar7 = (**(code **)*plVar5)(plVar5);
              if (sVar7 != 0x2f) {
                func_0x000140070cc0(auStack_b8);
                puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
                FUN_14134cee0(param_2,auStack_b8,uStack_458,0);
                func_0x000140070bb0(auStack_288,&DAT_141608c3c);
                func_0x0001400bb340(auStack_288,auStack_b8);
                func_0x000140070b90(auStack_288,&UNK_141683580);
                func_0x0001400bb340(auStack_288,auStack_268);
                cVar6 = func_0x0001400fea20(*(undefined8 *)(param_1 + 0x5f8),(undefined2)iStack_4ac,
                                            0);
                puVar19 = &UNK_1416835b8;
                if (cVar6 == '\0') {
                  puVar19 = &UNK_1416835b0;
                }
                func_0x000140070b90(auStack_288,puVar19);
                func_0x000140070b90(auStack_288,&DAT_1416096b8);
                func_0x00014007f210(&uStack_4a8);
                uStack_4a8 = 0x50025;
                uStack_4a4 = 1;
                uStack_48c = 2000;
                uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
                uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
                uStack_49e = *(undefined2 *)(param_2 + 0xac);
                if (uStack_4b0 != 0) {
                  uStack_46c = uStack_46c | 1;
                }
                lStack_488 = param_1;
                lStack_480 = param_2;
                FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
                FUN_140070e80(auStack_b8);
              }
              uStack_450 = uStack_450 - 1;
              lVar11 = lStack_428;
              lVar13 = lStack_418;
              iVar8 = iStack_4b8;
            } while (-1 < (longlong)uStack_450);
          }
code_r0x0001406629fe:
          iVar8 = (int)(*(longlong *)(param_2 + 0xb20) - *(longlong *)(param_2 + 0xb18) >> 4) + -1;
          if (-1 < iVar8) {
            lVar12 = (longlong)iVar8 << 4;
            do {
              if (*(longlong *)(lVar12 + *(longlong *)(param_2 + 0xb18)) == lVar11) {
                FUN_1413a24e0(param_2,iVar8);
              }
              lVar12 = lVar12 + -0x10;
              iVar8 = iVar8 + -1;
            } while (-1 < iVar8);
          }
          iVar8 = (int)(*(longlong *)(param_1 + 0xb20) - *(longlong *)(param_1 + 0xb18) >> 4) + -1;
          if (-1 < iVar8) {
            lVar11 = (longlong)iVar8 << 4;
            do {
              if (*(longlong *)(lVar11 + *(longlong *)(param_1 + 0xb18)) == lVar13) {
                FUN_1413a24e0(param_1,iVar8);
              }
              lVar11 = lVar11 + -0x10;
              iVar8 = iVar8 + -1;
            } while (-1 < iVar8);
          }
        }
        cVar6 = FUN_14139ec30(param_2);
        if (cVar6 != '\0') {
          *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 2;
        }
        *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xffffffcf;
        FUN_1400681a0(&lStack_448);
        FUN_14065bd10(auStack_168);
        FUN_140070e80(auStack_188);
        break;
      }
code_r0x000140662b00:
      FUN_140070bd0(auStack_288,&uStack_1a8);
      FUN_140546b30(auStack_288);
      if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683450, param_2 != _DAT_142407590)) {
        puVar19 = &UNK_141683448;
      }
    }
    else {
      if (iStack_4b8 < iVar9) goto code_r0x000140662b00;
      FUN_140070bd0(auStack_288,auStack_1e8);
      if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
        puVar19 = &UNK_1416834e0;
      }
      else {
        puVar19 = &UNK_1416834d0;
      }
    }
    func_0x000140070b90(auStack_288,puVar19);
    func_0x000140070b90(auStack_288,&UNK_141683468);
    func_0x0001400bb340(auStack_288,auStack_268);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_228);
    func_0x000140070b90(auStack_288,&UNK_141608bac);
    func_0x0001400bb340(auStack_288,auStack_208);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,&uStack_248);
    func_0x000140070b90(auStack_288,&UNK_141603844);
    func_0x00014007f210(&uStack_4a8);
    uStack_4a8 = 0x50022;
    uStack_4a4 = 1;
    uStack_48c = 2000;
    uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
    uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
    uStack_49e = *(undefined2 *)(param_2 + 0xac);
    if (uStack_4b0 != 0) {
      uStack_46c = uStack_46c | 1;
    }
    lStack_488 = param_1;
    lStack_480 = param_2;
    FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    iVar8 = (int)(*(longlong *)(param_2 + 0xb20) - *(longlong *)(param_2 + 0xb18) >> 4) + -1;
    if (-1 < iVar8) {
      lVar11 = (longlong)iVar8 << 4;
      do {
        if (*(longlong *)(lVar11 + *(longlong *)(param_2 + 0xb18)) == lStack_428) {
          FUN_1413a24e0(param_2,iVar8);
        }
        lVar11 = lVar11 + -0x10;
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
    }
    iVar8 = (int)(*(longlong *)(param_1 + 0xb20) - *(longlong *)(param_1 + 0xb18) >> 4) + -1;
    if (-1 < iVar8) {
      lVar11 = (longlong)iVar8 << 4;
      do {
        if (*(longlong *)(lVar11 + *(longlong *)(param_1 + 0xb18)) == lVar13) {
          FUN_1413a24e0(param_1,iVar8);
        }
        lVar11 = lVar11 + -0x10;
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
    }
    break;
  case 0xd:
    *(undefined4 *)(param_2 + 0x3cc) = *(undefined4 *)(param_1 + 0x130);
    *(undefined8 *)(param_2 + 0x3e4) = 0xffffffffffffffff;
    *(undefined2 *)(param_2 + 0x3ec) = 0xffff;
    *(undefined8 *)(param_2 + 0x3f0) = 0xffffffffffffffff;
    *(undefined4 *)(param_2 + 0x3f8) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x3fc) = 0xffff;
    *(undefined4 *)(param_2 + 0x400) = 0xffffffff;
    cVar6 = func_0x000140074ce0(param_1);
    if (cVar6 != '\0') {
      *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
    }
    cVar6 = func_0x000140074ce0(param_2);
    if (cVar6 != '\0') {
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x28;
    }
    uVar16 = *(undefined2 *)(lVar13 + 0x10);
    iStack_4ac = CONCAT22(iStack_4ac._2_2_,uVar16);
    uVar14 = ((longlong)(iStack_4b8 + 1) * 100) / (longlong)(iVar9 + 1);
    uStack_450 = uVar14 & 0xffffffff;
    if (100 < (int)uVar14) {
      uStack_450 = 100;
    }
    FUN_140070bd0(auStack_288,auStack_1e8);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x000140070b90(auStack_288,&UNK_141683560);
    if ((_DAT_1418be238 == 0) || (param_1 != _DAT_142407590)) {
      func_0x000140070b90(auStack_288,&UNK_1416044f0);
    }
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    func_0x0001400bb340(auStack_288,auStack_208);
    func_0x000140070b90(auStack_288,&UNK_1416039f0);
    puStack_4f8 = (undefined4 *)CONCAT62(puStack_4f8._2_6_,2);
    FUN_14134cee0(param_2,&uStack_1c8,uVar16,0);
    func_0x0001400bb340(auStack_288,&uStack_1c8);
    func_0x00014065ba50(0x142505e08);
    FUN_14065b960(auStack_168);
    auStack_168[0] = 0x12;
    uStack_c8 = 0x20;
    FUN_140070bd0(auStack_148,auStack_288);
    FUN_14065b9c0(0x142505e08,auStack_168);
    lStack_448 = 0;
    lStack_440 = 0;
    uStack_438 = 0;
    uStack_4d8 = CONCAT31(uStack_4d8._1_3_,1);
    plStack_4e0 = &lStack_448;
    uStack_4e8 = CONCAT71(uStack_4e8._1_7_,1);
    iVar8 = (int)uStack_450;
    uVar16 = (undefined2)iStack_4ac;
    puStack_4f8 = (undefined4 *)(lVar13 + 0x20);
    uStack_4f0 = param_1;
    FUN_1413db540(param_2,(undefined2)iStack_4ac,uStack_450 & 0xffffffff,5);
    puStack_4f8 = (undefined4 *)func_0x00014065b8a0(param_2,*(undefined4 *)(lVar13 + 0x20));
    uStack_4e8 = CONCAT62(uStack_4e8._2_6_,uVar16);
    uStack_4f0 = lStack_430;
    alert_producer_e6cc0(0x142505e08,param_1,param_2,0);
    func_0x0001400e4d60(param_1,1);
    func_0x0001400e4d60(param_2);
    cVar6 = func_0x00014055f060();
    if (cVar6 != '\0') {
      *(short *)(param_2 + 0x7fc) = *(short *)(param_2 + 0x7fc) + 0x32;
      *(short *)(param_2 + 0x802) = *(short *)(param_2 + 0x802) + 200;
    }
    if (((99 < iVar8) && (sVar7 = *(short *)(param_2 + 0x800), sVar7 < 1)) &&
       (cVar6 = func_0x00014065b7d0(param_2), cVar6 != '\0')) {
      if (sVar7 == -1) {
        sVar7 = FUN_140073560(0x96);
        sVar7 = sVar7 + 0x226;
      }
      else {
        sVar7 = FUN_140073560(0x96);
        sVar7 = sVar7 + 0x15e;
      }
      *(short *)(param_2 + 0x800) = *(short *)(param_2 + 0x800) + sVar7;
      func_0x0001401fdbd0(param_2);
      *(undefined1 *)(param_2 + 0x4c4) = 0;
      *(undefined4 *)(param_2 + 0x4c8) = 0;
      FUN_140070bd0(auStack_288,&uStack_1a8);
      FUN_140546b30(auStack_288);
      if ((_DAT_1418be238 != 1) || (puVar19 = &UNK_141683538, param_2 != _DAT_142407590)) {
        puVar19 = &UNK_141683530;
      }
      func_0x000140070b90(auStack_288,puVar19);
      func_0x000140070b90(auStack_288,&UNK_141683548);
      func_0x00014007f210(&uStack_4a8);
      uStack_4a8 = 0x60023;
      if ((_DAT_1418be238 != 1) || (uStack_4a4 = 1, param_2 != _DAT_142407590)) {
        uStack_4a4 = 0;
      }
      uStack_48c = 2000;
      uStack_4a2 = *(undefined2 *)(param_2 + 0xa8);
      uStack_4a0 = *(undefined2 *)(param_2 + 0xaa);
      uStack_49e = *(undefined2 *)(param_2 + 0xac);
      if (uStack_4b0 != 0) {
        uStack_46c = uStack_46c | 1;
      }
      lStack_488 = param_1;
      lStack_480 = param_2;
      FUN_1400e5250(0x142505cd0,auStack_288,&uStack_4a8);
    }
    cVar6 = FUN_14139ec30(param_2);
    if (cVar6 != '\0') {
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 2;
    }
    *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xffffffcf;
    FUN_1400681a0(&lStack_448);
code_r0x0001406630d6:
    FUN_14065bd10(auStack_168);
  }
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xffffffcf;
  *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xffffffcf;
  FUN_140070e80(&uStack_1c8);
  FUN_140070e80(&uStack_248);
  FUN_140070e80(auStack_228);
  plVar5 = plStack_420;
  if (plStack_420 != (longlong *)0x0) {
    LOCK();
    plVar1 = plStack_420 + 1;
    lVar13 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar13 == 1) {
      (**(code **)*plStack_420)(plStack_420);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar8 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        (**(code **)(*plStack_420 + 8))();
      }
    }
  }
  plVar5 = plStack_410;
  if (plStack_410 != (longlong *)0x0) {
    LOCK();
    plVar1 = plStack_410 + 1;
    lVar13 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar13 == 1) {
      (**(code **)*plStack_410)(plStack_410);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar8 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar8 == 1) {
        (**(code **)(*plStack_410 + 8))();
      }
    }
  }
  FUN_140070e80(auStack_288);
  FUN_140070e80(auStack_98);
  FUN_140070e80(auStack_78);
  FUN_140070e80(auStack_208);
  FUN_140070e80(auStack_268);
  FUN_140070e80(&uStack_1a8);
  FUN_140070e80(auStack_1e8);
LAB_14066382f:
  FUN_140070de0(alStack_2a8);
  FUN_140070de0(alStack_2c0);
  FUN_140070de0(alStack_2d8);
  FUN_140070de0(alStack_2f0);
  FUN_140070de0(alStack_308);
  FUN_140070de0(alStack_320);
  FUN_140070de0(alStack_338);
  FUN_1400681a0(auStack_350);
  FUN_1400681a0(auStack_368);
  FUN_1400e25a0(alStack_380);
  FUN_1400e25a0(alStack_398);
  FUN_140070de0(alStack_3b0);
  FUN_1400681a0(alStack_3c8);
  FUN_140070de0(alStack_3e0);
  FUN_1400681a0(alStack_3f8);
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_518);
  return;
}

