/* PE:6aea05a1:02734000; RVA 0x582120..0x5837dc; Ghidra 12.1.2; recovered switch targets; original warnings retained. */

/* WARNING: Removing unreachable block (ram,0x000140582850) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_switch_582120(longlong *param_1)

{
  undefined2 *puVar1;
  short *psVar2;
  short sVar3;
  ushort uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  undefined8 *******pppppppuVar20;
  undefined8 *******pppppppuVar21;
  longlong lVar22;
  short *******pppppppsVar23;
  short *psVar24;
  undefined8 *******pppppppuVar25;
  undefined2 uVar29;
  ulonglong uVar26;
  short *psVar27;
  short *psVar28;
  uint uVar30;
  uint *puVar31;
  short sVar32;
  short *psVar33;
  uint uVar34;
  uint uVar35;
  short *psVar36;
  longlong lVar37;
  bool bVar38;
  undefined4 uVar39;
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  undefined2 uStack_158;
  ushort uStack_150;
  short sStack_148;
  ushort uStack_144;
  uint uStack_140;
  char cStack_13c;
  char cStack_13b;
  char cStack_13a;
  char cStack_139;
  int iStack_138;
  uint uStack_134;
  short asStack_130 [2];
  uint uStack_12c;
  longlong *plStack_128;
  uint *puStack_120;
  short asStack_118 [4];
  undefined8 *puStack_110;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined2 uStack_102;
  undefined2 uStack_100;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  longlong *plStack_b8;
  longlong lStack_b0;
  uint *puStack_a8;
  uint *puStack_a0;
  undefined8 *******pppppppuStack_98;
  short *psStack_90;
  short *psStack_88;
  short *psStack_80;
  short *******pppppppsStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 *******pppppppuStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_178;
  plStack_128 = param_1;
  iVar14 = (**(code **)(*param_1 + 0x120))();
  if ((short)param_1[0x24] != iVar14) goto LAB_140583790;
  puVar5 = (undefined8 *)param_1[0x25];
  uVar17 = param_1[0x26] - (longlong)puVar5 >> 3;
  if (uVar17 == 1) {
    if ((((param_1[0xc] - param_1[0xb] & 0xfffffffffffffff8U) == 0) &&
        (*(short *)((longlong)param_1 + 0x14a) == 0)) && ((short)param_1[0x29] != -1)) {
      plStack_b8 = (longlong *)FUN_1415530e0(0x148);
      puVar18 = (undefined8 *)FUN_140d19db0(plStack_b8,0);
      *(undefined2 *)((longlong)puVar18 + 0x14) = 0x6b;
      *(short *)((longlong)puVar18 + 0x3a) = (short)param_1[0x29];
      *(short *)((longlong)puVar18 + 0x1c) = (short)param_1[2];
      *(undefined2 *)((longlong)puVar18 + 0x1e) = *(undefined2 *)((longlong)param_1 + 0x1c);
      *(short *)(puVar18 + 4) = (short)param_1[4];
      puStack_110 = puVar18;
      FUN_140d21440(puVar18,0x24,(int)param_1[10]);
      puVar5 = (undefined8 *)param_1[0xc];
      if (puVar5 == (undefined8 *)param_1[0xd]) {
        FUN_1400bc360(param_1 + 0xb,puVar5,&puStack_110);
        FUN_140d21860(puVar18);
      }
      else {
        *puVar5 = puVar18;
        param_1[0xc] = param_1[0xc] + 8;
        FUN_140d21860(puVar18);
      }
    }
  }
  else if (1 < uVar17) {
    plStack_b8 = *(longlong **)*puVar5;
    puStack_110 = *(undefined8 **)puVar5[1];
    sVar12 = (**(code **)*puStack_110)();
    if (sVar12 == 0x33) {
      sVar12 = (short)(param_1[0xc] - param_1[0xb] >> 3);
      do {
        sVar12 = sVar12 + -1;
        if (sVar12 < 0) {
          (**(code **)(*param_1 + 0x168))(param_1);
          break;
        }
      } while (*(short *)(*(longlong *)(param_1[0xb] + (longlong)sVar12 * 8) + 0x14) != 0x58);
    }
    else {
      uVar15 = FUN_140ece790();
      if (uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) * 0x7fffffff <
          0x10624e) {
        uStack_150 = *(ushort *)(param_1 + 4);
        uStack_158 = *(undefined2 *)((longlong)param_1 + 0xc);
        FUN_14007f300(0x1423f3970,asStack_118,asStack_130,(short)param_1[1]);
        cStack_13c = '\0';
        cStack_13a = '\0';
        cStack_13b = '\0';
        cStack_139 = '\0';
        sVar12 = (short)param_1[4];
        sVar32 = *(short *)((longlong)param_1 + 0xc);
        uVar15 = (uint)sVar32;
        sVar3 = (short)param_1[1];
        cVar11 = func_0x00014024b990(0x1423f3970,sVar3,sVar32,sVar12 + -1);
        if ((cVar11 < '\x01') ||
           ((((sVar13 = func_0x0001400695b0(0x1423f3970,sVar3,sVar32,sVar12), sVar13 != 1 &&
              (sVar13 != 0x20)) && (sVar13 != 0x23)) && (sVar13 != 0x2a)))) {
          cStack_13c = '\x01';
        }
        else {
          uVar16 = func_0x00014007f270(0x1423f3970);
          cStack_13a = (uVar16 >> 0xf & 1) == 0;
          cStack_13b = (uVar16 >> 0xf & 1) != 0;
        }
        sStack_148 = -1;
        iStack_138 = -1;
        uStack_134 = 0xffff;
        uStack_140._0_2_ = 0xffff;
        uVar35 = 0xffff;
        uVar34 = 0xffff;
        uStack_12c = 0xffff;
        uStack_144 = 0xffff;
        uVar16 = uVar35;
        if (((((-1 < sVar3) && (uVar30 = (uint)sVar3, (int)uVar30 < _DAT_14250a55c)) &&
             ((uVar16 = uVar34, -1 < sVar32 && (((int)uVar15 < _DAT_14250a560 && (-1 < sVar12))))))
            && (sVar12 < _DAT_14250a564)) &&
           ((_DAT_14250a528 != 0 &&
            (lVar22 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250a528 + ((longlong)sVar3 >> 4) * 8) +
                         (longlong)(sVar32 >> 4) * 8) + (longlong)sVar12 * 8), uVar16 = uVar35,
            lVar22 != 0)))) {
          uVar16 = uVar30 & 0x8000000f;
          if ((int)uVar16 < 0) {
            uVar16 = (uVar16 - 1 | 0xfffffff0) + 1;
          }
          uVar34 = uVar15 & 0x8000000f;
          if ((int)uVar34 < 0) {
            uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
          }
          uVar16 = *(uint *)(lVar22 + 0x2a0 +
                            ((longlong)(int)uVar16 * 0x10 + (longlong)(int)uVar34) * 4);
          if ((uVar16 >> 0x1c & 1) != 0) {
            sStack_148 = *(short *)(lVar22 + 0x38);
            iVar14 = (int)uVar30 / 0x30 + _DAT_14250a568;
            uStack_134 = (int)(iVar14 + (iVar14 >> 0x1f & 0xfU)) >> 4;
            uStack_140._0_2_ = (undefined2)uStack_134;
            iVar14 = (int)uVar15 / 0x30 + _DAT_14250a56c;
            uStack_12c = (int)(iVar14 + (iVar14 >> 0x1f & 0xfU)) >> 4;
            uStack_144 = (ushort)uStack_12c;
          }
          if ((uVar16 >> 0x1d & 1) == 0) {
LAB_140582583:
            uVar16 = uStack_12c;
            if (sStack_148 == -1) goto LAB_1405826ab;
          }
          else {
            iStack_138 = *(int *)(lVar22 + 0x3c);
            uStack_158 = (undefined2)uVar34;
            FUN_140558f80(lVar22);
            uStack_12c = (uint)uStack_144;
            uStack_134 = uStack_140 & 0xffff;
            if (iStack_138 == -1) goto LAB_140582583;
          }
          uVar16 = uStack_12c;
          if (sStack_148 == -1) {
            if (iStack_138 == -1) goto LAB_1405826ab;
            plVar19 = *(longlong **)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250dfd8 + 0x250) + (longlong)iStack_138 * 8) + 0x110)
            ;
          }
          else {
            uVar15 = (int)(short)uStack_134 & 0x8000000f;
            if ((int)uVar15 < 0) {
              uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
            }
            uVar34 = (int)(short)uStack_12c & 0x8000000f;
            if ((int)uVar34 < 0) {
              uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
            }
            plVar19 = *(longlong **)
                       (*(longlong *)
                         (*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(_DAT_14250dfd8 + 0x483c8) +
                             ((longlong)(short)uStack_134 >> 4) * 8) + 8 +
                           ((longlong)(short)uStack_12c >> 4) * 0x20) +
                         ((longlong)(int)uVar15 * 0x10 + (longlong)(int)uVar34) * 0x18) +
                       (longlong)sStack_148 * 8);
          }
          if ((plVar19 != (longlong *)0x0) &&
             (cVar11 = (**(code **)(*plVar19 + 0x48))(), cVar11 != '\0')) {
            uVar4 = *(ushort *)(param_1 + 4);
            uVar29 = *(undefined2 *)((longlong)param_1 + 0xc);
            lVar22 = param_1[1];
            cVar11 = func_0x00014024b990(0x1423f3970,(short)lVar22,uVar29,uVar4 - 1);
            if (('\0' < cVar11) &&
               ((((sVar12 = func_0x0001400695b0(0x1423f3970,(short)lVar22,uVar29,uVar4), sVar12 == 1
                  || (sVar12 == 0x20)) || (sVar12 == 0x23)) || (sVar12 == 0x2a)))) {
              cStack_139 = '\x01';
            }
          }
        }
LAB_1405826ab:
        lStack_b0 = 0;
        puStack_a8 = (uint *)0x0;
        uVar17 = 0;
        puStack_a0 = (uint *)0x0;
        uStack_140 = 0;
        puVar31 = (uint *)0x0;
        lVar22 = _DAT_14250eef0;
        lVar37 = _DAT_14250eee8;
        if (_DAT_1423f3c30 - _DAT_1423f3c28 >> 3 != 0) {
          puStack_120 = (uint *)0x0;
          do {
            pcVar6 = *(char **)(_DAT_1423f3c28 + uVar17 * 8);
            if ((pcVar6[0xc] & 10U) == 0) {
              if (*(short *)(pcVar6 + 0x14) == -1) {
                if ((*(int *)(pcVar6 + 0x18) == -1) && (*(int *)(pcVar6 + 0x1c) == -1)) {
                  uVar15 = func_0x00014007f270(0x1423f3970,(short)param_1[1],
                                               *(undefined2 *)((longlong)param_1 + 0xc),
                                               (short)param_1[4]);
                  if ((((uVar15 >> 0xf & 1) == 0) && (*(short *)(pcVar6 + 0x10) == asStack_118[0]))
                     && (*(short *)(pcVar6 + 0x12) == asStack_130[0])) {
LAB_1405827a4:
                    bVar38 = false;
                    if (*pcVar6 == '\x01') {
                      sVar12 = *(short *)(pcVar6 + 2);
                      uVar26 = (ulonglong)sVar12;
                      if ((cStack_13c != '\0') && (-1 < sVar12)) {
                        if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) {
                          lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                          if ((*(int *)(lVar7 + 0x1b0) < 1) ||
                             ((**(byte **)(lVar7 + 0x1a8) & 8) == 0)) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (bVar10) {
                            bVar10 = true;
                          }
                          else {
LAB_140582805:
                            bVar10 = false;
                            if ((ulonglong)(lVar22 - lVar37 >> 3) <= uVar26) goto LAB_14058285c;
                          }
                          bVar38 = bVar10;
                          lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                          if ((0 < *(int *)(lVar7 + 0x1b0)) &&
                             ((**(byte **)(lVar7 + 0x1a8) & 0x10) != 0)) {
                            bVar38 = true;
                          }
                        }
                        else if (-1 < sVar12) goto LAB_140582805;
                      }
LAB_14058285c:
                      if (((cStack_13b != '\0') && (-1 < sVar12)) &&
                         (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3))) {
                        lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                        if ((*(int *)(lVar7 + 0x1b0) < 6) ||
                           ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 5) & 4) == 0)) {
                          bVar10 = false;
                        }
                        else {
                          bVar10 = true;
                        }
                        if (bVar10) {
                          bVar38 = true;
                        }
                      }
                      if ((cStack_13a != '\0') && (-1 < sVar12)) {
                        if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) {
                          lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                          if ((*(int *)(lVar7 + 0x1b0) < 6) ||
                             ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 5) & 0x20) == 0)) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (bVar10) {
                            bVar38 = true;
LAB_14058290c:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 6) ||
                               ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 5) & 0x40) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_140582940;
                            bVar38 = true;
LAB_140582952:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 6) ||
                               (-1 < *(char *)(*(longlong *)(lVar7 + 0x1a8) + 5))) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_140582986;
                            bVar38 = true;
LAB_140582998:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 7) ||
                               ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 6) & 1) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_1405829cc;
                            bVar38 = true;
LAB_1405829de:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 7) ||
                               ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 6) & 2) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_140582a0e;
                            bVar38 = true;
                          }
                          else {
LAB_1405828fa:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_14058290c;
                            if (sVar12 < 0) goto LAB_140582a4c;
LAB_140582940:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_140582952;
                            if (sVar12 < 0) goto LAB_140582a4c;
LAB_140582986:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_140582998;
                            if (sVar12 < 0) goto LAB_140582a4c;
LAB_1405829cc:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_1405829de;
                            if (sVar12 < 0) goto LAB_140582a4c;
LAB_140582a0e:
                            if ((ulonglong)(lVar22 - lVar37 >> 3) <= uVar26) goto LAB_140582a4c;
                          }
                          lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                          if ((*(int *)(lVar7 + 0x1b0) < 7) ||
                             ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 6) & 4) == 0)) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (bVar10) {
                            bVar38 = true;
                          }
                        }
                        else if (-1 < sVar12) goto LAB_1405828fa;
                      }
LAB_140582a4c:
                      if ((cStack_139 != '\0') && (-1 < sVar12)) {
                        if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) {
                          lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                          if ((*(int *)(lVar7 + 0x1b0) < 8) ||
                             ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 7) & 2) == 0)) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (bVar10) {
                            bVar38 = true;
LAB_140582ab5:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 8) ||
                               ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 7) & 4) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_140582ae9;
                            bVar38 = true;
LAB_140582afb:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 8) ||
                               ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 7) & 8) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_140582b2f;
                            bVar38 = true;
LAB_140582b41:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 8) ||
                               ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 7) & 0x10) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_140582b75;
                            bVar38 = true;
LAB_140582b87:
                            lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                            if ((*(int *)(lVar7 + 0x1b0) < 8) ||
                               ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 7) & 0x20) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (!bVar10) goto LAB_140582bb7;
                            bVar38 = true;
                          }
                          else {
LAB_140582aa3:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_140582ab5;
                            if (sVar12 < 0) goto LAB_140582bf2;
LAB_140582ae9:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_140582afb;
                            if (sVar12 < 0) goto LAB_140582bf2;
LAB_140582b2f:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_140582b41;
                            if (sVar12 < 0) goto LAB_140582bf2;
LAB_140582b75:
                            if (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3)) goto LAB_140582b87;
                            if (sVar12 < 0) goto LAB_140582bf2;
LAB_140582bb7:
                            if ((ulonglong)(lVar22 - lVar37 >> 3) <= uVar26) goto LAB_140582bf2;
                          }
                          lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
                          if ((*(int *)(lVar7 + 0x1b0) < 8) ||
                             ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 7) & 0x40) == 0)) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (bVar10) {
                            bVar38 = true;
                          }
                        }
                        else if (-1 < sVar12) goto LAB_140582aa3;
                      }
                    }
LAB_140582bf2:
                    lVar7 = *(longlong *)(_DAT_1423f3c28 + uVar17 * 8);
                    if ((*(int *)(lVar7 + 4) != 0) && (bVar38)) {
                      uVar15 = func_0x00014007f270(0x1423f3970,(short)param_1[1],
                                                   *(undefined2 *)((longlong)param_1 + 0xc),
                                                   (short)param_1[4]);
                      uVar29 = *(undefined2 *)(lVar7 + 0x10);
                      sVar12 = *(short *)(lVar7 + 2);
                      param_1 = plStack_128;
                      if ((-1 < sVar12) &&
                         ((puVar31 = puStack_120,
                          (ulonglong)(longlong)sVar12 < (ulonglong)(lVar22 - lVar37 >> 3) &&
                          (lVar7 = *(longlong *)(lVar37 + (longlong)sVar12 * 8), lVar7 != 0)))) {
                        lVar8 = *(longlong *)(lVar7 + 0x178);
                        sVar12 = (short)(*(longlong *)(lVar7 + 0x180) - lVar8 >> 3);
                        do {
                          sVar12 = sVar12 + -1;
                          plStack_128 = param_1;
                          puStack_120 = puVar31;
                          if (sVar12 < 0) goto LAB_140582cd3;
                        } while ((((~(byte)(uVar15 >> 0xf) & 1) != 0) &&
                                 (cVar11 = func_0x00014071bc20(*(undefined8 *)
                                                                (lVar8 + (longlong)sVar12 * 8),
                                                               uVar29), lVar22 = _DAT_14250eef0,
                                 param_1 = plStack_128, puVar31 = puStack_120, cVar11 != '\0')) ||
                                ((lVar7 = *(longlong *)(lVar8 + (longlong)sVar12 * 8),
                                 4 < *(int *)(lVar7 + 0x6b0) &&
                                 (lVar22 = _DAT_14250eef0, param_1 = plStack_128,
                                 puVar31 = puStack_120,
                                 (*(byte *)(*(longlong *)(lVar7 + 0x6a8) + 4) & 0x10) != 0))));
                        sVar12 = (**(code **)*puStack_110)(puStack_110);
                        puVar31 = puStack_120;
                        param_1 = plStack_128;
                        lVar22 = _DAT_14250eef0;
                        lVar37 = _DAT_14250eee8;
                        if (sVar12 != 0x2c) {
                          if (puStack_120 == puStack_a0) {
                            FUN_140072450(&lStack_b0,puStack_120);
                            puVar31 = puStack_a8;
                            param_1 = plStack_128;
                            lVar22 = _DAT_14250eef0;
                            lVar37 = _DAT_14250eee8;
                            puStack_120 = puStack_a8;
                          }
                          else {
                            *puStack_120 = uStack_140;
                            puVar31 = puStack_120 + 1;
                            lVar22 = _DAT_14250eef0;
                            lVar37 = _DAT_14250eee8;
                            puStack_120 = puVar31;
                            puStack_a8 = puVar31;
                          }
                        }
                      }
                    }
                  }
                }
                else if (*(int *)(pcVar6 + 0x18) != -1) {
                  bVar38 = *(int *)(pcVar6 + 0x18) == iStack_138;
                  goto LAB_14058279e;
                }
              }
              else if ((*(short *)(pcVar6 + 0x14) == sStack_148) &&
                      (*(short *)(pcVar6 + 0x10) == (short)uStack_134)) {
                bVar38 = *(short *)(pcVar6 + 0x12) == (short)uVar16;
LAB_14058279e:
                if (bVar38) goto LAB_1405827a4;
              }
            }
LAB_140582cd3:
            uStack_140 = uStack_140 + 1;
            uVar17 = (ulonglong)(int)uStack_140;
            uVar16 = uStack_12c;
          } while (uVar17 < (ulonglong)(_DAT_1423f3c30 - _DAT_1423f3c28 >> 3));
        }
        lVar7 = lStack_b0;
        uVar17 = (longlong)puVar31 - lStack_b0 >> 2;
        if (uVar17 != 0) {
          do {
            if ((uint)uVar17 < 2) {
              uVar15 = 0;
            }
            else {
              uVar15 = FUN_140ece790();
              uVar15 = (uVar15 + (int)((longlong)((ulonglong)uVar15 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / ((int)(0x7fffffff / (uVar17 & 0xffffffff)) + 1U);
              lVar22 = _DAT_14250eef0;
              lVar37 = _DAT_14250eee8;
            }
            uVar15 = *(uint *)(lVar7 + (longlong)(int)uVar15 * 4);
            sVar12 = *(short *)(*(longlong *)(_DAT_1423f3c28 + (longlong)(int)uVar15 * 8) + 2);
            if ((sVar12 < 0) || ((ulonglong)(lVar22 - lVar37 >> 3) <= (ulonglong)(longlong)sVar12))
            {
              sVar12 = 0;
            }
            else {
              sVar12 = *(short *)(*(longlong *)(lVar37 + (longlong)sVar12 * 8) + 0x12a);
            }
            uStack_12c = uVar15;
            uVar16 = FUN_140ece790();
            param_1 = plStack_128;
            lVar22 = _DAT_14250eef0;
            lVar37 = _DAT_14250eee8;
          } while ((int)sVar12 <=
                   (int)((uVar16 + (int)((longlong)((ulonglong)uVar16 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / 0x147ae15));
          uVar16 = 100;
          if (*(ushort *)((longlong)plStack_b8 + 0xc2) < 6) {
                    /* WARNING: Switch is manually overridden */
            switch(*(ushort *)((longlong)plStack_b8 + 0xc2)) {
            case 0:
              uVar16 = 0x32;
              break;
            case 1:
              uVar16 = 0x41;
              break;
            case 2:
              uVar16 = 0x4b;
              break;
            case 3:
              uVar16 = 0x55;
              break;
            case 4:
              uVar16 = 0x5f;
            }
          }
          uVar34 = FUN_140ece790();
          puVar5 = puStack_110;
          if ((uVar34 + (int)((longlong)((ulonglong)uVar34 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x147ae15 < uVar16) {
            sVar12 = (**(code **)*puStack_110)(puStack_110);
            if (((sVar12 == 0x30) || (sVar12 = (**(code **)*puVar5)(puVar5), sVar12 == 0x31)) ||
               (sVar12 = (**(code **)*puVar5)(puVar5), sVar12 == 0x32)) {
              uStack_150 = uStack_150 & 0xff00;
              uStack_158 = 0x8ad0;
              FUN_140aced70(puVar5,1,0xffff8ad0,0xffff8ad0);
            }
            pppppppuStack_98 = (undefined8 *******)0x0;
            psStack_90 = (short *)0x0;
            psVar28 = (short *)0x0;
            psStack_88 = (short *)0x0;
            uVar16 = func_0x00014007f270(0x1423f3970,(short)param_1[1],
                                         *(undefined2 *)((longlong)param_1 + 0xc),(short)param_1[4])
            ;
            lVar22 = *(longlong *)(_DAT_1423f3c28 + (longlong)(int)uVar15 * 8);
            sVar12 = *(short *)(lVar22 + 0x10);
            sVar32 = *(short *)(lVar22 + 2);
            psVar27 = psStack_90;
            asStack_130[0] = sVar12;
            if ((-1 < sVar32) &&
               ((ulonglong)(longlong)sVar32 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
              lVar22 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar32 * 8);
              sVar32 = (short)((longlong)
                               (ulonglong)
                               (uint)(*(int *)(lVar22 + 0x180) - *(int *)(lVar22 + 0x178)) >> 3) +
                       -1;
              uStack_140 = CONCAT22(uStack_140._2_2_,sVar32);
              while (-1 < sVar32) {
                if ((((~(byte)(uVar16 >> 0xf) & 1) == 0) ||
                    (cVar11 = func_0x00014071bc20(*(undefined8 *)
                                                   (*(longlong *)(lVar22 + 0x178) +
                                                   (longlong)sVar32 * 8),sVar12), cVar11 == '\0'))
                   && ((lVar37 = *(longlong *)(*(longlong *)(lVar22 + 0x178) + (longlong)sVar32 * 8)
                       , *(int *)(lVar37 + 0x6b0) < 5 ||
                       ((*(byte *)(*(longlong *)(lVar37 + 0x6a8) + 4) & 0x10) == 0)))) {
                  if (psVar27 == psVar28) {
                    FUN_140072670(&pppppppuStack_98,psVar27,&uStack_140);
                    psVar27 = psStack_90;
                    psVar28 = psStack_88;
                  }
                  else {
                    *psVar27 = sVar32;
                    psStack_90 = psVar27 + 1;
                    psVar27 = psStack_90;
                  }
                }
                sVar32 = sVar32 + -1;
                uStack_140 = CONCAT22(uStack_140._2_2_,sVar32);
                uVar15 = uStack_12c;
              }
            }
            pppppppuVar20 = pppppppuStack_98;
            uVar17 = (longlong)psVar27 - (longlong)pppppppuStack_98 >> 1;
            if ((uint)uVar17 < 2) {
              uVar16 = 0;
            }
            else {
              uVar16 = FUN_140ece790();
              uVar16 = (uVar16 + (int)((longlong)((ulonglong)uVar16 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / ((int)(0x7fffffff / (uVar17 & 0xffffffff)) + 1U);
            }
            sVar12 = *(short *)((longlong)pppppppuVar20 + (longlong)(int)uVar16 * 2);
            sVar32 = *(short *)(*(longlong *)(_DAT_1423f3c28 + (longlong)(int)uVar15 * 8) + 2);
            if ((((sVar32 < 0) ||
                 ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar32))
                || (sVar12 < 0)) ||
               (lVar22 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar32 * 8),
               lVar37 = *(longlong *)(lVar22 + 0x178),
               (ulonglong)(*(longlong *)(lVar22 + 0x180) - lVar37 >> 3) <=
               (ulonglong)(longlong)sVar12)) {
LAB_1405831f7:
              plVar19 = (longlong *)FUN_14055ed50();
              *(undefined2 *)(plVar19 + 0x17) =
                   *(undefined2 *)(*(longlong *)(_DAT_1423f3c28 + (longlong)(int)uVar15 * 8) + 2);
              *(short *)((longlong)plVar19 + 0xba) = sVar12;
              *(undefined4 *)(plVar19 + 0x10) = 1;
              (**(code **)(*plVar19 + 0x328))(plVar19,1);
            }
            else {
              lVar22 = *(longlong *)(lVar37 + (longlong)sVar12 * 8);
              if ((*(int *)(lVar22 + 0x6b0) < 4) ||
                 ((*(byte *)(*(longlong *)(lVar22 + 0x6a8) + 3) & 4) == 0)) {
                bVar38 = false;
              }
              else {
                bVar38 = true;
              }
              if (!bVar38) goto LAB_1405831f7;
              plVar19 = (longlong *)FUN_1415530e0(0xc0);
              plStack_b8 = plVar19;
              FUN_1400fddc0(plVar19,0);
              *plVar19 = (longlong)&UNK_141678470;
              plVar19[0x17] = 0;
              *(undefined2 *)(plVar19 + 0x17) =
                   *(undefined2 *)(*(longlong *)(_DAT_1423f3c28 + (longlong)(int)uVar15 * 8) + 2);
              *(short *)((longlong)plVar19 + 0xba) = sVar12;
              *(undefined4 *)(plVar19 + 0x10) = 1;
              FUN_140c836d0(plVar19,1);
            }
            param_1 = plStack_128;
            lVar22 = *(longlong *)(_DAT_1423f3c28 + (longlong)(int)uVar15 * 8);
            uVar15 = *(uint *)(lVar22 + 4);
            if (uVar15 < 0x989681) {
              *(uint *)(lVar22 + 4) = uVar15 - 1;
            }
            FUN_1405652a0(plStack_128,plVar19);
            (**(code **)(*plVar19 + 0x4a8))(plVar19,1);
            iVar14 = (int)(param_1[0x26] - param_1[0x25] >> 3) + -1;
            lVar22 = (longlong)iVar14;
            if (-1 < iVar14) {
              do {
                if ((longlong *)**(undefined8 **)(param_1[0x25] + lVar22 * 8) == plVar19) {
                  *(uint *)(plVar19 + 2) = *(uint *)(plVar19 + 2) | 0x20;
                  break;
                }
                lVar22 = lVar22 + -1;
              } while (-1 < lVar22);
            }
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_60 = 0xf;
            pppppppsStack_78 = (short *******)0x0;
            uStack_50 = 0;
            uStack_48 = 0;
            uStack_40 = 0xf;
            pppppppuStack_58 = (undefined8 *******)0x0;
            FUN_140c7d140(plVar19,&pppppppuStack_58,0,0xffffffff);
            FUN_140070f00(&pppppppsStack_78,&UNK_14167dfb8,0x10);
            pppppppuVar20 = &pppppppuStack_58;
            if (0xf < uStack_40) {
              pppppppuVar20 = pppppppuStack_58;
            }
            FUN_140071040(&pppppppsStack_78,pppppppuVar20,uStack_48);
            FUN_1400bb1b0(&pppppppsStack_78,0x21);
            uStack_fc = 0;
            uStack_f8 = 0x8ad08ad0;
            uStack_f4 = 0x8ad0;
            uStack_f0 = 0;
            uStack_e8 = 0;
            uStack_e0 = 0;
            uStack_d8 = 0xffffffffffffffff;
            uStack_d0 = 0xffffffff;
            uStack_cc = 0;
            uStack_c8 = 0xffffffff;
            uStack_108 = 0x20049;
            uStack_104 = 1;
            uStack_ec = 2000;
            uStack_102 = (undefined2)param_1[1];
            uStack_100 = *(undefined2 *)((longlong)param_1 + 0xc);
            uStack_fe = (undefined2)param_1[4];
            FUN_1400e5250(0x142505cd0,&pppppppsStack_78,&uStack_108);
            FUN_140070e80(&pppppppuStack_58);
            if (0xf < uStack_60) {
              uVar17 = uStack_60 + 1;
              pppppppsVar23 = pppppppsStack_78;
              if (0xfff < uVar17) {
                uVar17 = uStack_60 + 0x28;
                pppppppsVar23 = (short *******)pppppppsStack_78[-1];
                if (0x1f < (ulonglong)((longlong)pppppppsStack_78 + (-8 - (longlong)pppppppsVar23)))
                {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar9 = (code *)swi(3);
                  (*pcVar9)();
                  return;
                }
              }
              func_0x0001415530d0(pppppppsVar23,uVar17);
            }
            uStack_68 = 0;
            uStack_60 = 0xf;
            pppppppsStack_78 = (short *******)((ulonglong)pppppppsStack_78 & 0xffffffffffffff00);
            FUN_140070de0(&pppppppuStack_98);
          }
          else {
            psStack_90 = (short *)0x0;
            psStack_88 = (short *)0x0;
            psStack_80 = (short *)0xf;
            pppppppuStack_98 = (undefined8 *******)0x0;
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_60 = 0xf;
            pppppppsStack_78 = (short *******)0x0;
            FUN_140c7d140(puStack_110,&pppppppsStack_78,0,0xffffffff);
            psVar28 = psStack_80;
            if (psStack_80 < (short *)0x1c) {
              if ((short *)(0x7fffffffffffffff - ((ulonglong)psStack_80 >> 1)) < psStack_80) {
                psVar36 = (short *)0x7fffffffffffffff;
              }
              else {
                psVar27 = (short *)(((ulonglong)psStack_80 >> 1) + (longlong)psStack_80);
                psVar36 = (short *)0x1f;
                if ((short *)0x1f < psVar27) {
                  psVar36 = psVar27;
                }
              }
              pppppppuVar20 = (undefined8 *******)FUN_140071e00((longlong)psVar36 + 1);
              psStack_88 = (short *)0x1c;
              *pppppppuVar20 = (undefined8 ******)0x6172742072756f59;
              pppppppuVar20[1] = (undefined8 ******)0x6f72207361772070;
              pppppppuVar20[2] = (undefined8 ******)0x20666f2064656262;
              *(undefined4 *)(pppppppuVar20 + 3) = 0x20656874;
              *(undefined1 *)((longlong)pppppppuVar20 + 0x1c) = 0;
              psStack_80 = psVar36;
              if ((short *)0xf < psVar28) {
                psVar27 = (short *)((longlong)psVar28 + 1);
                if ((short *)0xfff < psVar27) {
                  psVar27 = psVar28 + 0x14;
                  pppppppuVar25 = (undefined8 *******)pppppppuStack_98[-1];
                  if (0x1f < (ulonglong)
                             ((longlong)pppppppuStack_98 + (-8 - (longlong)pppppppuVar25)))
                  goto LAB_140583624;
                }
                func_0x0001415530d0(0x64656262,psVar27);
              }
            }
            else {
              pppppppuVar20 = &pppppppuStack_98;
              if ((short *)0xf < psStack_80) {
                pppppppuVar20 = pppppppuStack_98;
              }
              psStack_88 = (short *)0x1c;
              func_0x00014155486a(pppppppuVar20,&DAT_14167dfd0,0x1c);
              *(undefined1 *)((longlong)pppppppuVar20 + 0x1c) = 0;
              pppppppuVar20 = pppppppuStack_98;
            }
            pppppppuStack_98 = pppppppuVar20;
            pppppppsVar23 = (short *******)&pppppppsStack_78;
            if (0xf < uStack_60) {
              pppppppsVar23 = pppppppsStack_78;
            }
            FUN_140071040(&pppppppuStack_98,pppppppsVar23,uStack_68);
            psVar27 = psStack_80;
            psVar28 = psStack_88;
            uVar29 = (undefined2)((ulonglong)pppppppsVar23 >> 8);
            if (psStack_88 < psStack_80) {
              pppppppuVar20 = &pppppppuStack_98;
              if ((short *)0xf < psStack_80) {
                pppppppuVar20 = pppppppuStack_98;
              }
              puVar1 = (undefined2 *)((longlong)psStack_88 + (longlong)pppppppuVar20);
              psStack_88 = (short *)((longlong)psStack_88 + 1);
              *puVar1 = 0x21;
            }
            else {
              if (psStack_88 == (short *)0x7fffffffffffffff) {
                uVar39 = FUN_140066ec0();
                *(char *)(psVar27 + -0x217fd3e9) =
                     (char)psVar27[-0x217fd3e9] + (char)((ushort)uVar29 >> 8);
                pcVar9 = (code *)swi(3);
                (*pcVar9)(uVar39,(char)uVar29 + (char)uStack_170);
                return;
              }
              psVar36 = (short *)((longlong)psStack_88 + 1);
              psVar24 = (short *)((ulonglong)psVar36 | 0xf);
              psVar33 = (short *)0x7fffffffffffffff;
              if (((psVar24 < (short *)0x8000000000000000) &&
                  (psStack_80 <= (short *)(0x7fffffffffffffff - ((ulonglong)psStack_80 >> 1)))) &&
                 (psVar2 = (short *)(((ulonglong)psStack_80 >> 1) + (longlong)psStack_80),
                 psVar33 = psVar24, psVar24 < psVar2)) {
                psVar33 = psVar2;
              }
              pppppppuVar21 = (undefined8 *******)FUN_140071e00((longlong)psVar33 + 1);
              pppppppuVar20 = pppppppuStack_98;
              psStack_88 = psVar36;
              psStack_80 = psVar33;
              if (psVar27 < (short *)0x10) {
                func_0x00014155454e(pppppppuVar21,&pppppppuStack_98,psVar28);
                *(undefined2 *)((longlong)pppppppuVar21 + (longlong)psVar28) = 0x21;
                pppppppuStack_98 = pppppppuVar21;
              }
              else {
                func_0x00014155454e(pppppppuVar21,pppppppuStack_98,psVar28);
                *(undefined2 *)((longlong)pppppppuVar21 + (longlong)psVar28) = 0x21;
                pppppppuVar25 = pppppppuVar20;
                if (0xfff < (longlong)psVar27 + 1U) {
                  psVar27 = psVar27 + 0x14;
                  pppppppuVar25 = (undefined8 *******)pppppppuVar20[-1];
                  if (0x1f < (ulonglong)((longlong)pppppppuVar20 + (-8 - (longlong)pppppppuVar25)))
                  {
LAB_140583624:
                    _invalid_parameter_noinfo_noreturn(pppppppuVar25,psVar27);
                    pcVar9 = (code *)swi(3);
                    (*pcVar9)();
                    return;
                  }
                }
                func_0x0001415530d0(pppppppuVar25);
                pppppppuStack_98 = pppppppuVar21;
              }
            }
            uStack_150 = CONCAT11(uStack_150._1_1_,1);
            uStack_158 = 0x8ad0;
            FUN_140aced70(puVar5,1,0xffff8ad0,0xffff8ad0);
            uStack_fc = 0;
            uStack_f8 = 0x8ad08ad0;
            uStack_f4 = 0x8ad0;
            uStack_f0 = 0;
            uStack_e8 = 0;
            uStack_e0 = 0;
            uStack_d8 = 0xffffffffffffffff;
            uStack_d0 = 0xffffffff;
            uStack_cc = 0;
            uStack_c8 = 0xffffffff;
            uStack_108 = 0x4004a;
            uStack_104 = 1;
            uStack_ec = 2000;
            uStack_102 = (undefined2)param_1[1];
            uStack_100 = *(undefined2 *)((longlong)param_1 + 0xc);
            uStack_fe = (undefined2)param_1[4];
            FUN_1400e5250(0x142505cd0,&pppppppuStack_98,&uStack_108);
            if (0xf < uStack_60) {
              uVar17 = uStack_60 + 1;
              pppppppsVar23 = pppppppsStack_78;
              if (0xfff < uVar17) {
                uVar17 = uStack_60 + 0x28;
                pppppppsVar23 = (short *******)pppppppsStack_78[-1];
                if (0x1f < (ulonglong)((longlong)pppppppsStack_78 + (-8 - (longlong)pppppppsVar23)))
                {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar9 = (code *)swi(3);
                  (*pcVar9)();
                  return;
                }
              }
              func_0x0001415530d0(pppppppsVar23,uVar17);
            }
            uStack_68 = 0;
            uStack_60 = 0xf;
            pppppppsStack_78 = (short *******)((ulonglong)pppppppsStack_78 & 0xffffffffffffff00);
            if ((short *)0xf < psStack_80) {
              psVar28 = (short *)((longlong)psStack_80 + 1);
              pppppppuVar20 = pppppppuStack_98;
              if ((short *)0xfff < psVar28) {
                psVar28 = psStack_80 + 0x14;
                pppppppuVar20 = (undefined8 *******)pppppppuStack_98[-1];
                if (0x1f < (ulonglong)((longlong)pppppppuStack_98 + (-8 - (longlong)pppppppuVar20)))
                {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar9 = (code *)swi(3);
                  (*pcVar9)();
                  return;
                }
              }
              func_0x0001415530d0(pppppppuVar20,psVar28);
            }
          }
        }
        FUN_140070d80(&lStack_b0);
      }
    }
  }
  if (0 < *(short *)((longlong)param_1 + 0x14a)) {
    *(short *)((longlong)param_1 + 0x14a) = *(short *)((longlong)param_1 + 0x14a) + -1;
  }
LAB_140583790:
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_178);
  return;
}

