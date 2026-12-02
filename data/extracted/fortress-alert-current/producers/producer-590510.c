/* PE:6aea05a1:02734000; RVA 0x590510..0x593d78; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_590510(longlong *param_1,char param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  short *psVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  char cVar11;
  char cVar12;
  short sVar13;
  short sVar14;
  undefined2 uVar15;
  short sVar16;
  short sVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong *plVar28;
  longlong lVar29;
  longlong *plVar30;
  undefined1 *puVar31;
  short sVar32;
  int iVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  short sVar36;
  uint uVar37;
  longlong lVar38;
  longlong lVar39;
  ushort uVar40;
  uint uVar41;
  int iVar42;
  ulonglong uVar43;
  short sVar44;
  uint uVar45;
  longlong lVar46;
  longlong *plVar47;
  uint uVar48;
  longlong lVar49;
  undefined1 auStack_148 [32];
  uint uStack_128;
  int iStack_120;
  short sStack_118;
  short sStack_108;
  char cStack_106;
  short sStack_104;
  short sStack_100;
  short sStack_fe;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  longlong *plStack_f0;
  longlong *plStack_e8;
  longlong *plStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  short sStack_d2;
  short sStack_d0;
  short sStack_ce;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  longlong alStack_58 [6];
  
  alStack_58[4] = _DAT_1418be040 ^ (ulonglong)auStack_148;
  cStack_106 = param_2;
  plStack_e0 = param_1;
  if ((*(uint *)((longlong)param_1 + 0x24) & 1) == 0) {
    *(uint *)((longlong)param_1 + 0x24) = *(uint *)((longlong)param_1 + 0x24) | 1;
    (**(code **)(*param_1 + 0x198))();
  }
  plStack_e8 = (longlong *)0x0;
  cVar11 = (**(code **)(*param_1 + 0xe8))(param_1);
  if ((cVar11 != '\0') &&
     (lVar25 = param_1[0x26] - param_1[0x25] >> 3, plStack_e8 = param_1, lVar25 != 0)) {
    bVar8 = false;
    iVar18 = (int)lVar25 + -1;
    lVar25 = (longlong)iVar18;
    if (-1 < iVar18) {
      do {
        lVar49 = lVar25 * 8;
        if (!bVar8) {
          sVar13 = (**(code **)(*(longlong *)**(undefined8 **)(lVar49 + param_1[0x25]) + 0x10))();
          *(short *)(param_1 + 5) = sVar13;
          uVar19 = (**(code **)(*(longlong *)**(undefined8 **)(lVar49 + param_1[0x25]) + 0x18))();
          *(undefined4 *)((longlong)param_1 + 0x2c) = uVar19;
          bVar8 = true;
        }
        puVar1 = (uint *)(**(longlong **)(lVar49 + param_1[0x25]) + 0x10);
        *puVar1 = *puVar1 | 0x20;
        *(undefined2 *)(*(longlong *)(param_1[0x25] + lVar49) + 8) = 2;
        lVar25 = lVar25 + -1;
      } while (-1 < lVar25);
    }
  }
  sVar16 = -1;
  sVar13 = sVar16;
  sVar36 = sVar16;
  do {
    do {
      FUN_1414ba930(&DAT_1423f3970,sVar36 + (short)param_1[2],
                    sVar13 + *(short *)((longlong)param_1 + 0x1c),(short)param_1[4]);
      plVar28 = plStack_e8;
      sVar13 = sVar13 + 1;
    } while (sVar13 < 2);
    sVar36 = sVar36 + 1;
    sVar13 = sVar16;
  } while (sVar36 < 2);
  sVar13 = -2;
  do {
    sVar36 = -2;
    do {
      FUN_1414ba930(&DAT_1423f3970,sVar13 + (short)param_1[2],
                    sVar36 + *(short *)((longlong)param_1 + 0x1c),(short)param_1[4]);
      sVar36 = sVar36 + 1;
    } while (sVar36 < 3);
    sVar13 = sVar13 + 1;
  } while (sVar13 < 3);
  cVar11 = (**(code **)(*param_1 + 0x130))(param_1);
  if ((cVar11 != '\0') &&
     (uVar48 = (uint)(short)param_1[1], uVar45 = uVar48,
     (int)uVar48 <= *(int *)((longlong)param_1 + 0x14))) {
    do {
      uVar37 = (uint)*(short *)((longlong)param_1 + 0xc);
      sVar13 = (short)uVar48;
      uVar41 = uVar37;
      if ((int)uVar37 <= (int)param_1[3]) {
        do {
          cVar11 = (**(code **)(*param_1 + 0x140))(param_1);
          sVar36 = (short)uVar37;
          if (((cVar11 == '\0') || (param_1[6] == 0)) ||
             (*(char *)((longlong)
                        (int)(((uVar41 - *(int *)((longlong)param_1 + 0xc)) *
                               ((*(int *)((longlong)param_1 + 0x14) - (int)param_1[1]) + 1) -
                              (int)param_1[1]) + uVar45) + param_1[6]) != '\0')) {
            (**(code **)(*param_1 + 0x40))(param_1,uVar45,uVar41);
            FUN_1414be950(&DAT_1423f3970,uVar48 & 0xffff,uVar37 & 0xffff);
            sVar16 = (short)param_1[4];
            if ((((sVar13 < 0) || (_DAT_14250a55c <= (int)uVar45)) ||
                ((sVar36 < 0 || ((_DAT_14250a560 <= (int)uVar41 || (sVar16 < 0)))))) ||
               (_DAT_14250a564 <= sVar16)) {
LAB_140590842:
              sVar16 = (short)param_1[4];
              if (-1 < sVar13) goto LAB_140590850;
LAB_140590904:
              sVar16 = (short)param_1[4];
              if (sVar13 < 0) goto LAB_14059098c;
            }
            else {
              if (_DAT_14250a528 == 0) {
                sVar16 = (short)param_1[4];
              }
              else {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)(sVar13 >> 4) * 8) +
                            (longlong)(sVar36 >> 4) * 8) + (longlong)sVar16 * 8);
                if (lVar25 == 0) goto LAB_140590842;
                uVar37 = uVar45 & 0x8000000f;
                if ((int)uVar37 < 0) {
                  uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                }
                uVar20 = uVar41 & 0x8000000f;
                if ((int)uVar20 < 0) {
                  uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                }
                puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar20) *
                                           4 + 0x2a0);
                *puVar1 = *puVar1 & 0xffffffef;
                sVar16 = (short)param_1[4];
              }
LAB_140590850:
              if ((((_DAT_14250a55c <= (int)uVar45) || (sVar36 < 0)) ||
                  (_DAT_14250a560 <= (int)uVar41)) || ((sVar16 < 0 || (_DAT_14250a564 <= sVar16))))
              goto LAB_140590904;
              if (_DAT_14250a528 != 0) {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + ((longlong)sVar13 >> 4) * 8) +
                            ((longlong)sVar36 >> 4) * 8) + (longlong)sVar16 * 8);
                if (lVar25 != 0) {
                  uVar37 = uVar45 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar20 = uVar41 & 0x8000000f;
                  if ((int)uVar20 < 0) {
                    uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                  }
                  puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar20)
                                             * 4 + 0x2a0);
                  *puVar1 = *puVar1 & 0xffffffdf;
                }
                goto LAB_140590904;
              }
              sVar16 = (short)param_1[4];
            }
            if ((((int)uVar45 < _DAT_14250a55c) && (-1 < sVar36)) &&
               ((((int)uVar41 < _DAT_14250a560 &&
                 (((-1 < sVar16 && (sVar16 < _DAT_14250a564)) && (_DAT_14250a528 != 0)))) &&
                (lVar25 = *(longlong *)
                           (*(longlong *)
                             (*(longlong *)(_DAT_14250a528 + ((longlong)sVar13 >> 4) * 8) +
                             (longlong)(sVar36 >> 4) * 8) + (longlong)sVar16 * 8), lVar25 != 0)))) {
              uVar37 = uVar45 & 0x8000000f;
              if ((int)uVar37 < 0) {
                uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
              }
              uVar41 = uVar41 & 0x8000000f;
              if ((int)uVar41 < 0) {
                uVar41 = (uVar41 - 1 | 0xfffffff0) + 1;
              }
              puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar41) * 4
                                         + 0x2a0);
              *puVar1 = *puVar1 & 0xffffffbf;
            }
          }
LAB_14059098c:
          uVar37 = (uint)(ushort)(sVar36 + 1U);
          uVar41 = (uint)(short)(sVar36 + 1U);
        } while ((int)uVar41 <= (int)param_1[3]);
      }
      uVar48 = (uint)(ushort)(sVar13 + 1U);
      uVar45 = (uint)(short)(sVar13 + 1U);
    } while ((int)uVar45 <= *(int *)((longlong)param_1 + 0x14));
  }
  cVar11 = (**(code **)(*param_1 + 0x138))(param_1);
  if ((cVar11 != '\0') &&
     (uVar48 = (uint)(short)param_1[1], uVar45 = uVar48,
     (int)uVar48 <= *(int *)((longlong)param_1 + 0x14))) {
    do {
      uVar37 = (uint)*(short *)((longlong)param_1 + 0xc);
      sVar13 = (short)uVar45;
      uVar41 = uVar37;
      if ((int)uVar37 <= (int)param_1[3]) {
        do {
          cVar11 = (**(code **)(*param_1 + 0x140))(param_1);
          sVar36 = (short)uVar37;
          if (((cVar11 == '\0') || (param_1[6] == 0)) ||
             (*(char *)((longlong)
                        (int)(((uVar41 - *(int *)((longlong)param_1 + 0xc)) *
                               ((*(int *)((longlong)param_1 + 0x14) - (int)param_1[1]) + 1) -
                              (int)param_1[1]) + uVar48) + param_1[6]) != '\0')) {
            iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
            if (((iVar18 == 0x14) ||
                (iVar18 = (**(code **)(*param_1 + 0xd0))(param_1), iVar18 == 0x15)) ||
               (iVar18 = (**(code **)(*param_1 + 0xd0))(param_1), iVar18 == 0x22)) {
              iStack_120 = 3;
              uStack_128 = CONCAT31(uStack_128._1_3_,1);
              alert_producer_14dd810
                        (&DAT_1423f3970,uVar45 & 0xffff,uVar37 & 0xffff,(short)param_1[4]);
            }
            iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
            if (iVar18 == 4) {
              iStack_120 = 1;
              uStack_128 = CONCAT31(uStack_128._1_3_,1);
              alert_producer_14dd810
                        (&DAT_1423f3970,uVar45 & 0xffff,uVar37 & 0xffff,(short)param_1[4]);
            }
            iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
            if ((iVar18 == 0x12) || (iVar18 = (**(code **)(*param_1 + 0xd0))(param_1), iVar18 == 9))
            {
              iStack_120 = 2;
              uStack_128 = CONCAT31(uStack_128._1_3_,1);
              alert_producer_14dd810
                        (&DAT_1423f3970,uVar45 & 0xffff,uVar37 & 0xffff,(short)param_1[4]);
            }
            cVar11 = (**(code **)(*param_1 + 0x170))
                               (param_1,uVar48 - (int)param_1[1],
                                uVar41 - *(int *)((longlong)param_1 + 0xc));
            sVar17 = sVar36 >> 4;
            sVar16 = sVar13 >> 4;
            if (cVar11 != '\0') {
              sVar32 = (short)param_1[4];
              if (((sVar13 < 0) || (_DAT_14250a55c <= (int)uVar48)) ||
                 ((sVar36 < 0 ||
                  (((_DAT_14250a560 <= (int)uVar41 || (sVar32 < 0)) || (_DAT_14250a564 <= sVar32))))
                 )) goto LAB_140590beb;
              if (_DAT_14250a528 == 0) {
                sVar32 = (short)param_1[4];
LAB_140590bf9:
                if ((((int)uVar48 < _DAT_14250a55c) && (-1 < sVar36)) &&
                   (((int)uVar41 < _DAT_14250a560 && ((-1 < sVar32 && (sVar32 < _DAT_14250a564))))))
                {
                  if (_DAT_14250a528 != 0) {
                    lVar25 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                                (longlong)sVar17 * 8) + (longlong)sVar32 * 8);
                    if (lVar25 != 0) {
                      uVar20 = uVar48 & 0x8000000f;
                      if ((int)uVar20 < 0) {
                        uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                      }
                      uVar21 = uVar41 & 0x8000000f;
                      if ((int)uVar21 < 0) {
                        uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
                      }
                      sVar32 = *(short *)(lVar25 + (((longlong)(int)uVar20 + 5) * 0x10 +
                                                   (longlong)(int)uVar21) * 2);
                      if ((sVar32 == 0xe3) || (sVar32 == 0x184)) goto LAB_140590d6f;
                    }
                    goto LAB_140590cb1;
                  }
                  sVar32 = (short)param_1[4];
LAB_140590cbf:
                  if ((((((_DAT_14250a55c <= (int)uVar48) || (sVar36 < 0)) ||
                        (_DAT_14250a560 <= (int)uVar41)) ||
                       ((sVar32 < 0 || (_DAT_14250a564 <= sVar32)))) || (_DAT_14250a528 == 0)) ||
                     (lVar25 = *(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                                  (longlong)sVar17 * 8) + (longlong)sVar32 * 8), lVar25 == 0))
                  goto LAB_140590d43;
                  uVar20 = uVar48 & 0x8000000f;
                  if ((int)uVar20 < 0) {
                    uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                  }
                  uVar21 = uVar41 & 0x8000000f;
                  if ((int)uVar21 < 0) {
                    uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
                  }
                  uVar15 = *(undefined2 *)
                            (lVar25 + (((longlong)(int)uVar20 + 5) * 0x10 + (longlong)(int)uVar21) *
                                      2);
                }
                else {
LAB_140590cb1:
                  sVar32 = (short)param_1[4];
                  if (-1 < sVar13) goto LAB_140590cbf;
LAB_140590d43:
                  uVar15 = 0;
                }
                switch(uVar15) {
                case 0x158:
                case 0x159:
                case 0x15a:
                case 0x15b:
                case 0x17f:
                case 0x180:
                case 0x181:
                case 0x182:
                case 0x186:
                case 0x187:
                case 0x188:
                case 0x189:
                case 0x18a:
                case 0x18b:
                case 0x18c:
                case 0x18d:
                  goto LAB_140590d6f;
                default:
                  goto LAB_140590db1;
                }
              }
              lVar25 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                          ((longlong)sVar36 >> 4) * 8) + (longlong)sVar32 * 8);
              if (lVar25 == 0) {
LAB_140590beb:
                sVar32 = (short)param_1[4];
                if (-1 < sVar13) goto LAB_140590bf9;
                goto LAB_140590cb1;
              }
              uVar20 = uVar48 & 0x8000000f;
              if ((int)uVar20 < 0) {
                uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
              }
              uVar21 = uVar41 & 0x8000000f;
              if ((int)uVar21 < 0) {
                uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
              }
              sVar32 = *(short *)(lVar25 + (((longlong)(int)uVar20 + 5) * 0x10 +
                                           (longlong)(int)uVar21) * 2);
              if ((sVar32 != 0x22) && (sVar32 != 0x185)) goto LAB_140590beb;
LAB_140590d6f:
              iStack_120 = 3;
              uStack_128 = uStack_128 & 0xffffff00;
              alert_producer_14dd810
                        (&DAT_1423f3970,uVar45 & 0xffff,uVar37 & 0xffff,(short)param_1[4]);
            }
LAB_140590db1:
            sVar32 = (short)param_1[4];
            if ((((-1 < sVar13) && ((int)uVar48 < _DAT_14250a55c)) &&
                ((-1 < sVar36 &&
                 ((((int)uVar41 < _DAT_14250a560 && (-1 < sVar32)) && (sVar32 < _DAT_14250a564))))))
               && ((_DAT_14250a528 != 0 &&
                   (lVar25 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                                (longlong)sVar17 * 8) + (longlong)sVar32 * 8), lVar25 != 0)))) {
              uVar20 = uVar41 & 0x8000000f;
              if ((int)uVar20 < 0) {
                uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
              }
              uVar21 = uVar48 & 0x8000000f;
              if ((int)uVar21 < 0) {
                uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
              }
              uStack_128 = 0;
              FUN_14054eab0(lVar25,uVar21,uVar20,0);
            }
            iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
            if (iVar18 == 4) {
LAB_140590f38:
              FUN_141455cf0(&DAT_1423f3970,uVar45 & 0xffff,uVar37 & 0xffff,(short)param_1[4]);
              sVar32 = (short)param_1[4];
              if (-1 < sVar13) goto LAB_140590f5f;
LAB_140591012:
              sVar32 = (short)param_1[4];
              if (-1 < sVar13) goto LAB_140591020;
LAB_1405910cc:
              sVar32 = (short)param_1[4];
              if (-1 < sVar13) goto LAB_1405910da;
LAB_140591186:
              sVar32 = (short)param_1[4];
              if (-1 < sVar13) goto LAB_140591194;
LAB_140591240:
              sVar32 = (short)param_1[4];
              if (-1 < sVar13) goto LAB_14059124e;
LAB_1405912fa:
              sVar32 = (short)param_1[4];
              if (sVar13 < 0) goto LAB_1405913a5;
            }
            else {
              sVar32 = (short)param_1[4];
              if (((sVar13 < 0) || (_DAT_14250a55c <= (int)uVar48)) ||
                 ((sVar36 < 0 ||
                  (((_DAT_14250a560 <= (int)uVar41 || (sVar32 < 0)) || (_DAT_14250a564 <= sVar32))))
                 )) goto LAB_140590f38;
              if (_DAT_14250a528 == 0) {
                FUN_141455cf0(&DAT_1423f3970,uVar45 & 0xffff,uVar37 & 0xffff,(short)param_1[4]);
                sVar32 = (short)param_1[4];
              }
              else {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                            (longlong)sVar17 * 8) + (longlong)sVar32 * 8);
                if (lVar25 == 0) goto LAB_140590f38;
                uVar20 = uVar41 & 0x8000000f;
                if ((int)uVar20 < 0) {
                  uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                }
                uVar21 = uVar48 & 0x8000000f;
                if ((int)uVar21 < 0) {
                  uVar21 = (uVar21 - 1 | 0xfffffff0) + 1;
                }
                FUN_14055c0a0(lVar25,uVar21,uVar20);
                FUN_141455cf0(&DAT_1423f3970,uVar45 & 0xffff,uVar37 & 0xffff,(short)param_1[4]);
                sVar32 = (short)param_1[4];
              }
LAB_140590f5f:
              if (((_DAT_14250a55c <= (int)uVar48) || (sVar36 < 0)) ||
                 ((_DAT_14250a560 <= (int)uVar41 || ((sVar32 < 0 || (_DAT_14250a564 <= sVar32))))))
              goto LAB_140591012;
              if (_DAT_14250a528 != 0) {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                            (longlong)sVar17 * 8) + (longlong)sVar32 * 8);
                if (lVar25 != 0) {
                  uVar37 = uVar48 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar20 = uVar41 & 0x8000000f;
                  if ((int)uVar20 < 0) {
                    uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                  }
                  puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar20)
                                             * 4 + 0x6a0);
                  *puVar1 = *puVar1 & 0xfffffeff;
                }
                goto LAB_140591012;
              }
              sVar32 = (short)param_1[4];
LAB_140591020:
              if ((((_DAT_14250a55c <= (int)uVar48) || (sVar36 < 0)) ||
                  (_DAT_14250a560 <= (int)uVar41)) || ((sVar32 < 0 || (_DAT_14250a564 <= sVar32))))
              goto LAB_1405910cc;
              if (_DAT_14250a528 != 0) {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                            (longlong)sVar17 * 8) + (longlong)sVar32 * 8);
                if (lVar25 != 0) {
                  uVar37 = uVar48 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar20 = uVar41 & 0x8000000f;
                  if ((int)uVar20 < 0) {
                    uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                  }
                  puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar20)
                                             * 4 + 0x6a0);
                  *puVar1 = *puVar1 & 0xfffffdff;
                }
                goto LAB_1405910cc;
              }
              sVar32 = (short)param_1[4];
LAB_1405910da:
              if (((_DAT_14250a55c <= (int)uVar48) || (sVar36 < 0)) ||
                 ((_DAT_14250a560 <= (int)uVar41 || ((sVar32 < 0 || (_DAT_14250a564 <= sVar32))))))
              goto LAB_140591186;
              if (_DAT_14250a528 != 0) {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                            (longlong)sVar17 * 8) + (longlong)sVar32 * 8);
                if (lVar25 != 0) {
                  uVar37 = uVar48 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar20 = uVar41 & 0x8000000f;
                  if ((int)uVar20 < 0) {
                    uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                  }
                  puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar20)
                                             * 4 + 0x6a0);
                  *puVar1 = *puVar1 & 0xfffffbff;
                }
                goto LAB_140591186;
              }
              sVar32 = (short)param_1[4];
LAB_140591194:
              if ((((_DAT_14250a55c <= (int)uVar48) || (sVar36 < 0)) ||
                  (_DAT_14250a560 <= (int)uVar41)) || ((sVar32 < 0 || (_DAT_14250a564 <= sVar32))))
              goto LAB_140591240;
              if (_DAT_14250a528 != 0) {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                            (longlong)sVar17 * 8) + (longlong)sVar32 * 8);
                if (lVar25 != 0) {
                  uVar37 = uVar48 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar20 = uVar41 & 0x8000000f;
                  if ((int)uVar20 < 0) {
                    uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                  }
                  puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar20)
                                             * 4 + 0x6a0);
                  *puVar1 = *puVar1 & 0xfffff7ff;
                }
                goto LAB_140591240;
              }
              sVar32 = (short)param_1[4];
LAB_14059124e:
              if (((_DAT_14250a55c <= (int)uVar48) || (sVar36 < 0)) ||
                 ((_DAT_14250a560 <= (int)uVar41 || ((sVar32 < 0 || (_DAT_14250a564 <= sVar32))))))
              goto LAB_1405912fa;
              if (_DAT_14250a528 != 0) {
                lVar25 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                            (longlong)sVar17 * 8) + (longlong)sVar32 * 8);
                if (lVar25 != 0) {
                  uVar37 = uVar48 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  uVar20 = uVar41 & 0x8000000f;
                  if ((int)uVar20 < 0) {
                    uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                  }
                  puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar20)
                                             * 4 + 0x6a0);
                  *puVar1 = *puVar1 & 0xffffefff;
                }
                goto LAB_1405912fa;
              }
              sVar32 = (short)param_1[4];
            }
            if ((((((int)uVar48 < _DAT_14250a55c) && (-1 < sVar36)) &&
                 ((int)uVar41 < _DAT_14250a560)) && ((-1 < sVar32 && (sVar32 < _DAT_14250a564)))) &&
               ((_DAT_14250a528 != 0 &&
                (lVar25 = *(longlong *)
                           (*(longlong *)
                             (*(longlong *)(_DAT_14250a528 + (longlong)sVar16 * 8) +
                             (longlong)sVar17 * 8) + (longlong)sVar32 * 8), lVar25 != 0)))) {
              uVar37 = uVar48 & 0x8000000f;
              if ((int)uVar37 < 0) {
                uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
              }
              uVar41 = uVar41 & 0x8000000f;
              if ((int)uVar41 < 0) {
                uVar41 = (uVar41 - 1 | 0xfffffff0) + 1;
              }
              puVar1 = (uint *)(lVar25 + ((longlong)(int)uVar37 * 0x10 + (longlong)(int)uVar41) * 4
                                         + 0x6a0);
              *puVar1 = *puVar1 & 0xffffff7f;
            }
          }
LAB_1405913a5:
          uVar37 = (uint)(ushort)(sVar36 + 1U);
          uVar41 = (uint)(short)(sVar36 + 1U);
        } while ((int)uVar41 <= (int)param_1[3]);
      }
      uVar48 = (uint)(short)(sVar13 + 1U);
      plVar28 = plStack_e8;
      uVar45 = (uint)(ushort)(sVar13 + 1U);
    } while ((int)uVar48 <= *(int *)((longlong)param_1 + 0x14));
  }
  iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (((iVar18 == 0x1c) && (cStack_106 != '\0')) && (plVar28[0x26] - plVar28[0x25] >> 3 != 0)) {
    lVar25 = **(longlong **)param_1[0x25];
    iVar18 = (int)(*(longlong *)(lVar25 + 0x40) - *(longlong *)(lVar25 + 0x38) >> 3) + -1;
    lVar49 = (longlong)iVar18;
    if (-1 < iVar18) {
      lVar39 = lVar49 * 8;
      do {
        iVar18 = (**(code **)(**(longlong **)(lVar39 + *(longlong *)(lVar25 + 0x38)) + 0x10))();
        if (((iVar18 == 9) &&
            (lVar26 = (**(code **)(**(longlong **)(*(longlong *)(lVar25 + 0x38) + lVar49 * 8) + 0x20
                                  ))(), lVar26 != 0)) && ((*(byte *)(lVar26 + 0x110) & 2) == 0)) {
          FUN_1408d96d0(lVar26);
          FUN_1408d97d0(lVar26);
          iVar18 = (int)(_DAT_1424103f8 - _DAT_1424103f0 >> 3) + -1;
          lVar38 = (longlong)iVar18;
          lVar46 = _DAT_1424103f0;
          if (-1 < iVar18) {
            do {
              lVar29 = *(longlong *)(lVar46 + lVar38 * 8);
              lVar2 = *(longlong *)(lVar29 + 0x120);
              iVar18 = (int)(*(longlong *)(lVar29 + 0x128) - lVar2 >> 2) + -1;
              if (-1 < iVar18) {
                lVar27 = (longlong)iVar18;
                do {
                  if (*(int *)(lVar2 + lVar27 * 4) == *(int *)(lVar26 + 0x130)) {
                    lVar2 = lVar2 + (longlong)iVar18 * 4;
                    lVar46 = lVar2 + 4;
                    func_0x00014155486a(lVar2,lVar46,*(longlong *)(lVar29 + 0x128) - lVar46);
                    *(longlong *)(lVar29 + 0x128) = *(longlong *)(lVar29 + 0x128) + -4;
                    FUN_1413af2f0();
                    lVar46 = _DAT_1424103f0;
                    break;
                  }
                  iVar18 = iVar18 + -1;
                  lVar27 = lVar27 + -1;
                } while (-1 < lVar27);
              }
              lVar38 = lVar38 + -1;
            } while (-1 < lVar38);
          }
          iVar18 = 0;
          puVar3 = (undefined4 *)param_1[0x2a];
          lVar46 = param_1[0x29];
          if ((longlong)puVar3 - lVar46 >> 2 != 0) {
            lVar38 = 0;
            do {
              if (*(int *)(lVar38 + lVar46) == *(int *)(lVar26 + 0x130)) goto LAB_14059159d;
              iVar18 = iVar18 + 1;
              lVar38 = lVar38 + 4;
            } while ((ulonglong)(longlong)iVar18 < (ulonglong)((longlong)puVar3 - lVar46 >> 2));
          }
          if (puVar3 == (undefined4 *)param_1[0x2b]) {
            FUN_140072450(param_1 + 0x29,puVar3);
          }
          else {
            *puVar3 = *(undefined4 *)(lVar26 + 0x130);
            param_1[0x2a] = param_1[0x2a] + 4;
          }
        }
LAB_14059159d:
        iVar18 = (**(code **)(**(longlong **)(*(longlong *)(lVar25 + 0x38) + lVar49 * 8) + 0x10))();
        if (((iVar18 == 10) &&
            (plVar28 = (longlong *)
                       (**(code **)(**(longlong **)(*(longlong *)(lVar25 + 0x38) + lVar49 * 8) +
                                   0x18))(), plVar28 != (longlong *)0x0)) &&
           (cVar11 = (**(code **)(*plVar28 + 0x2b8))(plVar28), cVar11 != '\0')) {
          FUN_1408d95b0(plVar28);
          iVar18 = (int)(_DAT_1424103f8 - _DAT_1424103f0 >> 3) + -1;
          lVar46 = (longlong)iVar18;
          lVar26 = _DAT_1424103f0;
          if (-1 < iVar18) {
            do {
              lVar2 = *(longlong *)(lVar26 + lVar46 * 8);
              lVar38 = *(longlong *)(lVar2 + 0x138);
              iVar18 = (int)(*(longlong *)(lVar2 + 0x140) - lVar38 >> 2) + -1;
              if (-1 < iVar18) {
                lVar29 = (longlong)iVar18;
                do {
                  if (*(int *)(lVar38 + lVar29 * 4) == *(int *)((longlong)plVar28 + 0x1c)) {
                    lVar38 = lVar38 + (longlong)iVar18 * 4;
                    lVar26 = lVar38 + 4;
                    func_0x00014155486a(lVar38,lVar26,*(longlong *)(lVar2 + 0x140) - lVar26);
                    *(longlong *)(lVar2 + 0x140) = *(longlong *)(lVar2 + 0x140) + -4;
                    FUN_140cc9110(plVar28,0x1f,*(undefined4 *)(lVar2 + 0x50));
                    lVar26 = _DAT_1424103f0;
                    break;
                  }
                  iVar18 = iVar18 + -1;
                  lVar29 = lVar29 + -1;
                } while (-1 < lVar29);
              }
              lVar46 = lVar46 + -1;
            } while (-1 < lVar46);
          }
          iVar18 = 0;
          puVar3 = (undefined4 *)param_1[0x2d];
          lVar26 = param_1[0x2c];
          if ((longlong)puVar3 - lVar26 >> 2 != 0) {
            lVar46 = 0;
            do {
              if (*(int *)(lVar46 + lVar26) == *(int *)((longlong)plVar28 + 0x1c))
              goto LAB_140591743;
              iVar18 = iVar18 + 1;
              lVar46 = lVar46 + 4;
            } while ((ulonglong)(longlong)iVar18 < (ulonglong)((longlong)puVar3 - lVar26 >> 2));
          }
          if (puVar3 == (undefined4 *)param_1[0x2e]) {
            FUN_140072450(param_1 + 0x2c,puVar3);
          }
          else {
            *puVar3 = *(undefined4 *)((longlong)plVar28 + 0x1c);
            param_1[0x2d] = param_1[0x2d] + 4;
          }
          lVar26 = param_1[10];
          plVar30 = (longlong *)FUN_140ef6f50(0x23);
          plStack_f0 = plVar30;
          (**(code **)(*plVar30 + 0x58))(plVar30,(int)lVar26);
          puVar4 = (undefined8 *)plVar28[8];
          if (puVar4 == (undefined8 *)plVar28[9]) {
            FUN_1400bc360(plVar28 + 7,puVar4,&plStack_f0);
          }
          else {
            *puVar4 = plVar30;
            plVar28[8] = plVar28[8] + 8;
          }
        }
LAB_140591743:
        lVar49 = lVar49 + -1;
        lVar39 = lVar39 + -8;
      } while (-1 < lVar49);
    }
  }
  iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (iVar18 == 4) {
    FUN_1405a2cb0(param_1);
  }
  cVar11 = '\0';
  iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (iVar18 != 0x22) goto LAB_140592d12;
  iVar18 = 0;
  iVar22 = (int)(param_1[0x26] - param_1[0x25] >> 3) + -1;
  lVar25 = (longlong)iVar22;
  if (iVar22 < 0) {
    sStack_fe = sStack_104;
    sStack_100 = sStack_104;
    uStack_f8 = uStack_fc;
    sStack_108 = sStack_104;
    uVar19 = uStack_fc;
  }
  else {
    lVar39 = 0;
    lVar49 = lVar25 * 8;
    do {
      plVar28 = (longlong *)**(longlong **)(lVar49 + param_1[0x25]);
      *(undefined2 *)(*(longlong *)(param_1[0x25] + lVar25 * 8) + 8) = 0;
      FUN_140c7b1e0(**(undefined8 **)(param_1[0x25] + lVar25 * 8),2);
      sVar13 = (**(code **)(*param_1 + 0xd8))(param_1);
      if ((sVar13 == 0x25) && (lVar39 < 3)) {
        alStack_58[lVar39] = (longlong)plVar28;
        iVar18 = iVar18 + 1;
        lVar39 = lVar39 + 1;
      }
      sStack_fe = (**(code **)*plVar28)(plVar28);
      sStack_104 = (**(code **)(*plVar28 + 8))(plVar28);
      sStack_100 = (**(code **)(*plVar28 + 0x10))(plVar28);
      uStack_f8 = (**(code **)(*plVar28 + 0x18))(plVar28);
      sStack_108 = (**(code **)(*plVar28 + 0x10))(plVar28);
      uVar19 = (**(code **)(*plVar28 + 0x18))(plVar28);
      *(uint *)(plVar28 + 2) = *(uint *)(plVar28 + 2) | 0x400;
      lVar25 = lVar25 + -1;
      lVar49 = lVar49 + -8;
      uStack_fc = uVar19;
    } while (-1 < lVar25);
  }
  sVar13 = sStack_108;
  uStack_fc = uVar19;
  sVar14 = (**(code **)(*param_1 + 0xd8))(param_1);
  plVar28 = (longlong *)0x0;
  sVar36 = sStack_fe;
  sVar16 = sStack_104;
  sVar17 = sStack_100;
  sVar32 = sStack_108;
  uVar10 = uStack_fc;
  if (((sVar14 == 0x25) && (2 < iVar18)) &&
     (lVar25 = (longlong)iVar18, plVar30 = plVar28, plVar47 = plVar28, uVar23 = uStack_fc,
     sVar32 = sVar13, uVar10 = uVar19, 0 < lVar25)) {
    do {
      plVar5 = (longlong *)alStack_58[(longlong)plVar47];
      sVar36 = (**(code **)*plVar5)(plVar5);
      if (sVar36 == 0) {
        uVar19 = (**(code **)(*plVar5 + 0x18))(plVar5);
        uVar15 = (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar49 = FUN_1414c6fe0(&DAT_1423f3970,uVar15,uVar19);
        sVar13 = sStack_108;
        if (((lVar49 != 0) && (0 < *(int *)(lVar49 + 0x298))) &&
           (((**(byte **)(lVar49 + 0x290) & 0x40) != 0 &&
            ((int)plVar28 < (int)*(uint *)(lVar49 + 0x248))))) {
          plVar28 = (longlong *)(ulonglong)*(uint *)(lVar49 + 0x248);
          sVar13 = (**(code **)(*plVar5 + 0x10))(plVar5);
          sStack_108 = sVar13;
          uVar23 = (**(code **)(*plVar5 + 0x18))(plVar5);
          plVar30 = plVar5;
        }
      }
      param_1 = plStack_e0;
      plVar47 = (longlong *)((longlong)plVar47 + 1);
    } while ((longlong)plVar47 < lVar25);
    lVar49 = 0;
    do {
      plVar28 = (longlong *)alStack_58[lVar49];
      if (plVar28 != plVar30) {
        sStack_108 = sVar13;
        uStack_fc = uVar23;
        sVar36 = (**(code **)*plVar28)(plVar28);
        sVar16 = (**(code **)(*plVar28 + 8))(plVar28);
        sVar17 = (**(code **)(*plVar28 + 0x10))(plVar28);
        sStack_100 = sVar17;
        uStack_f8 = (**(code **)(*plVar28 + 0x18))(plVar28);
        sVar32 = sStack_108;
        uVar10 = uStack_fc;
        break;
      }
      lVar49 = lVar49 + 1;
      sVar36 = sStack_fe;
      sVar16 = sStack_104;
      sVar17 = sStack_100;
      sVar32 = sVar13;
      uVar10 = uVar23;
    } while (lVar49 < lVar25);
  }
  uStack_fc = uVar10;
  sStack_108 = sVar32;
  uVar19 = uStack_f8;
  cVar11 = '\0';
  sVar13 = (short)param_1[4];
  sVar32 = *(short *)((longlong)param_1 + 0x1c);
  sVar14 = (short)param_1[2];
  sVar44 = 0;
  if (((-1 < sVar14) && (sVar14 < _DAT_14250a55c)) &&
     ((-1 < sVar32 && (((sVar32 < _DAT_14250a560 && (-1 < sVar13)) && (sVar13 < _DAT_14250a564))))))
  {
    if ((_DAT_14250a528 != 0) &&
       (lVar25 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)(sVar14 >> 4) * 8) +
                    (longlong)(sVar32 >> 4) * 8) + (longlong)sVar13 * 8), lVar25 != 0)) {
      uVar45 = (int)sVar14 & 0x8000000f;
      if ((int)uVar45 < 0) {
        uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
      }
      uVar48 = (int)sVar32 & 0x8000000f;
      if ((int)uVar48 < 0) {
        uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
      }
      sVar44 = *(short *)(lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2)
      ;
    }
  }
  switch(sVar44) {
  case 0x1d9:
  case 0x1da:
  case 0x1db:
  case 0x1dc:
  case 0x1dd:
  case 0x1de:
  case 0x1df:
  case 0x1e9:
  case 0x1ea:
  case 0x1eb:
  case 0x1ec:
  case 0x1ed:
  case 0x1ee:
  case 0x1ef:
  case 0x1f0:
  case 0x1f1:
  case 0x1f2:
  case 499:
  case 500:
  case 0x1f5:
  case 0x1f6:
  case 0x1f7:
  case 0x1f8:
  case 0x1f9:
  case 0x1fa:
  case 0x1fb:
  case 0x1fc:
  case 0x1fd:
  case 0x1fe:
  case 0x1ff:
  case 0x200:
  case 0x201:
  case 0x202:
  case 0x24e:
  case 0x24f:
  case 0x250:
  case 0x251:
  case 0x252:
  case 0x253:
  case 0x254:
  case 0x255:
  case 0x256:
  case 599:
  case 600:
  case 0x259:
  case 0x25a:
  case 0x25b:
  case 0x25c:
  case 0x2a8:
  case 0x2a9:
  case 0x2aa:
  case 0x2ab:
  case 0x2ac:
  case 0x2ad:
  case 0x2ae:
  case 0x2af:
  case 0x2b0:
  case 0x2b1:
  case 0x2b2:
  case 0x2b3:
  case 0x2b4:
  case 0x2b5:
  case 0x2b6:
    iStack_120 = (int)((longlong)_DAT_1423f3ac8 - _DAT_1423f3ac0 >> 3) + -1;
    uStack_128 = 0;
    lVar25 = FUN_140a60840(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                           (short)param_1[4]);
    if (lVar25 != 0) {
      sVar44 = *(short *)(lVar25 + 0x12);
    }
  }
  uVar15 = (**(code **)(*param_1 + 0xd8))(param_1);
  switch(uVar15) {
  case 0:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x1ea);
    break;
  case 1:
  case 0x25:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x1eb);
    FUN_140564c20(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                  (short)param_1[4]);
    sVar13 = (short)param_1[4];
    sVar32 = *(short *)((longlong)param_1 + 0x1c);
    sVar14 = (short)param_1[2];
    if ((((sVar14 < 0) || (_DAT_14250a55c <= sVar14)) || (sVar32 < 0)) ||
       (((_DAT_14250a560 <= sVar32 || ((short)(sVar13 + 1) < 0)) ||
        ((_DAT_14250a564 <= sVar13 + 1 ||
         ((_DAT_14250a528 == 0 ||
          (*(longlong *)
            (*(longlong *)
              (*(longlong *)(_DAT_14250a528 + ((longlong)sVar14 >> 4) * 8) +
              (longlong)(sVar32 >> 4) * 8) + 8 + (longlong)sVar13 * 8) == 0)))))))) {
      FUN_1414b7c70(&DAT_1423f3970,(longlong)sVar14,sVar32,sVar13 + 1);
    }
    sVar13 = (short)param_1[4];
    sVar32 = *(short *)((longlong)param_1 + 0x1c);
    sVar14 = (short)param_1[2];
    if (((((sVar14 < 0) || (_DAT_14250a55c <= sVar14)) || (sVar32 < 0)) ||
        ((_DAT_14250a560 <= sVar32 || ((short)(sVar13 + 1) < 0)))) ||
       ((_DAT_14250a564 <= sVar13 + 1 ||
        ((_DAT_14250a528 == 0 ||
         (lVar25 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (longlong)(sVar14 >> 4) * 8) +
                      ((longlong)sVar32 >> 4) * 8) + 8 + (longlong)sVar13 * 8), lVar25 == 0)))))) {
      sVar13 = 0;
    }
    else {
      uVar45 = (int)sVar14 & 0x8000000f;
      if ((int)uVar45 < 0) {
        uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
      }
      uVar48 = (int)sVar32 & 0x8000000f;
      if ((int)uVar48 < 0) {
        uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
      }
      sVar13 = *(short *)(lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2)
      ;
    }
    if ((((sVar13 == 1) || (sVar13 == 0x20)) || (sVar13 == 0x23)) || (sVar13 == 0x2a)) {
      iStack_120 = (int)((longlong)_DAT_1423f3ac8 - _DAT_1423f3ac0 >> 3) + -1;
      uStack_128 = 0;
      FUN_140a608e0(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                    (short)param_1[4] + 1);
      plStack_f0 = (longlong *)FUN_1415530e0(0x1c);
      ((short *)((longlong)plStack_f0 + 6))[0] = -1;
      ((short *)((longlong)plStack_f0 + 6))[1] = -1;
      *(short *)((longlong)plStack_f0 + 10) = -1;
      ((short *)((longlong)plStack_f0 + 0xc))[0] = -1;
      ((short *)((longlong)plStack_f0 + 0xc))[1] = -1;
      *(undefined1 *)(plStack_f0 + 2) = 0;
      ((short *)((longlong)plStack_f0 + 0x12))[0] = 0x20;
      ((short *)((longlong)plStack_f0 + 0x12))[1] = -1;
      *(undefined4 *)(plStack_f0 + 3) = 0xffffffff;
      *(short *)plStack_f0 = (short)param_1[2];
      *(short *)((longlong)plStack_f0 + 2) = *(short *)((longlong)param_1 + 0x1c);
      *(short *)((longlong)plStack_f0 + 4) = (short)param_1[4] + 1;
      *(short *)((longlong)plStack_f0 + 6) = sVar36;
      *(short *)(plStack_f0 + 1) = sVar16;
      *(short *)((longlong)plStack_f0 + 10) = sVar17;
      *(undefined4 *)((longlong)plStack_f0 + 0xc) = uVar19;
      *(undefined1 *)(plStack_f0 + 2) = 2;
      sVar13 = (short)param_1[4];
      sVar17 = *(short *)((longlong)param_1 + 0x1c);
      uVar40 = *(ushort *)(param_1 + 2);
      uVar45 = (uint)uVar40;
      if ((((short)uVar40 < 0) || (_DAT_14250a55c <= (short)uVar40)) ||
         (((sVar17 < 0 || ((_DAT_14250a560 <= sVar17 || ((short)(sVar13 + 1) < 0)))) ||
          (_DAT_14250a564 <= sVar13 + 1)))) {
code_r0x000140591e66:
        sVar13 = 0;
      }
      else {
        if ((_DAT_14250a528 == 0) ||
           (lVar25 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)((short)uVar40 >> 4) * 8) +
                        (longlong)(sVar17 >> 4) * 8) + 8 + (longlong)sVar13 * 8), lVar25 == 0))
        goto code_r0x000140591e66;
        uVar48 = (int)(short)uVar40 & 0x8000000f;
        if ((int)uVar48 < 0) {
          uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
        }
        uVar41 = (int)sVar17 & 0x8000000f;
        if ((int)uVar41 < 0) {
          uVar41 = (uVar41 - 1 | 0xfffffff0) + 1;
        }
        sVar13 = *(short *)(lVar25 + (((longlong)(int)uVar48 + 5) * 0x10 + (longlong)(int)uVar41) *
                                     2);
      }
      *(short *)((longlong)plStack_f0 + 0x12) = sVar13;
      iVar18 = (int)((longlong)_DAT_1423f3ac8 - _DAT_1423f3ac0 >> 3);
      plStack_e0 = plStack_f0;
      if (iVar18 == 0) {
code_r0x000140591ed3:
        if (_DAT_1423f3ac8 == _DAT_1423f3ad0) {
          FUN_140072200(&DAT_1423f3ac0,_DAT_1423f3ac8,&plStack_f0,uVar45);
        }
        else {
          *_DAT_1423f3ac8 = plStack_f0;
          _DAT_1423f3ac8 = _DAT_1423f3ac8 + 1;
        }
      }
      else {
        uVar45 = iVar18 - 1;
        psVar6 = *(short **)(_DAT_1423f3ac0 + -8 + (longlong)iVar18 * 8);
        if ((*psVar6 < (short)*plStack_f0) ||
           (((short)*plStack_f0 == *psVar6 &&
            ((psVar6[1] < *(short *)((longlong)plStack_f0 + 2) ||
             ((*(short *)((longlong)plStack_f0 + 2) == psVar6[1] &&
              (psVar6[2] < *(short *)((longlong)plStack_f0 + 4))))))))) goto code_r0x000140591ed3;
        FUN_140a60420(&DAT_1423f3970,plStack_f0,0);
      }
      sVar13 = (short)param_1[4];
      sVar17 = *(short *)((longlong)param_1 + 0x1c);
      sVar32 = (short)param_1[2];
      if ((((-1 < sVar32) && (sVar32 < _DAT_14250a55c)) && (-1 < sVar17)) &&
         (((sVar17 < _DAT_14250a560 && (-1 < (short)(sVar13 + 1))) && (sVar13 + 1 < _DAT_14250a564))
         )) {
        if ((_DAT_14250a528 != 0) &&
           (lVar25 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)(sVar32 >> 4) * 8) +
                        (longlong)(sVar17 >> 4) * 8) + 8 + (longlong)sVar13 * 8), lVar25 != 0)) {
          uVar45 = (int)sVar32 & 0x8000000f;
          if ((int)uVar45 < 0) {
            uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
          }
          uVar48 = (int)sVar17 & 0x8000000f;
          if ((int)uVar48 < 0) {
            uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
          }
          *(undefined2 *)(lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2)
               = 0x1e9;
        }
      }
    }
    cVar11 = '\x01';
    goto code_r0x000140592809;
  case 2:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x1e9);
    break;
  case 3:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x201);
    break;
  case 4:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x200);
    break;
  case 5:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x1ff);
    break;
  case 6:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x202);
    goto code_r0x000140591fe4;
  case 7:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x24e);
    break;
  case 8:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x24f);
    break;
  case 9:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x250);
    break;
  case 10:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x251);
    break;
  case 0xb:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x252);
    break;
  case 0xc:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x253);
    break;
  case 0xd:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x254);
    break;
  case 0xe:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x255);
    break;
  case 0xf:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x256);
    break;
  case 0x10:
    uStack_128 = CONCAT22(uStack_128._2_2_,599);
    break;
  case 0x11:
    uStack_128 = CONCAT22(uStack_128._2_2_,600);
    break;
  case 0x12:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x259);
    break;
  case 0x13:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x25a);
    break;
  case 0x14:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x25b);
    break;
  case 0x15:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x25c);
    break;
  case 0x16:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2a8);
    FUN_140564c20(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                  (short)param_1[4]);
    sVar13 = (short)param_1[4];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    sVar32 = (short)param_1[2];
    if ((((sVar32 < 0) || (_DAT_14250a55c <= sVar32)) ||
        ((sVar17 < 0 ||
         (((_DAT_14250a560 <= sVar17 || ((short)(sVar13 + 1) < 0)) || (_DAT_14250a564 <= sVar13 + 1)
          ))))) ||
       ((_DAT_14250a528 == 0 ||
        (*(longlong *)
          (*(longlong *)
            (*(longlong *)(_DAT_14250a528 + ((longlong)sVar32 >> 4) * 8) +
            (longlong)(sVar17 >> 4) * 8) + 8 + (longlong)sVar13 * 8) == 0)))) {
      FUN_1414b7c70(&DAT_1423f3970,(longlong)sVar32,sVar17,sVar13 + 1);
    }
    sVar32 = (short)param_1[4];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    sVar13 = (short)param_1[2];
    if ((((-1 < sVar13) && (sVar13 < _DAT_14250a55c)) &&
        ((-1 < sVar17 &&
         (((sVar17 < _DAT_14250a560 && (-1 < (short)(sVar32 + 1))) && (sVar32 + 1 < _DAT_14250a564))
         )))) && (_DAT_14250a528 != 0)) {
      lVar49 = (longlong)sVar13 >> 4;
      lVar25 = (longlong)sVar17 >> 4;
      goto code_r0x000140592102;
    }
    goto code_r0x00014059214e;
  case 0x17:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2a9);
    FUN_140564c20(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                  (short)param_1[4]);
    sVar13 = (short)param_1[4];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    sVar32 = (short)param_1[2];
    if (((((sVar32 < 0) || (_DAT_14250a55c <= sVar32)) || (sVar17 < 0)) ||
        ((_DAT_14250a560 <= sVar17 || ((short)(sVar13 + 1) < 0)))) ||
       ((_DAT_14250a564 <= sVar13 + 1 ||
        ((_DAT_14250a528 == 0 ||
         (*(longlong *)
           (*(longlong *)
             (*(longlong *)(_DAT_14250a528 + ((longlong)sVar32 >> 4) * 8) +
             ((longlong)sVar17 >> 4) * 8) + 8 + (longlong)sVar13 * 8) == 0)))))) {
      FUN_1414b7c70(&DAT_1423f3970,(longlong)sVar32,sVar17,sVar13 + 1);
    }
    sVar32 = (short)param_1[4];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    sVar13 = (short)param_1[2];
    if ((((((sVar13 < 0) || (_DAT_14250a55c <= sVar13)) || (sVar17 < 0)) ||
         ((_DAT_14250a560 <= sVar17 || ((short)(sVar32 + 1) < 0)))) ||
        (_DAT_14250a564 <= sVar32 + 1)) || (_DAT_14250a528 == 0)) goto code_r0x00014059214e;
    lVar25 = (longlong)sVar17 >> 4;
    goto code_r0x0001405920fe;
  case 0x18:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2aa);
    FUN_140564c20(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                  (short)param_1[4]);
    sVar13 = (short)param_1[4];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    sVar32 = (short)param_1[2];
    if (((sVar32 < 0) || (_DAT_14250a55c <= sVar32)) ||
       ((((sVar17 < 0 || ((_DAT_14250a560 <= sVar17 || ((short)(sVar13 + 1) < 0)))) ||
         (_DAT_14250a564 <= sVar13 + 1)) ||
        ((_DAT_14250a528 == 0 ||
         (*(longlong *)
           (*(longlong *)
             (*(longlong *)(_DAT_14250a528 + ((longlong)sVar32 >> 4) * 8) +
             (longlong)(sVar17 >> 4) * 8) + 8 + (longlong)sVar13 * 8) == 0)))))) {
      FUN_1414b7c70(&DAT_1423f3970,(longlong)sVar32,sVar17,sVar13 + 1);
    }
    sVar13 = (short)param_1[4];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    sVar32 = (short)param_1[2];
    if ((((sVar32 < 0) || (_DAT_14250a55c <= sVar32)) || (sVar17 < 0)) ||
       (((_DAT_14250a560 <= sVar17 || ((short)(sVar13 + 1) < 0)) ||
        ((_DAT_14250a564 <= sVar13 + 1 ||
         ((_DAT_14250a528 == 0 ||
          (lVar25 = *(longlong *)
                     (*(longlong *)
                       (*(longlong *)(_DAT_14250a528 + ((longlong)sVar32 >> 4) * 8) +
                       (longlong)(sVar17 >> 4) * 8) + 8 + (longlong)sVar13 * 8), lVar25 == 0))))))))
    goto code_r0x00014059214e;
    uVar45 = (int)sVar32 & 0x8000000f;
    if ((int)uVar45 < 0) {
      uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
    }
    goto code_r0x00014059212d;
  case 0x19:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2ab);
    FUN_140564c20(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                  (short)param_1[4]);
    sVar13 = (short)param_1[4];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    uVar43 = (ulonglong)sVar17;
    sVar32 = (short)param_1[2];
    uVar35 = (ulonglong)sVar32;
    if (((-1 < sVar32) && (sVar32 < _DAT_14250a55c)) &&
       ((-1 < sVar17 &&
        ((((sVar17 < _DAT_14250a560 && (-1 < (short)(sVar13 + 1))) && (sVar13 + 1 < _DAT_14250a564))
         && (_DAT_14250a528 != 0)))))) {
      lVar25 = (longlong)uVar35 >> 4;
      lVar49 = (longlong)uVar43 >> 4;
      goto code_r0x000140592062;
    }
    goto code_r0x000140592076;
  case 0x1a:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2ac);
    goto code_r0x000140591fe4;
  case 0x1b:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2ad);
    goto code_r0x000140591fe4;
  case 0x1c:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2ae);
    goto code_r0x000140591fe4;
  case 0x1d:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2af);
    goto code_r0x000140591fe4;
  case 0x1e:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b0);
    goto code_r0x000140591fe4;
  case 0x1f:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b1);
    goto code_r0x000140591fe4;
  case 0x20:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b2);
    goto code_r0x000140591fe4;
  case 0x21:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b3);
    goto code_r0x000140591fe4;
  case 0x22:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b4);
    goto code_r0x000140591fe4;
  case 0x23:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b5);
    goto code_r0x000140591fe4;
  case 0x24:
    uStack_128 = CONCAT22(uStack_128._2_2_,0x2b6);
code_r0x000140591fe4:
    FUN_140564c20(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                  (short)param_1[4]);
    sVar17 = (short)param_1[2];
    uVar35 = (ulonglong)(uint)(int)sVar17;
    sVar13 = (short)param_1[4];
    sVar32 = *(short *)((longlong)param_1 + 0x1c);
    uVar43 = (ulonglong)(uint)(int)sVar32;
    if ((((sVar17 < 0) || (_DAT_14250a55c <= sVar17)) ||
        ((sVar32 < 0 || ((_DAT_14250a560 <= sVar32 || ((short)(sVar13 + 1) < 0)))))) ||
       (_DAT_14250a564 <= sVar13 + 1)) {
code_r0x000140592076:
      FUN_1414b7c70(&DAT_1423f3970,uVar35,uVar43 & 0xffff,sVar13 + 1);
    }
    else {
      if (_DAT_14250a528 == 0) goto code_r0x000140592076;
      lVar49 = (longlong)(sVar32 >> 4);
      lVar25 = (longlong)(sVar17 >> 4);
code_r0x000140592062:
      if (*(longlong *)
           (*(longlong *)(*(longlong *)(_DAT_14250a528 + lVar25 * 8) + lVar49 * 8) + 8 +
           (longlong)sVar13 * 8) == 0) goto code_r0x000140592076;
    }
    sVar32 = (short)param_1[4];
    sVar13 = (short)param_1[2];
    sVar17 = *(short *)((longlong)param_1 + 0x1c);
    if (((((sVar13 < 0) || (_DAT_14250a55c <= sVar13)) || (sVar17 < 0)) ||
        ((_DAT_14250a560 <= sVar17 || ((short)(sVar32 + 1) < 0)))) ||
       ((_DAT_14250a564 <= sVar32 + 1 || (_DAT_14250a528 == 0)))) {
code_r0x00014059214e:
      sVar13 = 0;
    }
    else {
      lVar25 = (longlong)(sVar17 >> 4);
code_r0x0001405920fe:
      lVar49 = (longlong)(sVar13 >> 4);
code_r0x000140592102:
      lVar25 = *(longlong *)
                (*(longlong *)(*(longlong *)(_DAT_14250a528 + lVar49 * 8) + lVar25 * 8) + 8 +
                (longlong)sVar32 * 8);
      if (lVar25 == 0) goto code_r0x00014059214e;
      uVar45 = (int)sVar13 & 0x8000000f;
      if ((int)uVar45 < 0) {
        uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
      }
code_r0x00014059212d:
      uVar48 = (int)sVar17 & 0x8000000f;
      if ((int)uVar48 < 0) {
        uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
      }
      sVar13 = *(short *)(lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2)
      ;
    }
    if (((sVar13 == 1) || (sVar13 == 0x20)) || ((sVar13 == 0x23 || (sVar13 == 0x2a)))) {
      sVar13 = (short)param_1[2];
      sVar17 = (short)param_1[4];
      sVar32 = *(short *)((longlong)param_1 + 0x1c);
      if (((((-1 < sVar13) && (sVar13 < _DAT_14250a55c)) && (-1 < sVar32)) &&
          ((sVar32 < _DAT_14250a560 && (-1 < (short)(sVar17 + 1))))) &&
         (sVar17 + 1 < _DAT_14250a564)) {
        if ((_DAT_14250a528 != 0) &&
           (lVar25 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)(sVar13 >> 4) * 8) +
                        (longlong)(sVar32 >> 4) * 8) + 8 + (longlong)sVar17 * 8), lVar25 != 0)) {
          uVar45 = (int)sVar13 & 0x8000000f;
          if ((int)uVar45 < 0) {
            uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
          }
          uVar48 = (int)sVar32 & 0x8000000f;
          if ((int)uVar48 < 0) {
            uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
          }
          *(undefined2 *)(lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2)
               = 1;
        }
      }
    }
    cVar11 = '\x01';
  default:
    goto code_r0x000140592809;
  }
  FUN_140564c20(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                (short)param_1[4]);
  cVar11 = '\x01';
code_r0x000140592809:
  sVar13 = (short)param_1[4];
  sVar17 = *(short *)((longlong)param_1 + 0x1c);
  sVar32 = (short)param_1[2];
  if (((((sVar32 < 0) || (_DAT_14250a55c <= sVar32)) || (sVar17 < 0)) ||
      ((_DAT_14250a560 <= sVar17 || (sVar13 < 0)))) || (_DAT_14250a564 <= sVar13)) {
LAB_1405928c1:
    uVar40 = 0;
  }
  else {
    if ((_DAT_14250a528 == 0) ||
       (lVar25 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)(sVar32 >> 4) * 8) +
                    (longlong)(sVar17 >> 4) * 8) + (longlong)sVar13 * 8), lVar25 == 0))
    goto LAB_1405928c1;
    uVar45 = (int)sVar32 & 0x8000000f;
    if ((int)uVar45 < 0) {
      uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
    }
    uVar48 = (int)sVar17 & 0x8000000f;
    if ((int)uVar48 < 0) {
      uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
    }
    uVar40 = *(ushort *)(lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2);
  }
  if (uVar40 < 0x1d2) {
    if (uVar40 != 0x1d1) {
      switch(uVar40) {
      case 3:
      case 0x4b:
      case 0x75:
      case 0x9d:
      case 0xe5:
      case 0xe6:
      case 0xe7:
      case 0xe8:
      case 0xe9:
      case 0xea:
      case 0xeb:
      case 0xec:
      case 0xed:
      case 0xf1:
        break;
      default:
        goto LAB_140592925;
      }
    }
  }
  else {
    switch(uVar40) {
    case 0x1d2:
    case 0x1d3:
    case 0x1d4:
    case 0x1d5:
    case 0x1d6:
    case 0x1d7:
    case 0x1d8:
    case 0x202:
    case 0x25d:
    case 0x25e:
    case 0x25f:
    case 0x260:
    case 0x261:
    case 0x262:
    case 0x263:
    case 0x264:
    case 0x265:
    case 0x266:
    case 0x267:
    case 0x268:
    case 0x269:
    case 0x26a:
    case 0x26b:
    case 0x26c:
    case 0x26d:
    case 0x26e:
    case 0x26f:
    case 0x270:
    case 0x271:
    case 0x272:
    case 0x273:
    case 0x274:
    case 0x275:
    case 0x276:
    case 0x277:
    case 0x278:
    case 0x279:
    case 0x27a:
    case 0x27b:
    case 0x27c:
    case 0x27d:
    case 0x27e:
    case 0x27f:
    case 0x280:
    case 0x281:
    case 0x282:
    case 0x283:
    case 0x284:
    case 0x285:
    case 0x286:
    case 0x287:
    case 0x288:
    case 0x289:
    case 0x28a:
    case 0x28b:
    case 0x28c:
    case 0x28d:
    case 0x28e:
    case 0x28f:
    case 0x290:
    case 0x291:
    case 0x292:
    case 0x293:
    case 0x294:
    case 0x295:
    case 0x296:
    case 0x297:
    case 0x298:
    case 0x299:
    case 0x29a:
    case 0x29b:
    case 0x29c:
    case 0x29d:
    case 0x29e:
    case 0x29f:
    case 0x2a0:
    case 0x2a1:
    case 0x2a2:
    case 0x2a3:
    case 0x2a4:
    case 0x2a5:
    case 0x2a6:
    case 0x2a7:
    case 0x2a8:
    case 0x2a9:
    case 0x2aa:
    case 0x2ab:
    case 0x2ac:
    case 0x2ad:
    case 0x2ae:
    case 0x2af:
    case 0x2b0:
    case 0x2b1:
    case 0x2b2:
    case 0x2b3:
    case 0x2b4:
    case 0x2b5:
    case 0x2b6:
      break;
    default:
LAB_140592925:
      sVar13 = (short)param_1[4];
      sVar17 = *(short *)((longlong)param_1 + 0x1c);
      sVar32 = (short)param_1[2];
      if ((((-1 < sVar32) && (sVar32 < _DAT_14250a55c)) && (-1 < sVar17)) &&
         (((sVar17 < _DAT_14250a560 && (-1 < (short)(sVar13 + 1))) && (sVar13 + 1 < _DAT_14250a564))
         )) {
        if ((_DAT_14250a528 != 0) &&
           (lVar25 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)(sVar32 >> 4) * 8) +
                        (longlong)(sVar17 >> 4) * 8) + 8 + (longlong)sVar13 * 8), lVar25 != 0)) {
          uVar45 = (int)sVar32 & 0x8000000f;
          if ((int)uVar45 < 0) {
            uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
          }
          uVar48 = (int)sVar17 & 0x8000000f;
          if ((int)uVar48 < 0) {
            uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
          }
          if (*(short *)(lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2)
              == 1) {
            if (((sVar32 < _DAT_14250a55c) && (sVar17 < _DAT_14250a560)) &&
               ((short)param_1[4] + 1 < _DAT_14250a564)) {
              if (_DAT_14250a528 != 0) {
                *(undefined2 *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(_DAT_14250a528 + (ulonglong)(*(ushort *)(param_1 + 2) >> 4) * 8)
                     + (ulonglong)(*(ushort *)((longlong)param_1 + 0x1c) >> 4) * 8) + 8 +
                   (longlong)(short)param_1[4] * 8) +
                 (((ulonglong)(*(ushort *)(param_1 + 2) & 0xf) + 5) * 0x10 +
                 (ulonglong)(*(ushort *)((longlong)param_1 + 0x1c) & 0xf)) * 2) = 0x20;
              }
            }
          }
        }
      }
    }
  }
  sVar13 = (short)param_1[4];
  sVar17 = *(short *)((longlong)param_1 + 0x1c);
  sVar32 = (short)param_1[2];
  if ((((sVar32 < 0) || (_DAT_14250a55c <= sVar32)) ||
      ((sVar17 < 0 || ((_DAT_14250a560 <= sVar17 || (sVar13 < 0)))))) || (_DAT_14250a564 <= sVar13))
  {
LAB_140592b1a:
    uVar15 = 0;
  }
  else {
    if ((_DAT_14250a528 == 0) ||
       (lVar25 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)(sVar32 >> 4) * 8) +
                    (longlong)(sVar17 >> 4) * 8) + (longlong)sVar13 * 8), lVar25 == 0))
    goto LAB_140592b1a;
    uVar45 = (int)sVar32 & 0x8000000f;
    if ((int)uVar45 < 0) {
      uVar45 = (uVar45 - 1 | 0xfffffff0) + 1;
    }
    uVar48 = (int)sVar17 & 0x8000000f;
    if ((int)uVar48 < 0) {
      uVar48 = (uVar48 - 1 | 0xfffffff0) + 1;
    }
    uVar15 = *(undefined2 *)
              (lVar25 + (((longlong)(int)uVar45 + 5) * 0x10 + (longlong)(int)uVar48) * 2);
  }
  switch(uVar15) {
  case 0x203:
  case 0x204:
  case 0x205:
  case 0x206:
  case 0x207:
  case 0x208:
  case 0x209:
  case 0x20a:
  case 0x20b:
  case 0x20c:
  case 0x20d:
  case 0x20e:
  case 0x20f:
  case 0x210:
  case 0x211:
  case 0x212:
  case 0x213:
  case 0x214:
  case 0x215:
  case 0x216:
  case 0x217:
  case 0x218:
  case 0x219:
  case 0x21a:
  case 0x21b:
  case 0x21c:
  case 0x21d:
  case 0x21e:
  case 0x21f:
  case 0x220:
  case 0x221:
  case 0x222:
  case 0x223:
  case 0x224:
  case 0x225:
  case 0x226:
  case 0x227:
  case 0x228:
  case 0x229:
  case 0x22a:
  case 0x22b:
  case 0x22c:
  case 0x22d:
  case 0x22e:
  case 0x22f:
  case 0x230:
  case 0x231:
  case 0x232:
  case 0x233:
  case 0x234:
  case 0x235:
  case 0x236:
  case 0x237:
  case 0x238:
  case 0x239:
  case 0x23a:
  case 0x23b:
  case 0x23c:
  case 0x23d:
  case 0x23e:
  case 0x23f:
  case 0x240:
  case 0x241:
  case 0x242:
  case 0x243:
  case 0x244:
  case 0x245:
  case 0x246:
  case 0x247:
  case 0x248:
  case 0x249:
  case 0x24a:
  case 0x24b:
  case 0x24c:
  case 0x24d:
  case 0x24e:
  case 0x24f:
  case 0x250:
  case 0x251:
  case 0x252:
  case 0x253:
  case 0x254:
  case 0x255:
  case 0x256:
  case 599:
  case 600:
  case 0x259:
  case 0x25a:
  case 0x25b:
  case 0x25c:
  case 0x25d:
  case 0x25e:
  case 0x25f:
  case 0x260:
  case 0x261:
  case 0x262:
  case 0x263:
  case 0x264:
  case 0x265:
  case 0x266:
  case 0x267:
  case 0x268:
  case 0x269:
  case 0x26a:
  case 0x26b:
  case 0x26c:
  case 0x26d:
  case 0x26e:
  case 0x26f:
  case 0x270:
  case 0x271:
  case 0x272:
  case 0x273:
  case 0x274:
  case 0x275:
  case 0x276:
  case 0x277:
  case 0x278:
  case 0x279:
  case 0x27a:
  case 0x27b:
  case 0x27c:
  case 0x27d:
  case 0x27e:
  case 0x27f:
  case 0x280:
  case 0x281:
  case 0x282:
  case 0x283:
  case 0x284:
  case 0x285:
  case 0x286:
  case 0x287:
  case 0x288:
  case 0x289:
  case 0x28a:
  case 0x28b:
  case 0x28c:
  case 0x28d:
  case 0x28e:
  case 0x28f:
  case 0x290:
  case 0x291:
  case 0x292:
  case 0x293:
  case 0x294:
  case 0x295:
  case 0x296:
  case 0x297:
  case 0x298:
  case 0x299:
  case 0x29a:
  case 0x29b:
  case 0x29c:
  case 0x29d:
  case 0x29e:
  case 0x29f:
  case 0x2a0:
  case 0x2a1:
  case 0x2a2:
  case 0x2a3:
  case 0x2a4:
  case 0x2a5:
  case 0x2a6:
  case 0x2a7:
  case 0x2a8:
  case 0x2a9:
  case 0x2aa:
  case 0x2ab:
  case 0x2ac:
  case 0x2ad:
  case 0x2ae:
  case 0x2af:
  case 0x2b0:
  case 0x2b1:
  case 0x2b2:
  case 0x2b3:
  case 0x2b4:
  case 0x2b5:
  case 0x2b6:
    sVar13 = *(short *)((longlong)param_1 + 0x1c);
    sVar17 = (short)param_1[2];
    uVar45 = func_0x00014007f270(&DAT_1423f3970,sVar17,sVar13,(short)param_1[4]);
    if ((uVar45 & 0x1000000) == 0) {
      uStack_128 = 0x3000000;
      func_0x00014014f710(&DAT_1423f3970,sVar17,sVar13);
      uStack_128 = 0x1000000;
      func_0x000141455b50(&DAT_1423f3970,sVar17);
    }
  }
  iStack_120 = (int)((longlong)_DAT_1423f3ac8 - _DAT_1423f3ac0 >> 3) + -1;
  uStack_128 = 0;
  FUN_140a608e0(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                (short)param_1[4]);
  plVar28 = (longlong *)FUN_1415530e0(0x1c);
  ((short *)((longlong)plVar28 + 6))[0] = -1;
  ((short *)((longlong)plVar28 + 6))[1] = -1;
  *(short *)((longlong)plVar28 + 10) = -1;
  ((short *)((longlong)plVar28 + 0xc))[0] = -1;
  ((short *)((longlong)plVar28 + 0xc))[1] = -1;
  *(undefined1 *)(plVar28 + 2) = 0;
  ((short *)((longlong)plVar28 + 0x12))[0] = 0x20;
  ((short *)((longlong)plVar28 + 0x12))[1] = -1;
  *(undefined4 *)(plVar28 + 3) = 0xffffffff;
  *(short *)plVar28 = (short)param_1[2];
  *(short *)((longlong)plVar28 + 2) = *(short *)((longlong)param_1 + 0x1c);
  *(short *)((longlong)plVar28 + 4) = (short)param_1[4];
  *(short *)((longlong)plVar28 + 6) = sVar36;
  *(short *)(plVar28 + 1) = sVar16;
  *(short *)((longlong)plVar28 + 10) = sStack_100;
  *(undefined4 *)((longlong)plVar28 + 0xc) = uStack_f8;
  *(short *)((longlong)plVar28 + 0x12) = sVar44;
  plStack_e0 = plVar28;
  sVar13 = (**(code **)(*param_1 + 0xd8))(param_1);
  if (sVar13 == 0x25) {
    *(byte *)(plVar28 + 2) = *(byte *)(plVar28 + 2) | 4;
    *(short *)((longlong)plVar28 + 0x14) = sStack_108;
    *(undefined4 *)(plVar28 + 3) = uStack_fc;
  }
  iVar18 = (int)((longlong)_DAT_1423f3ac8 - _DAT_1423f3ac0 >> 3);
  plStack_f0 = plVar28;
  if (iVar18 == 0) {
LAB_140592cd1:
    if (_DAT_1423f3ac8 == _DAT_1423f3ad0) {
      FUN_140072200(&DAT_1423f3ac0,_DAT_1423f3ac8,&plStack_f0);
    }
    else {
      *_DAT_1423f3ac8 = plVar28;
      _DAT_1423f3ac8 = _DAT_1423f3ac8 + 1;
    }
  }
  else {
    psVar6 = *(short **)(_DAT_1423f3ac0 + -8 + (longlong)iVar18 * 8);
    if ((*psVar6 < (short)*plVar28) ||
       (((short)*plVar28 == *psVar6 &&
        ((psVar6[1] < *(short *)((longlong)plVar28 + 2) ||
         ((*(short *)((longlong)plVar28 + 2) == psVar6[1] &&
          (psVar6[2] < *(short *)((longlong)plVar28 + 4))))))))) goto LAB_140592cd1;
    FUN_140a60420(&DAT_1423f3970,plVar28,0,iVar18 + -1);
  }
  FUN_1414c3bf0(&DAT_1423f3970,(short)param_1[2],*(short *)((longlong)param_1 + 0x1c),
                (short)param_1[4]);
LAB_140592d12:
  cVar12 = FUN_140595d80(param_1);
  if (cVar12 == '\0') {
    sStack_108 = CONCAT11(sStack_108._1_1_,cVar11);
    if (cStack_106 == '\0') goto LAB_140593161;
  }
  else {
    if (cStack_106 == '\0') goto LAB_140593161;
    cVar11 = '\x01';
    sStack_108 = CONCAT11(sStack_108._1_1_,1);
  }
  if ((_DAT_1418be238 == 0) &&
     (uVar48 = (uint)(short)param_1[1], uVar45 = uVar48,
     (int)uVar48 <= *(int *)((longlong)param_1 + 0x14))) {
    do {
      uVar37 = (uint)*(short *)((longlong)param_1 + 0xc);
      sVar13 = (short)uVar45;
      uVar41 = uVar37;
      if ((int)uVar37 <= (int)param_1[3]) {
        do {
          lVar25 = param_1[4];
          cVar12 = (**(code **)(*param_1 + 0x130))(param_1);
          sVar36 = (short)uVar41;
          if ((cVar12 != '\0') && ((int)(short)lVar25 == (int)param_1[4])) {
            cVar12 = (**(code **)(*param_1 + 0x140))(param_1);
            if ((cVar12 == '\0') || (param_1[6] == 0)) {
              if (((((int)param_1[1] <= (int)uVar48) &&
                   ((int)uVar48 <= *(int *)((longlong)param_1 + 0x14))) &&
                  (*(int *)((longlong)param_1 + 0xc) <= (int)uVar37)) &&
                 ((int)uVar37 <= (int)param_1[3])) goto LAB_140592dfd;
            }
            else {
              cVar12 = FUN_140571c90(param_1,uVar45 & 0xffff,uVar41 & 0xffff,(short)lVar25);
              if (cVar12 != '\0') {
LAB_140592dfd:
                sVar16 = (short)param_1[4];
                sVar32 = sVar36 >> 4;
                sVar17 = sVar13 >> 4;
                if ((((sVar13 < 0) || (_DAT_14250a55c <= (int)uVar48)) ||
                    ((sVar36 < 0 || ((_DAT_14250a560 <= (int)uVar37 || (sVar16 < 0)))))) ||
                   (_DAT_14250a564 <= sVar16)) {
LAB_140592ee6:
                  if (-1 < sVar13) goto LAB_140592ef4;
LAB_140592faf:
                  sVar16 = (short)param_1[4];
                  if (sVar13 < 0) goto LAB_140593046;
                }
                else {
                  if (_DAT_14250a528 == 0) {
                    sVar16 = (short)param_1[4];
                  }
                  else {
                    lVar25 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(_DAT_14250a528 + (longlong)sVar17 * 8) +
                                (longlong)sVar32 * 8) + (longlong)sVar16 * 8);
                    if (lVar25 == 0) goto LAB_140592ee6;
                    uVar41 = uVar48 & 0x8000000f;
                    if ((int)uVar41 < 0) {
                      uVar41 = (uVar41 - 1 | 0xfffffff0) + 1;
                    }
                    uVar20 = uVar37 & 0x8000000f;
                    if ((int)uVar20 < 0) {
                      uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                    }
                    puVar1 = (uint *)(lVar25 + 0x2a0 +
                                     ((longlong)(int)uVar41 * 0x10 + (longlong)(int)uVar20) * 4);
                    *puVar1 = *puVar1 & 0xffffff7f;
                    sVar16 = (short)param_1[4];
                  }
LAB_140592ef4:
                  if ((((_DAT_14250a55c <= (int)uVar48) || (sVar36 < 0)) ||
                      (_DAT_14250a560 <= (int)uVar37)) ||
                     ((sVar16 < 0 || (_DAT_14250a564 <= sVar16)))) goto LAB_140592faf;
                  if (_DAT_14250a528 != 0) {
                    lVar25 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(_DAT_14250a528 + (longlong)sVar17 * 8) +
                                (longlong)sVar32 * 8) + (longlong)sVar16 * 8);
                    if (lVar25 != 0) {
                      uVar41 = uVar48 & 0x8000000f;
                      if ((int)uVar41 < 0) {
                        uVar41 = (uVar41 - 1 | 0xfffffff0) + 1;
                      }
                      uVar20 = uVar37 & 0x8000000f;
                      if ((int)uVar20 < 0) {
                        uVar20 = (uVar20 - 1 | 0xfffffff0) + 1;
                      }
                      puVar1 = (uint *)(lVar25 + 0x2a0 +
                                       ((longlong)(int)uVar41 * 0x10 + (longlong)(int)uVar20) * 4);
                      *puVar1 = *puVar1 & 0xfffffeff;
                    }
                    goto LAB_140592faf;
                  }
                  sVar16 = (short)param_1[4];
                }
                if (((((int)uVar48 < _DAT_14250a55c) && (-1 < sVar36)) &&
                    (((int)uVar37 < _DAT_14250a560 &&
                     (((-1 < sVar16 && (sVar16 < _DAT_14250a564)) && (_DAT_14250a528 != 0)))))) &&
                   (lVar25 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(_DAT_14250a528 + (longlong)sVar17 * 8) +
                                (longlong)sVar32 * 8) + (longlong)sVar16 * 8), lVar25 != 0)) {
                  uVar41 = uVar48 & 0x8000000f;
                  if ((int)uVar41 < 0) {
                    uVar41 = (uVar41 - 1 | 0xfffffff0) + 1;
                  }
                  uVar37 = uVar37 & 0x8000000f;
                  if ((int)uVar37 < 0) {
                    uVar37 = (uVar37 - 1 | 0xfffffff0) + 1;
                  }
                  puVar1 = (uint *)(lVar25 + 0x6a0 +
                                   ((longlong)(int)uVar41 * 0x10 + (longlong)(int)uVar37) * 4);
                  *puVar1 = *puVar1 & 0xffc3ffff;
                }
              }
            }
          }
LAB_140593046:
          uVar41 = (uint)(ushort)(sVar36 + 1U);
          uVar37 = (uint)(short)(sVar36 + 1U);
        } while ((int)uVar37 <= (int)param_1[3]);
      }
      uVar48 = (uint)(short)(sVar13 + 1U);
      uVar45 = (uint)(ushort)(sVar13 + 1U);
    } while ((int)uVar48 <= *(int *)((longlong)param_1 + 0x14));
  }
  plVar28 = _DAT_142408648;
  if (_DAT_142408648 != (longlong *)0x0) {
    do {
      lVar25 = *plVar28;
      if ((*(short *)(lVar25 + 0x14) == 0xe1) || ((*(short *)(lVar25 + 0x14) - 2U & 0xfffd) == 0)) {
        sVar13 = *(short *)(lVar25 + 0x20);
        sVar36 = *(short *)(lVar25 + 0x1e);
        sVar16 = *(short *)(lVar25 + 0x1c);
        cVar11 = (**(code **)(*param_1 + 0x130))(param_1);
        if ((cVar11 == '\0') || ((int)sVar13 != (int)param_1[4])) goto LAB_1405930f8;
        cVar11 = (**(code **)(*param_1 + 0x140))(param_1);
        if ((cVar11 == '\0') || (param_1[6] == 0)) {
          if (((int)param_1[1] <= (int)sVar16) &&
             ((((int)sVar16 <= *(int *)((longlong)param_1 + 0x14) &&
               (*(int *)((longlong)param_1 + 0xc) <= (int)sVar36)) &&
              ((int)sVar36 <= (int)param_1[3])))) goto LAB_1405933fc;
          goto LAB_1405930f8;
        }
        cVar11 = FUN_140571c90(param_1,sVar16,sVar36,sVar13);
        if (cVar11 == '\0') goto LAB_1405930f8;
LAB_1405933fc:
        plVar30 = (longlong *)plVar28[2];
        if (*plVar28 != 0) {
          FUN_140a812d0();
        }
      }
      else {
LAB_1405930f8:
        plVar30 = (longlong *)plVar28[2];
      }
      plVar28 = plVar30;
    } while (plVar30 != (longlong *)0x0);
    cVar11 = (char)sStack_108;
  }
  cVar12 = (**(code **)(*param_1 + 0xe8))(param_1);
  if ((cVar12 != '\0') &&
     (uVar45 = (uint)(short)param_1[1], (int)uVar45 <= *(int *)((longlong)param_1 + 0x14))) {
    do {
      uVar48 = (uint)*(short *)((longlong)param_1 + 0xc);
      if ((int)uVar48 <= (int)param_1[3]) {
        do {
          FUN_1414cc2c0(&DAT_1423f3970,uVar45 & 0xffff,uVar48 & 0xffff,1);
          uVar40 = (short)uVar48 + 1;
          uVar48 = (uint)uVar40;
        } while ((int)(short)uVar40 <= (int)param_1[3]);
      }
      uVar40 = (short)uVar45 + 1;
      uVar45 = (uint)uVar40;
    } while ((int)(short)uVar40 <= *(int *)((longlong)param_1 + 0x14));
  }
LAB_140593161:
  plVar28 = plStack_e8;
  cVar12 = cStack_106;
  if ((plStack_e8 != (longlong *)0x0) && (lVar25 = plStack_e8[0x28], lVar25 != 0)) {
    if ((*(byte *)(lVar25 + 0x14) & 2) == 0) {
      iVar18 = (int)*(short *)(lVar25 + 8);
      uVar45 = FUN_140ece790();
      if ((int)((uVar45 + (int)((longlong)((ulonglong)uVar45 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x1999999a) < iVar18) {
        *(short *)(plVar28[0x28] + 0x12) = *(short *)(plVar28[0x28] + 0x12) + 1;
      }
      uVar45 = FUN_140ece790();
      if ((int)((uVar45 + (int)((longlong)((ulonglong)uVar45 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0xccccccd) < iVar18) {
        *(short *)(plVar28[0x28] + 0x12) = *(short *)(plVar28[0x28] + 0x12) + 1;
      }
      uVar45 = FUN_140ece790();
      if ((int)((uVar45 + (int)((longlong)((ulonglong)uVar45 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x8888889) < iVar18) {
        *(short *)(plVar28[0x28] + 0x12) = *(short *)(plVar28[0x28] + 0x12) + 1;
      }
      uVar45 = FUN_140ece790();
      if ((int)((uVar45 + (int)((longlong)((ulonglong)uVar45 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x6666667) < iVar18) {
        *(short *)(plVar28[0x28] + 0x12) = *(short *)(plVar28[0x28] + 0x12) + 1;
      }
      uVar45 = FUN_140ece790();
      if (((int)((uVar45 + (int)((longlong)((ulonglong)uVar45 * 0x100000003) >> 0x3f) * 0x7fffffff)
                / 0x51eb852) < iVar18) &&
         (uVar45 = FUN_140ece790(),
         uVar45 + (int)((longlong)((ulonglong)uVar45 * 0x100000003) >> 0x3f) * 0x7fffffff <
         0x2aaaaaab)) {
        *(short *)(plVar28[0x28] + 0x12) = *(short *)(plVar28[0x28] + 0x12) + 1;
      }
      if (((cVar12 != '\0') && (*(short *)(plVar28[0x28] + 0x12) == 5)) &&
         (iVar22 = *(int *)plVar28[0x28], iVar22 != -1)) {
        lVar25 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
        uVar43 = 0;
        uVar35 = uVar43;
        if ((lVar25 != 0) && (iVar24 = (int)lVar25 + -1, uVar34 = uVar43, -1 < iVar24)) {
          do {
            iVar33 = (int)uVar34 + iVar24 >> 1;
            uVar35 = *(ulonglong *)(_DAT_14251c198 + (longlong)iVar33 * 8);
            iVar42 = *(int *)(uVar35 + 0xe0);
            if (iVar42 == iVar22) break;
            iVar9 = iVar33 + -1;
            if (iVar42 < iVar22) {
              uVar34 = (ulonglong)(iVar33 + 1);
              iVar9 = iVar24;
            }
            iVar24 = iVar9;
            uVar35 = uVar43;
          } while ((int)uVar34 <= iVar24);
        }
        if (uVar35 != 0) {
          alStack_58[1] = 0;
          alStack_58[2] = 0;
          alStack_58[3] = 0xf;
          alStack_58[0] = 0;
          if (((*(longlong *)(uVar35 + 0x130) == 0) ||
              (lVar25 = *(longlong *)(*(longlong *)(uVar35 + 0x130) + 0x58), lVar25 == 0)) ||
             ((*(int *)(lVar25 + 0x30) == -1 || (lVar25 = FUN_140073ba0(0x14250a168), lVar25 == 0)))
             ) {
            lVar25 = uVar35 + 0x38;
          }
          else {
            lVar25 = FUN_140c521e0(lVar25);
          }
          if ((lVar25 != 0) && (*(char *)(lVar25 + 0x72) != '\0')) {
            FUN_140aadad0(lVar25,alStack_58);
          }
          FUN_140071040(alStack_58,&UNK_14167e520);
          iVar22 = *(int *)(uVar35 + 0xd8);
          iVar24 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
          if ((iVar24 != 0) && (iVar22 != -1)) {
            iVar42 = 0;
            iVar24 = iVar24 + -1;
            if (-1 < iVar24) {
              do {
                iVar33 = iVar42 + iVar24 >> 1;
                lVar25 = *(longlong *)(_DAT_142407530 + (longlong)iVar33 * 8);
                if (*(int *)(lVar25 + 0x130) == iVar22) goto LAB_1405934b4;
                iVar9 = iVar33 + -1;
                if (*(int *)(lVar25 + 0x130) < iVar22) {
                  iVar9 = iVar24;
                  iVar42 = iVar33 + 1;
                }
                iVar24 = iVar9;
              } while (iVar42 <= iVar24);
            }
          }
          lVar25 = 0;
LAB_1405934b4:
          if (lVar25 != 0) {
            uStack_84 = 0xffffffff;
            uStack_80 = 0;
            uStack_7c = 100;
            uStack_70 = 0;
            uStack_68 = 0;
            uStack_60 = 0;
            uStack_88 = 9;
            if (((*(longlong *)(lVar25 + 0xa98) != 0) && ((*(uint *)(lVar25 + 0x110) & 0x502) != 2))
               && ((*(uint *)(lVar25 + 0x118) >> 0xc & 1) == 0)) {
              if ((*(uint *)(lVar25 + 0x118) >> 10 & 1) == 0) {
                if (*(longlong *)(lVar25 + 0xd80) == 0) {
                  if ((*(int *)(lVar25 + 0x1280) < 9) ||
                     (-1 < *(char *)(*(longlong *)(lVar25 + 0x1278) + 8))) {
                    if (((*(uint *)(lVar25 + 0x82c) & 0x1000) == 0) &&
                       ((*(uint *)(lVar25 + 0x828) & 0x1000) != 0)) {
                      uVar45 = 0;
                    }
                    else {
                      uVar45 = 1;
                    }
                  }
                  else {
                    uVar45 = *(uint *)(lVar25 + 0x82c) >> 0xc & 0xffffff01;
                  }
                }
                else {
                  uVar45 = 0;
                }
              }
              else {
                uVar45 = 0;
              }
              FUN_140e317c0(*(longlong *)(lVar25 + 0xa98) + 0x248,&uStack_88,uVar45);
            }
          }
          uStack_cc = 0;
          uStack_c8 = 0x8ad08ad0;
          uStack_c4 = 0x8ad0;
          uStack_c0 = 0;
          uStack_b8 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0xffffffffffffffff;
          uStack_a0 = 0xffffffff;
          uStack_9c = 0;
          uStack_98 = 0xffffffff;
          uStack_d8 = 0x30063;
          uStack_d4 = 1;
          uStack_bc = 2000;
          sStack_d2 = (short)plVar28[2];
          sStack_d0 = *(short *)((longlong)plVar28 + 0x1c);
          sStack_ce = (short)plVar28[4];
          FUN_1400e5250(0x142505cd0,alStack_58,&uStack_d8);
          plVar30 = (longlong *)FUN_1415530e0(0x48);
          *plVar30 = (longlong)&UNK_1416f8818;
          *(undefined4 *)(plVar30 + 3) = 0;
          plVar30[2] = 0;
          *(undefined4 *)(plVar30 + 1) = 0;
          ((short *)((longlong)plVar30 + 0xc))[0] = -1;
          ((short *)((longlong)plVar30 + 0xc))[1] = -1;
          plStack_e0 = plVar30;
          puVar31 = (undefined1 *)func_0x000141553434();
          plVar30[2] = (longlong)puVar31;
          *puVar31 = 0;
          *(undefined4 *)(plVar30 + 3) = 1;
          if (_DAT_14251c0f0 == 0) {
            *(byte *)plVar30[2] = *(byte *)plVar30[2] | 1;
          }
          *(int *)(plVar30 + 4) = _DAT_14216c58c;
          _DAT_14216c58c = _DAT_14216c58c + 1;
          FUN_1400bbd00(plVar30,0x14251c138);
          iVar22 = (int)(_DAT_14251c778 - _DAT_14251c770 >> 3);
          if (0 < iVar22) {
            FUN_1400bb4a0((int)plVar30[4],
                          *(longlong *)(_DAT_14251c770 + -8 + (longlong)iVar22 * 8) + 8);
          }
          if (_DAT_14251c798 != 0) {
            FUN_1400ffe80(_DAT_14251c798,(int)plVar30[4],_DAT_142167754,_DAT_1423aa348);
          }
          plVar30[5] = -1;
          *(undefined4 *)(plVar30 + 6) = 0xffffffff;
          ((short *)((longlong)plVar30 + 0x34))[0] = 10;
          ((short *)((longlong)plVar30 + 0x34))[1] = 0;
          *plVar30 = (longlong)&UNK_141677ff8;
          plVar30[7] = -1;
          *(undefined4 *)(plVar30 + 8) = 0xffffffff;
          *(undefined4 *)(plVar30 + 5) = *(undefined4 *)(uVar35 + 0xe0);
          *(int *)((longlong)plVar30 + 0x34) = iVar18;
          *(undefined4 *)((longlong)plVar30 + 0x2c) = _DAT_1423b5af8;
          *(undefined4 *)(plVar30 + 6) = _DAT_1423b5af4;
          sVar13 = (**(code **)(*plVar28 + 0xd0))(plVar28);
          *(short *)(plVar30 + 7) = sVar13;
          sVar13 = (**(code **)(*plVar28 + 0xd8))(plVar28);
          *(short *)((longlong)plVar30 + 0x3a) = sVar13;
          uVar19 = (**(code **)*plVar28)(plVar28);
          *(undefined4 *)((longlong)plVar30 + 0x3c) = uVar19;
          *(int *)(plVar30 + 8) = (int)plVar28[10];
          *(undefined4 *)(plVar30 + 1) = _DAT_142167754;
          *(undefined4 *)((longlong)plVar30 + 0xc) = _DAT_1423aa348;
          (**(code **)(*plVar30 + 0x128))(plVar30);
          *(int *)(plVar28[0x28] + 4) = (int)plVar30[4];
          FUN_140bceab0(uVar35,(int)plVar30[4]);
          if (0xf < (ulonglong)alStack_58[3]) {
            uVar35 = alStack_58[3] + 1;
            lVar25 = alStack_58[0];
            if (0xfff < uVar35) {
              uVar35 = alStack_58[3] + 0x28;
              lVar25 = *(longlong *)(alStack_58[0] + -8);
              if (0x1f < (alStack_58[0] - lVar25) - 8U) {
                _invalid_parameter_noinfo_noreturn();
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            func_0x0001415530d0(lVar25,uVar35);
          }
        }
      }
      *(uint *)(plVar28[0x28] + 0x14) = *(uint *)(plVar28[0x28] + 0x14) | 2;
    }
    FUN_140595a50(plVar28);
  }
  lVar25 = (**(code **)(*param_1 + 0xb8))(param_1);
  if (lVar25 != 0) {
    FUN_140d681d0(0x142411580,param_1);
  }
  DAT_1418cf5b1 = 1;
  if (cVar11 != '\0') {
    sStack_118 = (short)param_1[4] + 1;
    iStack_120 = CONCAT22(iStack_120._2_2_,(short)param_1[4] + -1);
    uStack_128 = CONCAT22(uStack_128._2_2_,(short)param_1[3] + 1);
    FUN_141058780(&DAT_1423f3970,(short)param_1[1] + -1,*(short *)((longlong)param_1 + 0x14) + 1,
                  *(short *)((longlong)param_1 + 0xc) + -1);
  }
  if ((DAT_1418c9608 != '\0') && (_DAT_1418c9614 == 7)) {
    iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
    if ((iVar18 == 0xd) &&
       (((sVar13 = (**(code **)(*param_1 + 0xd8))(param_1), sVar13 == 0 &&
         ((_DAT_1418c9610 & 4) == 0)) && (_DAT_1418c9610 = _DAT_1418c9610 | 4, _DAT_14266cf78 < 2)))
       ) {
      _DAT_14266cf78 = 2;
    }
    iVar18 = (**(code **)(*param_1 + 0xd0))(param_1);
    if (((iVar18 == 1) && ((_DAT_1418c9610 & 0x40) == 0)) &&
       (_DAT_1418c9610 = _DAT_1418c9610 | 0x40, _DAT_14266cf78 < 2)) {
      _DAT_14266cf78 = 2;
    }
  }
  FUN_1415530b0(alStack_58[4] ^ (ulonglong)auStack_148);
  return;
}

