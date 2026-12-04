/* Actual Ghidra output from Dwarf Fortress.exe.
 * SHA-256: 3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16
 * Static VA range: 0x140372390..0x140373680 (end exclusive).
 * Function names are analyst labels, not original symbols.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void trade_counteroffer(longlong param_1,int param_2,int param_3,int *param_4)

{
  uint *puVar1;
  byte *pbVar2;
  longlong *plVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  int *piVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  short sVar20;
  int iVar21;
  ulonglong uVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  longlong lStackX_8;
  uint uStackX_10;
  int iStack_a8;
  int aiStack_a0 [2];
  int *piStack_98;
  int *piStack_90;
  int *piStack_88;
  int iStack_80;
  longlong lStack_78;
  int *piStack_70;
  int *piStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  iVar10 = FUN_1413810c0(*(undefined8 *)(param_1 + 0xd0),3);
  iVar11 = FUN_1413810c0(*(undefined8 *)(param_1 + 0xd8),3);
  FUN_1413ca210(*(undefined8 *)(param_1 + 0xd0),0x32,3);
  FUN_1413ca210(*(undefined8 *)(param_1 + 0xd8),0x32);
  iVar21 = 0;
  if (0 < param_2) {
    iVar21 = ((param_3 - param_2) * 100) / param_2;
  }
  iVar23 = 100;
  if (0 < iVar11) {
    iVar23 = ((iVar10 - iVar11) * 100) / iVar11;
  }
  if ((((iVar21 < 0x32) && (iVar11 <= iVar10)) && (iVar21 <= iVar23)) &&
     (*(char *)(param_1 + 0x37e) == '\0')) {
    *(undefined1 *)(param_1 + 0x37e) = 0;
    piVar16 = (int *)(*(longlong *)(param_1 + 0xb8) + 0x211c);
    *piVar16 = *piVar16 + 1;
    lVar12 = *(longlong *)(param_1 + 0xb8);
    if (1 < *(int *)(lVar12 + 0x211c)) {
      iVar21 = *(int *)(lVar12 + 0x2118) + *(int *)(lVar12 + 0x211c) * -10 + 10;
      *(int *)(lVar12 + 0x2118) = iVar21;
      if (iVar21 < 1) {
        *(uint *)(lVar12 + 0x20c0) = *(uint *)(lVar12 + 0x20c0) | 0x20;
        *(undefined4 *)(lVar12 + 0x2118) = 0;
        *(undefined2 *)(lVar12 + 10) = 1;
      }
      else if (100 < iVar21) {
        *(undefined4 *)(lVar12 + 0x2118) = 100;
      }
    }
    if ((*(byte *)(*(longlong *)(param_1 + 0xb8) + 0x20c0) & 0x20) == 0) {
      iVar21 = 0x32;
      if ((iVar23 < 0x32) && (iVar21 = iVar23, iVar23 < 1)) {
        iVar21 = 1;
      }
      iStack_a8 = (iVar21 * param_2) / 100;
      if (iStack_a8 < 1) {
        iStack_a8 = 1;
      }
      lStack_78 = 0;
      piStack_70 = (int *)0x0;
      piStack_68 = (int *)0x0;
      piStack_98 = (int *)0x0;
      piStack_90 = (int *)0x0;
      piStack_88 = (int *)0x0;
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      aiStack_a0[0] = 0;
      lVar12 = *(longlong *)(param_1 + 0xf8);
      piVar16 = (int *)0x0;
      if (*(longlong *)(param_1 + 0x100) - lVar12 >> 3 != 0) {
        uVar22 = 0;
        do {
          iVar21 = aiStack_a0[0];
          lVar15 = (longlong)aiStack_a0[0];
          lVar18 = *(longlong *)(lVar12 + (longlong)(int)uVar22 * 8);
          if ((*(uint *)(lVar18 + 0x10) & 0x20000000) == 0) {
            FUN_140c7dc00(lVar18);
            lVar12 = *(longlong *)(param_1 + 0xf8);
          }
          if (((*(int *)(lVar18 + 0x74) <= *param_4) &&
              ((*(int *)(lVar18 + 0x74) < *param_4 || (*(int *)(lVar18 + 0x78) <= param_4[1])))) &&
             ((*(byte *)(lVar15 + *(longlong *)(param_1 + 0x128)) & 1) == 0)) {
            plVar13 = *(longlong **)(lVar12 + lVar15 * 8);
            if (*(longlong *)(param_1 + 0xc0) != 0) {
              sVar20 = *(short *)(*(longlong *)(param_1 + 0xc0) + 0xcf2);
              switch(sVar20) {
              case 8:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
code_r0x000140372610:
                cVar9 = (**(code **)(*plVar13 + 0x3c8))(plVar13);
                if (cVar9 != '\0') goto LAB_140372741;
                break;
              default:
                if ((ushort)(sVar20 - 5U) < 2) goto code_r0x000140372610;
              }
              switch(*(undefined2 *)(*(longlong *)(param_1 + 0xc0) + 0xcf4)) {
              case 8:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
                cVar9 = FUN_140ca88b0(plVar13);
                if (cVar9 != '\0') goto LAB_140372741;
              }
            }
            bVar5 = true;
            iVar10 = 0;
            lVar12 = plVar13[7];
            if (plVar13[8] - lVar12 >> 3 != 0) {
              lVar18 = 0;
              do {
                iVar11 = (**(code **)(**(longlong **)(lVar12 + lVar18) + 0x10))();
                if ((iVar11 == 10) &&
                   (lVar12 = (**(code **)(**(longlong **)(lVar18 + plVar13[7]) + 0x18))(),
                   lVar12 != 0)) {
                  iVar11 = 0;
                  plVar3 = *(longlong **)(param_1 + 0xf8);
                  plVar14 = plVar3;
                  if (*(longlong *)(param_1 + 0x100) - (longlong)plVar3 >> 3 != 0) {
                    do {
                      if (*plVar14 == lVar12) {
                        bVar5 = false;
                        break;
                      }
                      iVar11 = iVar11 + 1;
                      plVar14 = plVar14 + 1;
                    } while ((ulonglong)(longlong)iVar11 <
                             (ulonglong)(*(longlong *)(param_1 + 0x100) - (longlong)plVar3 >> 3));
                  }
                }
                iVar10 = iVar10 + 1;
                lVar18 = lVar18 + 8;
                lVar12 = plVar13[7];
              } while ((ulonglong)(longlong)iVar10 < (ulonglong)(plVar13[8] - lVar12 >> 3));
              if (!bVar5) goto LAB_140372741;
            }
            if (piVar16 == piStack_68) {
              FUN_140072450(&lStack_78,piVar16,aiStack_a0);
              piVar16 = piStack_70;
            }
            else {
              *piVar16 = iVar21;
              piStack_70 = piVar16 + 1;
              piVar16 = piStack_70;
            }
          }
LAB_140372741:
          aiStack_a0[0] = iVar21 + 1;
          uVar22 = (ulonglong)aiStack_a0[0];
          lVar12 = *(longlong *)(param_1 + 0xf8);
        } while (uVar22 < (ulonglong)(*(longlong *)(param_1 + 0x100) - lVar12 >> 3));
      }
      piVar24 = piStack_90;
      if (iStack_a8 != 0) {
        do {
          lVar12 = lStack_78;
          iVar21 = 1;
          uVar17 = (uint)((longlong)piVar16 - lStack_78 >> 2);
          while (uVar17 = uVar17 - 1, -1 < (int)uVar17) {
            piVar25 = (int *)((ulonglong)uVar17 * 4 + lVar12);
            lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xf8) + (longlong)*piVar25 * 8);
            if ((*(uint *)(lVar18 + 0x10) & 0x20000000) == 0) {
              FUN_140c7dc00(lVar18);
            }
            if ((*param_4 < *(int *)(lVar18 + 0x74)) ||
               ((*param_4 <= *(int *)(lVar18 + 0x74) && (param_4[1] < *(int *)(lVar18 + 0x78))))) {
              supplier_14155486a(piVar25);
              piVar16 = piVar16 + -1;
              piStack_70 = piVar16;
            }
          }
          uStackX_10 = 0xffffffff;
          uVar17 = (int)((longlong)piVar16 - lStack_78 >> 2) - 1;
          if ((int)uVar17 < 0) break;
          do {
            iVar10 = value_with_contents(*(undefined8 *)
                                          (*(longlong *)(param_1 + 0xf8) +
                                          (longlong)*(int *)(lStack_78 + (ulonglong)uVar17 * 4) * 8)
                                         ,*(undefined8 *)(param_1 + 0xb8),
                                         *(undefined8 *)(param_1 + 0xc0),0,1);
            piVar16 = piStack_70;
            if (iStack_a8 < iVar10) {
              iVar10 = iStack_a8 - iVar10;
            }
            else {
              iVar10 = iVar10 - iStack_a8;
            }
            uVar8 = uVar17;
            if ((iVar10 <= iVar21) && (iVar21 != 1)) {
              iVar10 = iVar21;
              uVar8 = uStackX_10;
            }
            uStackX_10 = uVar8;
            iVar21 = iVar10;
            uVar17 = uVar17 - 1;
          } while (-1 < (int)uVar17);
          if (uStackX_10 == 0xffffffff) break;
          aiStack_a0[0] = *(int *)(lStack_78 + (longlong)(int)uStackX_10 * 4);
          lVar12 = (longlong)aiStack_a0[0];
          if (piVar24 == piStack_88) {
            FUN_140072450(&piStack_98,piVar24,aiStack_a0);
          }
          else {
            *piVar24 = aiStack_a0[0];
            piStack_90 = piVar24 + 1;
          }
          piVar24 = piStack_90;
          iVar21 = value_with_contents(*(undefined8 *)(*(longlong *)(param_1 + 0xf8) + lVar12 * 8),
                                       *(undefined8 *)(param_1 + 0xb8),
                                       *(undefined8 *)(param_1 + 0xc0),0,1);
          iStack_a8 = iStack_a8 - iVar21;
          lVar12 = lVar12 * 8;
          lVar18 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0xf8));
          if ((*(uint *)(lVar18 + 0x10) & 0x20000000) == 0) {
            FUN_140c7dc00(lVar18);
          }
          iVar21 = *(int *)(lVar18 + 0x78);
          lVar12 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0xf8));
          if ((*(uint *)(lVar12 + 0x10) & 0x20000000) == 0) {
            FUN_140c7dc00(lVar12);
          }
          iVar10 = *param_4 - *(int *)(lVar12 + 0x74);
          *param_4 = iVar10;
          iVar21 = param_4[1] - iVar21;
          param_4[1] = iVar21;
          if (iVar21 < 0xf4241) {
            if (iVar21 < 0) {
              iVar10 = iVar10 - -iVar21 / 1000000;
              *param_4 = iVar10;
              iVar21 = -(-iVar21 % 1000000);
              param_4[1] = iVar21;
              if (iVar21 < 0) {
                *param_4 = iVar10 + -1;
                param_4[1] = iVar21 + 1000000;
              }
            }
          }
          else {
            *param_4 = iVar10 + iVar21 / 1000000;
            param_4[1] = iVar21 % 1000000;
          }
          supplier_14155486a();
          piVar16 = piVar16 + -1;
          piStack_70 = piVar16;
        } while (0 < iStack_a8);
      }
      aiStack_a0[0] = 0;
      lVar12 = *(longlong *)(param_1 + 0xf8);
      if (*(longlong *)(param_1 + 0x100) - lVar12 >> 3 != 0) {
        uVar22 = 0;
        piVar16 = piStack_98;
LAB_140372a80:
        iVar21 = aiStack_a0[0];
        if (0 < iStack_a8) {
          plVar13 = *(longlong **)(lVar12 + (longlong)(int)uVar22 * 8);
          if (*(longlong *)(param_1 + 0xc0) == 0) {
LAB_140372b21:
            if ((*(uint *)(plVar13 + 2) & 0x20000000) == 0) {
              FUN_140c7dc00(plVar13);
            }
            iVar10 = *(int *)((longlong)plVar13 + 0x74);
            iVar11 = (int)plVar13[0xf];
            for (piVar25 = piVar16; piVar25 != piVar24; piVar25 = piVar25 + 1) {
              cVar9 = '\x01';
              if (piVar25 < piVar24) {
                cVar9 = -1;
              }
              if (-1 < cVar9) break;
              if (*piVar25 == iVar21) {
                if ((int)((longlong)piVar25 - (longlong)piVar16 >> 2) != -1) goto LAB_140372e50;
                break;
              }
            }
            bVar5 = true;
            bVar6 = false;
            bVar7 = false;
            iStack_80 = 0;
            lVar12 = plVar13[7];
            if (plVar13[8] - lVar12 >> 3 != 0) {
              lStack_60 = 0;
LAB_140372ba4:
              iVar23 = (**(code **)(**(longlong **)(lVar12 + lStack_60) + 0x10))();
              if ((iVar23 == 10) &&
                 (lVar12 = (**(code **)(**(longlong **)(lStack_60 + plVar13[7]) + 0x18))(),
                 bVar6 = bVar7, lVar12 != 0)) {
                iVar23 = 0;
                lVar15 = 0;
                lVar18 = *(longlong *)(param_1 + 0xf8);
                if (*(longlong *)(param_1 + 0x100) - lVar18 >> 3 != 0) {
                  do {
                    if (*(longlong *)(lVar18 + lVar15 * 8) == lVar12) {
                      piVar25 = piVar16;
                      if ((*(byte *)(lVar15 + *(longlong *)(param_1 + 0x128)) & 1) == 0)
                      goto LAB_140372cd0;
                      goto LAB_140372d08;
                    }
                    iVar23 = iVar23 + 1;
                    lVar15 = lVar15 + 1;
                  } while ((ulonglong)(longlong)iVar23 <
                           (ulonglong)(*(longlong *)(param_1 + 0x100) - lVar18 >> 3));
                }
              }
              goto LAB_140372c1b;
            }
          }
          else {
            sVar20 = *(short *)(*(longlong *)(param_1 + 0xc0) + 0xcf2);
            switch(sVar20) {
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
code_r0x000140372ad6:
              cVar9 = (**(code **)(*plVar13 + 0x3c8))(plVar13);
              if (cVar9 == '\0') goto LAB_140372aeb;
              break;
            default:
              if ((ushort)(sVar20 - 5U) < 2) goto code_r0x000140372ad6;
LAB_140372aeb:
              switch(*(undefined2 *)(*(longlong *)(param_1 + 0xc0) + 0xcf4)) {
              case 8:
              case 9:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
                cVar9 = FUN_140ca88b0(plVar13);
                if (cVar9 != '\0') goto LAB_140372e50;
              }
              goto LAB_140372b21;
            }
          }
          goto LAB_140372e50;
        }
        goto LAB_140372ea2;
      }
LAB_140372e79:
      if (iStack_a8 < 1) {
LAB_140372ea2:
        *(undefined1 *)(param_1 + 0x37e) = 1;
        lVar12 = *(longlong *)(param_1 + 0x380);
        if (lVar12 != *(longlong *)(param_1 + 0x388)) {
          *(longlong *)(param_1 + 0x388) = lVar12;
        }
        *(undefined4 *)(param_1 + 0x398) = 0;
        *(undefined1 *)(param_1 + 0x39c) = 0;
        if (_DAT_14266cf78 < 2) {
          _DAT_14266cf78 = 2;
        }
        iVar21 = 0;
        uVar22 = (longlong)piVar24 - (longlong)piStack_98 >> 2;
        piVar16 = piStack_98;
        if (uVar22 != 0) {
          do {
            if (*(undefined8 **)(param_1 + 0x388) == *(undefined8 **)(param_1 + 0x390)) {
              FUN_1400bc360((longlong *)(param_1 + 0x380));
            }
            else {
              **(undefined8 **)(param_1 + 0x388) =
                   *(undefined8 *)(*(longlong *)(param_1 + 0xf8) + (longlong)*piVar16 * 8);
              *(longlong *)(param_1 + 0x388) = *(longlong *)(param_1 + 0x388) + 8;
            }
            pbVar2 = (byte *)((longlong)*piVar16 + *(longlong *)(param_1 + 0x128));
            *pbVar2 = *pbVar2 | 1;
            *(undefined4 *)(*(longlong *)(param_1 + 0x158) + (longlong)*piVar16 * 4) = 0;
            iVar21 = iVar21 + 1;
            piVar16 = piVar16 + 1;
          } while ((ulonglong)(longlong)iVar21 < uVar22);
        }
        sVar20 = 0x18;
      }
      else if (*(short *)(param_1 + 0x37a) == 0x19) {
        sVar20 = 0x1a;
      }
      else if (*(short *)(param_1 + 0x37a) == 0x1a) {
        sVar20 = 0x19;
      }
      else {
        uVar17 = FUN_140ece790();
        sVar20 = (ushort)(uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) *
                                   0x7fffffff >> 0x1e) + 0x19;
      }
      *(short *)(param_1 + 0x37a) = sVar20;
      FUN_140070d80(&uStack_58);
      FUN_140070d80(&piStack_98);
      FUN_140070d80(&lStack_78);
    }
    else {
      *(undefined2 *)(param_1 + 0x37a) = 0x1c;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x37e) = 0;
    if (*(longlong *)(param_1 + 0xb0) != 0) {
      piVar16 = (int *)(*(longlong *)(param_1 + 0xb0) + 0x14c);
      *piVar16 = *piVar16 + 1;
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0xb8) + 0x211c) = 0;
    iVar10 = param_3 / 100 + 1;
    if (iVar10 < iVar21) {
      iVar21 = iVar10;
    }
    lVar12 = *(longlong *)(param_1 + 0xb8);
    iVar21 = *(int *)(lVar12 + 0x2118) + iVar21;
    *(int *)(lVar12 + 0x2118) = iVar21;
    if (iVar21 < 1) {
      *(uint *)(lVar12 + 0x20c0) = *(uint *)(lVar12 + 0x20c0) | 0x20;
      *(undefined4 *)(lVar12 + 0x2118) = 0;
      *(undefined2 *)(lVar12 + 10) = 1;
    }
    else if (100 < iVar21) {
      *(undefined4 *)(lVar12 + 0x2118) = 100;
    }
    *(undefined2 *)(param_1 + 0x37a) = 7;
    iVar21 = 0;
    if (0 < (int)(*(longlong *)(param_1 + 0xe8) - *(longlong *)(param_1 + 0xe0) >> 3)) {
      lVar18 = 0;
      lVar12 = 0;
      lStackX_8 = 0;
      do {
        if ((*(byte *)(lVar18 + *(longlong *)(param_1 + 0x110)) & 1) == 0) {
          _DAT_142528578 = _DAT_142528578 + 1;
          iVar10 = 0;
          lVar15 = *(longlong *)(param_1 + 0xe0);
          lVar19 = *(longlong *)(lVar15 + lVar18 * 8);
          if (*(longlong *)(lVar19 + 0x40) - *(longlong *)(lVar19 + 0x38) >> 3 != 0) {
            lVar19 = 0;
            do {
              iVar11 = (**(code **)(**(longlong **)
                                      (lVar19 + *(longlong *)
                                                 (*(longlong *)(lVar15 + lVar18 * 8) + 0x38)) + 0x10
                                   ))();
              if (((iVar11 == 0xb) &&
                  (lVar15 = (**(code **)(**(longlong **)
                                           (lVar19 + *(longlong *)
                                                      (*(longlong *)
                                                        (*(longlong *)(param_1 + 0xe0) + lVar18 * 8)
                                                      + 0x38)) + 0x18))(), lVar15 != 0)) &&
                 ((*(uint *)(lVar15 + 0x10) & 0x8000) == 0)) {
                FUN_140c9fff0(*(undefined8 *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8));
                FUN_1405652a0(*(undefined8 *)(param_1 + 0xb0),
                              *(undefined8 *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8));
                puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8) + 0x10);
                *puVar1 = *puVar1 | 0x20;
                break;
              }
              iVar10 = iVar10 + 1;
              lVar19 = lVar19 + 8;
              lVar15 = *(longlong *)(param_1 + 0xe0);
              lVar4 = *(longlong *)(lVar15 + lVar18 * 8);
            } while ((ulonglong)(longlong)iVar10 <
                     (ulonglong)(*(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 3));
          }
          _DAT_142528578 = _DAT_142528578 + -1;
        }
        else {
          _DAT_142528578 = _DAT_142528578 + 1;
          piVar16 = (int *)(*(longlong *)(param_1 + 0x140) + lVar18 * 4);
          if ((0 < *piVar16) &&
             (iVar10 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xe0) + lVar12) + 0x478)
                       )(), *piVar16 < iVar10)) {
            plVar13 = *(longlong **)(lStackX_8 + *(longlong *)(param_1 + 0xe0));
            lVar15 = *plVar13;
            lVar19 = *(longlong *)(param_1 + 0x140);
            iVar10 = (**(code **)(lVar15 + 0x478))(plVar13);
            plVar13 = (longlong *)
                      (**(code **)(lVar15 + 0x388))
                                (plVar13,iVar10 - *(int *)(lVar19 + lVar18 * 4),1);
            (**(code **)(*plVar13 + 0x328))(plVar13,1);
          }
          FUN_140ca8230(*(undefined8 *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8),1);
          iVar10 = 0;
          lVar15 = *(longlong *)(param_1 + 0xe0);
          lVar19 = *(longlong *)(lVar15 + lVar18 * 8);
          if (*(longlong *)(lVar19 + 0x40) - *(longlong *)(lVar19 + 0x38) >> 3 != 0) {
            lVar19 = 0;
            do {
              iVar11 = (**(code **)(**(longlong **)
                                      (lVar19 + *(longlong *)
                                                 (*(longlong *)(lVar15 + lVar18 * 8) + 0x38)) + 0x10
                                   ))();
              if (((iVar11 == 0xb) &&
                  (lVar15 = (**(code **)(**(longlong **)
                                           (lVar19 + *(longlong *)
                                                      (*(longlong *)
                                                        (*(longlong *)(param_1 + 0xe0) + lVar18 * 8)
                                                      + 0x38)) + 0x18))(), lVar15 != 0)) &&
                 ((*(uint *)(lVar15 + 0x10) & 0x8000) != 0)) {
                FUN_140c9fff0(*(undefined8 *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8));
                FUN_1405652a0(*(undefined8 *)(param_1 + 0xb0),
                              *(undefined8 *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8));
                break;
              }
              iVar10 = iVar10 + 1;
              lVar19 = lVar19 + 8;
              lVar15 = *(longlong *)(param_1 + 0xe0);
              lVar4 = *(longlong *)(lVar15 + lVar18 * 8);
            } while ((ulonglong)(longlong)iVar10 <
                     (ulonglong)(*(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 3));
          }
          puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8) + 0x10);
          *puVar1 = *puVar1 & 0xffffffdf;
          _DAT_142528578 = _DAT_142528578 + -1;
          FUN_1403738c0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0xe0) + lVar18 * 8),
                        _DAT_1423bc668,*(undefined8 *)(param_1 + 0xc0),0,0);
        }
        iVar21 = iVar21 + 1;
        lVar18 = lVar18 + 1;
        lVar12 = lVar12 + 8;
        lStackX_8 = lStackX_8 + 8;
      } while (iVar21 < (int)(*(longlong *)(param_1 + 0xe8) - *(longlong *)(param_1 + 0xe0) >> 3));
    }
    iVar21 = 0;
    if (0 < (int)(*(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8) >> 3)) {
      lVar18 = 0;
      lVar12 = 0;
      lStackX_8 = 0;
      do {
        if ((*(byte *)(lVar18 + *(longlong *)(param_1 + 0x128)) & 1) == 0) {
          _DAT_142528578 = _DAT_142528578 + 1;
          iVar10 = 0;
          lVar15 = *(longlong *)(param_1 + 0xf8);
          lVar19 = *(longlong *)(lVar15 + lVar18 * 8);
          if (*(longlong *)(lVar19 + 0x40) - *(longlong *)(lVar19 + 0x38) >> 3 != 0) {
            lVar19 = 0;
            do {
              iVar11 = (**(code **)(**(longlong **)
                                      (lVar19 + *(longlong *)
                                                 (*(longlong *)(lVar15 + lVar18 * 8) + 0x38)) + 0x10
                                   ))();
              if (((iVar11 == 0xb) &&
                  (lVar15 = (**(code **)(**(longlong **)
                                           (lVar19 + *(longlong *)
                                                      (*(longlong *)
                                                        (*(longlong *)(param_1 + 0xf8) + lVar18 * 8)
                                                      + 0x38)) + 0x18))(), lVar15 != 0)) &&
                 ((*(uint *)(lVar15 + 0x10) & 0x8000) != 0)) {
                FUN_140c9fff0(*(undefined8 *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8));
                FUN_1405652a0(*(undefined8 *)(param_1 + 0xb0),
                              *(undefined8 *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8));
                puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8) + 0x10);
                *puVar1 = *puVar1 | 0x20;
                break;
              }
              iVar10 = iVar10 + 1;
              lVar19 = lVar19 + 8;
              lVar15 = *(longlong *)(param_1 + 0xf8);
              lVar4 = *(longlong *)(lVar15 + lVar18 * 8);
            } while ((ulonglong)(longlong)iVar10 <
                     (ulonglong)(*(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 3));
          }
          _DAT_142528578 = _DAT_142528578 + -1;
        }
        else {
          _DAT_142528578 = _DAT_142528578 + 1;
          piVar16 = (int *)(*(longlong *)(param_1 + 0x158) + lVar18 * 4);
          if ((0 < *piVar16) &&
             (iVar10 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf8) + lVar12) + 0x478)
                       )(), *piVar16 < iVar10)) {
            plVar13 = *(longlong **)(lStackX_8 + *(longlong *)(param_1 + 0xf8));
            lVar15 = *plVar13;
            lVar19 = *(longlong *)(param_1 + 0x158);
            iVar10 = (**(code **)(lVar15 + 0x478))(plVar13);
            plVar13 = (longlong *)
                      (**(code **)(lVar15 + 0x388))
                                (plVar13,iVar10 - *(int *)(lVar19 + lVar18 * 4),1);
            (**(code **)(*plVar13 + 0x328))(plVar13,1);
          }
          FUN_140ca8380(*(undefined8 *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8),
                        *(undefined8 *)(param_1 + 0xc0),1);
          iVar10 = 0;
          lVar15 = *(longlong *)(param_1 + 0xf8);
          lVar19 = *(longlong *)(lVar15 + lVar18 * 8);
          if (*(longlong *)(lVar19 + 0x40) - *(longlong *)(lVar19 + 0x38) >> 3 != 0) {
            lVar19 = 0;
            do {
              iVar11 = (**(code **)(**(longlong **)
                                      (lVar19 + *(longlong *)
                                                 (*(longlong *)(lVar15 + lVar18 * 8) + 0x38)) + 0x10
                                   ))();
              if (((iVar11 == 0xb) &&
                  (lVar15 = (**(code **)(**(longlong **)
                                           (lVar19 + *(longlong *)
                                                      (*(longlong *)
                                                        (*(longlong *)(param_1 + 0xf8) + lVar18 * 8)
                                                      + 0x38)) + 0x18))(), lVar15 != 0)) &&
                 ((*(uint *)(lVar15 + 0x10) & 0x8000) == 0)) {
                FUN_140c9fff0(*(undefined8 *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8));
                FUN_1405652a0(*(undefined8 *)(param_1 + 0xb0),
                              *(undefined8 *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8));
                puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8) + 0x10);
                *puVar1 = *puVar1 | 0x20;
                break;
              }
              iVar10 = iVar10 + 1;
              lVar19 = lVar19 + 8;
              lVar15 = *(longlong *)(param_1 + 0xf8);
              lVar4 = *(longlong *)(lVar15 + lVar18 * 8);
            } while ((ulonglong)(longlong)iVar10 <
                     (ulonglong)(*(longlong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38) >> 3));
          }
          _DAT_142528578 = _DAT_142528578 + -1;
          FUN_1403738c0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0xf8) + lVar18 * 8),
                        *(undefined8 *)(param_1 + 0xc0),_DAT_1423bc668,0,0);
        }
        iVar21 = iVar21 + 1;
        lVar18 = lVar18 + 1;
        lVar12 = lVar12 + 8;
        lStackX_8 = lStackX_8 + 8;
      } while (iVar21 < (int)(*(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8) >> 3));
    }
    *(undefined1 *)(param_1 + 0x37c) = 1;
  }
  return;
LAB_140372cd0:
  if (piVar25 == piVar24) goto LAB_140372cf8;
  cVar9 = '\x01';
  if (piVar25 < piVar24) {
    cVar9 = -1;
  }
  if (-1 < cVar9) goto LAB_140372cf8;
  if (*piVar25 == iVar23) {
    if ((int)((longlong)piVar25 - (longlong)piVar16 >> 2) != -1) goto LAB_140372d08;
    goto LAB_140372cf8;
  }
  piVar25 = piVar25 + 1;
  goto LAB_140372cd0;
LAB_140372d08:
  if ((*(uint *)(lVar12 + 0x10) & 0x20000000) == 0) {
    FUN_140c7dc00(lVar12);
  }
  iVar23 = *(int *)(lVar12 + 0x78);
  if ((*(uint *)(lVar12 + 0x10) & 0x20000000) == 0) {
    FUN_140c7dc00(lVar12);
  }
  iVar10 = iVar10 - *(int *)(lVar12 + 0x74);
  iVar11 = iVar11 - iVar23;
  piVar16 = piStack_98;
  if (iVar11 < 0xf4241) {
    if (iVar11 < 0) {
      iVar23 = (int)((ulonglong)((longlong)iVar11 * -0x431bde83) >> 0x20);
      iVar23 = (iVar23 >> 0x12) - (iVar23 >> 0x1f);
      iVar10 = iVar10 - iVar23;
      iVar11 = iVar11 + iVar23 * 1000000;
      if (iVar11 < 0) {
        iVar10 = iVar10 + -1;
        iVar11 = iVar11 + 1000000;
      }
    }
    bVar7 = true;
    bVar6 = true;
  }
  else {
    iVar10 = iVar10 + iVar11 / 1000000;
    iVar11 = iVar11 % 1000000;
    bVar7 = true;
    bVar6 = true;
  }
LAB_140372c1b:
  iStack_80 = iStack_80 + 1;
  lStack_60 = lStack_60 + 8;
  lVar12 = plVar13[7];
  if ((ulonglong)(plVar13[8] - lVar12 >> 3) <= (ulonglong)(longlong)iStack_80)
  goto code_r0x000140372c4b;
  goto LAB_140372ba4;
LAB_140372cf8:
  bVar5 = false;
  goto LAB_140372c1b;
code_r0x000140372c4b:
  if (((bVar5) && (bVar6)) && (iVar10 <= *param_4)) {
    iVar10 = *param_4 - iVar10;
    *param_4 = iVar10;
    iVar11 = param_4[1] - iVar11;
    param_4[1] = iVar11;
    if (iVar11 < 0xf4241) {
      if (iVar11 < 0) {
        iVar10 = iVar10 - -iVar11 / 1000000;
        *param_4 = iVar10;
        iVar11 = -(-iVar11 % 1000000);
        param_4[1] = iVar11;
        if (iVar11 < 0) {
          *param_4 = iVar10 + -1;
          param_4[1] = iVar11 + 1000000;
        }
      }
    }
    else {
      *param_4 = iVar10 + iVar11 / 1000000;
      param_4[1] = iVar11 % 1000000;
    }
    iVar10 = item_value(plVar13,*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xc0));
    iStack_a8 = iStack_a8 - iVar10;
    if (piVar24 == piStack_88) {
      FUN_140072450(&piStack_98,piVar24,aiStack_a0);
      piVar16 = piStack_98;
      piVar24 = piStack_90;
    }
    else {
      *piVar24 = iVar21;
      piStack_90 = piVar24 + 1;
      piVar24 = piStack_90;
    }
  }
LAB_140372e50:
  aiStack_a0[0] = iVar21 + 1;
  uVar22 = (ulonglong)aiStack_a0[0];
  lVar12 = *(longlong *)(param_1 + 0xf8);
  if ((ulonglong)(*(longlong *)(param_1 + 0x100) - lVar12 >> 3) <= uVar22) goto LAB_140372e79;
  goto LAB_140372a80;
}

