/* PE:6aea05a1:02734000; RVA 0xe6b750..0xe6bffa; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_e6b750(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  byte bVar4;
  bool bVar5;
  longlong *plVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  undefined8 *****pppppuVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  uint uVar17;
  longlong lVar18;
  longlong *plVar19;
  short sVar20;
  short sVar21;
  float fVar22;
  undefined1 auStack_108 [32];
  undefined2 auStack_e8 [2];
  undefined2 auStack_e4 [2];
  undefined2 auStack_e0 [2];
  int iStack_dc;
  longlong lStack_d8;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined4 uStack_c2;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 ****ppppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 ****ppppuStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_108;
  lStack_d8 = param_1;
  if (0 < *(short *)(param_1 + 10)) {
    uVar17 = *(uint *)(param_1 + 0x20c0) & 0x100;
    if (uVar17 != 0) {
      bVar5 = false;
      for (plVar19 = _DAT_142407548; plVar19 < _DAT_142407550; plVar19 = plVar19 + 1) {
        lVar9 = *plVar19;
        if (((*(uint *)(lVar9 + 0x110) & 0x402) != 2) &&
           (plVar8 = _DAT_1423b3738, (*(uint *)(lVar9 + 0x110) & 0x40) != 0)) {
          for (; (lVar18 = 0, plVar8 < _DAT_1423b3740 &&
                 (lVar18 = *plVar8, *(int *)(*plVar8 + 0xc) != *(int *)(lVar9 + 0x140)));
              plVar8 = plVar8 + 1) {
          }
          if (lVar18 == param_1) {
            for (plVar8 = *(longlong **)(lVar9 + 0x408); plVar8 < *(longlong **)(lVar9 + 0x410);
                plVar8 = plVar8 + 1) {
              if (*(short *)(*plVar8 + 8) == 0) {
                bVar5 = true;
                break;
              }
            }
          }
        }
      }
      if (!bVar5) {
        *(undefined2 *)(param_1 + 10) = 1;
      }
    }
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + -1;
    if ((*(short *)(param_1 + 10) == 500) && (uVar17 == 0)) {
      if (_DAT_1418be238 == 0) {
        bVar4 = DAT_1423b34f4 & 0x70;
      }
      else {
        bVar4 = DAT_1423b34f4 & 8;
      }
      if (bVar4 != 0) {
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_40 = 0xf;
        ppppuStack_58 = (undefined8 *****)0x0;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0xf;
        ppppuStack_78 = (undefined8 *****)0x0;
        FUN_140070f00(&ppppuStack_58,&DAT_1417500c8,0x13);
        if ((((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
            (*(int *)(param_1 + 0xc) != -1)) &&
           (lVar9 = FUN_1400bb6d0(*(int *)(param_1 + 0xc),&DAT_1423f3c78), lVar9 != 0)) {
          FUN_140aadad0(lVar9 + 0x20,&ppppuStack_78);
        }
        pppppuVar13 = &ppppuStack_78;
        if (0xf < uStack_60) {
          pppppuVar13 = (undefined8 *****)ppppuStack_78;
        }
        FUN_140071040(&ppppuStack_58,pppppuVar13,uStack_68);
        FUN_140071040(&ppppuStack_58,&UNK_141750118,0x16);
        plVar19 = _DAT_142407550;
        uStack_c2 = 0x8ad08ad0;
        uStack_be = 0x8ad0;
        uStack_bc = 0;
        uStack_b8 = 0x8ad08ad0;
        uStack_b4 = 0x8ad0;
        uStack_b0 = 0;
        lStack_a8 = 0;
        uStack_a0 = 0;
        uStack_98 = 0xffffffffffffffff;
        uStack_90 = 0xffffffff;
        uStack_8c = 0;
        uStack_88 = 0xffffffff;
        uStack_c8 = 0x600f5;
        uStack_c4 = 1;
        uStack_ac = 2000;
        iStack_dc = -1;
        for (plVar8 = _DAT_142407548; plVar6 = _DAT_142410f50, plVar8 < plVar19; plVar8 = plVar8 + 1
            ) {
          lVar9 = *plVar8;
          uVar17 = *(uint *)(lVar9 + 0x110);
          if ((((uVar17 & 2) == 0) && ((uVar17 & 0x40) != 0)) &&
             (*(int *)(lVar9 + 0x140) == *(int *)(lStack_d8 + 0xc))) {
            iVar7 = -1;
            for (plVar15 = _DAT_142410f48; plVar15 < plVar6; plVar15 = plVar15 + 1) {
              lVar18 = *plVar15;
              if ((int)*(short *)(lVar9 + 0xac) == *(int *)(lVar18 + 0x20)) {
                iVar11 = (int)(short)(*(short *)(lVar9 + 0xa8) - *(short *)(lVar18 + 0x10));
                iVar12 = (int)(short)(*(short *)(lVar9 + 0xaa) - *(short *)(lVar18 + 0x1c));
                fVar22 = (float)(iVar12 * iVar12 + iVar11 * iVar11);
                if (fVar22 < 0.0) {
                  fVar22 = (float)func_0x0001415548d6(fVar22);
                }
                else {
                  fVar22 = SQRT(fVar22);
                }
                if ((iVar7 == -1) || ((short)(int)fVar22 < iVar7)) {
                  iVar7 = (int)(short)(int)fVar22;
                }
              }
            }
            if ((iVar7 != -1) && ((iStack_dc == -1 || (iVar7 < iStack_dc)))) {
              auStack_e8[0] = 0x8ad0;
              iStack_dc = iVar7;
              if ((uVar17 >> 0x19 & 1) == 0) {
                auStack_e4[0] = *(undefined2 *)(lVar9 + 0xaa);
                auStack_e0[0] = *(undefined2 *)(lVar9 + 0xac);
                uVar10 = *(undefined2 *)(lVar9 + 0xa8);
              }
              else {
                puVar3 = *(undefined8 **)(lVar9 + 0x1e0);
                for (puVar16 = *(undefined8 **)(lVar9 + 0x1d8); uVar10 = auStack_e8[0],
                    puVar16 < puVar3; puVar16 = puVar16 + 1) {
                  iVar7 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
                  if ((iVar7 == 0xb) &&
                     (lVar18 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar18 != 0)) {
                    FUN_140ca3790(lVar18,auStack_e8,auStack_e4,auStack_e0);
                    uVar10 = auStack_e8[0];
                    break;
                  }
                }
              }
              uStack_c2 = CONCAT22(auStack_e4[0],uVar10);
              uStack_be = auStack_e0[0];
              lStack_a8 = lVar9;
            }
          }
        }
        FUN_1400e5250(0x142505cd0,&ppppuStack_58,&uStack_c8);
        FUN_140070e80(&ppppuStack_78);
        FUN_140070e80(&ppppuStack_58);
      }
    }
    lVar9 = lStack_d8;
    plVar19 = _DAT_1423b3738;
    if (*(short *)(lStack_d8 + 10) == 0) {
      for (; plVar19 != _DAT_1423b3740; plVar19 = plVar19 + 1) {
        lVar18 = *plVar19;
        if (((lVar18 != lStack_d8) && ((*(uint *)(lVar18 + 0x20c0) & 0x100) == 0)) &&
           ((byte)(*(char *)(lVar18 + 8) - 1U) < 2)) goto LAB_140e6bc53;
      }
      if (((*(uint *)(lStack_d8 + 0x20c0) & 0x100) == 0) &&
         (iVar7 = (int)((longlong)_DAT_142410f50 - (longlong)_DAT_142410f48 >> 3) + -1,
         lVar18 = (longlong)iVar7, -1 < iVar7)) {
        do {
          lVar1 = _DAT_142410f48[lVar18];
          *(uint *)(lVar1 + 0x148) = *(uint *)(lVar1 + 0x148) & 0xfffffffe;
          iVar7 = (int)(*(longlong *)(lVar1 + 0x60) - *(longlong *)(lVar1 + 0x58) >> 3) + -1;
          lVar14 = (longlong)iVar7;
          if (-1 < iVar7) {
            do {
              lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x58) + lVar14 * 8);
              if ((*(short *)(lVar2 + 0x14) == 0xc5) && (lVar2 != 0)) {
                FUN_140a812d0();
              }
              lVar14 = lVar14 + -1;
            } while (-1 < lVar14);
          }
          lVar18 = lVar18 + -1;
        } while (-1 < lVar18);
      }
LAB_140e6bc53:
      FUN_140e7b7b0(0x1423b36b0);
      FUN_140e7c260(0x1423b36b0);
      FUN_140e7bfb0(0x1423b36b0);
      FUN_140e7b680(0x1423b36b0);
      FUN_140e57cd0(lVar9 + 0x10,&DAT_1423b38c0);
      *(undefined1 *)(lVar9 + 8) = 3;
      if ((*(uint *)(lVar9 + 0x20c0) & 0x100) == 0) {
        if (_DAT_1418be238 == 0) {
          bVar4 = DAT_1423b34f8 & 0x70;
        }
        else {
          bVar4 = DAT_1423b34f8 & 8;
        }
        if (bVar4 != 0) {
          uStack_70 = 0;
          uStack_68 = 0;
          uStack_60 = 0xf;
          ppppuStack_78 = (undefined8 ****)0x0;
          uStack_50 = 0;
          uStack_48 = 0;
          uStack_40 = 0xf;
          ppppuStack_58 = (undefined8 *****)0x0;
          ppppuStack_78 = (undefined8 ****)FUN_140071e00(0x20);
          uStack_68 = 0x13;
          uStack_60 = 0x1f;
          *(undefined4 *)ppppuStack_78 = 0x20656854;
          *(undefined4 *)((longlong)ppppuStack_78 + 4) = 0x6372656d;
          *(undefined4 *)(ppppuStack_78 + 1) = 0x746e6168;
          *(undefined4 *)((longlong)ppppuStack_78 + 0xc) = 0x72662073;
          *(undefined2 *)(ppppuStack_78 + 2) = 0x6d6f;
          *(undefined1 *)((longlong)ppppuStack_78 + 0x12) = 0x20;
          *(undefined1 *)((longlong)ppppuStack_78 + 0x13) = 0;
          if ((((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
              (*(int *)(lVar9 + 0xc) != -1)) &&
             (lVar18 = FUN_1400bb6d0(*(int *)(lVar9 + 0xc),&DAT_1423f3c78), lVar18 != 0)) {
            FUN_140aadad0(lVar18 + 0x20,&ppppuStack_58);
          }
          pppppuVar13 = &ppppuStack_58;
          if (0xf < uStack_40) {
            pppppuVar13 = (undefined8 *****)ppppuStack_58;
          }
          FUN_140071040(&ppppuStack_78,pppppuVar13,uStack_48);
          FUN_140071040(&ppppuStack_78,&UNK_1417500f0,0x20);
          plVar19 = _DAT_142407550;
          uStack_c2 = 0x8ad08ad0;
          uStack_be = 0x8ad0;
          uStack_bc = 0;
          uStack_b8 = 0x8ad08ad0;
          uStack_b4 = 0x8ad0;
          uStack_b0 = 0;
          lStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0xffffffffffffffff;
          uStack_90 = 0xffffffff;
          uStack_8c = 0;
          uStack_88 = 0xffffffff;
          uStack_c8 = 0x600f6;
          uStack_c4 = 1;
          uStack_ac = 2000;
          sVar21 = -1;
          for (plVar8 = _DAT_142407548; plVar6 = _DAT_142410f50, plVar8 < plVar19;
              plVar8 = plVar8 + 1) {
            lVar18 = *plVar8;
            if ((((*(uint *)(lVar18 + 0x110) & 2) == 0) && ((*(uint *)(lVar18 + 0x110) & 0x40) != 0)
                ) && (*(int *)(lVar18 + 0x140) == *(int *)(lVar9 + 0xc))) {
              sVar20 = -1;
              for (plVar15 = _DAT_142410f48; plVar15 < plVar6; plVar15 = plVar15 + 1) {
                lVar9 = *plVar15;
                if ((int)*(short *)(lVar18 + 0xac) == *(int *)(lVar9 + 0x20)) {
                  iVar12 = (int)(short)(*(short *)(lVar18 + 0xa8) - *(short *)(lVar9 + 0x10));
                  iVar7 = (int)(short)(*(short *)(lVar18 + 0xaa) - *(short *)(lVar9 + 0x1c));
                  fVar22 = (float)(iVar7 * iVar7 + iVar12 * iVar12);
                  if (fVar22 < 0.0) {
                    fVar22 = (float)func_0x0001415548d6(fVar22);
                  }
                  else {
                    fVar22 = SQRT(fVar22);
                  }
                  if ((sVar20 == -1) || ((short)(int)fVar22 < sVar20)) {
                    sVar20 = (short)(int)fVar22;
                  }
                }
              }
              lVar9 = lStack_d8;
              if ((sVar20 != -1) && ((sVar21 == -1 || (sVar20 < sVar21)))) {
                auStack_e8[0] = 0x8ad0;
                if ((*(uint *)(lVar18 + 0x110) & 0x2000000) == 0) {
                  auStack_e0[0] = *(undefined2 *)(lVar18 + 0xaa);
                  auStack_e4[0] = *(undefined2 *)(lVar18 + 0xac);
                  uVar10 = *(undefined2 *)(lVar18 + 0xa8);
                }
                else {
                  puVar3 = *(undefined8 **)(lVar18 + 0x1e0);
                  for (puVar16 = *(undefined8 **)(lVar18 + 0x1d8); uVar10 = auStack_e8[0],
                      puVar16 < puVar3; puVar16 = puVar16 + 1) {
                    iVar7 = (**(code **)(*(longlong *)*puVar16 + 0x10))();
                    if ((iVar7 == 0xb) &&
                       (lVar9 = (**(code **)(*(longlong *)*puVar16 + 0x18))(), lVar9 != 0)) {
                      FUN_140ca3790(lVar9,auStack_e8,auStack_e0,auStack_e4);
                      uVar10 = auStack_e8[0];
                      break;
                    }
                  }
                }
                uStack_c2 = CONCAT22(auStack_e0[0],uVar10);
                uStack_be = auStack_e4[0];
                lVar9 = lStack_d8;
                lStack_a8 = lVar18;
                sVar21 = sVar20;
              }
            }
          }
          FUN_1400e5250(0x142505cd0,&ppppuStack_78,&uStack_c8);
          FUN_140070e80(&ppppuStack_58);
          FUN_140070e80(&ppppuStack_78);
        }
      }
    }
  }
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_108);
  return;
}

