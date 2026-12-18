/* Actual Ghidra decompilation; Steam	site	0x140f0cd30	0x140f0e090	0x140f0e0d4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f0cd30(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  short sVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  char *******pppppppcVar8;
  undefined8 *******pppppppuVar9;
  ulonglong uVar10;
  char ******ppppppcVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined1 auStack_b8 [32];
  ulonglong uStack_98;
  char *******pppppppcStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  undefined8 *******pppppppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _DAT_1418c4040 ^ (ulonglong)auStack_b8;
  param_3[2] = 0;
  puVar6 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar6 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar6 = 0;
  lVar7 = FUN_14007f0e0(_DAT_1425149b8,*(undefined4 *)(param_1 + 8));
  if (lVar7 == 0) goto LAB_140f0e06c;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0xf;
  pppppppcStack_90 = (char *******)0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0xf;
  uStack_50 = 0;
  if (*(char *)(lVar7 + 0x72) == '\0') {
LAB_140f0ce9c:
    uVar12 = uStack_78;
    if (*(ushort *)(lVar7 + 0x80) < 0xb) {
      pppppppcVar8 = pppppppcStack_90;
                    /* WARNING: Switch is manually overridden */
      switch(*(ushort *)(lVar7 + 0x80)) {
      default:
        uVar4 = FUN_140ed1c30();
        uVar12 = uStack_78;
        uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                0x1e;
        if (uVar4 == 0) goto LAB_140f0d043;
        pppppppcVar8 = pppppppcStack_90;
        if (uVar4 != 1) goto LAB_140f0cfc6;
        if (uStack_78 < 0x10) {
          uVar10 = 0x7fffffffffffffff;
          if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
            uVar1 = (uStack_78 >> 1) + uStack_78;
            uVar10 = 0x1f;
            if (0x1f < uVar1) {
              uVar10 = uVar1;
            }
          }
          pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
          uStack_80 = 0x10;
          *pppppppcVar8 = (char ******)0x6e756f4d20656874;
          pppppppcVar8[1] = (char ******)0x656d6f686e696174;
          *(char *)(pppppppcVar8 + 2) = '\0';
          uStack_78 = uVar10;
          goto LAB_140f0cf87;
        }
        pppppppcVar8 = (char *******)&pppppppcStack_90;
        if (0xf < uStack_78) {
          pppppppcVar8 = pppppppcStack_90;
        }
        uStack_80 = 0x10;
        supplier_0x141558d8a(pppppppcVar8,"the Mountainhome",0x10);
        *(char *)(pppppppcVar8 + 2) = '\0';
        pppppppcVar8 = pppppppcStack_90;
        goto LAB_140f0cfc6;
      case 1:
        if ((*(int *)(lVar7 + 0x2a8) < 1) || ((**(byte **)(lVar7 + 0x2a0) & 8) == 0)) {
          uVar4 = FUN_140ed1c30();
          uVar12 = uStack_78;
          uVar4 = (uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x2aaaaaab;
          if (uVar4 == 0) {
            if (uStack_78 < 8) {
              uVar10 = 0x7fffffffffffffff;
              if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
                uVar1 = (uStack_78 >> 1) + uStack_78;
                uVar10 = 0xf;
                if (0xf < uVar1) {
                  uVar10 = uVar1;
                }
              }
              pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
              uStack_80 = 8;
              *pppppppcVar8 = (char ******)0x7374695020656874;
              *(char *)(pppppppcVar8 + 1) = '\0';
              uStack_78 = uVar10;
              goto LAB_140f0cf87;
            }
            pppppppcVar8 = (char *******)&pppppppcStack_90;
            if (0xf < uStack_78) {
              pppppppcVar8 = pppppppcStack_90;
            }
            uStack_80 = 8;
            *pppppppcVar8 = (char ******)0x7374695020656874;
            *(char *)(pppppppcVar8 + 1) = '\0';
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          if (uVar4 == 1) {
            if (uStack_78 < 0xc) {
              uVar10 = uStack_78 >> 1;
              uStack_98 = 0x7fffffffffffffff;
              if (uStack_78 <= 0x7fffffffffffffff - uVar10) {
                uStack_98 = 0xf;
                if (0xf < uVar10 + uStack_78) {
                  uStack_98 = uVar10 + uStack_78;
                }
              }
              pppppppcVar8 = (char *******)FUN_140071570(uVar10,&uStack_98);
              uStack_80 = 0xc;
              uStack_78 = uStack_98;
              uVar14 = FUN_140070fa0(uStack_98,pppppppcVar8,0xc,"the Trenches");
              if (uVar12 < 0x10) goto LAB_140f0cfc6;
              FUN_140071280(uVar14,pppppppcStack_90,uVar12);
              goto LAB_140f0cfc6;
            }
            pppppppcVar8 = (char *******)&pppppppcStack_90;
            if (0xf < uStack_78) {
              pppppppcVar8 = pppppppcStack_90;
            }
            uStack_80 = 0xc;
            supplier_0x141558d8a(pppppppcVar8,"the Trenches",0xc);
            *(char *)((longlong)pppppppcVar8 + 0xc) = '\0';
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          pppppppcVar8 = pppppppcStack_90;
          if (uVar4 != 2) goto LAB_140f0cfc6;
          supplier_0x140070b40(&pppppppcStack_90,"the Gutter");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        uVar4 = FUN_140ed1c30();
        uVar12 = uStack_78;
        uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                0x1e;
        if (uVar4 != 0) {
          pppppppcVar8 = pppppppcStack_90;
          if (uVar4 != 1) goto LAB_140f0cfc6;
          if (uStack_78 < 0x11) {
            uVar10 = 0x7fffffffffffffff;
            if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
              uVar1 = (uStack_78 >> 1) + uStack_78;
              uVar10 = 0x1f;
              if (0x1f < uVar1) {
                uVar10 = uVar1;
              }
            }
            pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
            uStack_80 = 0x11;
            *pppppppcVar8 = (char ******)0x6b72614420656874;
            pppppppcVar8[1] = (char ******)0x73657274726f4620;
            *(char *)(pppppppcVar8 + 2) = 's';
            *(char *)((longlong)pppppppcVar8 + 0x11) = '\0';
            uStack_78 = uVar10;
            goto LAB_140f0cf87;
          }
          pppppppcVar8 = (char *******)&pppppppcStack_90;
          if (0xf < uStack_78) {
            pppppppcVar8 = pppppppcStack_90;
          }
          uStack_80 = 0x11;
          supplier_0x141558d8a(pppppppcVar8,"the Dark Fortress",0x11);
          *(char *)((longlong)pppppppcVar8 + 0x11) = '\0';
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        break;
      case 2:
        uVar4 = FUN_140ed1c30();
        uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff;
        pppppppcVar8 = pppppppcStack_90;
        if (0x80000003 < uVar4) goto LAB_140f0cfc6;
                    /* WARNING: Switch is manually overridden */
        switch(uVar4 / 0x15555556) {
        case 0:
          supplier_0x140070b40(&pppppppcStack_90,"the Cave");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        case 1:
          supplier_0x140070b40(&pppppppcStack_90,"the Pit");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        case 2:
          supplier_0x140070b40(&pppppppcStack_90,"the Dark");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        case 3:
          supplier_0x140070b40(&pppppppcStack_90,"the Darkness");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        case 4:
          supplier_0x140070b40(&pppppppcStack_90,"the Hole");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        case 5:
          supplier_0x140070b40(&pppppppcStack_90,"the Cavern");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
      case 4:
        uVar4 = FUN_140ed1c30();
        uVar12 = uStack_78;
        uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                0x1d;
        if (uVar4 == 0) {
          if (uStack_78 < 8) {
            uVar10 = 0x7fffffffffffffff;
            if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
              uVar1 = (uStack_78 >> 1) + uStack_78;
              uVar10 = 0xf;
              if (0xf < uVar1) {
                uVar10 = uVar1;
              }
            }
            pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
            uStack_80 = 8;
            *pppppppcVar8 = (char ******)0x6565725420656874;
            *(char *)(pppppppcVar8 + 1) = '\0';
            uStack_78 = uVar10;
            goto LAB_140f0cf87;
          }
          pppppppcVar8 = (char *******)&pppppppcStack_90;
          if (0xf < uStack_78) {
            pppppppcVar8 = pppppppcStack_90;
          }
          uStack_80 = 8;
          *pppppppcVar8 = (char ******)0x6565725420656874;
          *(char *)(pppppppcVar8 + 1) = '\0';
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (uVar4 == 1) {
          if (uStack_78 < 9) {
            uVar10 = 0x7fffffffffffffff;
            if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
              uVar1 = uStack_78 + (uStack_78 >> 1);
              uVar10 = 0xf;
              if (0xf < uVar1) {
                uVar10 = uVar1;
              }
            }
            pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
            uStack_80 = 9;
            *pppppppcVar8 = (char ******)0x6565725420656874;
            *(char *)(pppppppcVar8 + 1) = 's';
            *(char *)((longlong)pppppppcVar8 + 9) = '\0';
            uStack_78 = uVar10;
            goto LAB_140f0cf87;
          }
          pppppppcVar8 = (char *******)&pppppppcStack_90;
          if (0xf < uStack_78) {
            pppppppcVar8 = pppppppcStack_90;
          }
          uStack_80 = 9;
          supplier_0x141558d8a(pppppppcVar8,"the Trees",9);
          *(char *)((longlong)pppppppcVar8 + 9) = '\0';
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (uVar4 == 2) {
          if (uStack_78 < 10) {
            uVar10 = 0x7fffffffffffffff;
            if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
              uVar1 = (uStack_78 >> 1) + uStack_78;
              uVar10 = 0xf;
              if (0xf < uVar1) {
                uVar10 = uVar1;
              }
            }
            pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
            uStack_80 = 10;
            *pppppppcVar8 = (char ******)0x65726f4620656874;
            *(undefined2 *)(pppppppcVar8 + 1) = 0x7473;
            *(char *)((longlong)pppppppcVar8 + 10) = '\0';
            uStack_78 = uVar10;
            goto LAB_140f0cf87;
          }
          pppppppcVar8 = (char *******)&pppppppcStack_90;
          if (0xf < uStack_78) {
            pppppppcVar8 = pppppppcStack_90;
          }
          uStack_80 = 10;
          supplier_0x141558d8a(pppppppcVar8,"the Forest",10);
          *(char *)((longlong)pppppppcVar8 + 10) = '\0';
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        pppppppcVar8 = pppppppcStack_90;
        if (uVar4 != 3) goto LAB_140f0cfc6;
        if (uStack_78 < 0x12) {
          uVar10 = 0x7fffffffffffffff;
          if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
            uVar1 = (uStack_78 >> 1) + uStack_78;
            uVar10 = 0x1f;
            if (0x1f < uVar1) {
              uVar10 = uVar1;
            }
          }
          pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
          uStack_80 = 0x12;
          *pppppppcVar8 = (char ******)0x65726f4620656874;
          pppppppcVar8[1] = (char ******)0x6572746552207473;
          *(undefined2 *)(pppppppcVar8 + 2) = 0x7461;
          *(char *)((longlong)pppppppcVar8 + 0x12) = '\0';
          uStack_78 = uVar10;
          goto LAB_140f0cf87;
        }
        pppppppcVar8 = (char *******)&pppppppcStack_90;
        if (0xf < uStack_78) {
          pppppppcVar8 = pppppppcStack_90;
        }
        uStack_80 = 0x12;
        supplier_0x141558d8a(pppppppcVar8,"the Forest Retreat",0x12);
        *(char *)((longlong)pppppppcVar8 + 0x12) = '\0';
        pppppppcVar8 = pppppppcStack_90;
        goto LAB_140f0cfc6;
      case 5:
        if ((*(int *)(lVar7 + 0x2a8) < 1) || ((**(byte **)(lVar7 + 0x2a0) & 8) == 0)) {
          uVar4 = FUN_140ed1c30();
          uVar12 = uStack_78;
          uVar4 = (uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x2aaaaaab;
          if (uVar4 == 0) {
            if (uStack_78 < 8) {
              uVar10 = 0x7fffffffffffffff;
              if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
                uVar1 = (uStack_78 >> 1) + uStack_78;
                uVar10 = 0xf;
                if (0xf < uVar1) {
                  uVar10 = uVar1;
                }
              }
              pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
              uStack_80 = 8;
              *pppppppcVar8 = (char ******)0x6d72614620656874;
              *(char *)(pppppppcVar8 + 1) = '\0';
              uStack_78 = uVar10;
              goto LAB_140f0cf87;
            }
            pppppppcVar8 = (char *******)&pppppppcStack_90;
            if (0xf < uStack_78) {
              pppppppcVar8 = pppppppcStack_90;
            }
            uStack_80 = 8;
            *pppppppcVar8 = (char ******)0x6d72614620656874;
            *(char *)(pppppppcVar8 + 1) = '\0';
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          if (uVar4 == 1) {
            supplier_0x140070b40(&pppppppcStack_90,"the Village");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          pppppppcVar8 = pppppppcStack_90;
          if (uVar4 != 2) goto LAB_140f0cfc6;
          supplier_0x140070b40(&pppppppcStack_90,"the Hamlet");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        uVar4 = FUN_140ed1c30();
        uVar12 = uStack_78;
        uVar4 = (uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                0x2aaaaaab;
        if (uVar4 == 0) {
          if (uStack_78 < 8) {
            uVar10 = 0x7fffffffffffffff;
            if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
              uVar1 = (uStack_78 >> 1) + uStack_78;
              uVar10 = 0xf;
              if (0xf < uVar1) {
                uVar10 = uVar1;
              }
            }
            pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
            uStack_80 = 8;
            *pppppppcVar8 = (char ******)0x7974694320656874;
            *(char *)(pppppppcVar8 + 1) = '\0';
            uStack_78 = uVar10;
            goto LAB_140f0cf87;
          }
          pppppppcVar8 = (char *******)&pppppppcStack_90;
          if (0xf < uStack_78) {
            pppppppcVar8 = pppppppcStack_90;
          }
          uStack_80 = 8;
          *pppppppcVar8 = (char ******)0x7974694320656874;
          *(char *)(pppppppcVar8 + 1) = '\0';
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (uVar4 == 1) {
          supplier_0x140070b40(&pppppppcStack_90,"the Town");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        pppppppcVar8 = pppppppcStack_90;
        if (uVar4 != 2) goto LAB_140f0cfc6;
        supplier_0x140070b40(&pppppppcStack_90,"the Market");
        pppppppcVar8 = pppppppcStack_90;
        goto LAB_140f0cfc6;
      case 6:
        goto override_jmp_140f0cebe_case_5;
      case 7:
        if (*(longlong *)(lVar7 + 0x310) == 0) goto LAB_140f0cfc6;
        sVar2 = *(short *)(*(longlong *)(lVar7 + 0x310) + 4);
        if ((sVar2 != 0) && (sVar2 != 1)) {
          if (sVar2 == 2) {
            iVar5 = FUN_1400734f0(3);
            if (iVar5 == 0) {
              supplier_0x140070b40(&pppppppcStack_90,"the Labyrinth");
              pppppppcVar8 = pppppppcStack_90;
              goto LAB_140f0cfc6;
            }
            if (iVar5 == 1) {
              supplier_0x140070b40(&pppppppcStack_90,"the Maze");
              pppppppcVar8 = pppppppcStack_90;
              goto LAB_140f0cfc6;
            }
            pppppppcVar8 = pppppppcStack_90;
            if (iVar5 != 2) goto LAB_140f0cfc6;
            supplier_0x140070b40(&pppppppcStack_90,"the Tunnels");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          if (sVar2 == 3) {
            iVar5 = FUN_1400734f0();
            pppppppcVar8 = pppppppcStack_90;
            if (iVar5 != 0) goto LAB_140f0cfc6;
            supplier_0x140070b40(&pppppppcStack_90,"the Shrine");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
        }
        uVar4 = FUN_140ed1c30();
        uVar12 = uStack_78;
        uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                0x1e;
        if (uVar4 == 0) {
          if (uStack_78 < 8) {
            uVar10 = 0x7fffffffffffffff;
            if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
              uVar1 = (uStack_78 >> 1) + uStack_78;
              uVar10 = 0xf;
              if (0xf < uVar1) {
                uVar10 = uVar1;
              }
            }
            pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
            uStack_80 = 8;
            *pppppppcVar8 = (char ******)0x7269614c20656874;
            *(char *)(pppppppcVar8 + 1) = '\0';
            uStack_78 = uVar10;
            goto LAB_140f0cf87;
          }
          pppppppcVar8 = (char *******)&pppppppcStack_90;
          if (0xf < uStack_78) {
            pppppppcVar8 = pppppppcStack_90;
          }
          uStack_80 = 8;
          *pppppppcVar8 = (char ******)0x7269614c20656874;
          *(char *)(pppppppcVar8 + 1) = '\0';
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        pppppppcVar8 = pppppppcStack_90;
        if (uVar4 != 1) goto LAB_140f0cfc6;
        if (uStack_78 < 10) {
          uVar10 = 0x7fffffffffffffff;
          if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
            uVar1 = uStack_78 + (uStack_78 >> 1);
            uVar10 = 0xf;
            if (0xf < uVar1) {
              uVar10 = uVar1;
            }
          }
          pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
          uStack_80 = 10;
          *pppppppcVar8 = (char ******)0x7272754220656874;
          *(undefined2 *)(pppppppcVar8 + 1) = 0x776f;
          *(char *)((longlong)pppppppcVar8 + 10) = '\0';
          uStack_78 = uVar10;
          goto LAB_140f0cf87;
        }
        pppppppcVar8 = (char *******)&pppppppcStack_90;
        if (0xf < uStack_78) {
          pppppppcVar8 = pppppppcStack_90;
        }
        uStack_80 = 10;
        supplier_0x141558d8a(pppppppcVar8,"the Burrow",10);
        *(char *)((longlong)pppppppcVar8 + 10) = '\0';
        pppppppcVar8 = pppppppcStack_90;
        goto LAB_140f0cfc6;
      case 8:
        if (*(short **)(lVar7 + 0x310) == (short *)0x0) goto LAB_140f0cfc6;
        sVar2 = **(short **)(lVar7 + 0x310);
        if (sVar2 == 1) {
          supplier_0x140070b40(&pppppppcStack_90,"the Tower");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (sVar2 == 2) {
          iVar5 = FUN_1400734f0(1);
          pppppppcVar8 = pppppppcStack_90;
          if (iVar5 != 0) goto LAB_140f0cfc6;
          supplier_0x140070b40(&pppppppcStack_90,"the Monastery");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (sVar2 == 3) {
          iVar5 = FUN_1400734f0(1);
          pppppppcVar8 = pppppppcStack_90;
          if (iVar5 != 0) goto LAB_140f0cfc6;
          supplier_0x140070b40(&pppppppcStack_90,"the Fort");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        uVar4 = FUN_140ed1c30();
        uVar4 = (uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                0x2aaaaaab;
        uVar12 = uStack_78;
        if (uVar4 != 0) {
          if (uVar4 == 1) {
            supplier_0x140070b40(&pppppppcStack_90,"the Castle");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          pppppppcVar8 = pppppppcStack_90;
          if (uVar4 != 2) goto LAB_140f0cfc6;
          supplier_0x140070b40(&pppppppcStack_90,"the Keep");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        break;
      case 9:
        if (uStack_78 < 8) {
          uVar10 = 0x7fffffffffffffff;
          if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
            uVar1 = (uStack_78 >> 1) + uStack_78;
            uVar10 = 0xf;
            if (0xf < uVar1) {
              uVar10 = uVar1;
            }
          }
          pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
          uStack_80 = 8;
          *pppppppcVar8 = (char ******)0x706d614320656874;
          *(char *)(pppppppcVar8 + 1) = '\0';
          uStack_78 = uVar10;
          goto LAB_140f0cf87;
        }
        pppppppcVar8 = (char *******)&pppppppcStack_90;
        if (0xf < uStack_78) {
          pppppppcVar8 = pppppppcStack_90;
        }
        uStack_80 = 8;
        *pppppppcVar8 = (char ******)0x706d614320656874;
        *(char *)(pppppppcVar8 + 1) = '\0';
        pppppppcVar8 = pppppppcStack_90;
        goto LAB_140f0cfc6;
      case 10:
        if (*(longlong *)(lVar7 + 0x310) == 0) goto LAB_140f0cfc6;
        sVar2 = *(short *)(*(longlong *)(lVar7 + 0x310) + 2);
        if (sVar2 == 0) {
          iVar5 = FUN_1400734f0(3);
          if (iVar5 == 0) {
            supplier_0x140070b40(&pppppppcStack_90,"the Tomb");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          if (iVar5 == 1) {
            supplier_0x140070b40(&pppppppcStack_90,"the Burial");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          pppppppcVar8 = pppppppcStack_90;
          if (iVar5 != 2) goto LAB_140f0cfc6;
          supplier_0x140070b40(&pppppppcStack_90,"the Mausoleum");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (sVar2 == 1) {
          if (uStack_78 < 9) {
            uVar10 = 0x7fffffffffffffff;
            if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
              uVar1 = (uStack_78 >> 1) + uStack_78;
              uVar10 = 0xf;
              if (0xf < uVar1) {
                uVar10 = uVar1;
              }
            }
            pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
            uStack_80 = 9;
            *pppppppcVar8 = (char ******)0x6c75615620656874;
            *(char *)(pppppppcVar8 + 1) = 't';
            *(char *)((longlong)pppppppcVar8 + 9) = '\0';
            uStack_78 = uVar10;
            goto LAB_140f0cf87;
          }
          pppppppcVar8 = (char *******)&pppppppcStack_90;
          if (0xf < uStack_78) {
            pppppppcVar8 = pppppppcStack_90;
          }
          uStack_80 = 9;
          supplier_0x141558d8a(pppppppcVar8,"the Vault",9);
          *(char *)((longlong)pppppppcVar8 + 9) = '\0';
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (sVar2 == 2) {
          iVar5 = FUN_1400734f0(3);
          if (iVar5 == 0) {
            supplier_0x140070b40(&pppppppcStack_90,"the Mystery");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          if (iVar5 == 1) {
            supplier_0x140070b40(&pppppppcStack_90,"Creation");
            pppppppcVar8 = pppppppcStack_90;
            goto LAB_140f0cfc6;
          }
          pppppppcVar8 = pppppppcStack_90;
          if (iVar5 != 2) goto LAB_140f0cfc6;
          supplier_0x140070b40(&pppppppcStack_90,"the Primordial");
          pppppppcVar8 = pppppppcStack_90;
          goto LAB_140f0cfc6;
        }
        if (uStack_78 < 0xc) {
          uVar10 = 0x7fffffffffffffff;
          if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
            uVar1 = (uStack_78 >> 1) + uStack_78;
            uVar10 = 0xf;
            if (0xf < uVar1) {
              uVar10 = uVar1;
            }
          }
          pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
          uStack_80 = 0xc;
          *pppppppcVar8 = (char ******)0x756e6f4d20656874;
          *(undefined4 *)(pppppppcVar8 + 1) = 0x746e656d;
          *(char *)((longlong)pppppppcVar8 + 0xc) = '\0';
          uStack_78 = uVar10;
          goto LAB_140f0cf87;
        }
        pcVar13 = "the Monument";
        goto LAB_140f0d1e6;
      }
      uStack_78 = uVar12;
      if (uVar12 < 0xc) {
        uVar10 = 0x7fffffffffffffff;
        if (uVar12 <= 0x7fffffffffffffff - (uVar12 >> 1)) {
          uVar1 = (uVar12 >> 1) + uVar12;
          uVar10 = 0xf;
          if (0xf < uVar1) {
            uVar10 = uVar1;
          }
        }
        pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
        uStack_80 = 0xc;
        *pppppppcVar8 = (char ******)0x74726f4620656874;
        *(undefined4 *)(pppppppcVar8 + 1) = 0x73736572;
        *(char *)((longlong)pppppppcVar8 + 0xc) = '\0';
        uStack_78 = uVar10;
        goto LAB_140f0cf87;
      }
      pcVar13 = "the Fortress";
LAB_140f0d1e6:
      uStack_80 = 0xc;
      pppppppcVar8 = (char *******)&pppppppcStack_90;
      if (0xf < uStack_78) {
        pppppppcVar8 = pppppppcStack_90;
      }
      supplier_0x141558d8a(pppppppcVar8,pcVar13);
      *(char *)((longlong)pppppppcVar8 + 0xc) = '\0';
      pppppppcVar8 = pppppppcStack_90;
      goto LAB_140f0cfc6;
    }
override_jmp_140f0cebe_case_5:
    if (8 < uStack_78) {
      pppppppcVar8 = (char *******)&pppppppcStack_90;
      if (0xf < uStack_78) {
        pppppppcVar8 = pppppppcStack_90;
      }
      uStack_80 = 9;
      supplier_0x141558d8a(pppppppcVar8,"the Place",9);
      *(char *)((longlong)pppppppcVar8 + 9) = '\0';
      pppppppcVar8 = pppppppcStack_90;
      goto LAB_140f0cfc6;
    }
    uVar10 = 0x7fffffffffffffff;
    if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
      uVar1 = (uStack_78 >> 1) + uStack_78;
      uVar10 = 0xf;
      if (0xf < uVar1) {
        uVar10 = uVar1;
      }
    }
    pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
    uStack_80 = 9;
    *pppppppcVar8 = (char ******)0x63616c5020656874;
    *(char *)(pppppppcVar8 + 1) = 'e';
    *(char *)((longlong)pppppppcVar8 + 9) = '\0';
    uStack_78 = uVar10;
    if (uVar12 < 0x10) goto LAB_140f0cfc6;
    if (uVar12 + 1 < 0x1000) goto LAB_140f0cfbd;
    ppppppcVar11 = pppppppcStack_90[-1];
    if ((char *)((longlong)pppppppcStack_90 + (-8 - (longlong)ppppppcVar11)) < (char *)0x20)
    goto LAB_140f0cfbd;
LAB_140f0e011:
    _invalid_parameter_noinfo_noreturn(ppppppcVar11,uVar12 + 0x28);
LAB_140f0e018:
    supplier_0x1415575f0();
  }
  else {
    uVar4 = FUN_140ed1c30();
    uVar4 = uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (0x2aaaaaaa < uVar4) goto LAB_140f0ce9c;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0xf;
    pppppppuStack_70 = (undefined8 *******)0x0;
    FUN_140ab0eb0(lVar7,&pppppppuStack_70,CONCAT71((uint7)(uint3)(uVar4 >> 8),1),0);
    pppppppuVar9 = &pppppppuStack_70;
    if (0xf < uStack_58) {
      pppppppuVar9 = pppppppuStack_70;
    }
    FUN_140070e90(&pppppppcStack_90,pppppppuVar9,uStack_60);
    pppppppuVar9 = &pppppppuStack_70;
    if (0xf < uStack_58) {
      pppppppuVar9 = pppppppuStack_70;
    }
    FUN_140070e90(&uStack_50,pppppppuVar9,uStack_60);
    if (0xf < uStack_58) {
      uVar12 = uStack_58 + 1;
      pppppppuVar9 = pppppppuStack_70;
      if (0xfff < uVar12) {
        uVar12 = uStack_58 + 0x28;
        pppppppuVar9 = (undefined8 *******)pppppppuStack_70[-1];
        if (0x1f < (ulonglong)((longlong)pppppppuStack_70 + (-8 - (longlong)pppppppuVar9))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      supplier_0x1415575f0(pppppppuVar9,uVar12);
    }
    while( true ) {
      FUN_140ef96d0(&uStack_50);
      FUN_140effbf0(param_3,param_2,&pppppppcStack_90,&uStack_50);
      if (uStack_38 < 0x10) break;
      if (uStack_38 + 1 < 0x1000) goto LAB_140f0e018;
      if ((uStack_50 - *(longlong *)(uStack_50 - 8)) - 8 < 0x20) goto LAB_140f0e018;
      _invalid_parameter_noinfo_noreturn(*(longlong *)(uStack_50 - 8),uStack_38 + 0x28);
LAB_140f0d043:
      uVar12 = uStack_78;
      if (uStack_78 < 0x12) {
        uVar10 = 0x7fffffffffffffff;
        if (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)) {
          uVar1 = (uStack_78 >> 1) + uStack_78;
          uVar10 = 0x1f;
          if (0x1f < uVar1) {
            uVar10 = uVar1;
          }
        }
        pppppppcVar8 = (char *******)FUN_140071d90(uVar10 + 1);
        uStack_80 = 0x12;
        *pppppppcVar8 = (char ******)0x6e756f4d20656874;
        pppppppcVar8[1] = (char ******)0x6c6148206e696174;
        *(undefined2 *)(pppppppcVar8 + 2) = 0x736c;
        *(char *)((longlong)pppppppcVar8 + 0x12) = '\0';
        uStack_78 = uVar10;
LAB_140f0cf87:
        if (0xf < uVar12) {
          if ((0xfff < uVar12 + 1) &&
             (ppppppcVar11 = pppppppcStack_90[-1],
             (char *)0x1f < (char *)((longlong)pppppppcStack_90 + (-8 - (longlong)ppppppcVar11))))
          goto LAB_140f0e011;
LAB_140f0cfbd:
          supplier_0x1415575f0();
        }
      }
      else {
        pppppppcVar8 = (char *******)&pppppppcStack_90;
        if (0xf < uStack_78) {
          pppppppcVar8 = pppppppcStack_90;
        }
        uStack_80 = 0x12;
        supplier_0x141558d8a(pppppppcVar8,"the Mountain Halls",0x12);
        *(char *)((longlong)pppppppcVar8 + 0x12) = '\0';
        pppppppcVar8 = pppppppcStack_90;
      }
LAB_140f0cfc6:
      pppppppcStack_90 = pppppppcVar8;
      pppppppcVar8 = (char *******)&pppppppcStack_90;
      if (0xf < uStack_78) {
        pppppppcVar8 = pppppppcStack_90;
      }
      FUN_140070e90(&uStack_50,pppppppcVar8,uStack_80);
    }
  }
  uStack_40 = 0;
  uStack_38 = 0xf;
  uStack_50 = uStack_50 & 0xffffffffffffff00;
  if (0xf < uStack_78) {
    uVar12 = uStack_78 + 1;
    if ((0xfff < uVar12) &&
       (uVar12 = uStack_78 + 0x28,
       (char *)0x1f < (char *)((longlong)pppppppcStack_90 + (-8 - (longlong)pppppppcStack_90[-1]))))
    {
      _invalid_parameter_noinfo_noreturn();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    supplier_0x1415575f0(0,uVar12);
  }
LAB_140f0e06c:
  FUN_1415575d0(uStack_30 ^ (ulonglong)auStack_b8);
  return;
}

