/* PE:6aea05a1:02734000; RVA 0x133d990..0x1340d53; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_133d990(longlong param_1,char param_2,int param_3,char param_4,ushort *param_5)

{
  uint *puVar1;
  longlong lVar2;
  int *piVar3;
  short sVar4;
  short sVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  code *pcVar8;
  byte bVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  char cVar13;
  ushort uVar14;
  undefined2 uVar15;
  short sVar16;
  undefined2 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  longlong *plVar23;
  longlong lVar24;
  undefined8 *puVar25;
  undefined *puVar26;
  undefined8 ******ppppppuVar27;
  ulonglong uVar28;
  longlong *plVar29;
  longlong *plVar30;
  longlong lVar31;
  undefined8 uVar32;
  undefined2 uVar33;
  int iVar34;
  longlong *plVar35;
  bool bVar36;
  undefined1 auStack_388 [32];
  uint uStack_368;
  ushort uStack_360;
  undefined4 uStack_358;
  undefined8 *puStack_350;
  undefined4 uStack_348;
  undefined4 uStack_340;
  undefined4 uStack_338;
  undefined8 uStack_330;
  undefined4 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_318;
  char cStack_308;
  ushort auStack_304 [2];
  int iStack_300;
  undefined2 auStack_2fc [2];
  int iStack_2f8;
  undefined4 uStack_2e8;
  undefined1 uStack_2e4;
  undefined4 uStack_2e2;
  ushort uStack_2de;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  ushort uStack_2d4;
  undefined4 uStack_2d0;
  undefined2 uStack_2cc;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  longlong lStack_298;
  longlong lStack_290;
  undefined8 *****pppppuStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  ulonglong uStack_270;
  undefined8 *****pppppuStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  ulonglong uStack_250;
  undefined8 *****pppppuStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  ulonglong uStack_230;
  undefined2 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined2 uStack_200;
  undefined2 uStack_1fe;
  ushort uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 uStack_198;
  undefined8 auStack_188 [4];
  ushort uStack_168;
  ushort uStack_166;
  ushort uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_14c;
  undefined4 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined4 uStack_e8;
  undefined1 uStack_e3;
  undefined1 uStack_e2;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [24];
  undefined1 uStack_c0;
  ushort uStack_be;
  undefined4 uStack_bc;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_388;
  lVar24 = *(longlong *)(param_1 + 0x4d8);
  cStack_308 = param_2;
  iStack_2f8 = param_3;
  if (lVar24 == 0) goto LAB_141340918;
  if (param_2 != '\0') {
    puVar6 = *(undefined8 **)(lVar24 + 0xb8);
    for (puVar25 = *(undefined8 **)(lVar24 + 0xb0); puVar25 < puVar6; puVar25 = puVar25 + 1) {
      iVar18 = (**(code **)(*(longlong *)*puVar25 + 0x10))();
      if (iVar18 == 0x24) {
        plVar23 = (longlong *)(**(code **)(*(longlong *)*puVar25 + 0x30))();
        if (plVar23 != (longlong *)0x0) {
          if (param_5 == (ushort *)0x0) {
            iVar18 = (**(code **)(*plVar23 + 0xd0))(plVar23);
            if (iVar18 == 0xd) {
              *(int *)((longlong)plVar23 + 0x244) = *(int *)((longlong)plVar23 + 0x244) + 1;
            }
            else {
              iVar18 = (**(code **)(*plVar23 + 0xd0))(plVar23);
              if (iVar18 == 5) {
                *(int *)((longlong)plVar23 + 0x254) = *(int *)((longlong)plVar23 + 0x254) + 1;
              }
            }
          }
          else {
            (**(code **)(*plVar23 + 0x48))
                      (plVar23,(int)*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14),1000);
          }
        }
        break;
      }
    }
  }
  if (((*(uint *)(param_1 + 0x110) & 4) != 0) && (param_4 == '\0')) {
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if ((lVar24 != 0) && ((*(uint *)(lVar24 + 0x2c) & 0x28) != 0)) {
      lVar31 = *(longlong *)(lVar24 + 0x88) - *(longlong *)(lVar24 + 0x80) >> 3;
      if (((lVar31 != 0) && ((*(uint *)(lVar24 + 0x2c) & 8) != 0)) &&
         (iVar18 = (int)lVar31 + -1, -1 < iVar18)) {
        lVar31 = (longlong)iVar18;
        plVar23 = (longlong *)(*(longlong *)(lVar24 + 0x80) + lVar31 * 8);
        do {
          if ((*(byte *)(*plVar23 + 0xc) & 1) != 0) {
            FUN_140d1a390(lVar24,iVar18);
            break;
          }
          iVar18 = iVar18 + -1;
          plVar23 = plVar23 + -1;
          lVar31 = lVar31 + -1;
        } while (-1 < lVar31);
      }
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x4d8) + 0x2c);
      *puVar1 = *puVar1 & 0xfffffff7;
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x4d8) + 0x2c);
      *puVar1 = *puVar1 & 0xffffffdf;
    }
    goto LAB_141340918;
  }
  lVar24 = *(longlong *)(param_1 + 0x4d8);
  if (((lVar24 != 0) && (*(short *)(lVar24 + 0x14) == 0x1a)) &&
     ((*(uint *)(param_1 + 0x110) >> 0x12 & 1) != 0)) {
    alert_producer_137aec0(param_1,1);
    lVar24 = *(longlong *)(param_1 + 0x4d8);
  }
  if (((param_5 == (ushort *)0x0) || (lVar24 == 0)) ||
     ((DAT_1418be2d4 == '\0' ||
      (cVar13 = DAT_1418be2d4, cVar12 = func_0x0001413a7620(param_1), cVar12 == '\0'))))
  goto LAB_14133e67a;
  bVar36 = false;
  iVar18 = (int)*(short *)(lVar24 + 0x14);
  switch(iVar18) {
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x33:
  case 0x34:
  case 0xe4:
  case 0xf2:
    bVar36 = true;
  }
  bVar11 = true;
  if ((cVar13 < '\x03') && (bVar11 = true, *param_5 == 0x2e)) {
    bVar11 = false;
  }
  if ((cVar13 == '\x01') &&
     ((uVar14 = *param_5, uVar14 == 0xe ||
      ((((ushort)(uVar14 - 0x31) < 0x3b &&
        ((0x600000003000031U >> ((ulonglong)(uVar14 - 0x31) & 0x3f) & 1) != 0)) || (uVar14 == 0x72))
      )))) {
    bVar11 = false;
  }
  if (((iVar18 == 0x32) || (iVar18 == 0x17)) && (*param_5 == 0x45)) {
    bVar11 = false;
  }
  if ((*(short *)(lVar24 + 0x14) == 0xda) && (*param_5 == 0x6e)) {
    bVar11 = false;
  }
  if (((ushort)(*(short *)(param_1 + 0xa0) - 0x67U) < 2) && (*param_5 == 0x48)) {
    bVar11 = false;
  }
  bVar10 = false;
  if ((*(uint *)(*(longlong *)(param_1 + 0x4d8) + 0x2c) & 0x10000) == 0) {
    bVar10 = bVar11;
  }
  if (!bVar10) goto LAB_14133e67a;
  uStack_280 = 0;
  uStack_278 = 0;
  uStack_270 = 0xf;
  pppppuStack_288 = (undefined8 *****)0x0;
  uStack_260 = 0;
  uStack_258 = 0;
  uStack_250 = 0xf;
  pppppuStack_268 = (undefined8 ******)0x0;
  FUN_141349540(param_1,&pppppuStack_288,0);
  FUN_140071040(&pppppuStack_288,&UNK_1417a2100,9);
  FUN_140d1ae60(*(undefined8 *)(param_1 + 0x4d8),&pppppuStack_268);
  ppppppuVar27 = &pppppuStack_268;
  if (0xf < uStack_250) {
    ppppppuVar27 = (undefined8 ******)pppppuStack_268;
  }
  FUN_140071040(&pppppuStack_288,ppppppuVar27,uStack_258);
  FUN_140071040(&pppppuStack_288,&UNK_14161f1e0,2);
  switch(*param_5) {
  case 0:
    puVar26 = &UNK_1417a20e8;
    break;
  case 1:
    func_0x000140070b90(&pppppuStack_288,&UNK_1417a2160);
    if ((*(int *)(param_5 + 0x12) == -1) || (lVar24 = FUN_1400751a0(&DAT_142407530), lVar24 == 0)) {
      puVar26 = &UNK_1417a20cc;
      break;
    }
    uStack_368 = CONCAT31(uStack_368._1_3_,1);
    FUN_141346d40(lVar24,&pppppuStack_268,0,0);
    func_0x0001400bb340(&pppppuStack_288,&pppppuStack_268);
    goto LAB_14133e500;
  case 2:
    puVar26 = &UNK_1417a2230;
    break;
  case 3:
    puVar26 = &UNK_1417a2238;
    break;
  case 4:
    puVar26 = &UNK_1417a2210;
    break;
  case 5:
    puVar26 = &UNK_1417a2220;
    break;
  case 6:
    puVar26 = &UNK_1417a2290;
    break;
  case 7:
    puVar26 = &UNK_1417a2170;
    break;
  case 8:
    puVar26 = &UNK_1417a2188;
    break;
  case 9:
    puVar26 = &UNK_14161b428;
    break;
  case 10:
    puVar26 = &UNK_1417a21f8;
    break;
  case 0xb:
    puVar26 = &UNK_1417a1ca0;
    break;
  case 0xc:
    puVar26 = &UNK_1417a21b8;
    break;
  case 0xd:
    puVar26 = &UNK_1417a21d0;
    break;
  case 0xe:
    puVar26 = &UNK_1417a1c90;
    break;
  case 0xf:
    puVar26 = &UNK_1417a1cf8;
    break;
  case 0x10:
    puVar26 = &UNK_1417a1cb8;
    break;
  case 0x11:
    puVar26 = &UNK_1417a1cc8;
    break;
  case 0x12:
    puVar26 = &UNK_1417a1bd8;
    break;
  case 0x13:
    puVar26 = &UNK_1417a1be8;
    break;
  case 0x14:
    puVar26 = &UNK_1417a1ba8;
    break;
  case 0x15:
    puVar26 = &UNK_1417a1bb8;
    break;
  case 0x16:
    puVar26 = &UNK_1417a1c30;
    break;
  case 0x17:
  case 0x87:
    func_0x000140070cc0(auStack_188);
    func_0x0001401fde30(&uStack_168);
    uStack_168 = param_5[1];
    uStack_166 = param_5[2];
    uStack_164 = param_5[3];
    uStack_160 = *(undefined4 *)(param_5 + 4);
    uStack_15c = *(undefined4 *)(param_5 + 6);
    uStack_14c = *(undefined4 *)(param_5 + 8);
    uStack_144 = *(undefined4 *)(param_5 + 10);
    uStack_13c = *(undefined4 *)(param_5 + 0xc);
    uStack_134 = *(undefined4 *)(param_5 + 0xe);
    uStack_e0 = *(undefined4 *)(param_5 + 0x36);
    FUN_140070bd0(auStack_128,param_5 + 0x14);
    uStack_e3 = *(longlong *)(param_5 + 0x1c) != 0;
    FUN_140070bd0(auStack_108,param_5 + 0x24);
    uStack_e2 = *(longlong *)(param_5 + 0x2c) != 0;
    uStack_e8 = *(undefined4 *)(param_5 + 0x34);
    uStack_e0 = *(undefined4 *)(param_5 + 0x36);
    FUN_140073600(auStack_d8,param_5 + 0x38);
    uStack_c0 = *(longlong *)(param_5 + 0x3c) - *(longlong *)(param_5 + 0x38) >> 2 != 0;
    uStack_dc = *(undefined4 *)(param_5 + 0x44);
    uStack_be = param_5[0x46];
    uStack_bc = *(undefined4 *)(param_5 + 0x48);
    FUN_140a44860(&uStack_168,auStack_188,param_5[0x10]);
    func_0x000140070b90(&pppppuStack_288,&UNK_14161b4d8);
    func_0x0001400bb340(&pppppuStack_288,auStack_188);
    if (*param_5 == 0x87) {
      func_0x000140070b90(&pppppuStack_288,&UNK_1417a1e48);
    }
    FUN_1401fdf60(&uStack_168);
    FUN_140070e80(auStack_188);
    goto LAB_14133e500;
  case 0x18:
    puVar26 = &UNK_1417a1d08;
    break;
  case 0x19:
    puVar26 = &UNK_1417a1d40;
    break;
  case 0x1a:
  case 0x6a:
    puVar26 = &UNK_1417a1e10;
    break;
  case 0x1b:
    puVar26 = &UNK_1417a1e20;
    break;
  case 0x1c:
    puVar26 = &UNK_1417a1d28;
    break;
  case 0x1d:
    puVar26 = &UNK_1417a1d10;
    break;
  case 0x1e:
    puVar26 = &UNK_1417a1d90;
    break;
  case 0x1f:
    puVar26 = &UNK_1417a1d50;
    break;
  case 0x20:
    puVar26 = &UNK_1417a1f18;
    break;
  case 0x21:
    puVar26 = &UNK_1417a1d60;
    break;
  case 0x22:
    puVar26 = &UNK_1417a1ef0;
    break;
  case 0x23:
    puVar26 = &UNK_1417a1f28;
    break;
  case 0x24:
    puVar26 = &UNK_1417a1f08;
    break;
  case 0x25:
    puVar26 = &UNK_1417a1f58;
    break;
  case 0x26:
    puVar26 = &UNK_1417a1f70;
    break;
  case 0x27:
    puVar26 = &UNK_1416dca90;
    break;
  case 0x28:
    puVar26 = &UNK_1417a1f38;
    break;
  case 0x29:
    puVar26 = &UNK_1417a1ea8;
    break;
  case 0x2a:
    puVar26 = &UNK_1417a2038;
    break;
  case 0x2b:
    puVar26 = &UNK_1417a2048;
    break;
  case 0x2c:
    puVar26 = &UNK_1417a20a0;
    break;
  case 0x2d:
    puVar26 = &UNK_1417a20b8;
    break;
  case 0x2e:
    puVar26 = &UNK_1417a2078;
    break;
  case 0x2f:
    puVar26 = &UNK_1417a2088;
    break;
  case 0x30:
    puVar26 = &UNK_1417a1fb0;
    break;
  case 0x31:
    puVar26 = &UNK_1417a1fd0;
    break;
  case 0x32:
    puVar26 = &UNK_1417a1f88;
    break;
  case 0x33:
    puVar26 = &UNK_1417a1f98;
    break;
  case 0x34:
    puVar26 = &UNK_1417a2020;
    if (!bVar36) {
      puVar26 = &UNK_1417a1fe0;
    }
    break;
  case 0x35:
    puVar26 = &UNK_1417a2000;
    break;
  case 0x36:
    puVar26 = &UNK_1417a2700;
    break;
  case 0x37:
    puVar26 = &UNK_1417a2710;
    break;
  case 0x38:
    puVar26 = &UNK_1417a26d0;
    break;
  case 0x39:
    puVar26 = &UNK_1416592f0;
    break;
  case 0x3a:
    puVar26 = &UNK_1417a2758;
    break;
  case 0x3b:
    puVar26 = &UNK_1417a2770;
    break;
  case 0x3c:
    puVar26 = &UNK_1417a2728;
    break;
  case 0x3d:
    puVar26 = &UNK_1417a2748;
    break;
  case 0x3e:
    puVar26 = &UNK_1417a28d0;
    break;
  case 0x3f:
    puVar26 = &UNK_1417a2660;
    break;
  case 0x40:
    puVar26 = &UNK_1417a2678;
    break;
  case 0x41:
    puVar26 = &UNK_1417a2638;
    break;
  case 0x42:
    puVar26 = &UNK_1417a2648;
    break;
  case 0x43:
    puVar26 = &UNK_1417a26a0;
    break;
  case 0x44:
    puVar26 = &UNK_1417a26b8;
    break;
  case 0x45:
    puVar26 = &UNK_14161b2d8;
    break;
  case 0x46:
    puVar26 = &UNK_14161b51c;
    break;
  case 0x47:
    puVar26 = &UNK_14161b2c8;
    break;
  case 0x48:
    puVar26 = &UNK_1417a2684;
    break;
  case 0x49:
    puVar26 = &UNK_1417a2880;
    break;
  case 0x4a:
    puVar26 = &UNK_1417a28a0;
    break;
  case 0x4b:
    puVar26 = &UNK_1417a2850;
    break;
  case 0x4c:
    puVar26 = &UNK_1417a21e8;
    break;
  case 0x4d:
    puVar26 = &UNK_1417a20d8;
    break;
  case 0x4e:
    puVar26 = &UNK_1417a2010;
    break;
  case 0x4f:
    puVar26 = &UNK_1417a1c60;
    break;
  case 0x50:
    puVar26 = &UNK_1417a1c78;
    break;
  case 0x51:
    puVar26 = &UNK_1417a1ce0;
    break;
  case 0x52:
    puVar26 = &UNK_1417a1c48;
    break;
  case 0x53:
    puVar26 = &UNK_1417a1c00;
    break;
  case 0x54:
    puVar26 = &UNK_1417a1df8;
    break;
  case 0x55:
    puVar26 = &UNK_1417a1da8;
    break;
  case 0x56:
    puVar26 = &UNK_1417a1dd0;
    break;
  case 0x57:
    puVar26 = &UNK_1417a1d78;
    break;
  case 0x58:
    puVar26 = &UNK_1417a22a0;
    break;
  case 0x59:
    puVar26 = &UNK_1417a2198;
    break;
  case 0x5a:
    puVar26 = &UNK_1417a2130;
    break;
  case 0x5b:
    puVar26 = &UNK_1417a1c10;
    break;
  case 0x5c:
    puVar26 = &UNK_1417a1de0;
    break;
  case 0x5d:
    puVar26 = &UNK_1417a1e38;
    break;
  case 0x5e:
    puVar26 = &UNK_1417a2860;
    break;
  case 0x5f:
    puVar26 = &UNK_1417a2110;
    break;
  case 0x60:
    puVar26 = &UNK_1417a26e8;
    break;
  case 0x61:
    puVar26 = &UNK_1417a2150;
    break;
  case 0x62:
    puVar26 = &UNK_1417a28f0;
    break;
  case 99:
    puVar26 = &UNK_1417a28b0;
    break;
  case 100:
    puVar26 = &UNK_1417a28c0;
    break;
  case 0x65:
    puVar26 = &UNK_1417a27a8;
    break;
  case 0x66:
    puVar26 = &UNK_1417a27b8;
    break;
  case 0x67:
    puVar26 = &UNK_1417a2788;
    break;
  case 0x68:
    puVar26 = &UNK_1417a2798;
    break;
  case 0x69:
    puVar26 = &UNK_1417a27f8;
    break;
  case 0x6b:
    puVar26 = &UNK_1417a27c8;
    break;
  case 0x6c:
    puVar26 = &UNK_1417a21a8;
    break;
  case 0x6d:
    puVar26 = &UNK_1417a2250;
    break;
  case 0x6e:
    puVar26 = &UNK_1417a2278;
    break;
  default:
    goto LAB_14133e500;
  case 0x70:
    puVar26 = &UNK_1417a2838;
    break;
  case 0x71:
    puVar26 = &UNK_1417a27e8;
    break;
  case 0x72:
    puVar26 = &UNK_1417a29a8;
    break;
  case 0x73:
    puVar26 = &UNK_1417a1f48;
    break;
  case 0x74:
    puVar26 = &UNK_1417a1e80;
    break;
  case 0x75:
    puVar26 = &UNK_1416dbe00;
    break;
  case 0x76:
    puVar26 = &UNK_1416dbde8;
    break;
  case 0x77:
    puVar26 = &UNK_1416dc9f8;
    break;
  case 0x78:
    puVar26 = &UNK_1417a2690;
    break;
  case 0x79:
    puVar26 = &UNK_1417a1eb8;
    break;
  case 0x7a:
    puVar26 = &UNK_1417a2058;
    break;
  case 0x7b:
    puVar26 = &UNK_1417a2068;
    break;
  case 0x7c:
    puVar26 = &UNK_1417a1ea0;
    break;
  case 0x7d:
    puVar26 = &UNK_1417a1e60;
    break;
  case 0x7e:
    puVar26 = &UNK_1417a1e70;
    break;
  case 0x7f:
    puVar26 = &UNK_1417a1ec8;
    break;
  case 0x80:
    puVar26 = &UNK_1416dc3c8;
    break;
  case 0x81:
    puVar26 = &UNK_1416dc3b0;
    break;
  case 0x82:
    puVar26 = &UNK_1416dc308;
    break;
  case 0x83:
    puVar26 = &UNK_1416dca60;
    break;
  case 0x84:
    puVar26 = &UNK_1416dca40;
    break;
  case 0x85:
    puVar26 = &UNK_1416dc958;
    break;
  case 0x86:
    puVar26 = &UNK_1417a1ed8;
  }
  func_0x000140070b90(&pppppuStack_288,puVar26);
LAB_14133e500:
  FUN_1400bb1b0(&pppppuStack_288,0x2e);
  auStack_304[0] = 0x8ad0;
  if ((*(uint *)(param_1 + 0x110) & 0x2000000) == 0) {
    auStack_304[0] = *(ushort *)(param_1 + 0xa8);
    auStack_2fc[0] = *(undefined2 *)(param_1 + 0xaa);
    uVar14 = *(ushort *)(param_1 + 0xac);
    iStack_300 = CONCAT22(iStack_300._2_2_,uVar14);
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 0x1e0);
    for (puVar25 = *(undefined8 **)(param_1 + 0x1d8); puVar25 < puVar6; puVar25 = puVar25 + 1) {
      iVar18 = (**(code **)(*(longlong *)*puVar25 + 0x10))();
      if ((iVar18 == 0xb) && (lVar24 = (**(code **)(*(longlong *)*puVar25 + 0x18))(), lVar24 != 0))
      {
        FUN_140ca3790(lVar24,auStack_304,auStack_2fc,&iStack_300);
        break;
      }
    }
    uVar14 = (ushort)iStack_300;
  }
  uStack_2d8 = 0x8ad08ad0;
  uStack_2d4 = 0x8ad0;
  uStack_2d0 = 0;
  uStack_2c8 = 0;
  uStack_2c0 = 0;
  uStack_2b8 = 0xffffffffffffffff;
  uStack_2b0 = 0xffffffff;
  uStack_2ac = 0;
  uStack_2a8 = 0xffffffff;
  uStack_2e8 = 0x40068;
  uStack_2e4 = 1;
  uStack_2cc = 2000;
  if ((*param_5 == 0xb) && (param_5[0x4a] != 0x8ad0)) {
    uStack_2e2 = *(undefined4 *)(param_5 + 0x4a);
    uStack_2dc = 1;
    uStack_2d8 = CONCAT22(auStack_2fc[0],auStack_304[0]);
    uStack_2d0 = 2;
    uStack_2de = param_5[0x4c];
    uStack_2d4 = uVar14;
  }
  else {
    uStack_2e2 = CONCAT22(auStack_2fc[0],auStack_304[0]);
    uStack_2dc = 2;
    uStack_2de = uVar14;
  }
  FUN_1400e5250(0x142505cd0,&pppppuStack_288,&uStack_2e8);
  FUN_140070e80(&pppppuStack_268);
  FUN_140070e80(&pppppuStack_288);
LAB_14133e67a:
  lVar24 = *(longlong *)(param_1 + 0x4d8);
  if (((lVar24 != 0) && (param_5 != (ushort *)0x0)) && (param_2 == '\0')) {
    if (*(short *)(lVar24 + 0x14) == 0x42) {
      switch(*param_5) {
      case 8:
      case 9:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x42:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4c:
      case 0x61:
      case 0x6f:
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
        break;
      default:
        *(uint *)(lVar24 + 0x2c) = *(uint *)(lVar24 + 0x2c) | 2;
        puVar6 = *(undefined8 **)(*(longlong *)(param_1 + 0x4d8) + 0xb8);
        for (puVar25 = *(undefined8 **)(*(longlong *)(param_1 + 0x4d8) + 0xb0); puVar25 < puVar6;
            puVar25 = puVar25 + 1) {
          iVar18 = (**(code **)(*(longlong *)*puVar25 + 0x10))();
          if (iVar18 == 0x24) {
            plVar23 = (longlong *)(**(code **)(*(longlong *)*puVar25 + 0x30))();
            if (plVar23 != (longlong *)0x0) {
              if (_DAT_1418be238 == 0) {
                bVar9 = DAT_1423b3550 & 0x70;
              }
              else {
                bVar9 = DAT_1423b3550 & 8;
              }
              if (bVar9 != 0) {
                uStack_260 = 0;
                uStack_258 = 0;
                uStack_250 = 0xf;
                pppppuStack_268 = (undefined8 ******)0x0;
                uStack_280 = 0;
                uStack_278 = 0;
                uStack_270 = 0xf;
                pppppuStack_288 = (undefined8 ******)0x0;
                func_0x000140070b90(&pppppuStack_268,&DAT_141608c3c);
                uStack_278 = 0;
                ppppppuVar27 = &pppppuStack_288;
                if (0xf < uStack_270) {
                  ppppppuVar27 = (undefined8 ******)pppppuStack_288;
                }
                *(undefined1 *)ppppppuVar27 = 0;
                uStack_368 = uStack_368 & 0xffffff00;
                FUN_14025a490(0x14250eec8,&pppppuStack_288,_DAT_1423b5afc,2);
                ppppppuVar27 = &pppppuStack_288;
                if (0xf < uStack_270) {
                  ppppppuVar27 = (undefined8 ******)pppppuStack_288;
                }
                FUN_140071040(&pppppuStack_268,ppppppuVar27,uStack_278);
                FUN_140071040(&pppppuStack_268,&UNK_1417a29c0,0x1f);
                (**(code **)(*plVar23 + 0x188))(plVar23,&pppppuStack_288);
                ppppppuVar27 = &pppppuStack_288;
                if (0xf < uStack_270) {
                  ppppppuVar27 = (undefined8 ******)pppppuStack_288;
                }
                FUN_140071040(&pppppuStack_268,ppppppuVar27,uStack_278);
                FUN_140071040(&pppppuStack_268,&UNK_141603844,1);
                uStack_2dc = 0;
                uStack_2d8 = 0x8ad08ad0;
                uStack_2d4 = 0x8ad0;
                uStack_2d0 = 0;
                uStack_2c8 = 0;
                uStack_2c0 = 0;
                uStack_2b8 = 0xffffffffffffffff;
                uStack_2b0 = 0xffffffff;
                uStack_2ac = 0;
                uStack_2a8 = 0xffffffff;
                uStack_2e8 = 0x6010c;
                uStack_2e4 = 1;
                uStack_2cc = 2000;
                uStack_2e2 = CONCAT22(*(undefined2 *)((longlong)plVar23 + 0x1c),(short)plVar23[2]);
                uStack_2de = *(ushort *)(plVar23 + 4);
                FUN_1400e5250(0x142505cd0,&pppppuStack_268,&uStack_2e8);
                if (0xf < uStack_270) {
                  uVar28 = uStack_270 + 1;
                  ppppppuVar27 = (undefined8 ******)pppppuStack_288;
                  if (0xfff < uVar28) {
                    uVar28 = uStack_270 + 0x28;
                    ppppppuVar27 = (undefined8 ******)pppppuStack_288[-1];
                    if ((undefined1 *)0x1f <
                        (undefined1 *)((longlong)pppppuStack_288 + (-8 - (longlong)ppppppuVar27))) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar8 = (code *)swi(3);
                      (*pcVar8)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar27,uVar28);
                }
                uStack_278 = 0;
                uStack_270 = 0xf;
                pppppuStack_288 =
                     (undefined8 *****)((ulonglong)pppppuStack_288 & 0xffffffffffffff00);
                if (0xf < uStack_250) {
                  uVar28 = uStack_250 + 1;
                  ppppppuVar27 = (undefined8 ******)pppppuStack_268;
                  if (0xfff < uVar28) {
                    uVar28 = uStack_250 + 0x28;
                    ppppppuVar27 = (undefined8 ******)pppppuStack_268[-1];
                    if (0x1f < (ulonglong)
                               ((longlong)pppppuStack_268 + (-8 - (longlong)ppppppuVar27))) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar8 = (code *)swi(3);
                      (*pcVar8)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar27,uVar28);
                }
              }
            }
            break;
          }
        }
      }
    }
    if (*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) == 0x92) {
      switch(*param_5) {
      case 8:
      case 9:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x42:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4c:
      case 0x61:
      case 0x6f:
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
        break;
      default:
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x4d8) + 0x2c);
        *puVar1 = *puVar1 | 2;
        puVar6 = *(undefined8 **)(*(longlong *)(param_1 + 0x4d8) + 0xb8);
        for (puVar25 = *(undefined8 **)(*(longlong *)(param_1 + 0x4d8) + 0xb0); puVar25 < puVar6;
            puVar25 = puVar25 + 1) {
          iVar18 = (**(code **)(*(longlong *)*puVar25 + 0x10))();
          if (iVar18 == 0x24) {
            plVar23 = (longlong *)(**(code **)(*(longlong *)*puVar25 + 0x30))();
            if (plVar23 != (longlong *)0x0) {
              if (_DAT_1418be238 == 0) {
                bVar9 = DAT_1423b3554 & 0x70;
              }
              else {
                bVar9 = DAT_1423b3554 & 8;
              }
              if (bVar9 != 0) {
                uStack_260 = 0;
                uStack_258 = 0;
                uStack_250 = 0xf;
                pppppuStack_268 = (undefined8 ******)0x0;
                uStack_240 = 0;
                uStack_238 = 0;
                uStack_230 = 0xf;
                pppppuStack_248 = (undefined8 ******)0x0;
                FUN_140071040(&pppppuStack_268,&DAT_141608c3c,4);
                uStack_238 = 0;
                ppppppuVar27 = &pppppuStack_248;
                if (0xf < uStack_230) {
                  ppppppuVar27 = (undefined8 ******)pppppuStack_248;
                }
                *(undefined1 *)ppppppuVar27 = 0;
                if ((-1 < _DAT_1423b5afc) &&
                   ((ulonglong)(longlong)_DAT_1423b5afc <
                    (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
                  lVar24 = *(longlong *)(_DAT_14250eee8 + (longlong)_DAT_1423b5afc * 8);
                  ppppppuVar27 = (undefined8 ******)(lVar24 + 0x40);
                  if (&pppppuStack_248 != ppppppuVar27) {
                    if (0xf < *(ulonglong *)(lVar24 + 0x58)) {
                      ppppppuVar27 = (undefined8 ******)*ppppppuVar27;
                    }
                    FUN_140070f00(&pppppuStack_248,ppppppuVar27,*(undefined8 *)(lVar24 + 0x50));
                  }
                }
                ppppppuVar27 = &pppppuStack_248;
                if (0xf < uStack_230) {
                  ppppppuVar27 = (undefined8 ******)pppppuStack_248;
                }
                FUN_140071040(&pppppuStack_268,ppppppuVar27,uStack_238);
                FUN_140071040(&pppppuStack_268,&UNK_1417a2970,0x1a);
                (**(code **)(*plVar23 + 0x188))(plVar23,&pppppuStack_248);
                ppppppuVar27 = &pppppuStack_248;
                if (0xf < uStack_230) {
                  ppppppuVar27 = (undefined8 ******)pppppuStack_248;
                }
                FUN_140071040(&pppppuStack_268,ppppppuVar27,uStack_238);
                FUN_140071040(&pppppuStack_268,&UNK_141603844,1);
                uStack_2dc = 0;
                uStack_2d8 = 0x8ad08ad0;
                uStack_2d4 = 0x8ad0;
                uStack_2d0 = 0;
                uStack_2c8 = 0;
                uStack_2c0 = 0;
                uStack_2b8 = 0xffffffffffffffff;
                uStack_2b0 = 0xffffffff;
                uStack_2ac = 0;
                uStack_2a8 = 0xffffffff;
                uStack_2e8 = 0x6010d;
                uStack_2e4 = 1;
                uStack_2cc = 2000;
                uStack_2e2 = CONCAT22(*(undefined2 *)((longlong)plVar23 + 0x1c),(short)plVar23[2]);
                uStack_2de = *(ushort *)(plVar23 + 4);
                FUN_1400e5250(0x142505cd0,&pppppuStack_268,&uStack_2e8);
                if (0xf < uStack_230) {
                  uVar28 = uStack_230 + 1;
                  ppppppuVar27 = (undefined8 ******)pppppuStack_248;
                  if (0xfff < uVar28) {
                    uVar28 = uStack_230 + 0x28;
                    ppppppuVar27 = (undefined8 ******)pppppuStack_248[-1];
                    if ((undefined1 *)0x1f <
                        (undefined1 *)((longlong)pppppuStack_248 + (-8 - (longlong)ppppppuVar27))) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar8 = (code *)swi(3);
                      (*pcVar8)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar27,uVar28);
                }
                uStack_238 = 0;
                uStack_230 = 0xf;
                pppppuStack_248 =
                     (undefined8 *****)((ulonglong)pppppuStack_248 & 0xffffffffffffff00);
                if (0xf < uStack_250) {
                  uVar28 = uStack_250 + 1;
                  ppppppuVar27 = (undefined8 ******)pppppuStack_268;
                  if (0xfff < uVar28) {
                    uVar28 = uStack_250 + 0x28;
                    ppppppuVar27 = (undefined8 ******)pppppuStack_268[-1];
                    if (0x1f < (ulonglong)
                               ((longlong)pppppuStack_268 + (-8 - (longlong)ppppppuVar27))) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar8 = (code *)swi(3);
                      (*pcVar8)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar27,uVar28);
                }
              }
            }
            break;
          }
        }
      }
    }
  }
  lVar24 = *(longlong *)(param_1 + 0x4d8);
  if ((lVar24 == 0) || (param_2 != '\0')) {
LAB_14133feb6:
    iVar18 = iStack_2f8;
    cVar13 = '\0';
    auStack_304[0] = auStack_304[0] & 0xff00;
    if (((param_2 != '\0') && (0 < iStack_2f8)) && (*(longlong *)(param_1 + 0x4d8) != 0)) {
      sVar4 = *(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14);
      if (sVar4 != -1) {
        piVar3 = (int *)((longlong)sVar4 * 4 + 0x1423b4034);
        *piVar3 = *piVar3 + 1;
        uVar14 = *(ushort *)(*(longlong *)(param_1 + 0x4d8) + 0x30);
        if (uVar14 < 0x293) {
          if (uVar14 == 0) {
            cVar12 = FUN_141475150(&DAT_1423f3970,0x2f,0,
                                   *(undefined4 *)(*(longlong *)(param_1 + 0x4d8) + 0x34));
            lVar24 = (longlong)*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14);
            if (cVar12 == '\0') {
              piVar3 = (int *)(lVar24 * 4 + 0x1423b4844);
              *piVar3 = *piVar3 + 1;
            }
            else {
              piVar3 = (int *)(lVar24 * 4 + 0x1423b4c4c);
              *piVar3 = *piVar3 + 1;
            }
          }
          lVar24 = *(longlong *)(param_1 + 0x4d8);
          if ((ushort)(*(short *)(lVar24 + 0x30) - 0x1a3U) < 200) {
            uVar28 = (ulonglong)*(uint *)(lVar24 + 0x34);
            cVar12 = func_0x00014014ef20(&DAT_14250ed78,uVar28,0x4e);
            if (cVar12 == '\0') {
              cVar12 = func_0x00014014ef20(&DAT_14250ed78,uVar28 & 0xffffffff,0x4f);
              if (cVar12 == '\0') {
                piVar3 = (int *)((longlong)*(short *)(lVar24 + 0x14) * 4 + 0x1423b545c);
                *piVar3 = *piVar3 + 1;
              }
            }
            else {
              piVar3 = (int *)((longlong)*(short *)(lVar24 + 0x14) * 4 + 0x1423b5054);
              *piVar3 = *piVar3 + 1;
            }
          }
          sVar4 = *(short *)(*(longlong *)(param_1 + 0x4d8) + 0x30);
          if (((ushort)(sVar4 - 0x13U) < 200) || ((ushort)(sVar4 - 0xdbU) < 200)) {
            piVar3 = (int *)((longlong)*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) * 4 +
                            0x1423b4034);
            *piVar3 = *piVar3 + 1;
          }
          lVar24 = FUN_1414c6fe0(&DAT_1423f3970,
                                 *(undefined2 *)(*(longlong *)(param_1 + 0x4d8) + 0x30),
                                 *(undefined4 *)(*(longlong *)(param_1 + 0x4d8) + 0x34));
          if (lVar24 != 0) {
            if ((*(int *)(lVar24 + 0x298) < 7) ||
               ((*(byte *)(*(longlong *)(lVar24 + 0x290) + 6) & 2) == 0)) {
              bVar36 = false;
            }
            else {
              bVar36 = true;
            }
            if (bVar36) {
              piVar3 = (int *)((longlong)*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) * 4 +
                              0x1423b443c);
              *piVar3 = *piVar3 + 1;
            }
          }
        }
      }
      if (((*(uint *)(*(longlong *)(param_1 + 0x4d8) + 0x2c) & 0x200) != 0) &&
         (iStack_300 = 0, param_2 = cStack_308,
         (longlong)_DAT_1423f3c48 - (longlong)_DAT_1423f3c40 >> 3 != 0)) {
        lStack_298 = 0;
        plVar23 = _DAT_1423f3c40;
        do {
          lVar24 = lStack_298;
          iVar18 = iStack_300;
          piVar3 = (int *)plVar23[lStack_298];
          if (*piVar3 != *(int *)(*(longlong *)(param_1 + 0x4d8) + 0x140)) goto LAB_1413401ce;
          if (0 < *(short *)((longlong)piVar3 + 0x52)) {
            *(short *)(piVar3 + 0x14) = (short)piVar3[0x14] + -1;
            lVar31 = _DAT_1423f3c40[lStack_298];
            if (*(short *)(lVar31 + 0x50) != 0) {
              plVar23 = _DAT_1423f3c40;
              if (*(int *)(lVar31 + 100) != -1) goto LAB_1413401c7;
              uStack_368 = *(uint *)(lVar31 + 0x40);
              puVar25 = (undefined8 *)
                        FUN_140a92d80(*(undefined2 *)(lVar31 + 4),*(undefined2 *)(lVar31 + 8),
                                      *(undefined2 *)(lVar31 + 0x30),*(undefined4 *)(lVar31 + 0x34))
              ;
              plVar23 = _DAT_1423f3c40;
              if (puVar25 != (undefined8 *)0x0) {
                iVar34 = (int)*(short *)(_DAT_1423f3c40[lVar24] + 0x50);
                plVar35 = (longlong *)puVar25[1];
                for (plVar29 = (longlong *)*puVar25; plVar29 < plVar35; plVar29 = plVar29 + 1) {
                  plVar23 = (longlong *)*plVar29;
                  iVar18 = (**(code **)(*plVar23 + 0x120))(plVar23);
                  iVar22 = (**(code **)(*plVar23 + 0x118))(plVar23);
                  plVar23 = _DAT_1423f3c40;
                  if ((iVar22 == iVar18) &&
                     (cVar13 = (**(code **)(*(longlong *)*plVar29 + 600))(),
                     plVar23 = _DAT_1423f3c40, cVar13 == '\0')) {
                    plVar7 = *(longlong **)(*plVar29 + 0x60);
                    for (plVar30 = *(longlong **)(*plVar29 + 0x58); plVar30 < plVar7;
                        plVar30 = plVar30 + 1) {
                      if (((*plVar30 != *(longlong *)(param_1 + 0x4d8)) &&
                          ((*(uint *)(*plVar30 + 0x2c) & 0x200) != 0)) &&
                         (cVar13 = FUN_140d211f0(plVar23[lStack_298]), cVar13 != '\0')) {
                        iVar34 = iVar34 + -1;
                      }
                    }
                  }
                }
                iVar18 = iStack_300;
                if (0 < iVar34) goto LAB_1413401c7;
                lVar24 = lStack_298;
                cVar13 = (char)auStack_304[0];
              }
              goto LAB_1413401ce;
            }
            if (_DAT_1418be238 == 0) {
              bVar9 = DAT_1423b3558 & 0x70;
            }
            else {
              bVar9 = DAT_1423b3558 & 8;
            }
            plVar29 = _DAT_1423f3c40;
            plVar35 = _DAT_1423f3c40;
            plVar23 = _DAT_1423f3c48;
            if (bVar9 != 0) {
              uStack_218 = 0;
              uStack_210 = 0;
              uStack_208 = 0xf;
              uStack_220 = 0;
              uStack_1d0 = 0;
              uStack_1c8 = 0;
              uStack_1c0 = 0xf;
              uStack_1d8 = 0;
              uStack_1b0 = 0;
              uStack_1a8 = 0;
              uStack_1a0 = 0xf;
              uStack_1b8 = 0;
              uStack_1f4 = 0;
              uStack_1f0 = 0xffffffff;
              uStack_1ec = 0;
              uStack_1e8 = 0xffffffffffffffff;
              uStack_1e0 = 0xffffffff;
              uStack_198 = 1;
              uStack_280 = 0;
              uStack_278 = 0;
              uStack_270 = 0xf;
              pppppuStack_288 = (undefined8 *****)0x0;
              uStack_260 = 0;
              uStack_258 = 0;
              uStack_250 = 0xf;
              pppppuStack_268 = (undefined8 ******)0x0;
              lVar31 = (longlong)iStack_300;
              lStack_290 = lVar31 * 8;
              uStack_228 = *(undefined2 *)(_DAT_1423f3c40[lVar31] + 4);
              _uStack_200 = CONCAT22(*(undefined2 *)(_DAT_1423f3c40[lVar31] + 8),
                                     *(undefined2 *)(_DAT_1423f3c40[lVar31] + 6));
              uStack_1fc = *(ushort *)(_DAT_1423f3c40[lVar31] + 0x30);
              uStack_1f8 = *(undefined4 *)(_DAT_1423f3c40[lVar31] + 0x34);
              lVar24 = _DAT_1423f3c40[lVar31];
              puVar25 = (undefined8 *)(lVar24 + 0x10);
              uVar17 = *(undefined2 *)(_DAT_1423f3c40[lVar31] + 8);
              uVar33 = *(undefined2 *)(_DAT_1423f3c40[lVar31] + 6);
              if (&uStack_220 != puVar25) {
                if (0xf < *(ulonglong *)(lVar24 + 0x28)) {
                  puVar25 = (undefined8 *)*puVar25;
                }
                FUN_140070f00(&uStack_220,puVar25,*(undefined8 *)(lVar24 + 0x20));
                uVar17 = uStack_1fe;
                uVar33 = uStack_200;
              }
              uStack_348 = *(undefined4 *)
                            (*(longlong *)(lStack_290 + (longlong)_DAT_1423f3c40) + 0x38);
              uStack_340 = *(undefined4 *)
                            (*(longlong *)(lStack_290 + (longlong)_DAT_1423f3c40) + 0x3c);
              uStack_338 = *(undefined4 *)
                            (*(longlong *)(lStack_290 + (longlong)_DAT_1423f3c40) + 0x40);
              uStack_328 = *(undefined4 *)
                            (*(longlong *)(lStack_290 + (longlong)_DAT_1423f3c40) + 0x44);
              uStack_320 = *(undefined4 *)
                            (*(longlong *)(lStack_290 + (longlong)_DAT_1423f3c40) + 0x48);
              uStack_1e8 = CONCAT44(uStack_320,uStack_328);
              uStack_318 = *(undefined4 *)
                            (*(longlong *)(lStack_290 + (longlong)_DAT_1423f3c40) + 0x4c);
              uStack_1e0 = CONCAT44(uStack_1e0._4_4_,uStack_318);
              uStack_330 = 0;
              puStack_350 = &uStack_220;
              uStack_368 = CONCAT22(uStack_368._2_2_,uVar17);
              uStack_360 = uStack_1fc;
              uStack_358 = uStack_1f8;
              uStack_1f4 = uStack_348;
              uStack_1f0 = uStack_340;
              uStack_1ec = uStack_338;
              FUN_140d1afa0(0x142408630,&pppppuStack_268,uStack_228,uVar33);
              ppppppuVar27 = &pppppuStack_268;
              if (0xf < uStack_250) {
                ppppppuVar27 = (undefined8 ******)pppppuStack_268;
              }
              FUN_140071040(&pppppuStack_288,ppppppuVar27,uStack_258);
              FUN_140071040(&pppppuStack_288,&UNK_1416312f0,2);
              FUN_140545610((int)*(short *)(*(longlong *)((longlong)_DAT_1423f3c40 + lStack_290) +
                                           0x52),&pppppuStack_288);
              FUN_140071040(&pppppuStack_288,&UNK_1417a2990,0x15);
              uStack_2e2 = 0x8ad08ad0;
              uStack_2de = 0x8ad0;
              uStack_2dc = 0;
              uStack_2d8 = 0x8ad08ad0;
              uStack_2d4 = 0x8ad0;
              uStack_2d0 = 0;
              uStack_2c8 = 0;
              uStack_2c0 = 0;
              uStack_2b8 = 0xffffffffffffffff;
              uStack_2b0 = 0xffffffff;
              uStack_2ac = 0;
              uStack_2a8 = 0xffffffff;
              uStack_2e8 = 0x3010e;
              uStack_2e4 = 1;
              uStack_2cc = 2000;
              FUN_1400e5250(0x142505cd0,&pppppuStack_288,&uStack_2e8);
              FUN_140070e80(&pppppuStack_268);
              FUN_140070e80(&pppppuStack_288);
              FUN_140070e80(&uStack_1b8);
              FUN_140070e80(&uStack_1d8);
              FUN_140070e80(&uStack_220);
              plVar29 = _DAT_1423f3c40;
              plVar35 = _DAT_1423f3c40;
              plVar23 = _DAT_1423f3c48;
              cVar13 = (char)auStack_304[0];
            }
            for (; plVar29 < plVar23; plVar29 = plVar29 + 1) {
              puVar6 = *(undefined8 **)(*plVar29 + 0x90);
              for (puVar25 = *(undefined8 **)(*plVar29 + 0x88); puVar25 < puVar6;
                  puVar25 = puVar25 + 1) {
                piVar3 = (int *)*puVar25;
                if ((*piVar3 == *(int *)plVar35[lStack_298]) && (piVar3[1] == 1)) {
                  piVar3[2] = piVar3[2] | 1;
                  plVar35 = _DAT_1423f3c40;
                }
              }
            }
            lVar31 = (longlong)iStack_300;
            lVar24 = plVar35[lVar31];
            iVar18 = iStack_2f8;
            param_2 = cStack_308;
            if (*(int *)(lVar24 + 0x58) == 0) {
              if (lVar24 != 0) {
                FUN_14144f800(lVar24);
                func_0x0001415530d0(lVar24,0xa8);
                param_2 = cStack_308;
                iVar18 = iStack_2f8;
              }
            }
            else {
              *(undefined2 *)(lVar24 + 0x50) = *(undefined2 *)(lVar24 + 0x52);
              *(uint *)(_DAT_1423f3c40[lVar31] + 0x54) =
                   *(uint *)(_DAT_1423f3c40[lVar31] + 0x54) & 0xfffffffd;
              plVar29 = *(longlong **)(_DAT_1423f3c40[lVar31] + 0x90);
              for (plVar23 = *(longlong **)(_DAT_1423f3c40[lVar31] + 0x88); plVar23 < plVar29;
                  plVar23 = plVar23 + 1) {
                *(uint *)(*plVar23 + 8) = *(uint *)(*plVar23 + 8) & 0xfffffffe;
              }
            }
            break;
          }
LAB_1413401c7:
          cVar13 = '\x01';
          auStack_304[0] = CONCAT11(auStack_304[0]._1_1_,1);
          lVar24 = lStack_298;
LAB_1413401ce:
          iStack_300 = iVar18 + 1;
          lStack_298 = lVar24 + 1;
          param_2 = cStack_308;
          iVar18 = iStack_2f8;
        } while ((ulonglong)(longlong)iStack_300 <
                 (ulonglong)((longlong)_DAT_1423f3c48 - (longlong)plVar23 >> 3));
      }
    }
  }
  else {
    if (*(short *)(lVar24 + 0x14) == 0xd) {
      uVar17 = *(undefined2 *)(lVar24 + 0x1e);
      uVar33 = *(undefined2 *)(lVar24 + 0x1c);
      cVar13 = FUN_1414c51d0(&DAT_1423f3970,uVar33,uVar17,*(undefined2 *)(lVar24 + 0x20));
      if (cVar13 != '\0') {
        uStack_368 = 0x70;
        func_0x00014014f710(&DAT_1423f3970,uVar33,uVar17);
        uStack_368 = 0x10;
        func_0x000141455b50(&DAT_1423f3970,uVar33);
      }
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 200) {
      uStack_360 = CONCAT11(uStack_360._1_1_,1);
      uStack_368 = uStack_368 & 0xffffff00;
      cVar13 = FUN_1414e2100(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                             *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
      if (cVar13 != '\0') {
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        uVar17 = *(undefined2 *)(lVar24 + 0x1c);
        uStack_368 = 0x70;
        func_0x00014014f710(&DAT_1423f3970,uVar17,*(undefined2 *)(lVar24 + 0x1e),
                            *(undefined2 *)(lVar24 + 0x20));
        uStack_368 = 0x10;
        func_0x000141455b50(&DAT_1423f3970,uVar17);
      }
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 5) {
      uStack_360 = uStack_360 & 0xff00;
      uStack_368 = CONCAT31(uStack_368._1_3_,1);
      cVar13 = FUN_1414e2100(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                             *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
      if (cVar13 != '\0') {
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        uVar17 = *(undefined2 *)(lVar24 + 0x1c);
        uStack_368 = 0x70;
        func_0x00014014f710(&DAT_1423f3970,uVar17,*(undefined2 *)(lVar24 + 0x1e),
                            *(undefined2 *)(lVar24 + 0x20));
        uStack_368 = 0x10;
        func_0x000141455b50(&DAT_1423f3970,uVar17);
      }
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) != 8) goto LAB_14133ee13;
    uStack_360 = uStack_360 & 0xff00;
    uStack_368 = CONCAT31(uStack_368._1_3_,1);
    cVar13 = FUN_1414e2100(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                           *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (cVar13 == '\0') {
      uVar14 = func_0x0001400695b0(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                                   *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
      if (uVar14 < 0x37) {
        if ((0x48024008000010U >> ((ulonglong)uVar14 & 0x3f) & 1) != 0) goto LAB_14133edd7;
      }
      else if ((((uVar14 == 0x39) || (uVar14 == 0x3c)) || (uVar14 == 0x3f)) ||
              ((uVar14 == 0x1df || (uVar14 == 0x201)))) goto LAB_14133edd7;
    }
    else {
LAB_14133edd7:
      uVar17 = *(undefined2 *)(lVar24 + 0x1c);
      uStack_368 = 0x70;
      func_0x00014014f710(&DAT_1423f3970,uVar17,*(undefined2 *)(lVar24 + 0x1e),
                          *(undefined2 *)(lVar24 + 0x20));
      uStack_368 = 0x20;
      func_0x000141455b50(&DAT_1423f3970,uVar17);
    }
LAB_14133ee13:
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 7) {
      uStack_368 = CONCAT31(uStack_368._1_3_,1);
      iVar18 = FUN_1414ca040(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                             *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
      if ((iVar18 == 0) && (lVar24 = *(longlong *)(param_1 + 0x4d8), 0 < *(short *)(lVar24 + 0x20)))
      {
        uVar17 = *(undefined2 *)(lVar24 + 0x1e);
        uVar33 = *(undefined2 *)(lVar24 + 0x1c);
        uVar14 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar17);
        if (uVar14 < 0x35) {
          if ((0x12009002000040U >> ((ulonglong)uVar14 & 0x3f) & 1) == 0) {
LAB_14133eec3:
            uVar14 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar17);
            if (uVar14 < 0x36) {
              if ((0x24012004000020U >> ((ulonglong)uVar14 & 0x3f) & 1) == 0) {
                lVar24 = *(longlong *)(param_1 + 0x4d8);
LAB_14133ef13:
                uStack_368 = 0x50;
                FUN_141455c70(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                              *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
              }
            }
            else if (((uVar14 != 0x38) && (uVar14 != 0x3b)) &&
                    ((uVar14 != 0x3e && ((uVar14 != 0x1de && (uVar14 != 0x200))))))
            goto LAB_14133ef13;
          }
        }
        else if ((((uVar14 != 0x37) && (uVar14 != 0x3a)) && (uVar14 != 0x3d)) &&
                ((uVar14 != 0x1dd && (uVar14 != 0x1ff)))) goto LAB_14133eec3;
      }
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 6) {
      uStack_360 = uStack_360 & 0xff00;
      uStack_368 = CONCAT31(uStack_368._1_3_,1);
      cVar13 = FUN_1414e2100(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                             *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
      if (cVar13 != '\0') {
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        uVar17 = *(undefined2 *)(lVar24 + 0x1c);
        uStack_368 = 0x70;
        func_0x00014014f710(&DAT_1423f3970,uVar17,*(undefined2 *)(lVar24 + 0x1e),
                            *(undefined2 *)(lVar24 + 0x20));
        uStack_368 = 0x60;
        func_0x000141455b50(&DAT_1423f3970,uVar17);
      }
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 10) {
      uStack_368 = CONCAT31(uStack_368._1_3_,1);
      iVar18 = FUN_1414ca040(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                             *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
      if ((iVar18 == 0) && (lVar24 = *(longlong *)(param_1 + 0x4d8), 0 < *(short *)(lVar24 + 0x20)))
      {
        uVar17 = *(undefined2 *)(lVar24 + 0x1c);
        uStack_368 = 0x70;
        func_0x00014014f710(&DAT_1423f3970,uVar17,*(undefined2 *)(lVar24 + 0x1e));
        uStack_368 = 0x30;
        func_0x000141455b50(&DAT_1423f3970,uVar17);
      }
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 9) {
      uStack_360 = uStack_360 & 0xff00;
      uStack_368 = CONCAT31(uStack_368._1_3_,1);
      cVar13 = FUN_1414e2100(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                             *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
      if (cVar13 != '\0') {
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        uVar17 = *(undefined2 *)(lVar24 + 0x1c);
        uStack_368 = 0x70;
        func_0x00014014f710(&DAT_1423f3970,uVar17,*(undefined2 *)(lVar24 + 0x1e),
                            *(undefined2 *)(lVar24 + 0x20));
        uStack_368 = 0x40;
        func_0x000141455b50(&DAT_1423f3970,uVar17);
      }
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 0xb) {
      uVar17 = *(undefined2 *)(lVar24 + 0x1e);
      uVar33 = *(undefined2 *)(lVar24 + 0x1c);
      uVar15 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar17,*(undefined2 *)(lVar24 + 0x20));
      cVar13 = func_0x0001402c6df0(uVar15);
      if (cVar13 != '\0') {
        uStack_368 = 0x70;
        func_0x00014014f710(&DAT_1423f3970,uVar33,uVar17);
        uStack_368 = 0x10;
        func_0x000141455b50(&DAT_1423f3970,uVar33);
      }
    }
    if (((*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) == 0xc) &&
        ((*(byte *)(*(longlong *)(param_1 + 0x4d8) + 0x40) & 1) == 0)) &&
       (cVar13 = FUN_1415346b0(), cVar13 != '\0')) {
      lVar24 = *(longlong *)(param_1 + 0x4d8);
      uVar17 = *(undefined2 *)(lVar24 + 0x1c);
      uStack_368 = 0x70;
      func_0x00014014f710(&DAT_1423f3970,uVar17,*(undefined2 *)(lVar24 + 0x1e),
                          *(undefined2 *)(lVar24 + 0x20));
      uStack_368 = 0x10;
      func_0x000141455b50(&DAT_1423f3970,uVar17);
    }
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if ((*(short *)(lVar24 + 0x14) - 1U & 0xfffd) == 0) {
      if ((((*(short *)(lVar24 + 0x1c) < 0) || (*(short *)(lVar24 + 0x1e) < 0)) ||
          ((_DAT_14250a55c <= *(short *)(lVar24 + 0x1c) ||
           ((_DAT_14250a560 <= *(short *)(lVar24 + 0x1e) || (*(short *)(lVar24 + 0x20) < 0)))))) ||
         (_DAT_14250a564 <= *(short *)(lVar24 + 0x20))) {
LAB_14133f4e9:
        lVar24 = *(longlong *)(param_1 + 0x4d8);
LAB_14133f4f0:
        lVar31 = (longlong)*(short *)(lVar24 + 0x20);
        sVar4 = *(short *)(lVar24 + 0x1e);
        sVar5 = *(short *)(lVar24 + 0x1c);
        sVar16 = func_0x0001400695b0(&DAT_1423f3970,sVar5,sVar4);
        if (((sVar16 == 0xd7) || (sVar16 == 0x147)) ||
           ((sVar16 == 0x14b || ((sVar16 == 0x168 || (sVar16 == 0x1b4)))))) {
          if ((-1 < sVar5) &&
             ((((((sVar5 < _DAT_14250a55c && (-1 < sVar4)) && (sVar4 < _DAT_14250a560)) &&
                ((-1 < (short)lVar31 && ((int)lVar31 < _DAT_14250a564)))) && (_DAT_14250a528 != 0))
              && (puVar1 = *(uint **)(*(longlong *)
                                       (*(longlong *)(_DAT_14250a528 + ((longlong)sVar5 >> 4) * 8) +
                                       (longlong)(sVar4 >> 4) * 8) + lVar31 * 8),
                 puVar1 != (uint *)0x0)))) {
            uVar19 = (int)sVar5 & 0x8000000f;
            if ((int)uVar19 < 0) {
              uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
            }
            uVar20 = (int)sVar4 & 0x8000000f;
            if ((int)uVar20 < 0) {
              uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
            }
            puVar1[(longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20 + 0xa8] =
                 puVar1[(longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20 + 0xa8] | 0x80;
            if (_DAT_1418be238 == 0) {
              *puVar1 = *puVar1 | 1;
              puVar1[0x12] = 0;
            }
          }
          lVar24 = *(longlong *)(param_1 + 0x4d8);
          sVar4 = *(short *)(lVar24 + 0x20);
          sVar5 = *(short *)(lVar24 + 0x1e);
          sVar16 = *(short *)(lVar24 + 0x1c);
          if (((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) &&
             ((-1 < sVar5 &&
              (((sVar5 < _DAT_14250a560 && (-1 < sVar4)) && (sVar4 < _DAT_14250a564)))))) {
            if ((_DAT_14250a528 != 0) &&
               (lVar24 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)(sVar16 >> 4) * 8) +
                            (longlong)(sVar5 >> 4) * 8) + (longlong)sVar4 * 8), lVar24 != 0)) {
              uVar19 = (int)sVar16 & 0x8000000f;
              if ((int)uVar19 < 0) {
                uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
              }
              uVar20 = (int)sVar5 & 0x8000000f;
              if ((int)uVar20 < 0) {
                uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
              }
              puVar1 = (uint *)(lVar24 + 0x2a0 +
                               ((longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20) * 4);
              *puVar1 = *puVar1 & 0xfffffeff;
            }
          }
          lVar24 = *(longlong *)(param_1 + 0x4d8);
          sVar4 = *(short *)(lVar24 + 0x20);
          sVar5 = *(short *)(lVar24 + 0x1e);
          uVar19 = (uint)sVar5;
          sVar16 = *(short *)(lVar24 + 0x1c);
          if ((((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) &&
              ((-1 < sVar5 &&
               ((((int)uVar19 < _DAT_14250a560 && (-1 < sVar4)) && (sVar4 < _DAT_14250a564)))))) &&
             ((_DAT_14250a528 != 0 &&
              (lVar24 = *(longlong *)
                         (*(longlong *)
                           (*(longlong *)(_DAT_14250a528 + ((longlong)sVar16 >> 4) * 8) +
                           (longlong)(sVar5 >> 4) * 8) + (longlong)sVar4 * 8), lVar24 != 0)))) {
            uVar20 = (int)sVar16 & 0x8000000f;
            if ((int)uVar20 < 0) {
              uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
            }
            goto LAB_14133f73d;
          }
        }
      }
      else {
        uVar14 = func_0x0001400695b0(&DAT_1423f3970);
        if (uVar14 < 0x165) {
          if (((uVar14 != 0x164) && (uVar14 != 0x41)) && (uVar14 != 0x142)) {
            bVar36 = uVar14 == 0x143;
LAB_14133f231:
            if (((!bVar36) && (uVar14 != 0x53)) &&
               ((((uVar14 != 0x4f && ((uVar14 != 0x50 && (uVar14 != 0x51)))) && (uVar14 != 0x52)) &&
                ((uVar14 != 0x1eb && (cVar13 = func_0x0001402c7160(uVar14), cVar13 == '\0'))))))
            goto LAB_14133f4e9;
          }
        }
        else if (uVar14 != 0x1b0) {
          bVar36 = uVar14 == 0x1ea;
          goto LAB_14133f231;
        }
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        sVar4 = *(short *)(lVar24 + 0x20);
        sVar5 = *(short *)(lVar24 + 0x1e);
        sVar16 = *(short *)(lVar24 + 0x1c);
        uVar14 = func_0x0001400695b0(&DAT_1423f3970,sVar16,sVar5,sVar4);
        if (0x164 < uVar14) {
          if (uVar14 != 0x1b0) {
            bVar36 = uVar14 == 0x1ea;
            goto LAB_14133f2d0;
          }
          goto LAB_14133f4f0;
        }
        if (((uVar14 == 0x164) || (uVar14 == 0x41)) || (uVar14 == 0x142)) goto LAB_14133f4f0;
        bVar36 = uVar14 == 0x143;
LAB_14133f2d0:
        if (bVar36) goto LAB_14133f4f0;
        if (((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) &&
           ((-1 < sVar5 && (((sVar5 < _DAT_14250a560 && (-1 < sVar4)) && (sVar4 < _DAT_14250a564))))
           )) {
          if ((_DAT_14250a528 != 0) &&
             (lVar24 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(_DAT_14250a528 + (longlong)(sVar16 >> 4) * 8) +
                          (longlong)(sVar5 >> 4) * 8) + (longlong)sVar4 * 8), lVar24 != 0)) {
            uVar19 = (int)sVar16 & 0x8000000f;
            if ((int)uVar19 < 0) {
              uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
            }
            uVar20 = (int)sVar5 & 0x8000000f;
            if ((int)uVar20 < 0) {
              uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
            }
            puVar1 = (uint *)(lVar24 + 0x2a0 +
                             ((longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20) * 4);
            *puVar1 = *puVar1 & 0xffffff7f;
          }
        }
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        sVar4 = *(short *)(lVar24 + 0x20);
        sVar5 = *(short *)(lVar24 + 0x1e);
        sVar16 = *(short *)(lVar24 + 0x1c);
        if (((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) &&
           ((-1 < sVar5 &&
            ((((sVar5 < _DAT_14250a560 && (-1 < sVar4)) && (sVar4 < _DAT_14250a564)) &&
             ((_DAT_14250a528 != 0 &&
              (puVar1 = *(uint **)(*(longlong *)
                                    (*(longlong *)(_DAT_14250a528 + ((longlong)sVar16 >> 4) * 8) +
                                    ((longlong)sVar5 >> 4) * 8) + (longlong)sVar4 * 8),
              puVar1 != (uint *)0x0)))))))) {
          uVar19 = (int)sVar16 & 0x8000000f;
          if ((int)uVar19 < 0) {
            uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
          }
          uVar20 = (int)sVar5 & 0x8000000f;
          if ((int)uVar20 < 0) {
            uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
          }
          puVar1[(longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20 + 0xa8] =
               puVar1[(longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20 + 0xa8] | 0x100;
          if (_DAT_1418be238 == 0) {
            *puVar1 = *puVar1 | 1;
            puVar1[0x12] = 0;
          }
        }
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        sVar4 = *(short *)(lVar24 + 0x20);
        sVar5 = *(short *)(lVar24 + 0x1e);
        sVar16 = *(short *)(lVar24 + 0x1c);
        if ((((sVar16 < 0) || (_DAT_14250a55c <= sVar16)) ||
            ((sVar5 < 0 ||
             (((uVar19 = (uint)sVar5, _DAT_14250a560 <= (int)uVar19 || (sVar4 < 0)) ||
              (_DAT_14250a564 <= sVar4)))))) ||
           ((_DAT_14250a528 == 0 ||
            (lVar24 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250a528 + ((longlong)sVar16 >> 4) * 8) +
                         ((longlong)sVar5 >> 4) * 8) + (longlong)sVar4 * 8), lVar24 == 0))))
        goto LAB_14133f766;
        uVar20 = (int)sVar16 & 0x8000000f;
        if ((int)uVar20 < 0) {
          uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
        }
LAB_14133f73d:
        uVar19 = uVar19 & 0x8000000f;
        if ((int)uVar19 < 0) {
          uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar24 + 0x6a0 +
                         ((longlong)(int)uVar20 * 0x10 + (longlong)(int)uVar19) * 4);
        *puVar1 = *puVar1 & 0xffc3ffff;
      }
    }
LAB_14133f766:
    lVar31 = _DAT_14250a528;
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if (*(short *)(lVar24 + 0x14) == 0) {
      if (((-1 < *(short *)(lVar24 + 0x1c)) && (-1 < *(short *)(lVar24 + 0x1e))) &&
         ((*(short *)(lVar24 + 0x1c) < _DAT_14250a55c &&
          (((*(short *)(lVar24 + 0x1e) < _DAT_14250a560 && (-1 < *(short *)(lVar24 + 0x20))) &&
           (*(short *)(lVar24 + 0x20) < _DAT_14250a564)))))) {
        uVar14 = func_0x0001400695b0(&DAT_1423f3970);
        if (uVar14 < 0x165) {
          if (((uVar14 != 0x164) && (uVar14 != 0x41)) && (uVar14 != 0x142)) {
            bVar36 = uVar14 == 0x143;
LAB_14133f80c:
            if (((!bVar36) && (uVar14 != 0x53)) &&
               ((uVar14 != 0x4f &&
                ((((uVar14 != 0x50 && (uVar14 != 0x51)) && (uVar14 != 0x52)) &&
                 ((uVar14 != 0x1eb && (cVar13 = func_0x0001402c7160(uVar14), cVar13 == '\0'))))))))
            goto LAB_14133f965;
          }
        }
        else if (uVar14 != 0x1b0) {
          bVar36 = uVar14 == 0x1ea;
          goto LAB_14133f80c;
        }
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        sVar4 = *(short *)(lVar24 + 0x20);
        sVar5 = *(short *)(lVar24 + 0x1e);
        sVar16 = *(short *)(lVar24 + 0x1c);
        uVar14 = func_0x0001400695b0(&DAT_1423f3970,sVar16,sVar5,sVar4);
        if (uVar14 < 0x165) {
          if (((uVar14 != 0x164) && (uVar14 != 0x41)) && (uVar14 != 0x142)) {
            bVar36 = uVar14 == 0x143;
LAB_14133f8ad:
            if (((((!bVar36) && (-1 < sVar16)) && (sVar16 < _DAT_14250a55c)) &&
                (((-1 < sVar5 && (sVar5 < _DAT_14250a560)) &&
                 ((-1 < sVar4 && ((sVar4 < _DAT_14250a564 && (lVar31 != 0)))))))) &&
               (puVar1 = *(uint **)(*(longlong *)
                                     (*(longlong *)(lVar31 + ((longlong)sVar16 >> 4) * 8) +
                                     ((longlong)sVar5 >> 4) * 8) + (longlong)sVar4 * 8),
               puVar1 != (uint *)0x0)) {
              uVar19 = (int)sVar16 & 0x8000000f;
              if ((int)uVar19 < 0) {
                uVar19 = (uVar19 - 1 | 0xfffffff0) + 1;
              }
              uVar20 = (int)sVar5 & 0x8000000f;
              if ((int)uVar20 < 0) {
                uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
              }
              puVar1[(longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20 + 0xa8] =
                   puVar1[(longlong)(int)uVar19 * 0x10 + (longlong)(int)uVar20 + 0xa8] | 0x80;
              lVar31 = _DAT_14250a528;
              if (_DAT_1418be238 == 0) {
                *puVar1 = *puVar1 | 1;
                puVar1[0x12] = 0;
                lVar31 = _DAT_14250a528;
              }
            }
          }
        }
        else if (uVar14 != 0x1b0) {
          bVar36 = uVar14 == 0x1ea;
          goto LAB_14133f8ad;
        }
      }
    }
LAB_14133f965:
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    uVar17 = *(undefined2 *)(lVar24 + 0x1e);
    uVar33 = *(undefined2 *)(lVar24 + 0x1c);
    uVar19 = func_0x000140069640(&DAT_1423f3970,uVar33,uVar17,*(undefined2 *)(lVar24 + 0x20));
    uVar19 = uVar19 & 7;
    if (((*(short *)(lVar24 + 0x14) == 2) || (*(short *)(lVar24 + 0x14) == 4)) &&
       (((uVar19 - 3 & 0xfffffffc) != 0 || (uVar19 == 5)))) {
      uVar14 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar17);
      uVar20 = (uint)uVar14;
      if (uVar14 < 0x1da) {
        if ((((uVar14 == 0x1d9) || (uVar14 == 0x2b)) ||
            ((uVar14 == 0x2c || ((uVar14 == 0x2d || (uVar14 == 0x2e)))))) || (uVar14 == 0x2f)) {
LAB_14133fdf9:
          if (uVar14 < 0x165) {
            if (((uVar14 != 0x164) && (uVar14 != 0x41)) && (uVar14 != 0x142)) {
              bVar36 = uVar14 == 0x143;
LAB_14133fe30:
              if (!bVar36) {
                lVar24 = *(longlong *)(param_1 + 0x4d8);
                uStack_368 = 0x80;
                func_0x00014014f710(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                                    *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
                lVar24 = *(longlong *)(param_1 + 0x4d8);
                uStack_368 = 0x100;
                func_0x000141455b50(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                                    *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
                lVar24 = *(longlong *)(param_1 + 0x4d8);
                uStack_368 = 0x3c0000;
                func_0x0001400696d0(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                                    *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
                goto LAB_14133fcab;
              }
            }
          }
          else if (uVar14 != 0x1b0) {
            bVar36 = uVar14 == 0x1ea;
            goto LAB_14133fe30;
          }
        }
      }
      else if ((((uVar14 == 0x1da) || (uVar14 == 0x1db)) || (uVar14 == 0x1dc)) || (uVar14 == 0x1e9))
      goto LAB_14133fdf9;
      cVar13 = func_0x00014024b240(uVar14);
      if ((((cVar13 != '\0') || (uVar20 == 0xfe)) ||
          (((uVar20 == 0xff || ((uVar20 == 0x100 || (uVar20 == 0x102)))) || (uVar20 == 0x18e)))) ||
         (((uVar20 == 399 || (uVar20 == 400)) || (uVar20 == 0x1b9)))) {
        sVar4 = *(short *)(lVar24 + 0x20);
        sVar5 = *(short *)(lVar24 + 0x1e);
        sVar16 = *(short *)(lVar24 + 0x1c);
        if ((((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) &&
            ((-1 < sVar5 && ((sVar5 < _DAT_14250a560 && (-1 < sVar4)))))) &&
           (sVar4 < _DAT_14250a564)) {
          if ((lVar31 != 0) &&
             (puVar1 = *(uint **)(*(longlong *)
                                   (*(longlong *)(lVar31 + (longlong)(sVar16 >> 4) * 8) +
                                   (longlong)(sVar5 >> 4) * 8) + (longlong)sVar4 * 8),
             puVar1 != (uint *)0x0)) {
            uVar20 = (int)sVar16 & 0x8000000f;
            if ((int)uVar20 < 0) {
              uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
            }
            uVar21 = (int)sVar5 & 0x8000000f;
            if ((int)uVar21 < 0) {
              uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
            }
            puVar1[(longlong)(int)uVar20 * 0x10 + (longlong)(int)uVar21 + 0xa8] =
                 puVar1[(longlong)(int)uVar20 * 0x10 + (longlong)(int)uVar21 + 0xa8] | 0x80;
            lVar31 = _DAT_14250a528;
            if (_DAT_1418be238 == 0) {
              *puVar1 = *puVar1 | 1;
              puVar1[0x12] = 0;
              lVar31 = _DAT_14250a528;
            }
          }
        }
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        sVar4 = *(short *)(lVar24 + 0x20);
        sVar5 = *(short *)(lVar24 + 0x1e);
        sVar16 = *(short *)(lVar24 + 0x1c);
        if (((((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) && (-1 < sVar5)) &&
            ((sVar5 < _DAT_14250a560 && (-1 < sVar4)))) && (sVar4 < _DAT_14250a564)) {
          if ((lVar31 != 0) &&
             (lVar24 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(lVar31 + (longlong)(sVar16 >> 4) * 8) +
                          (longlong)(sVar5 >> 4) * 8) + (longlong)sVar4 * 8), lVar24 != 0)) {
            uVar20 = (int)sVar16 & 0x8000000f;
            if ((int)uVar20 < 0) {
              uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
            }
            uVar21 = (int)sVar5 & 0x8000000f;
            if ((int)uVar21 < 0) {
              uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
            }
            puVar1 = (uint *)(lVar24 + 0x2a0 +
                             ((longlong)(int)uVar20 * 0x10 + (longlong)(int)uVar21) * 4);
            *puVar1 = *puVar1 & 0xfffffeff;
            lVar31 = _DAT_14250a528;
          }
        }
        lVar24 = *(longlong *)(param_1 + 0x4d8);
        sVar4 = *(short *)(lVar24 + 0x20);
        sVar5 = *(short *)(lVar24 + 0x1e);
        sVar16 = *(short *)(lVar24 + 0x1c);
        if ((((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) && (-1 < sVar5)) &&
           (((sVar5 < _DAT_14250a560 && (-1 < sVar4)) && (sVar4 < _DAT_14250a564)))) {
          if ((lVar31 != 0) &&
             (lVar24 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(lVar31 + (longlong)(sVar16 >> 4) * 8) +
                          (longlong)(sVar5 >> 4) * 8) + (longlong)sVar4 * 8), lVar24 != 0)) {
            uVar20 = (int)sVar16 & 0x8000000f;
            if ((int)uVar20 < 0) {
              uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
            }
            uVar21 = (int)sVar5 & 0x8000000f;
            if ((int)uVar21 < 0) {
              uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
            }
            puVar1 = (uint *)(lVar24 + 0x6a0 +
                             ((longlong)(int)uVar20 * 0x10 + (longlong)(int)uVar21) * 4);
            *puVar1 = *puVar1 & 0xffc3ffff;
          }
        }
      }
    }
LAB_14133fcab:
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if ((*(short *)(lVar24 + 0x14) != 0xe1) || (((uVar19 - 3 & 0xfffffffc) == 0 && (uVar19 != 5))))
    goto LAB_14133feb6;
    uVar14 = func_0x0001400695b0(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),
                                 *(undefined2 *)(lVar24 + 0x1e),*(undefined2 *)(lVar24 + 0x20));
    uVar28 = (ulonglong)uVar14;
    cVar13 = func_0x00014024ae20(uVar28);
    if (cVar13 != '\0') goto LAB_14133feb6;
    cVar13 = func_0x00014024b240(uVar28 & 0xffff);
    iVar18 = (int)uVar28;
    if (((((cVar13 == '\0') && (cVar13 = func_0x000140259c90(uVar28 & 0xffff), cVar13 == '\0')) &&
         (iVar18 != 0x2b)) &&
        (((iVar18 != 0x2c && (iVar18 != 0x2d)) &&
         ((iVar18 != 0x2e &&
          ((uVar14 = (short)iVar18 - 0xe9, 0x19 < uVar14 ||
           ((0x2e0010fU >> (uVar14 & 0x1f) & 1) == 0)))))))) && (iVar18 != 0x2f))
    goto LAB_14133feb6;
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    uStack_368 = *(undefined4 *)(lVar24 + 0x40);
    func_0x000141455aa0(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),*(undefined2 *)(lVar24 + 0x1e)
                        ,*(undefined2 *)(lVar24 + 0x20));
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    uStack_368 = 0x80;
    func_0x00014014f710(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),*(undefined2 *)(lVar24 + 0x1e)
                        ,*(undefined2 *)(lVar24 + 0x20));
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    uStack_368 = 0x100;
    func_0x00014014f710(&DAT_1423f3970,*(undefined2 *)(lVar24 + 0x1c),*(undefined2 *)(lVar24 + 0x1e)
                        ,*(undefined2 *)(lVar24 + 0x20));
    cVar13 = '\0';
    iVar18 = iStack_2f8;
  }
  lVar24 = *(longlong *)(param_1 + 0x4d8);
  if (((lVar24 != 0) && (*(short *)(param_1 + 0x800) < 1)) &&
     ((iVar18 != 0 && (*(short *)(lVar24 + 0x14) != 0xd1)))) {
    uVar17 = FUN_140d20a30(lVar24,1);
    FUN_141354400(param_1,uVar17,iVar18);
  }
  if (((*(longlong *)(param_1 + 0x4d8) != 0) &&
      (*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) == 0x3a)) &&
     (iVar18 = (int)(_DAT_142407c20 - _DAT_142407c18 >> 3) + -1, lVar24 = (longlong)iVar18,
     -1 < iVar18)) {
    do {
      plVar23 = *(longlong **)(_DAT_142407c18 + lVar24 * 8);
      (**(code **)(*plVar23 + 0x330))(plVar23);
      *(uint *)(plVar23 + 2) = *(uint *)(plVar23 + 2) & 0xffffdfff;
      (**(code **)(*plVar23 + 0x328))(plVar23,1);
      lVar24 = lVar24 + -1;
    } while (-1 < lVar24);
  }
  lVar24 = *(longlong *)(param_1 + 0x4d8);
  if (lVar24 != 0) {
    if ((*(short *)(lVar24 + 0x14) == 0xee) &&
       (((*(byte *)(lVar24 + 0x2c) & 0x40) != 0 ||
        ((*(longlong *)(lVar24 + 0x88) - *(longlong *)(lVar24 + 0x80) & 0xfffffffffffffff8U) == 0)))
       ) {
      bVar36 = true;
    }
    else {
      bVar36 = false;
    }
    if ((((*(uint *)(lVar24 + 0x2c) & 0x20010) != 0) || (param_2 != '\0')) || (bVar36)) {
      uVar32 = 1;
    }
    else {
      uVar32 = 0;
    }
    FUN_140d1ab90(lVar24,param_1,uVar32);
    if (*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) == 0x6c) {
      FUN_140d21640(*(longlong *)(param_1 + 0x4d8),0xe);
    }
    if (*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14) == 0xd4) {
      FUN_140d21640(*(longlong *)(param_1 + 0x4d8),0x1b);
    }
    FUN_140d21640(*(undefined8 *)(param_1 + 0x4d8),0x13);
    lVar24 = *(longlong *)(param_1 + 0x4d8);
    if ((((*(uint *)(lVar24 + 0x2c) & 0x20010) != 0) || (param_2 != '\0')) || (bVar36)) {
      if (((*(uint *)(lVar24 + 0x2c) & 1) == 0) && (cVar13 == '\0')) {
        if (lVar24 != 0) {
          FUN_140a812d0(lVar24);
        }
      }
      else {
        puVar6 = *(undefined8 **)(lVar24 + 0xb8);
        for (puVar25 = *(undefined8 **)(lVar24 + 0xb0); puVar25 < puVar6; puVar25 = puVar25 + 1) {
          iVar18 = (**(code **)(*(longlong *)*puVar25 + 0x10))();
          if (iVar18 == 0x24) {
            lVar24 = (**(code **)(*(longlong *)*puVar25 + 0x30))();
            if (lVar24 != 0) {
              lVar31 = *(longlong *)(lVar24 + 0x60) - *(longlong *)(lVar24 + 0x58) >> 3;
              if (lVar31 != 0) {
                iVar18 = (int)lVar31 + -1;
                if (iVar18 < 0) goto LAB_141340863;
                lVar31 = (longlong)iVar18;
                plVar23 = (longlong *)(*(longlong *)(lVar24 + 0x58) + lVar31 * 8);
                goto LAB_141340830;
              }
            }
            break;
          }
        }
LAB_14134088a:
        *(undefined4 *)(*(longlong *)(param_1 + 0x4d8) + 0x24) = 0xffffffff;
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x4d8) + 0x2c);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
    }
    *(undefined8 *)(param_1 + 0x4d8) = 0;
    DAT_1418f92af = 1;
    DAT_1418f92ae = 1;
    *(undefined4 *)(param_1 + 0xc0) = 0x8ad08ad0;
    *(undefined4 *)(param_1 + 0xc4) = 0xffff8ad0;
    if (*(longlong *)(param_1 + 200) != *(longlong *)(param_1 + 0xd0)) {
      *(longlong *)(param_1 + 0xd0) = *(longlong *)(param_1 + 200);
    }
    if (*(longlong *)(param_1 + 0xe0) != *(longlong *)(param_1 + 0xe8)) {
      *(longlong *)(param_1 + 0xe8) = *(longlong *)(param_1 + 0xe0);
    }
    if (*(longlong *)(param_1 + 0xf8) != *(longlong *)(param_1 + 0x100)) {
      *(longlong *)(param_1 + 0x100) = *(longlong *)(param_1 + 0xf8);
    }
  }
LAB_141340918:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_388);
  return;
  while( true ) {
    iVar18 = iVar18 + -1;
    plVar23 = plVar23 + -1;
    lVar31 = lVar31 + -1;
    if (lVar31 < 0) break;
LAB_141340830:
    if (*plVar23 == *(longlong *)(param_1 + 0x4d8)) {
      lVar2 = *(longlong *)(lVar24 + 0x58) + (longlong)iVar18 * 8;
      lVar31 = lVar2 + 8;
      func_0x00014155486a(lVar2,lVar31,*(longlong *)(lVar24 + 0x60) - lVar31);
      *(longlong *)(lVar24 + 0x60) = *(longlong *)(lVar24 + 0x60) + -8;
      break;
    }
  }
LAB_141340863:
  if (*(undefined8 **)(lVar24 + 0x60) == *(undefined8 **)(lVar24 + 0x68)) {
    FUN_1400bc360();
  }
  else {
    **(undefined8 **)(lVar24 + 0x60) = *(undefined8 *)(param_1 + 0x4d8);
    *(longlong *)(lVar24 + 0x60) = *(longlong *)(lVar24 + 0x60) + 8;
  }
  goto LAB_14134088a;
}

