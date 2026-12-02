/* PE:6aea05a1:02734000; RVA 0x66e310..0x671046; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_66e310(longlong param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char ******ppppppcVar13;
  longlong lVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  short sVar18;
  char ******ppppppcVar19;
  undefined *puVar20;
  longlong lVar21;
  undefined8 ******ppppppuVar22;
  ushort uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  short sVar26;
  int iVar27;
  uint uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  short sVar32;
  ushort *puVar33;
  short *psVar34;
  int iVar35;
  uint uVar36;
  ushort uVar37;
  short sVar38;
  bool bVar39;
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auStack_298 [32];
  uint uStack_278;
  undefined4 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined2 uStack_250;
  undefined4 uStack_248;
  uint uStack_238;
  int iStack_234;
  int iStack_230;
  char cStack_22c;
  short sStack_22a;
  short sStack_228;
  short sStack_226;
  int iStack_224;
  undefined4 uStack_218;
  undefined1 uStack_214;
  short sStack_212;
  short sStack_210;
  short sStack_20e;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined2 uStack_204;
  undefined4 uStack_200;
  undefined2 uStack_1fc;
  longlong lStack_1f8;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  ushort *puStack_1c8;
  short sStack_1c0;
  short sStack_1be;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  longlong lStack_1a8;
  short *psStack_1a0;
  short *psStack_198;
  longlong lStack_190;
  ushort *puStack_188;
  ushort *puStack_180;
  undefined4 uStack_178;
  undefined1 uStack_174;
  undefined2 uStack_172;
  undefined2 uStack_170;
  undefined2 uStack_16e;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined2 uStack_164;
  undefined4 uStack_160;
  undefined2 uStack_15c;
  longlong lStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  longlong lStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  char *****pppppcStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  ulonglong uStack_e8;
  char *****pppppcStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulonglong uStack_c8;
  undefined8 *****pppppuStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulonglong uStack_a8;
  undefined8 *****pppppuStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_298;
  if (param_3 == 0) {
    uStack_238 = 0;
  }
  else {
    uStack_238 = *(uint *)(param_3 + 0x1c) & 2;
  }
  sStack_228 = *(short *)(param_2 + 0xa8);
  sStack_226 = *(short *)(param_2 + 0xaa);
  sStack_22a = *(short *)(param_2 + 0xac);
  sStack_1be = sStack_228 - *(short *)(param_1 + 0xa8);
  sStack_1c0 = sStack_226 - *(short *)(param_1 + 0xaa);
  sVar32 = sStack_22a - *(short *)(param_1 + 0xac);
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0xf;
  pppppuStack_a0 = (undefined8 ******)0x0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0xf;
  pppppuStack_c0 = (undefined8 ******)0x0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0xf;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0xf;
  uStack_60 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0xf;
  pppppcStack_100 = (char *****)0x0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0xf;
  pppppcStack_e0 = (char *****)0x0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0xf;
  uStack_120 = 0;
  uStack_278 = CONCAT31(uStack_278._1_3_,1);
  lStack_128 = param_1;
  FUN_141346d40(param_1,&pppppuStack_a0,1,1);
  if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
    func_0x000140070bb0(&uStack_80,&DAT_1416044e8);
  }
  else {
    ppppppuVar22 = &pppppuStack_a0;
    if (0xf < uStack_88) {
      ppppppuVar22 = (undefined8 ******)pppppuStack_a0;
    }
    FUN_140070f00(&uStack_80,ppppppuVar22,uStack_90);
    FUN_140071040(&uStack_80,&UNK_1416044e4,2);
  }
  uVar30 = uStack_e8;
  uVar29 = 0x7fffffffffffffff;
  if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
    func_0x000140070bb0(&pppppcStack_100,&DAT_141603f10);
  }
  else {
    if (*(char *)(param_1 + 0x12e) == '\x01') {
      if (1 < uStack_e8) {
        ppppppcVar13 = &pppppcStack_100;
        if (0xf < uStack_e8) {
          ppppppcVar13 = (char ******)pppppcStack_100;
        }
        uStack_f0 = 2;
        *(undefined2 *)ppppppcVar13 = 0x6568;
        *(char *)((longlong)ppppppcVar13 + 2) = '\0';
        goto LAB_14066e7c9;
      }
      if (0x7fffffffffffffff - (uStack_e8 >> 1) < uStack_e8) {
        uVar24 = 0x7fffffffffffffff;
      }
      else {
        uVar25 = uStack_e8 + (uStack_e8 >> 1);
        uVar24 = 0xf;
        if (0xf < uVar25) {
          uVar24 = uVar25;
        }
      }
      ppppppcVar13 = (char ******)FUN_140071e00(uVar24 + 1);
      uStack_f0 = 2;
      uStack_e8 = uVar24;
      *(undefined2 *)ppppppcVar13 = 0x6568;
      *(char *)((longlong)ppppppcVar13 + 2) = '\0';
      if (uVar30 < 0x10) {
LAB_14066e7bc:
        uStack_f0 = 2;
      }
      else {
        uVar25 = uVar30 + 1;
        ppppppcVar19 = (char ******)pppppcStack_100;
        if (0xfff < uVar25) {
          uVar25 = uVar30 + 0x28;
          ppppppcVar19 = (char ******)pppppcStack_100[-1];
          if ((char *)0x1f < (char *)((longlong)pppppcStack_100 + (-8 - (longlong)ppppppcVar19)))
          goto LAB_14066ecb0;
        }
        func_0x0001415530d0(ppppppcVar19,uVar25);
      }
LAB_14066e7bf:
      pppppcStack_100 = (char *****)ppppppcVar13;
    }
    else if (*(char *)(param_1 + 0x12e) == '\0') {
      if (uStack_e8 < 3) {
        if (0x7fffffffffffffff - (uStack_e8 >> 1) < uStack_e8) {
          uVar24 = 0x7fffffffffffffff;
        }
        else {
          uVar25 = uStack_e8 + (uStack_e8 >> 1);
          uVar24 = 0xf;
          if (0xf < uVar25) {
            uVar24 = uVar25;
          }
        }
        ppppppcVar13 = (char ******)FUN_140071e00(uVar24 + 1);
        uStack_f0 = 3;
        uStack_e8 = uVar24;
        *(undefined2 *)ppppppcVar13 = 0x6873;
        *(char *)((longlong)ppppppcVar13 + 2) = 'e';
        *(char *)((longlong)ppppppcVar13 + 3) = '\0';
        if (uVar30 < 0x10) goto LAB_14066e7bf;
LAB_14066e6e0:
        uVar25 = uVar30 + 1;
        ppppppcVar19 = (char ******)pppppcStack_100;
        if (0xfff < uVar25) {
          uVar25 = uVar30 + 0x28;
          ppppppcVar19 = (char ******)pppppcStack_100[-1];
          if ((char *)0x1f < (char *)((longlong)pppppcStack_100 + (-8 - (longlong)ppppppcVar19)))
          goto LAB_14066ecb0;
        }
        func_0x0001415530d0(ppppppcVar19,uVar25);
        goto LAB_14066e7bf;
      }
      ppppppcVar13 = &pppppcStack_100;
      if (0xf < uStack_e8) {
        ppppppcVar13 = (char ******)pppppcStack_100;
      }
      uStack_f0 = 3;
      func_0x00014155486a(ppppppcVar13,&DAT_1416f11b0,3);
      *(char *)((longlong)ppppppcVar13 + 3) = '\0';
    }
    else {
      if (uStack_e8 < 2) {
        if (0x7fffffffffffffff - (uStack_e8 >> 1) < uStack_e8) {
          uVar24 = 0x7fffffffffffffff;
        }
        else {
          uVar25 = uStack_e8 + (uStack_e8 >> 1);
          uVar24 = 0xf;
          if (0xf < uVar25) {
            uVar24 = uVar25;
          }
        }
        ppppppcVar13 = (char ******)FUN_140071e00(uVar24 + 1);
        uStack_f0 = 2;
        uStack_e8 = uVar24;
        *(undefined2 *)ppppppcVar13 = 0x7469;
        *(char *)((longlong)ppppppcVar13 + 2) = '\0';
        if (uVar30 < 0x10) goto LAB_14066e7bc;
        goto LAB_14066e6e0;
      }
      ppppppcVar13 = &pppppcStack_100;
      if (0xf < uStack_e8) {
        ppppppcVar13 = (char ******)pppppcStack_100;
      }
      uStack_f0 = 2;
      *(undefined2 *)ppppppcVar13 = 0x7469;
      *(char *)((longlong)ppppppcVar13 + 2) = '\0';
    }
LAB_14066e7c9:
    ppppppcVar13 = &pppppcStack_100;
    if (0xf < uStack_e8) {
      ppppppcVar13 = (char ******)pppppcStack_100;
    }
    *(char *)ppppppcVar13 = *(char *)ppppppcVar13 + -0x61;
    ppppppcVar13 = &pppppcStack_100;
    if (0xf < uStack_e8) {
      ppppppcVar13 = (char ******)pppppcStack_100;
    }
    *(char *)ppppppcVar13 = *(char *)ppppppcVar13 + 'A';
  }
  uStack_278 = CONCAT31(uStack_278._1_3_,1);
  FUN_141346d40(param_2,&pppppuStack_c0,1,0);
  if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
    func_0x000140070bb0(&uStack_60,&DAT_1416044e8);
  }
  else {
    ppppppuVar22 = &pppppuStack_c0;
    if (0xf < uStack_a8) {
      ppppppuVar22 = (undefined8 ******)pppppuStack_c0;
    }
    FUN_140070f00(&uStack_60,ppppppuVar22,uStack_b0);
    FUN_140071040(&uStack_60,&UNK_1416044e4,2);
  }
  uVar30 = uStack_c8;
  if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
    func_0x000140070bb0(&pppppcStack_e0,&DAT_141603f10);
  }
  else {
    if (*(char *)(param_2 + 0x12e) == '\x01') {
      if (uStack_c8 < 2) {
        if (uStack_c8 <= 0x7fffffffffffffff - (uStack_c8 >> 1)) {
          uVar25 = uStack_c8 + (uStack_c8 >> 1);
          uVar29 = 0xf;
          if (0xf < uVar25) {
            uVar29 = uVar25;
          }
        }
        ppppppcVar13 = (char ******)FUN_140071e00(uVar29 + 1);
        uStack_d0 = 2;
        *(undefined2 *)ppppppcVar13 = 0x6568;
        *(char *)((longlong)ppppppcVar13 + 2) = '\0';
        uStack_c8 = uVar29;
        if (0xf < uVar30) {
          if (0xfff < uVar30 + 1) {
            ppppppcVar19 = (char ******)pppppcStack_e0[-1];
            lVar14 = (longlong)pppppcStack_e0 - (longlong)ppppppcVar19;
joined_r0x00014066ecaa:
            uStack_d0 = 2;
            uVar25 = uVar30 + 0x28;
            uStack_c8 = uVar29;
            if (0x1f < lVar14 - 8U) {
LAB_14066ecb0:
              _invalid_parameter_noinfo_noreturn(ppppppcVar19,uVar25);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
LAB_14066e972:
          uStack_d0 = 2;
          func_0x0001415530d0();
        }
      }
      else {
        ppppppcVar13 = &pppppcStack_e0;
        if (0xf < uStack_c8) {
          ppppppcVar13 = (char ******)pppppcStack_e0;
        }
        uStack_d0 = 2;
        *(undefined2 *)ppppppcVar13 = 0x6568;
        *(char *)((longlong)ppppppcVar13 + 2) = '\0';
        ppppppcVar13 = (char ******)pppppcStack_e0;
      }
    }
    else if (*(char *)(param_2 + 0x12e) == '\0') {
      if (uStack_c8 < 3) {
        if (uStack_c8 <= 0x7fffffffffffffff - (uStack_c8 >> 1)) {
          uVar25 = uStack_c8 + (uStack_c8 >> 1);
          uVar29 = 0xf;
          if (0xf < uVar25) {
            uVar29 = uVar25;
          }
        }
        ppppppcVar13 = (char ******)FUN_140071e00(uVar29 + 1);
        uStack_d0 = 3;
        *(undefined2 *)ppppppcVar13 = 0x6873;
        *(char *)((longlong)ppppppcVar13 + 2) = 'e';
        *(char *)((longlong)ppppppcVar13 + 3) = '\0';
        uStack_c8 = uVar29;
        if (0xf < uVar30) {
          uVar25 = uVar30 + 1;
          ppppppcVar19 = (char ******)pppppcStack_e0;
          if (0xfff < uVar25) {
            uVar25 = uVar30 + 0x28;
            ppppppcVar19 = (char ******)pppppcStack_e0[-1];
            if ((char *)0x1f < (char *)((longlong)pppppcStack_e0 + (-8 - (longlong)ppppppcVar19)))
            goto LAB_14066ecb0;
          }
          func_0x0001415530d0(ppppppcVar19,uVar25);
        }
      }
      else {
        ppppppcVar13 = &pppppcStack_e0;
        if (0xf < uStack_c8) {
          ppppppcVar13 = (char ******)pppppcStack_e0;
        }
        uStack_d0 = 3;
        func_0x00014155486a(ppppppcVar13,&DAT_1416f11b0,3);
        *(char *)((longlong)ppppppcVar13 + 3) = '\0';
        ppppppcVar13 = (char ******)pppppcStack_e0;
      }
    }
    else if (uStack_c8 < 2) {
      if (uStack_c8 <= 0x7fffffffffffffff - (uStack_c8 >> 1)) {
        uVar25 = uStack_c8 + (uStack_c8 >> 1);
        uVar29 = 0xf;
        if (0xf < uVar25) {
          uVar29 = uVar25;
        }
      }
      ppppppcVar13 = (char ******)FUN_140071e00(uVar29 + 1);
      uStack_d0 = 2;
      *(undefined2 *)ppppppcVar13 = 0x7469;
      *(char *)((longlong)ppppppcVar13 + 2) = '\0';
      uStack_c8 = uVar29;
      if (0xf < uVar30) {
        if (0xfff < uVar30 + 1) {
          ppppppcVar19 = (char ******)pppppcStack_e0[-1];
          lVar14 = (longlong)pppppcStack_e0 - (longlong)ppppppcVar19;
          goto joined_r0x00014066ecaa;
        }
        goto LAB_14066e972;
      }
    }
    else {
      ppppppcVar13 = &pppppcStack_e0;
      if (0xf < uStack_c8) {
        ppppppcVar13 = (char ******)pppppcStack_e0;
      }
      uStack_d0 = 2;
      *(undefined2 *)ppppppcVar13 = 0x7469;
      *(char *)((longlong)ppppppcVar13 + 2) = '\0';
      ppppppcVar13 = (char ******)pppppcStack_e0;
    }
    pppppcStack_e0 = (char *****)ppppppcVar13;
    pcVar15 = (char *)func_0x0001400fcbe0(&pppppcStack_e0,0);
    *pcVar15 = *pcVar15 + -0x61;
    pcVar15 = (char *)func_0x0001400fcbe0(&pppppcStack_e0);
    *pcVar15 = *pcVar15 + 'A';
  }
  iVar27 = *(int *)(param_1 + 0x604) - *(int *)(param_1 + 0x614);
  piVar1 = *(int **)(param_1 + 0x8e8);
  if (piVar1 != (int *)0x0) {
    iVar27 = (iVar27 * *piVar1) / 100 + piVar1[6];
  }
  iVar9 = FUN_1413570b0(param_1,99);
  iVar10 = FUN_1413570b0(param_1,0x61);
  iVar35 = 0;
  if (-1 < iVar27) {
    iVar35 = iVar27;
  }
  iVar35 = *(int *)(param_1 + 0x6ac) / 100 + (iVar10 >> 1) + (iVar9 >> 1) + iVar35 / 100;
  iVar27 = *(int *)(param_2 + 0x604) - *(int *)(param_2 + 0x614);
  piVar1 = *(int **)(param_2 + 0x8e8);
  if (piVar1 != (int *)0x0) {
    iVar27 = (iVar27 * *piVar1) / 100 + piVar1[6];
  }
  iVar10 = FUN_1413570b0(param_2,99);
  iVar11 = FUN_1413570b0(param_1,0x61);
  iVar9 = 0;
  if (-1 < iVar27) {
    iVar9 = iVar27;
  }
  iVar27 = *(int *)(param_2 + 0x6ac) / 100 + (iVar11 >> 1) + (iVar10 >> 1) + iVar9 / 100;
  if (iVar27 < iVar35 >> 1) {
    iVar27 = FUN_140073560(5);
    iStack_224 = (iVar27 != 0) + 1;
  }
  else {
    iVar9 = iVar35 * 2;
    if (iVar27 < iVar9 / 3 + (iVar9 >> 0x1f) +
                 (int)(((longlong)iVar9 / 3 + ((longlong)iVar9 >> 0x3f) & 0xffffffffU) >> 0x1f)) {
      iVar27 = FUN_140073560(3);
      iStack_224 = (iVar27 != 0) + 1;
    }
    else if (iVar35 < iVar27 >> 1) {
      iVar27 = FUN_140073560();
      iStack_224 = 2 - (uint)(iVar27 != 0);
    }
    else {
      iVar27 = FUN_140073560(3);
      iStack_224 = 1;
      if (iVar27 == 0) {
        iStack_224 = 2;
      }
    }
  }
  if ((param_2 == _DAT_142407590) && (_DAT_1418be238 == 1)) {
    if (_DAT_1423aa330 == 0) {
      iStack_224 = 2;
    }
    else if (_DAT_1423aa330 == 1) {
      iStack_224 = 1;
    }
  }
  iVar35 = iStack_224;
  cVar6 = FUN_141405bf0(param_2,param_1);
  uStack_248 = 0xffffffff;
  uStack_250 = 0xffff;
  uStack_258 = 3;
  uStack_260 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_278 = 10;
  cStack_22c = cVar6;
  iVar27 = FUN_1413812a0(param_2,0xb,0xb,0xf);
  iVar9 = 10;
  if (cVar6 != '\x01') {
    iVar9 = 0x32;
  }
  iVar10 = 0;
  if (cStack_22c != '\0') {
    iVar10 = iVar9;
  }
  if (iStack_224 == 0) {
    iVar9 = 0;
    uVar28 = uStack_238;
  }
  else {
    uStack_248 = 0xffffffff;
    uStack_250 = 0xffff;
    uStack_258 = 3;
    uStack_260 = 0;
    uStack_268 = 0;
    uStack_270 = 0;
    uStack_278 = 10;
    iVar11 = FUN_1413812a0(param_1,0xc,0xb,0xf);
    uVar28 = uStack_238;
    iVar9 = 0;
    if (iVar11 <= iVar10 + iVar27) {
      iVar9 = iVar35;
    }
    if (uStack_238 != 0) {
      iVar27 = iVar27 / 0x14 + 1;
    }
    if (0x1e < iVar27) {
      iVar27 = 0x1e;
    }
    iStack_224 = iVar9;
    FUN_141354400(param_1,0x61,iVar27);
    if (uVar28 != 0) {
      iVar11 = iVar11 / 0x14 + 1;
    }
    if (0x1e < iVar11) {
      iVar11 = 0x1e;
    }
    FUN_141354400(param_2,0x57,iVar11);
  }
  ppppppuVar22 = &pppppuStack_a0;
  if (0xf < uStack_88) {
    ppppppuVar22 = (undefined8 ******)pppppuStack_a0;
  }
  FUN_140070f00(&uStack_120,ppppppuVar22,uStack_90);
  if (sVar32 < 0) {
    if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
      puVar20 = &UNK_1416835d0;
    }
    else {
      puVar20 = &UNK_1416835c0;
    }
  }
  else if ((_DAT_1418be238 != 1) || (puVar20 = &UNK_1416835f0, param_1 != _DAT_142407590)) {
    puVar20 = &UNK_1416835e0;
  }
  func_0x000140070b90(&uStack_120,puVar20);
  ppppppuVar22 = &pppppuStack_c0;
  if (0xf < uStack_a8) {
    ppppppuVar22 = (undefined8 ******)pppppuStack_c0;
  }
  FUN_140071040(&uStack_120,ppppppuVar22,uStack_b0);
  if (cStack_22c == '\0') {
    if (((*(int *)(param_2 + 0x4b4) != 0) || (*(int *)(param_2 + 0x4b8) != 0)) &&
       (iVar27 = FUN_14139bee0(param_2), iVar27 != 0)) {
      puVar20 = &UNK_141609788;
LAB_14066efb4:
      func_0x000140070b90(&uStack_120,puVar20);
    }
  }
  else if ((cStack_22c == '\x01') &&
          ((*(int *)(param_2 + 0x4b4) != 0 || (*(int *)(param_2 + 0x4b8) != 0)))) {
    puVar20 = &UNK_141609850;
    goto LAB_14066efb4;
  }
  FUN_140071040(&uStack_120,&DAT_1416096b8,1);
  uStack_16c = 0;
  uStack_168 = 0x8ad08ad0;
  uStack_164 = 0x8ad0;
  uStack_160 = 0;
  uStack_148 = 0xffffffffffffffff;
  uStack_140 = 0xffffffff;
  uStack_138 = 0xffffffff;
  uStack_178 = 0x60008;
  uStack_174 = 1;
  uStack_15c = 2000;
  uStack_172 = *(undefined2 *)(param_1 + 0xa8);
  uStack_170 = *(undefined2 *)(param_1 + 0xaa);
  uStack_16e = *(undefined2 *)(param_1 + 0xac);
  uStack_13c = (uint)(uVar28 != 0);
  lStack_158 = param_1;
  lStack_150 = param_2;
  FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_178);
  cVar6 = func_0x000140074ce0(param_1);
  if (cVar6 != '\0') {
    *(int *)(param_1 + 0x984) = *(int *)(param_1 + 0x984) + 0x28;
  }
  if (iVar9 == 0) {
    FUN_140070bd0(&uStack_120,&pppppuStack_c0);
    FUN_140546b30(&uStack_120);
    if ((_DAT_1418be238 != 1) || (puVar20 = &UNK_141619450, param_2 != _DAT_142407590)) {
      puVar20 = &UNK_1416837f0;
    }
    func_0x000140070b90(&uStack_120,puVar20);
    func_0x000140070b90(&uStack_120,&UNK_1416837d0);
    func_0x0001400bb340(&uStack_120,&uStack_80);
    func_0x000140070b90(&uStack_120,&UNK_141683808);
    func_0x00014007f210(&uStack_218);
    uStack_218 = 0x50009;
    uStack_214 = 1;
    uStack_1fc = 2000;
    sStack_212 = *(undefined2 *)(param_2 + 0xa8);
    sStack_210 = *(undefined2 *)(param_2 + 0xaa);
    sStack_20e = *(undefined2 *)(param_2 + 0xac);
    if (uVar28 != 0) {
      uStack_1dc = uStack_1dc | 1;
    }
    lStack_1f8 = param_1;
    lStack_1f0 = param_2;
    FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_218);
  }
  uStack_248 = 0xffffffff;
  sVar18 = -1;
  uStack_250 = 0xffff;
  uStack_258 = 3;
  uStack_260 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_278 = 0x32;
  iStack_1ac = FUN_1413812a0(param_1,6,0xb);
  iStack_1b8 = 0;
  if (0 < *(int *)(param_1 + 0x4c8)) {
    FUN_1414049d0(param_1,&iStack_1bc,&iStack_234,&iStack_1b0);
    FUN_1414049d0(param_2,&iStack_230,&iStack_1b4,&puStack_1c8);
    iVar27 = iStack_1bc - iStack_230;
    iStack_1b4 = iStack_234 - iStack_1b4;
    iStack_1b0 = iStack_1b0 - (int)puStack_1c8;
    if ((-1 < sVar32 * iStack_1b0 + sStack_1c0 * iStack_1b4 + sStack_1be * iVar27) &&
       (iVar27 = iStack_1b0 * iStack_1b0 + iStack_1b4 * iStack_1b4 + iVar27 * iVar27,
       999999 < iVar27)) {
      auVar41._0_8_ = (double)iVar27;
      auVar41._8_8_ = 0;
      if (auVar41._0_8_ < 0.0) {
        dVar40 = (double)func_0x0001415548d0();
      }
      else {
        auVar41 = sqrtpd(ZEXT816(0),auVar41);
        dVar40 = auVar41._0_8_;
      }
      iStack_1b8 = (int)((dVar40 - 1000.0) / 40.0);
      if (iStack_1b8 < 1) {
        iStack_1b8 = 1;
      }
    }
  }
  lStack_190 = 0;
  puStack_188 = (ushort *)0x0;
  puStack_180 = (ushort *)0x0;
  lStack_1a8 = 0;
  psStack_1a0 = (short *)0x0;
  psStack_198 = (short *)0x0;
  iStack_230 = CONCAT22(iStack_230._2_2_,0xffff);
  puVar33 = (ushort *)0x0;
  puStack_1c8 = (ushort *)0x0;
  psVar34 = (short *)0x0;
  do {
    sVar32 = -1;
    iStack_234 = CONCAT22(iStack_234._2_2_,0xffff);
    do {
      if ((sVar18 != 0) || (sVar32 != 0)) {
        uVar8 = *(ushort *)(param_2 + 0xac);
        uVar29 = (ulonglong)uVar8;
        uVar23 = sVar32 + *(short *)(param_2 + 0xaa);
        uVar37 = sVar18 + *(short *)(param_2 + 0xa8);
        if ((-1 < (short)uVar37) &&
           ((((uVar28 = (uint)(short)uVar37, (int)uVar28 < _DAT_14250a55c && (-1 < (short)uVar23))
             && (uVar36 = (uint)(short)uVar23, (int)uVar36 < _DAT_14250a560)) && (-1 < (short)uVar8)
            ))) {
          if ((short)uVar8 < _DAT_14250a564) {
            uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar37,uVar23);
            cVar6 = FUN_1414c3aa0(&DAT_1423f3970,uVar37,uVar23);
            puVar33 = puStack_1c8;
            if (cVar6 != '\0') {
              if (uVar8 < 0x165) {
                if (((uVar8 != 0x164) && (uVar8 != 0x41)) && (uVar8 != 0x142)) {
                  bVar39 = uVar8 == 0x143;
LAB_14066f37d:
                  if (!bVar39) {
                    uVar12 = func_0x000140069640(&DAT_1423f3970,uVar37);
                    puVar33 = puStack_1c8;
                    if (((uVar12 & 7) != 6) &&
                       (((uVar12 & 7) != 7 ||
                        (((cVar6 = FUN_1405c1940(0x142410388,uVar37,uVar23), puVar33 = puStack_1c8,
                          cVar6 == '\0' &&
                          (cVar6 = FUN_1405c1a20(0x142410388,uVar37,uVar23), puVar33 = puStack_1c8,
                          cVar6 == '\0')) &&
                         (cVar6 = FUN_1405c17f0(0x142410388,uVar37,uVar23), puVar33 = puStack_1c8,
                         cVar6 == '\0')))))) {
                      if (((((int)uVar28 < _DAT_14250a55c) && ((int)uVar36 < _DAT_14250a560)) &&
                          ((short)uVar29 < _DAT_14250a564)) &&
                         ((_DAT_14250a528 != 0 &&
                          (lVar14 = *(longlong *)
                                     (*(longlong *)
                                       (*(longlong *)(_DAT_14250a528 + (ulonglong)(uVar37 >> 4) * 8)
                                       + (ulonglong)(uVar23 >> 4) * 8) + uVar29 * 8), lVar14 != 0)))
                         ) {
                        uVar28 = uVar28 & 0x8000000f;
                        if ((int)uVar28 < 0) {
                          uVar28 = (uVar28 - 1 | 0xfffffff0) + 1;
                        }
                        uVar36 = uVar36 & 0x8000000f;
                        if ((int)uVar36 < 0) {
                          uVar36 = (uVar36 - 1 | 0xfffffff0) + 1;
                        }
                        puVar33 = puStack_1c8;
                        if ((*(byte *)(lVar14 + 0x6a0 +
                                      ((longlong)(int)uVar28 * 0x10 + (longlong)(int)uVar36) * 4) &
                            8) != 0) goto LAB_14066f4ef;
                      }
                      if (puStack_1c8 == puStack_180) {
                        iStack_1bc._0_2_ = uVar37;
                        FUN_140072670(&lStack_190,puStack_1c8,&iStack_1bc);
                      }
                      else {
                        *puStack_1c8 = uVar37;
                        puStack_188 = puStack_1c8 + 1;
                      }
                      puVar33 = puStack_188;
                      sVar32 = (short)iStack_234 + *(short *)(param_2 + 0xaa);
                      iStack_1bc = CONCAT22(iStack_1bc._2_2_,sVar32);
                      puStack_1c8 = puStack_188;
                      if (psVar34 == psStack_198) {
                        FUN_140072670(&lStack_1a8,psVar34,&iStack_1bc);
                        psVar34 = psStack_1a0;
                      }
                      else {
                        *psVar34 = sVar32;
                        psStack_1a0 = psVar34 + 1;
                        psVar34 = psStack_1a0;
                      }
                    }
                  }
                }
              }
              else if (uVar8 != 0x1b0) {
                bVar39 = uVar8 == 0x1ea;
                goto LAB_14066f37d;
              }
            }
LAB_14066f4ef:
            sVar32 = (short)iStack_234;
          }
          sVar18 = (short)iStack_230;
        }
      }
      lVar5 = lStack_128;
      lVar14 = lStack_190;
      sVar32 = sVar32 + 1;
      iStack_234 = CONCAT22(iStack_234._2_2_,sVar32);
    } while (sVar32 < 2);
    sVar18 = sVar18 + 1;
    iStack_230 = CONCAT22(iStack_230._2_2_,sVar18);
  } while (sVar18 < 2);
  iVar27 = iStack_224;
  if (iStack_224 == 2) {
    uVar29 = (longlong)puVar33 - lStack_190 >> 1;
    if (uVar29 == 0) {
      iVar27 = 1;
    }
    else {
      sVar32 = *(short *)(param_2 + 300);
      sVar18 = *(short *)(param_2 + 0xa4);
      if (((sVar18 < 0) ||
          ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar18)) ||
         ((sVar32 < 0 ||
          (((lVar21 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar18 * 8),
            lVar2 = *(longlong *)(lVar21 + 0x178),
            (ulonglong)(*(longlong *)(lVar21 + 0x180) - lVar2 >> 3) <= (ulonglong)(longlong)sVar32
            || (lVar21 = *(longlong *)(lVar2 + (longlong)sVar32 * 8), *(int *)(lVar21 + 0x6b0) < 7))
           || ((*(byte *)(*(longlong *)(lVar21 + 0x6a8) + 6) & 2) == 0)))))) {
        bVar7 = 1;
      }
      else {
        bVar7 = 0;
      }
      uVar25 = 0;
      uVar30 = uVar25;
      if (*(int *)(param_2 + 0xd98) == -1) {
        uVar30 = (ulonglong)bVar7;
      }
      if (((0 < *(short *)(param_2 + 0x800)) || (9 < *(short *)(param_2 + 0x804))) ||
         (99 < *(int *)(param_2 + 0x978))) {
        uVar30 = 0;
      }
      for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < *(undefined8 **)(param_2 + 0x7d8);
          puVar17 = puVar17 + 1) {
        if (*(int *)*puVar17 == 8) {
          uVar30 = 0;
          break;
        }
      }
      if (((ushort)(*(short *)(param_2 + 0x814) - 1U) < 2) || (*(short *)(param_2 + 0x360) == 7)) {
        uVar30 = 0;
      }
      uVar24 = uVar25;
      if (*(longlong *)(param_2 + 0xd80) == 0) {
        uVar24 = uVar30;
      }
      lVar21 = *(longlong *)(param_2 + 0x408);
      uVar30 = uVar25;
      if (*(longlong *)(param_2 + 0x410) - lVar21 >> 3 != 0) {
        do {
          cVar6 = FUN_141379a00(param_2,**(undefined8 **)(uVar25 + lVar21));
          iVar27 = iStack_224;
          if (cVar6 != '\0') goto LAB_14066fbeb;
          uVar28 = (int)uVar30 + 1;
          uVar25 = uVar25 + 8;
          lVar21 = *(longlong *)(param_2 + 0x408);
          uVar30 = (ulonglong)uVar28;
        } while ((ulonglong)(longlong)(int)uVar28 <
                 (ulonglong)(*(longlong *)(param_2 + 0x410) - lVar21 >> 3));
      }
      cVar6 = '\0';
      if (*(longlong *)(param_2 + 0xb20) - *(longlong *)(param_2 + 0xb18) >> 4 == 0) {
        cVar6 = (char)uVar24;
      }
      iVar27 = iStack_224;
      if (cVar6 != '\0') {
        uStack_248 = 0xffffffff;
        uStack_250 = 0xffff;
        uStack_258 = 3;
        uStack_260 = 0;
        uStack_268 = 0;
        uStack_270 = 0;
        uStack_278 = 0x32;
        iVar35 = FUN_1413812a0(param_2,0,0xb,0xf);
        iVar27 = 0;
        if (cStack_22c != '\0') {
          iVar27 = iVar35;
        }
        if (cStack_22c == '\x01') {
          iVar27 = (iVar27 * 9) / 10;
        }
        iVar35 = 0;
        if (-1 < iVar27 - iStack_1b8) {
          iVar35 = iVar27 - iStack_1b8;
        }
        iVar27 = (iStack_1ac >> 2) + 10;
        if (0x1e < iVar27) {
          iVar27 = 0x1e;
        }
        FUN_141354400(param_2,99,iVar27);
        iVar27 = (iVar35 >> 2) + 10;
        if (0x1e < iVar27) {
          iVar27 = 0x1e;
        }
        FUN_141354400(lVar5,99,iVar27);
        iVar27 = iStack_224;
        if (iStack_1ac < iVar35) {
          ppppppuVar22 = &pppppuStack_c0;
          if (0xf < uStack_a8) {
            ppppppuVar22 = (undefined8 ******)pppppuStack_c0;
          }
          FUN_140070f00(&uStack_120,ppppppuVar22,uStack_b0);
          FUN_140546b30(&uStack_120);
          if ((*(uint *)(param_2 + 0x110) & 0x8000) == 0) {
            if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
              func_0x000140070b90(&uStack_120,&UNK_1416833bc);
            }
            else {
              FUN_140071040(&uStack_120,&UNK_141683354,6);
            }
          }
          else {
            uVar28 = FUN_140ece790();
            if (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff <
                0x40000000) {
              if ((_DAT_1418be238 != 1) || (puVar20 = &UNK_1416833a4, param_2 != _DAT_142407590)) {
                puVar20 = &UNK_1416833c4;
              }
              func_0x000140070b90(&uStack_120,puVar20);
            }
            else if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
              func_0x000140070b90(&uStack_120,&UNK_1416833f0);
            }
            else {
              func_0x000140070b90(&uStack_120,&UNK_1416833b0);
            }
          }
          FUN_140071040(&uStack_120,&UNK_14168334c,5);
          FUN_140071040(&uStack_120,&DAT_1416096b8,1);
          uStack_20c = 0;
          uStack_208 = 0x8ad08ad0;
          uStack_204 = 0x8ad0;
          uStack_200 = 0;
          uStack_1e8 = 0xffffffffffffffff;
          uStack_1e0 = 0xffffffff;
          uStack_1dc = 0;
          uStack_1d8 = 0xffffffff;
          uStack_218 = CONCAT22(uStack_218._2_2_,0xb);
          if (_DAT_1418be238 == 1) {
            if (lVar5 == _DAT_142407590) {
              uStack_218 = 0x3000b;
              uStack_214 = 1;
            }
            else if (param_2 == _DAT_142407590) {
LAB_14066f991:
              uStack_218 = CONCAT22(4,(undefined2)uStack_218);
              uStack_214 = 1;
            }
            else {
              if (*(int *)(lVar5 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
                uStack_218 = 0x3000b;
                goto LAB_14066f9d6;
              }
              uStack_214 = 0;
              if (*(int *)(param_2 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
                uStack_218 = 0x4000b;
              }
              else {
                uStack_218 = 0x7000b;
              }
            }
          }
          else {
            cVar6 = func_0x0001413a7620(lVar5);
            if (cVar6 == '\0') {
              cVar6 = func_0x0001413a7620(param_2);
              if (cVar6 != '\0') goto LAB_14066f991;
              cVar6 = func_0x0001413a7720(lVar5);
              if (cVar6 == '\0') {
                cVar6 = func_0x0001413a7720(param_2);
                if (cVar6 == '\0') {
                  uStack_218 = CONCAT22(7,(undefined2)uStack_218);
                }
                else {
                  uStack_218 = CONCAT22(4,(undefined2)uStack_218);
                }
              }
              else {
                uStack_218 = CONCAT22(3,(undefined2)uStack_218);
              }
LAB_14066f9d6:
              uStack_214 = 0;
            }
            else {
              uStack_218 = CONCAT22(3,(undefined2)uStack_218);
              uStack_214 = 1;
            }
          }
          uStack_1fc = 2000;
          sStack_212 = *(short *)(param_2 + 0xa8);
          sStack_210 = *(short *)(param_2 + 0xaa);
          sStack_20e = *(short *)(param_2 + 0xac);
          lStack_1f8 = lVar5;
          uStack_1dc = (uint)(uStack_238 != 0);
          lStack_1f0 = param_2;
          FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_218);
          if ((uint)uVar29 < 2) {
            uVar28 = 0;
          }
          else {
            uVar28 = FUN_140ece790();
            uVar28 = (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (uVar29 & 0xffffffff)) + 1U);
          }
          uStack_278 = CONCAT31(uStack_278._1_3_,1);
          FUN_14135a890(param_2,*(undefined2 *)(lVar14 + (longlong)(int)uVar28 * 2),
                        *(undefined2 *)(lStack_1a8 + (longlong)(int)uVar28 * 2),
                        *(undefined2 *)(param_2 + 0xac));
          puVar3 = *(undefined8 **)(param_2 + 0x7d8);
          for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1)
          {
            *(undefined4 *)*puVar17 = 0xffffffff;
          }
          *(undefined1 *)(param_2 + 0x4c4) = 0;
          *(undefined4 *)(param_2 + 0x4c8) = 0;
          if (*(longlong *)(param_2 + 200) != *(longlong *)(param_2 + 0xd0)) {
            *(longlong *)(param_2 + 0xd0) = *(longlong *)(param_2 + 200);
          }
          if (*(longlong *)(param_2 + 0xe0) != *(longlong *)(param_2 + 0xe8)) {
            *(longlong *)(param_2 + 0xe8) = *(longlong *)(param_2 + 0xe0);
          }
          if (*(longlong *)(param_2 + 0xf8) != *(longlong *)(param_2 + 0x100)) {
            *(longlong *)(param_2 + 0x100) = *(longlong *)(param_2 + 0xf8);
          }
          *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffbffe;
          for (puVar17 = *(undefined8 **)(param_2 + 2000);
              puVar17 < *(undefined8 **)(param_2 + 0x7d8); puVar17 = puVar17 + 1) {
            piVar1 = (int *)*puVar17;
            if (*piVar1 == 8) {
              if (piVar1[2] < 3) {
                piVar1[2] = 3;
              }
              goto LAB_14066fb52;
            }
          }
          puVar16 = (undefined4 *)FUN_140660420(param_2);
          *puVar16 = 8;
          puVar16[2] = 3;
LAB_14066fb52:
          uStack_278 = CONCAT31(uStack_278._1_3_,1);
          FUN_14135a890(lVar5,sStack_228,sStack_226,sStack_22a);
          puVar3 = *(undefined8 **)(lVar5 + 0x7d8);
          for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1) {
            *(undefined4 *)*puVar17 = 0xffffffff;
          }
          if (*(longlong *)(lVar5 + 200) != *(longlong *)(lVar5 + 0xd0)) {
            *(longlong *)(lVar5 + 0xd0) = *(longlong *)(lVar5 + 200);
          }
          if (*(longlong *)(lVar5 + 0xe0) != *(longlong *)(lVar5 + 0xe8)) {
            *(longlong *)(lVar5 + 0xe8) = *(longlong *)(lVar5 + 0xe0);
          }
          if (*(longlong *)(lVar5 + 0xf8) != *(longlong *)(lVar5 + 0x100)) {
            *(longlong *)(lVar5 + 0x100) = *(longlong *)(lVar5 + 0xf8);
          }
          goto LAB_140670fb1;
        }
      }
    }
  }
LAB_14066fbeb:
  ppppppuVar22 = &pppppuStack_a0;
  if (0xf < uStack_88) {
    ppppppuVar22 = (undefined8 ******)pppppuStack_a0;
  }
  FUN_140070f00(&uStack_120,ppppppuVar22,uStack_90);
  if ((_DAT_1418be238 == 1) && (lVar5 == _DAT_142407590)) {
    puVar20 = &UNK_1416837f8;
    uVar31 = 8;
  }
  else {
    puVar20 = &UNK_1416837a0;
    uVar31 = 9;
  }
  FUN_140071040(&uStack_120,puVar20,uVar31);
  FUN_140071040(&uStack_120,&UNK_141609848,6);
  ppppppuVar22 = &pppppuStack_c0;
  if (0xf < uStack_a8) {
    ppppppuVar22 = (undefined8 ******)pppppuStack_c0;
  }
  FUN_140071040(&uStack_120,ppppppuVar22,uStack_b0);
  FUN_140071040(&uStack_120,&DAT_1416096b8,1);
  uVar28 = uStack_238;
  uStack_20c = 0;
  uStack_208 = 0x8ad08ad0;
  uStack_204 = 0x8ad0;
  uStack_200 = 0;
  uStack_1e8 = 0xffffffffffffffff;
  uStack_1e0 = 0xffffffff;
  uStack_1d8 = 0xffffffff;
  uStack_218 = 0x60010;
  uStack_214 = 1;
  uStack_1fc = 2000;
  sStack_212 = *(undefined2 *)(param_2 + 0xa8);
  sStack_210 = *(undefined2 *)(param_2 + 0xaa);
  sStack_20e = *(undefined2 *)(param_2 + 0xac);
  lStack_1f8 = lVar5;
  uStack_1dc = (uint)(uStack_238 != 0);
  lStack_1f0 = param_2;
  FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_218);
  uStack_248 = 0xffffffff;
  uStack_250 = 0xffff;
  uStack_258 = 5;
  uStack_260 = 0;
  uStack_268 = 0;
  uStack_270 = 3;
  uStack_278 = 0x32;
  iVar35 = FUN_1413812a0(lVar5,3,0x1f,0xf);
  uStack_248 = 0xffffffff;
  uStack_250 = 0xffff;
  uStack_258 = 5;
  uStack_260 = 0;
  uStack_268 = 0;
  uStack_270 = 3;
  uStack_278 = 0x32;
  iVar27 = FUN_1413812a0(param_2,4 - (ushort)(iVar27 != 0),0x1f,0xf);
  if ((((*(uint *)(lVar5 + 0x118) >> 10 & 1) == 0) && (*(longlong *)(lVar5 + 0xd80) == 0)) &&
     ((*(uint *)(lVar5 + 0x118) >> 0xc & 1) == 0)) {
    if ((*(int *)(lVar5 + 0x1280) < 8) || (-1 < *(char *)(*(longlong *)(lVar5 + 0x1278) + 7))) {
      if (((*(byte *)(lVar5 + 0x82c) & 8) != 0) || ((*(byte *)(lVar5 + 0x828) & 8) == 0))
      goto LAB_14066fe16;
    }
    else if ((*(byte *)(lVar5 + 0x82c) & 8) != 0) {
LAB_14066fe16:
      *(int *)(lVar5 + 0x984) = *(int *)(lVar5 + 0x984) + 0x14;
    }
  }
  if ((((*(uint *)(param_2 + 0x118) >> 10 & 1) == 0) && (*(longlong *)(param_2 + 0xd80) == 0)) &&
     ((*(uint *)(param_2 + 0x118) >> 0xc & 1) == 0)) {
    if ((*(int *)(param_2 + 0x1280) < 8) || (-1 < *(char *)(*(longlong *)(param_2 + 0x1278) + 7))) {
      if (((*(byte *)(param_2 + 0x82c) & 8) != 0) || ((*(byte *)(param_2 + 0x828) & 8) == 0))
      goto LAB_14066fe70;
    }
    else if ((*(byte *)(param_2 + 0x82c) & 8) != 0) {
LAB_14066fe70:
      *(int *)(param_2 + 0x984) = *(int *)(param_2 + 0x984) + 0x14;
    }
  }
  iVar9 = iVar35 * 2;
  if (iVar27 < iVar9 / 3 + (iVar9 >> 0x1f) +
               (int)(((longlong)iVar9 / 3 + ((longlong)iVar9 >> 0x3f) & 0xffffffffU) >> 0x1f)) {
    sVar32 = sStack_1c0 + sStack_226;
    sVar18 = sStack_1be + sStack_228;
    uVar28 = uStack_238;
    if (((((sVar18 < 0) || (_DAT_14250a55c <= sVar18)) || (sVar32 < 0)) ||
        ((_DAT_14250a560 <= sVar32 || (sStack_22a < 0)))) || (_DAT_14250a564 <= sStack_22a))
    goto LAB_1406702bf;
    uVar8 = func_0x0001400695b0(&DAT_1423f3970,sVar18,sVar32);
    cVar6 = FUN_1414c3aa0(&DAT_1423f3970,sVar18,sVar32);
    uVar28 = uStack_238;
    if (cVar6 == '\0') goto LAB_1406702bf;
    if (0x164 < uVar8) {
      if (uVar8 != 0x1b0) {
        bVar39 = uVar8 == 0x1ea;
        goto LAB_14066ff5b;
      }
      goto LAB_1406702bf;
    }
    if (((uVar8 == 0x164) || (uVar8 == 0x41)) || (uVar8 == 0x142)) goto LAB_1406702bf;
    bVar39 = uVar8 == 0x143;
LAB_14066ff5b:
    if (bVar39) goto LAB_1406702bf;
    uVar36 = func_0x000140069640(&DAT_1423f3970,sVar18);
    uVar28 = uStack_238;
    if (((uVar36 & 7) == 6) ||
       (((uVar36 & 7) == 7 &&
        (((cVar6 = FUN_1405c1940(0x142410388,sVar18,sVar32), uVar28 = uStack_238, cVar6 != '\0' ||
          (cVar6 = FUN_1405c1a20(0x142410388,sVar18,sVar32), uVar28 = uStack_238, cVar6 != '\0')) ||
         (cVar6 = FUN_1405c17f0(0x142410388,sVar18,sVar32), uVar28 = uStack_238, cVar6 != '\0'))))))
    goto LAB_1406702bf;
    ppppppuVar22 = &pppppuStack_c0;
    if (0xf < uStack_a8) {
      ppppppuVar22 = (undefined8 ******)pppppuStack_c0;
    }
    FUN_140070f00(&uStack_120,ppppppuVar22,uStack_b0);
    FUN_140546b30(&uStack_120);
    if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
      func_0x000140070b90(&uStack_120,&DAT_141609e50);
    }
    else {
      FUN_140071040(&uStack_120,&DAT_141609e4c,3);
    }
    FUN_140071040(&uStack_120,&UNK_141683790,0xd);
    func_0x000141377450(param_2);
    FUN_141377290(param_2);
    if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
      func_0x000140070b90(&uStack_120,&UNK_1416837c0);
    }
    else {
      FUN_140071040(&uStack_120,&UNK_1416837b0,0xc);
    }
    FUN_140071040(&uStack_120,&UNK_141683748,9);
    sVar26 = sStack_22a;
    uStack_278 = CONCAT31(uStack_278._1_3_,1);
    FUN_14135a890(param_2,sVar18,sVar32,sStack_22a);
    puVar3 = *(undefined8 **)(param_2 + 0x7d8);
    for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1) {
      *(undefined4 *)*puVar17 = 0xffffffff;
    }
    *(undefined1 *)(param_2 + 0x4c4) = 0;
    *(undefined4 *)(param_2 + 0x4c8) = 0;
    if (*(longlong *)(param_2 + 200) != *(longlong *)(param_2 + 0xd0)) {
      *(longlong *)(param_2 + 0xd0) = *(longlong *)(param_2 + 200);
    }
    if (*(longlong *)(param_2 + 0xe0) != *(longlong *)(param_2 + 0xe8)) {
      *(longlong *)(param_2 + 0xe8) = *(longlong *)(param_2 + 0xe0);
    }
    if (*(longlong *)(param_2 + 0xf8) != *(longlong *)(param_2 + 0x100)) {
      *(longlong *)(param_2 + 0x100) = *(longlong *)(param_2 + 0xf8);
    }
    FUN_140071040(&uStack_120,&DAT_1416096b8,1);
    if ((*(short *)(param_2 + 0x800) < 1) &&
       (uVar28 = FUN_140ece790(),
       0x3fffffff < uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff
       )) {
      sVar32 = FUN_140073560(0x14);
      *(short *)(param_2 + 0x7fe) = *(short *)(param_2 + 0x7fe) + sVar32 + 0x14;
    }
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffbffe;
    for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < *(undefined8 **)(param_2 + 0x7d8);
        puVar17 = puVar17 + 1) {
      piVar1 = (int *)*puVar17;
      if (*piVar1 == 8) {
        if (piVar1[2] < 5) {
          piVar1[2] = 5;
        }
        goto LAB_140670207;
      }
    }
    puVar16 = (undefined4 *)FUN_140660420(param_2);
    *puVar16 = 8;
    puVar16[2] = 5;
LAB_140670207:
    uStack_278 = CONCAT31(uStack_278._1_3_,1);
    FUN_14135a890(lVar5,sStack_228,sStack_226,sVar26);
    puVar3 = *(undefined8 **)(lVar5 + 0x7d8);
    for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1) {
      *(undefined4 *)*puVar17 = 0xffffffff;
    }
    if (*(longlong *)(lVar5 + 200) != *(longlong *)(lVar5 + 0xd0)) {
      *(longlong *)(lVar5 + 0xd0) = *(longlong *)(lVar5 + 200);
    }
    if (*(longlong *)(lVar5 + 0xe0) != *(longlong *)(lVar5 + 0xe8)) {
      *(longlong *)(lVar5 + 0xe8) = *(longlong *)(lVar5 + 0xe0);
    }
    if (*(longlong *)(lVar5 + 0xf8) != *(longlong *)(lVar5 + 0x100)) {
      *(longlong *)(lVar5 + 0x100) = *(longlong *)(lVar5 + 0xf8);
    }
    uStack_218 = 0x60011;
    uVar28 = uStack_238;
  }
  else {
LAB_1406702bf:
    if (iVar27 < iVar35) {
      ppppppuVar22 = &pppppuStack_c0;
      if (0xf < uStack_a8) {
        ppppppuVar22 = (undefined8 ******)pppppuStack_c0;
      }
      FUN_140070f00(&uStack_120,ppppppuVar22,uStack_b0);
      FUN_140546b30(&uStack_120);
      if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
        puVar20 = &DAT_141609e50;
        uVar31 = 4;
      }
      else {
        puVar20 = &DAT_141609e4c;
        uVar31 = 3;
      }
      FUN_140071040(&uStack_120,puVar20,uVar31);
      FUN_140071040(&uStack_120,&UNK_141683790,0xd);
      func_0x000141377450(param_2);
      FUN_141377290(param_2);
      puVar3 = *(undefined8 **)(param_2 + 0x7d8);
      for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1) {
        *(undefined4 *)*puVar17 = 0xffffffff;
      }
      *(undefined1 *)(param_2 + 0x4c4) = 0;
      *(undefined4 *)(param_2 + 0x4c8) = 0;
      FUN_140071040(&uStack_120,&DAT_1416096b8,1);
      if ((*(short *)(param_2 + 0x800) < 1) &&
         (uVar36 = FUN_140ece790(),
         0x3fffffff <
         uVar36 + (int)((longlong)((ulonglong)uVar36 * 0x100000003) >> 0x3f) * 0x7fffffff)) {
        uVar36 = FUN_140ece790();
        *(short *)(param_2 + 0x7fe) =
             *(short *)(param_2 + 0x7fe) +
             (short)((uVar36 + (int)((longlong)((ulonglong)uVar36 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / 0x6666667) + 0x14;
      }
      *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffbffe;
      for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < *(undefined8 **)(param_2 + 0x7d8);
          puVar17 = puVar17 + 1) {
        piVar1 = (int *)*puVar17;
        if (*piVar1 == 8) {
          if (piVar1[2] < 5) {
            piVar1[2] = 5;
          }
          goto LAB_140670477;
        }
      }
      puVar16 = (undefined4 *)FUN_140660420(param_2);
      *puVar16 = 8;
      puVar16[2] = 5;
LAB_140670477:
      uStack_218 = 0x60012;
    }
    else {
      iVar27 = iVar27 * 2;
      if (iVar27 / 3 + (iVar27 >> 0x1f) +
          (int)(((longlong)iVar27 / 3 + ((longlong)iVar27 >> 0x3f) & 0xffffffffU) >> 0x1f) <= iVar35
         ) {
        uVar28 = FUN_140ece790();
        if (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff <
            0x2aaaaaab) {
          ppppppuVar22 = &pppppuStack_a0;
          if (0xf < uStack_88) {
            ppppppuVar22 = (undefined8 ******)pppppuStack_a0;
          }
          FUN_140070f00(&uStack_120,ppppppuVar22,uStack_90);
          if ((_DAT_1418be238 == 1) && (lVar5 == _DAT_142407590)) {
            func_0x000140070b90(&uStack_120,&UNK_141683740);
          }
          else {
            FUN_140071040(&uStack_120,&UNK_141683780,8);
          }
          FUN_140071040(&uStack_120,&UNK_141683748,9);
          FUN_140071040(&uStack_120,&DAT_1416096b8,1);
          puVar3 = *(undefined8 **)(lVar5 + 0x7d8);
          for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1) {
            *(undefined4 *)*puVar17 = 0xffffffff;
          }
          *(undefined1 *)(lVar5 + 0x4c4) = 0;
          *(undefined4 *)(lVar5 + 0x4c8) = 0;
          if ((*(short *)(lVar5 + 0x800) < 1) && (iVar27 = FUN_140073560(2), iVar27 != 0)) {
            sVar32 = FUN_140073560(0x14);
            *(short *)(lVar5 + 0x7fe) = *(short *)(lVar5 + 0x7fe) + sVar32 + 0x14;
          }
          *(uint *)(lVar5 + 0x110) = *(uint *)(lVar5 + 0x110) & 0xffffbffe;
          uVar28 = FUN_140ece790();
          iVar27 = (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / 0x1999999a + 1;
          for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < *(undefined8 **)(lVar5 + 0x7d8);
              puVar17 = puVar17 + 1) {
            piVar1 = (int *)*puVar17;
            if (*piVar1 == 8) {
              if (piVar1[2] < iVar27) {
                piVar1[2] = iVar27;
              }
              goto LAB_14067092e;
            }
          }
          puVar16 = (undefined4 *)FUN_140660420(lVar5);
          *puVar16 = 8;
          puVar16[2] = iVar27;
LAB_14067092e:
          puVar3 = *(undefined8 **)(param_2 + 0x7d8);
          for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1)
          {
            *(undefined4 *)*puVar17 = 0xffffffff;
          }
          *(undefined1 *)(param_2 + 0x4c4) = 0;
          *(undefined4 *)(param_2 + 0x4c8) = 0;
          if ((*(short *)(param_2 + 0x800) < 1) && (iVar27 = FUN_140073560(2), iVar27 != 0)) {
            sVar32 = FUN_140073560(0x14);
            *(short *)(param_2 + 0x7fe) = *(short *)(param_2 + 0x7fe) + sVar32 + 0x14;
          }
          *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffbffe;
          uVar28 = FUN_140ece790();
          iVar27 = (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / 0x1999999a + 1;
          for (puVar17 = *(undefined8 **)(param_2 + 2000);
              puVar17 < *(undefined8 **)(param_2 + 0x7d8); puVar17 = puVar17 + 1) {
            piVar1 = (int *)*puVar17;
            if (*piVar1 == 8) {
              if (piVar1[2] < iVar27) {
                piVar1[2] = iVar27;
              }
              goto LAB_140670a01;
            }
          }
          puVar16 = (undefined4 *)FUN_140660420(param_2);
          *puVar16 = 8;
          puVar16[2] = iVar27;
LAB_140670a01:
          uStack_20c = 0;
          uStack_208 = 0x8ad08ad0;
          uStack_204 = 0x8ad0;
          uStack_200 = 0;
          uStack_1e8 = 0xffffffffffffffff;
          uStack_1e0 = 0xffffffff;
          uStack_1d8 = 0xffffffff;
          uStack_218 = 0x60014;
          uStack_214 = 1;
          uStack_1fc = 2000;
          sStack_212 = *(short *)(param_2 + 0xa8);
          sStack_210 = *(short *)(param_2 + 0xaa);
          sStack_20e = *(short *)(param_2 + 0xac);
          lStack_1f8 = lVar5;
          uStack_1dc = (uint)(uStack_238 != 0);
          lStack_1f0 = param_2;
          FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_218);
        }
        else {
          uVar28 = FUN_140ece790();
          sVar18 = sStack_228;
          sVar32 = sStack_22a;
          if (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff <
              0x40000000) {
            sVar38 = sStack_1c0 + sStack_226;
            sVar26 = sStack_1be + sStack_228;
            uStack_270 = CONCAT31(uStack_270._1_3_,1);
            uStack_278 = uStack_278 & 0xffffff00;
            cVar6 = FUN_1414e2e50(&DAT_1423f3970,sVar26,sVar38,sStack_22a);
            if (cVar6 != '\0') {
              if ((_DAT_1418be238 == 1) &&
                 ((lVar5 == _DAT_142407590 || (param_2 == _DAT_142407590)))) {
                puVar20 = &UNK_1416836c0;
              }
              else {
                puVar20 = &UNK_141683710;
              }
              func_0x000140070bb0(&uStack_120,puVar20);
              func_0x00014007f210(&uStack_218);
              uStack_218 = 0x60016;
              uStack_214 = 1;
              uStack_1fc = 2000;
              sStack_20e = sVar32;
              lStack_1f8 = lVar5;
              if (uStack_238 != 0) {
                uStack_1dc = uStack_1dc | 1;
              }
              sStack_212 = sVar26;
              sStack_210 = sVar38;
              lStack_1f0 = param_2;
              FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_218);
              func_0x000141377450(lVar5);
              FUN_141377290(lVar5);
              uStack_278._0_1_ = 1;
              FUN_14135a890(lVar5,sVar26,sVar38,sVar32);
              func_0x0001401fdbd0(lVar5);
              func_0x0001400708c0(lVar5 + 200);
              func_0x0001400708c0(lVar5 + 0xe0);
              func_0x0001400708c0(lVar5 + 0xf8);
              func_0x000141377450(param_2);
              FUN_141377290(param_2);
              uStack_278 = CONCAT31(uStack_278._1_3_,1);
              FUN_14135a890(param_2,sVar26,sVar38,sVar32);
              func_0x0001401fdbd0(param_2);
              *(undefined1 *)(param_2 + 0x4c4) = 0;
              *(undefined4 *)(param_2 + 0x4c8) = 0;
              func_0x0001400708c0(param_2 + 200);
              func_0x0001400708c0(param_2 + 0xe0);
              func_0x0001400708c0(param_2 + 0xf8);
              if ((*(short *)(lVar5 + 0x800) < 1) && (iVar27 = FUN_140073560(2), iVar27 != 0)) {
                sVar32 = FUN_140073560(0x14);
                *(short *)(lVar5 + 0x7fe) = *(short *)(lVar5 + 0x7fe) + sVar32 + 0x14;
              }
              *(uint *)(lVar5 + 0x110) = *(uint *)(lVar5 + 0x110) & 0xffffbffe;
              FUN_140548ba0(lVar5,5);
              if ((*(short *)(param_2 + 0x800) < 1) && (iVar27 = FUN_140073560(2), iVar27 != 0)) {
                sVar32 = FUN_140073560(0x14);
                *(short *)(param_2 + 0x7fe) = *(short *)(param_2 + 0x7fe) + sVar32 + 0x14;
              }
              *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffbffe;
              FUN_140548ba0(param_2,5);
              goto LAB_140670fb1;
            }
          }
          if ((_DAT_1418be238 == 1) && ((lVar5 == _DAT_142407590 || (param_2 == _DAT_142407590)))) {
            puVar20 = &UNK_141683758;
          }
          else {
            puVar20 = &UNK_1416836e8;
          }
          func_0x000140070bb0(&uStack_120,puVar20);
          uStack_20c = 0;
          uStack_208 = 0x8ad08ad0;
          uStack_204 = 0x8ad0;
          uStack_200 = 0;
          uStack_1e8 = 0xffffffffffffffff;
          uStack_1e0 = 0xffffffff;
          uStack_1d8 = 0xffffffff;
          uStack_218 = 0x60015;
          uStack_214 = 1;
          uStack_1fc = 2000;
          sStack_212 = *(short *)(param_2 + 0xa8);
          sStack_210 = *(short *)(param_2 + 0xaa);
          sStack_20e = *(short *)(param_2 + 0xac);
          lStack_1f8 = lVar5;
          uStack_1dc = (uint)(uStack_238 != 0);
          lStack_1f0 = param_2;
          FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_218);
          func_0x000141377450(lVar5);
          FUN_141377290(lVar5);
          uStack_278 = CONCAT31(uStack_278._1_3_,1);
          FUN_14135a890(lVar5,sVar18,sStack_226,sVar32);
          puVar3 = *(undefined8 **)(lVar5 + 0x7d8);
          for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1) {
            *(undefined4 *)*puVar17 = 0xffffffff;
          }
          *(undefined1 *)(lVar5 + 0x4c4) = 0;
          *(undefined4 *)(lVar5 + 0x4c8) = 0;
          if (*(longlong *)(lVar5 + 200) != *(longlong *)(lVar5 + 0xd0)) {
            *(longlong *)(lVar5 + 0xd0) = *(longlong *)(lVar5 + 200);
          }
          if (*(longlong *)(lVar5 + 0xe0) != *(longlong *)(lVar5 + 0xe8)) {
            *(longlong *)(lVar5 + 0xe8) = *(longlong *)(lVar5 + 0xe0);
          }
          if (*(longlong *)(lVar5 + 0xf8) != *(longlong *)(lVar5 + 0x100)) {
            *(longlong *)(lVar5 + 0x100) = *(longlong *)(lVar5 + 0xf8);
          }
          func_0x000141377450(param_2);
          FUN_141377290(param_2);
          puVar3 = *(undefined8 **)(param_2 + 0x7d8);
          for (puVar17 = *(undefined8 **)(param_2 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1)
          {
            *(undefined4 *)*puVar17 = 0xffffffff;
          }
          if (*(longlong *)(param_2 + 200) != *(longlong *)(param_2 + 0xd0)) {
            *(longlong *)(param_2 + 0xd0) = *(longlong *)(param_2 + 200);
          }
          if (*(longlong *)(param_2 + 0xe0) != *(longlong *)(param_2 + 0xe8)) {
            *(longlong *)(param_2 + 0xe8) = *(longlong *)(param_2 + 0xe0);
          }
          if (*(longlong *)(param_2 + 0xf8) != *(longlong *)(param_2 + 0x100)) {
            *(longlong *)(param_2 + 0x100) = *(longlong *)(param_2 + 0xf8);
          }
          *(undefined1 *)(param_2 + 0x4c4) = 0;
          *(undefined4 *)(param_2 + 0x4c8) = 0;
          if ((*(short *)(lVar5 + 0x800) < 1) && (iVar27 = FUN_140073560(2), iVar27 != 0)) {
            sVar32 = FUN_140073560(0x14);
            *(short *)(lVar5 + 0x7fe) = *(short *)(lVar5 + 0x7fe) + sVar32 + 0x14;
          }
          *(uint *)(lVar5 + 0x110) = *(uint *)(lVar5 + 0x110) & 0xffffbffe;
          for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < *(undefined8 **)(lVar5 + 0x7d8);
              puVar17 = puVar17 + 1) {
            piVar1 = (int *)*puVar17;
            if (*piVar1 == 8) {
              if (piVar1[2] < 5) {
                piVar1[2] = 5;
              }
              goto LAB_140670f3d;
            }
          }
          puVar16 = (undefined4 *)FUN_140660420(lVar5);
          *puVar16 = 8;
          puVar16[2] = 5;
LAB_140670f3d:
          if ((*(short *)(param_2 + 0x800) < 1) && (iVar27 = FUN_140073560(2), iVar27 != 0)) {
            sVar32 = FUN_140073560(0x14);
            *(short *)(param_2 + 0x7fe) = *(short *)(param_2 + 0x7fe) + sVar32 + 0x14;
          }
          *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffbffe;
          for (puVar17 = *(undefined8 **)(param_2 + 2000);
              puVar17 < *(undefined8 **)(param_2 + 0x7d8); puVar17 = puVar17 + 1) {
            piVar1 = (int *)*puVar17;
            if (*piVar1 == 8) {
              if (piVar1[2] < 5) {
                piVar1[2] = 5;
              }
              goto LAB_140670fb1;
            }
          }
          puVar16 = (undefined4 *)FUN_140660420(param_2);
          *puVar16 = 8;
          puVar16[2] = 5;
        }
        goto LAB_140670fb1;
      }
      ppppppuVar22 = &pppppuStack_a0;
      if (0xf < uStack_88) {
        ppppppuVar22 = (undefined8 ******)pppppuStack_a0;
      }
      FUN_140070f00(&uStack_120,ppppppuVar22,uStack_90);
      if ((_DAT_1418be238 == 1) && (lVar5 == _DAT_142407590)) {
        func_0x000140070b90(&uStack_120,&DAT_141609e50);
      }
      else {
        FUN_140071040(&uStack_120,&DAT_141609e4c,3);
      }
      FUN_140071040(&uStack_120,&UNK_141683790,0xd);
      func_0x000141377450(lVar5);
      FUN_141377290(lVar5);
      uVar36 = FUN_140ece790();
      if (uVar36 + (int)((longlong)((ulonglong)uVar36 * 0x100000003) >> 0x3f) * 0x7fffffff <
          0x40000000) {
        if ((_DAT_1418be238 == 1) && (lVar5 == _DAT_142407590)) {
          func_0x000140070b90(&uStack_120,&UNK_1416837c0);
        }
        else {
          FUN_140071040(&uStack_120,&UNK_1416837b0,0xc);
        }
        FUN_140071040(&uStack_120,&UNK_141683748,9);
      }
      else {
        uStack_278 = CONCAT31(uStack_278._1_3_,1);
        FUN_14135a890(lVar5,sStack_228,sStack_226,sStack_22a);
        if (*(longlong *)(lVar5 + 200) != *(longlong *)(lVar5 + 0xd0)) {
          *(longlong *)(lVar5 + 0xd0) = *(longlong *)(lVar5 + 200);
        }
        if (*(longlong *)(lVar5 + 0xe0) != *(longlong *)(lVar5 + 0xe8)) {
          *(longlong *)(lVar5 + 0xe8) = *(longlong *)(lVar5 + 0xe0);
        }
        if (*(longlong *)(lVar5 + 0xf8) != *(longlong *)(lVar5 + 0x100)) {
          *(longlong *)(lVar5 + 0x100) = *(longlong *)(lVar5 + 0xf8);
        }
      }
      FUN_140071040(&uStack_120,&DAT_1416096b8,1);
      puVar3 = *(undefined8 **)(lVar5 + 0x7d8);
      for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < puVar3; puVar17 = puVar17 + 1) {
        *(undefined4 *)*puVar17 = 0xffffffff;
      }
      *(undefined1 *)(lVar5 + 0x4c4) = 0;
      *(undefined4 *)(lVar5 + 0x4c8) = 0;
      if ((*(short *)(lVar5 + 0x800) < 1) &&
         (uVar36 = FUN_140ece790(),
         0x3fffffff <
         uVar36 + (int)((longlong)((ulonglong)uVar36 * 0x100000003) >> 0x3f) * 0x7fffffff)) {
        sVar32 = FUN_140073560(0x14);
        *(short *)(lVar5 + 0x7fe) = *(short *)(lVar5 + 0x7fe) + sVar32 + 0x14;
      }
      *(uint *)(lVar5 + 0x110) = *(uint *)(lVar5 + 0x110) & 0xffffbffe;
      for (puVar17 = *(undefined8 **)(lVar5 + 2000); puVar17 < *(undefined8 **)(lVar5 + 0x7d8);
          puVar17 = puVar17 + 1) {
        piVar1 = (int *)*puVar17;
        if (*piVar1 == 8) {
          if (piVar1[2] < 5) {
            piVar1[2] = 5;
          }
          goto LAB_14067070b;
        }
      }
      puVar16 = (undefined4 *)FUN_140660420(lVar5);
      *puVar16 = 8;
      puVar16[2] = 5;
LAB_14067070b:
      uStack_218 = 0x60013;
    }
  }
  uStack_1dc = (uint)(uVar28 != 0);
  uStack_1d8 = 0xffffffff;
  uStack_1e0 = 0xffffffff;
  uStack_200 = 0;
  uStack_204 = 0x8ad0;
  uStack_20c = 0;
  uStack_208 = 0x8ad08ad0;
  uStack_1e8 = 0xffffffffffffffff;
  uStack_1fc = 2000;
  sStack_212 = *(short *)(param_2 + 0xa8);
  sStack_210 = *(short *)(param_2 + 0xaa);
  sStack_20e = *(short *)(param_2 + 0xac);
  lStack_1f8 = lVar5;
  uStack_214 = 1;
  lStack_1f0 = param_2;
  FUN_1400e5250(0x142505cd0,&uStack_120,&uStack_218);
LAB_140670fb1:
  FUN_140070de0(&lStack_1a8);
  FUN_140070de0(&lStack_190);
  FUN_140070e80(&uStack_120);
  FUN_140070e80(&pppppcStack_e0);
  FUN_140070e80(&pppppcStack_100);
  FUN_140070e80(&uStack_60);
  FUN_140070e80(&uStack_80);
  FUN_140070e80(&pppppuStack_c0);
  FUN_140070e80(&pppppuStack_a0);
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_298);
  return;
}

