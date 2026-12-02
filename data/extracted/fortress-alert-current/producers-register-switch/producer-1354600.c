/* PE:6aea05a1:02734000; RVA 0x1354600..0x1356c36; Ghidra 12.1.2; recovered switch targets; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_switch_1354600(longlong param_1,char param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  longlong lVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  undefined8 ******ppppppuVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  undefined8 *****pppppuVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 *****pppppuVar22;
  undefined4 *puVar23;
  undefined8 *****pppppuVar24;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_118 [32];
  undefined1 uStack_f8;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined2 uStack_e2;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_98;
  short *psStack_90;
  longlong lStack_88;
  undefined8 *****pppppuStack_80;
  undefined8 ****ppppuStack_78;
  undefined8 ****ppppuStack_70;
  ulonglong uStack_68;
  undefined8 *****pppppuStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_118;
  lVar9 = *(longlong *)(param_1 + 0xa98);
  lStack_88 = param_1;
  if ((lVar9 == 0) || (*(int *)(param_1 + 0x140) == -1)) goto LAB_1413569c1;
  sVar8 = *(short *)(param_1 + 0xa0);
  psVar11 = (short *)0x0;
  switch((int)sVar8) {
  case 0x4b:
  case 0x4d:
  case 0x4f:
  case 0x51:
  case 0x53:
  case 0x55:
  case 0x57:
  case 0x59:
  case 0x5b:
  case 0x5d:
  case 0x5f:
    iVar14 = -1;
    puVar15 = *(undefined8 **)(lVar9 + 0x218);
    uVar20 = *(longlong *)(lVar9 + 0x220) - (longlong)puVar15 >> 3;
    psVar10 = psVar11;
    psVar12 = psVar11;
    if (uVar20 != 0) {
      do {
        uVar1 = *(ushort *)*puVar15;
        if ((((uVar1 < 0x35) && ((0x1e0f6000000000U >> ((longlong)(short)uVar1 & 0x3fU) & 1) != 0))
            || ((ushort)(uVar1 - 99) < 4)) &&
           (uVar19 = *(uint *)((ushort *)*puVar15 + 2), (int)psVar12 < (int)uVar19)) {
          iVar14 = (int)(short)uVar1;
          psVar12 = (short *)(ulonglong)uVar19;
        }
        uVar19 = (int)psVar10 + 1;
        puVar15 = puVar15 + 1;
        psVar10 = (short *)(ulonglong)uVar19;
      } while ((ulonglong)(longlong)(int)uVar19 < uVar20);
      if (iVar14 != -1) {
        switch(iVar14) {
        case 0x25:
          *(undefined2 *)(param_1 + 0xa0) = 0x53;
          break;
        case 0x26:
          *(undefined2 *)(param_1 + 0xa0) = 0x55;
          break;
        case 0x28:
          *(undefined2 *)(param_1 + 0xa0) = 0x57;
          break;
        case 0x29:
          *(undefined2 *)(param_1 + 0xa0) = 0x4b;
          break;
        case 0x2a:
          *(undefined2 *)(param_1 + 0xa0) = 0x4d;
          break;
        case 0x2b:
          *(undefined2 *)(param_1 + 0xa0) = 0x4f;
          break;
        case 0x31:
          *(undefined2 *)(param_1 + 0xa0) = 0x59;
          break;
        case 0x32:
          *(undefined2 *)(param_1 + 0xa0) = 0x5f;
          break;
        case 0x33:
          *(undefined2 *)(param_1 + 0xa0) = 0x5b;
          break;
        case 0x34:
          *(undefined2 *)(param_1 + 0xa0) = 0x5d;
          break;
        case 99:
        case 100:
        case 0x65:
        case 0x66:
          *(undefined2 *)(param_1 + 0xa0) = 0x51;
        }
        if ((int)*(short *)(param_1 + 0xa0) != (int)sVar8) {
          *(undefined2 *)(param_1 + 0xa0) = 0x61;
        }
      }
    }
  }
  sVar8 = *(short *)(param_1 + 0xa0);
  switch(sVar8) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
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
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x66:
  case 0x6f:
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
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x86:
    sVar7 = FUN_14138c220(param_1);
    *(short *)(param_1 + 0xa0) = sVar7;
    if (sVar7 != sVar8) {
      *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
    }
    cVar6 = func_0x0001413a7620(param_1);
    if (cVar6 != '\0') {
      if (sVar7 == sVar8) {
code_r0x000141354a2d:
        if (_DAT_1418be238 != 0) goto LAB_141354ca9;
      }
      else {
        if ((sVar7 != 0x66) &&
           (lVar9 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(param_1 + 0xc30),param_1 + 0x1274),
           lVar9 != 0)) {
          FUN_140bd2d90(lVar9,*(undefined2 *)(param_1 + 0xa0),1);
        }
        if ((*(byte *)(param_1 + 0x114) & 4) != 0) goto code_r0x000141354a2d;
        if (_DAT_1418be238 != 0) {
          if ((bRam00000001423b34d0 & 8) != 0) goto code_r0x0001413548b1;
          goto code_r0x000141354a2d;
        }
        if ((bRam00000001423b34d0 & 0x70) != 0) {
code_r0x0001413548b1:
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_48 = 0xf;
          pppppuStack_60 = (undefined8 ******)0x0;
          lVar9 = FUN_1413fea70(param_1);
          if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
            FUN_140aadad0(lVar9,&pppppuStack_60);
          }
          FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
          ppppuStack_78 = (undefined8 *****)0x0;
          ppppuStack_70 = (undefined8 ****)0x0;
          uStack_68 = 0xf;
          pppppuStack_80 = (undefined8 ******)0x0;
          FUN_141348290(param_1,&pppppuStack_80,0);
          ppppppuVar13 = &pppppuStack_80;
          if (0xf < uStack_68) {
            ppppppuVar13 = (undefined8 ******)pppppuStack_80;
          }
          FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
          FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
          uStack_dc = 0;
          uStack_d8 = 0x8ad08ad0;
          uStack_d4 = 0x8ad0;
          uStack_d0 = 0;
          uStack_c0 = 0;
          uStack_b8 = 0xffffffffffffffff;
          uStack_b0 = 0xffffffff;
          uStack_ac = 0;
          uStack_a8 = 0xffffffff;
          uStack_e8 = 0x700ec;
          uStack_e4 = 0;
          uStack_cc = 2000;
          uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
          uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
          uStack_de = *(undefined2 *)(param_1 + 0xac);
          lStack_c8 = param_1;
          FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
          if (0xf < uStack_68) {
            uVar20 = uStack_68 + 1;
            ppppppuVar13 = (undefined8 ******)pppppuStack_80;
            if (0xfff < uVar20) {
              uVar20 = uStack_68 + 0x28;
              ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
              if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x0001415530d0(ppppppuVar13,uVar20);
          }
          ppppuStack_70 = (undefined8 *****)0x0;
          uStack_68 = 0xf;
          pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
          FUN_140070e80(&pppppuStack_60);
          goto code_r0x000141354a2d;
        }
      }
      if ((_DAT_1423bc670 != 0) && (param_2 != '\0')) {
        switch(*(undefined2 *)(param_1 + 0xa0)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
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
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x41:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
          psVar10 = (short *)FUN_1402ba030();
          sVar8 = *(short *)(param_1 + 0xa0);
          psStack_90 = psVar10;
          sVar7 = func_0x00014075b6a0();
          if (sVar8 != sVar7) {
            psVar11 = (short *)FUN_1402ba030(extraout_XMM0_Da,sVar7);
          }
          if (psVar10 == (short *)0x0) {
            if (psVar11 == (short *)0x0) break;
code_r0x000141354b1b:
            puVar23 = (undefined4 *)(param_1 + 0xc30);
            uVar2 = *(undefined4 *)(psVar11 + 2);
            lVar9 = FUN_140b6ad70(0x14251c138,*puVar23,param_1 + 0x1274);
            if ((lVar9 == 0) ||
               (sVar8 = FUN_140baf080(lVar9,0,uVar2), puStack_98 = puVar23, sVar8 == 0)) {
              uStack_f8 = 1;
              FUN_1413a7b50(param_1,0,*(undefined4 *)(psVar11 + 2),100);
              puStack_98 = puVar23;
            }
          }
          else {
            uVar2 = *(undefined4 *)(psVar10 + 2);
            puStack_98 = (undefined4 *)(param_1 + 0xc30);
            lVar9 = FUN_140b6ad70(0x14251c138,*puStack_98,param_1 + 0x1274);
            if ((lVar9 == 0) || (sVar8 = FUN_140baf080(lVar9,0,uVar2), sVar8 == 0)) {
              uStack_f8 = 1;
              FUN_1413a7b50(param_1,0,*(undefined4 *)(psVar10 + 2),100);
            }
            if (psVar11 != (short *)0x0) goto code_r0x000141354b1b;
          }
          lVar21 = param_1 + 0x1274;
          lVar9 = FUN_140b6ad70(0x14251c138,*(undefined4 *)(param_1 + 0xc30),lVar21);
          psVar10 = psStack_90;
          if (lVar9 != 0) {
            pppppuStack_80 = (undefined8 *****)0x0;
            ppppuStack_78 = (undefined8 *****)0x0;
            pppppuVar24 = (undefined8 *****)0x0;
            ppppuStack_70 = (undefined8 *****)0x0;
            plVar17 = *(longlong **)(lVar9 + 0xe8);
            plVar3 = *(longlong **)(lVar9 + 0xf0);
            pppppuVar22 = (undefined8 *****)0x0;
            while (param_1 = lStack_88, puVar23 = puStack_98, pppppuVar18 = pppppuStack_80,
                  plVar17 < plVar3) {
              sVar8 = (*(code *)**(undefined8 **)*plVar17)();
              if ((((sVar8 == 0) && ((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0))
                  && (*(int *)(*plVar17 + 8) != -1)) &&
                 (((psVar12 = (short *)FUN_1400bb6d0(*(int *)(*plVar17 + 8),&DAT_1423f3c78),
                   psVar12 != (short *)0x0 && (*psVar12 == 10)) &&
                  ((psVar12 != psVar10 && (psVar12 != psVar11)))))) {
                if (pppppuVar22 == pppppuVar24) {
                  FUN_140072450(&pppppuStack_80,pppppuVar22);
                  pppppuVar22 = (undefined8 *****)ppppuStack_78;
                  pppppuVar24 = (undefined8 *****)ppppuStack_70;
                  goto code_r0x000141354c39;
                }
                *(undefined4 *)pppppuVar22 = *(undefined4 *)(psVar12 + 2);
                pppppuVar22 = (undefined8 *****)((longlong)pppppuVar22 + 4);
                plVar17 = plVar17 + 1;
                ppppuStack_78 = pppppuVar22;
              }
              else {
code_r0x000141354c39:
                plVar17 = plVar17 + 1;
              }
            }
            for (; pppppuVar18 != pppppuVar22;
                pppppuVar18 = (undefined8 *****)((longlong)pppppuVar18 + 4)) {
              cVar6 = '\x01';
              if (pppppuVar18 < pppppuVar22) {
                cVar6 = -1;
              }
              if (-1 < cVar6) break;
              uVar2 = *(undefined4 *)pppppuVar18;
              lVar9 = FUN_140b6ad70(0x14251c138,*puVar23,lVar21);
              if (lVar9 != 0) {
                uStack_f8 = 0;
                FUN_140bae090(lVar9,0xffffffff,uVar2,0);
              }
            }
            FUN_140070d80(&pppppuStack_80);
          }
        }
      }
    }
  default:
LAB_141354ca9:
    break;
  case 0x61:
    iVar14 = -1;
    puVar15 = *(undefined8 **)(lVar9 + 0x218);
    uVar20 = *(longlong *)(lVar9 + 0x220) - (longlong)puVar15 >> 3;
    psVar10 = psVar11;
    if (uVar20 == 0) goto LAB_141354ca9;
    do {
      uVar1 = *(ushort *)*puVar15;
      if ((((uVar1 < 0x35) && ((0x1e0f6000000000U >> ((longlong)(short)uVar1 & 0x3fU) & 1) != 0)) ||
          ((ushort)(uVar1 - 99) < 4)) &&
         (uVar19 = *(uint *)((ushort *)*puVar15 + 2), (int)psVar10 < (int)uVar19)) {
        iVar14 = (int)(short)uVar1;
        psVar10 = (short *)(ulonglong)uVar19;
      }
      uVar19 = (int)psVar11 + 1;
      psVar11 = (short *)(ulonglong)uVar19;
      puVar15 = puVar15 + 1;
    } while ((ulonglong)(longlong)(int)uVar19 < uVar20);
    if (iVar14 == -1) goto LAB_141354ca9;
    switch(iVar14) {
    case 0x25:
      *(undefined2 *)(param_1 + 0xa0) = 0x53;
      break;
    case 0x26:
      *(undefined2 *)(param_1 + 0xa0) = 0x55;
      break;
    case 0x28:
      *(undefined2 *)(param_1 + 0xa0) = 0x57;
      break;
    case 0x29:
      *(undefined2 *)(param_1 + 0xa0) = 0x4b;
      break;
    case 0x2a:
      *(undefined2 *)(param_1 + 0xa0) = 0x4d;
      break;
    case 0x2b:
      *(undefined2 *)(param_1 + 0xa0) = 0x4f;
      break;
    case 0x31:
      *(undefined2 *)(param_1 + 0xa0) = 0x59;
      break;
    case 0x32:
      *(undefined2 *)(param_1 + 0xa0) = 0x5f;
      break;
    case 0x33:
      *(undefined2 *)(param_1 + 0xa0) = 0x5b;
      break;
    case 0x34:
      *(undefined2 *)(param_1 + 0xa0) = 0x5d;
      break;
    case 99:
    case 100:
    case 0x65:
    case 0x66:
      *(undefined2 *)(param_1 + 0xa0) = 0x51;
    }
    if (*(short *)(param_1 + 0xa0) != sVar8) {
      *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
      cVar6 = func_0x0001413a7620(param_1);
      if ((cVar6 != '\0') && ((*(byte *)(param_1 + 0x114) & 4) == 0)) {
        if (_DAT_1418be238 == 0) {
          bVar5 = bRam00000001423b34d4 & 0x70;
        }
        else {
          bVar5 = bRam00000001423b34d4 & 8;
        }
        if (bVar5 != 0) {
          uStack_58 = 0;
          uStack_50 = 0;
          uStack_48 = 0xf;
          pppppuStack_60 = (undefined8 ******)0x0;
          lVar9 = FUN_1413fea70(param_1);
          if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
            FUN_140aadad0(lVar9,&pppppuStack_60);
          }
          FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
          ppppuStack_78 = (undefined8 *****)0x0;
          ppppuStack_70 = (undefined8 ****)0x0;
          uStack_68 = 0xf;
          pppppuStack_80 = (undefined8 ******)0x0;
          FUN_141348290(param_1,&pppppuStack_80,0);
          ppppppuVar13 = &pppppuStack_80;
          if (0xf < uStack_68) {
            ppppppuVar13 = (undefined8 ******)pppppuStack_80;
          }
          FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
          FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
          uStack_dc = 0;
          uStack_d8 = 0x8ad08ad0;
          uStack_d4 = 0x8ad0;
          uStack_d0 = 0;
          uStack_c0 = 0;
          uStack_b8 = 0xffffffffffffffff;
          uStack_b0 = 0xffffffff;
          uStack_ac = 0;
          uStack_a8 = 0xffffffff;
          uStack_e8 = 0x700ed;
          uStack_e4 = 0;
          uStack_cc = 2000;
          uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
          uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
          uStack_de = *(undefined2 *)(param_1 + 0xac);
          lStack_c8 = param_1;
          FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
          if (0xf < uStack_68) {
            uVar20 = uStack_68 + 1;
            ppppppuVar13 = (undefined8 ******)pppppuStack_80;
            if (0xfff < uVar20) {
              uVar20 = uStack_68 + 0x28;
              ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
              if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x0001415530d0(ppppppuVar13,uVar20);
          }
          ppppuStack_70 = (undefined8 *****)0x0;
          uStack_68 = 0xf;
          pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
          FUN_140070e80(&pppppuStack_60);
        }
      }
    }
  }
  iVar14 = 0;
  switch(*(undefined2 *)(param_1 + 0xa0)) {
  case 0x4b:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x29) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x4c;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
code_r0x000141355218:
                  uStack_68 = 0xf;
                  ppppuStack_70 = (undefined8 *****)0x0;
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x4d:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x2a) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x4e;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x4f:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x2b) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x50;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x51:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if ((ushort)(*(short *)*puVar16 - 99U) < 4) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x52;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_80);
                }
                FUN_140071040(&pppppuStack_80,&UNK_1416eb898,0xe);
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_60,0);
                ppppppuVar13 = &pppppuStack_60;
                if (0xf < uStack_48) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                }
                FUN_140071040(&pppppuStack_80,ppppppuVar13,uStack_50);
                FUN_140071040(&pppppuStack_80,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_80,&uStack_e8);
                FUN_140070e80(&pppppuStack_60);
                ppppppuVar13 = &pppppuStack_80;
code_r0x0001413569bc:
                FUN_140070e80(ppppppuVar13);
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x53:
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    uVar20 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220) - (longlong)puVar15 >> 3;
    puVar16 = puVar15;
    if (uVar20 != 0) {
      do {
        if (*(short *)*puVar16 == 0x25) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x54;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < uVar20);
    }
    break;
  case 0x55:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x26) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x56;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x57:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x28) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x58;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x59:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x31) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x5a;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                ppppppuVar13 = &pppppuStack_60;
                goto code_r0x0001413569bc;
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x5b:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x33) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x5c;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x5d:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x34) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x5e;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
    break;
  case 0x5f:
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xa98) + 0x220);
    puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0xa98) + 0x218);
    puVar16 = puVar15;
    if (lVar9 - (longlong)puVar15 >> 3 != 0) {
      do {
        if (*(short *)*puVar16 == 0x32) {
          if (10 < *(int *)(puVar15[iVar14] + 4)) {
            *(undefined2 *)(param_1 + 0xa0) = 0x60;
            *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | 0x4200;
            if (((*(byte *)(param_1 + 0x114) & 4) == 0) &&
               (cVar6 = func_0x0001413a7620(param_1), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar5 = bRam00000001423b34d8 & 0x70;
              }
              else {
                bVar5 = bRam00000001423b34d8 & 8;
              }
              if (bVar5 != 0) {
                uStack_58 = 0;
                uStack_50 = 0;
                uStack_48 = 0xf;
                pppppuStack_60 = (undefined8 ******)0x0;
                lVar9 = FUN_1413fea70(param_1);
                if ((lVar9 != 0) && (*(char *)(lVar9 + 0x72) != '\0')) {
                  FUN_140aadad0(lVar9,&pppppuStack_60);
                }
                FUN_140071040(&pppppuStack_60,&UNK_1416eb898,0xe);
                ppppuStack_78 = (undefined8 *****)0x0;
                ppppuStack_70 = (undefined8 ****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 ******)0x0;
                FUN_141348290(param_1,&pppppuStack_80,0);
                ppppppuVar13 = &pppppuStack_80;
                if (0xf < uStack_68) {
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                }
                FUN_140071040(&pppppuStack_60,ppppppuVar13,ppppuStack_70);
                FUN_140071040(&pppppuStack_60,&UNK_141603844,1);
                uStack_dc = 0;
                uStack_d8 = 0x8ad08ad0;
                uStack_d4 = 0x8ad0;
                uStack_d0 = 0;
                uStack_c0 = 0;
                uStack_b8 = 0xffffffffffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0;
                uStack_a8 = 0xffffffff;
                uStack_e8 = 0x700ee;
                uStack_e4 = 1;
                uStack_cc = 2000;
                uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
                uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
                uStack_de = *(undefined2 *)(param_1 + 0xac);
                lStack_c8 = param_1;
                FUN_1400e5250(0x142505cd0,&pppppuStack_60,&uStack_e8);
                if (0xf < uStack_68) {
                  uVar20 = uStack_68 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_80;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_68 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_80[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_80 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppppuVar13,uVar20);
                }
                ppppuStack_70 = (undefined8 *****)0x0;
                uStack_68 = 0xf;
                pppppuStack_80 = (undefined8 *****)((ulonglong)pppppuStack_80 & 0xffffffffffffff00);
                if (0xf < uStack_48) {
                  uVar20 = uStack_48 + 1;
                  ppppppuVar13 = (undefined8 ******)pppppuStack_60;
                  if (0xfff < uVar20) {
                    uVar20 = uStack_48 + 0x28;
                    ppppppuVar13 = (undefined8 ******)pppppuStack_60[-1];
                    if (0x1f < (ulonglong)((longlong)pppppuStack_60 + (-8 - (longlong)ppppppuVar13))
                       ) {
                      _invalid_parameter_noinfo_noreturn(ppppppuVar13,uVar20);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  goto code_r0x000141355218;
                }
              }
            }
          }
          break;
        }
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
      } while ((ulonglong)(longlong)iVar14 < (ulonglong)(lVar9 - (longlong)puVar15 >> 3));
    }
  }
LAB_1413569c1:
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_118);
  return;
}

