/* PE:6aea05a1:02734000; RVA 0xdbfd70..0xdc1952; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_dbfd70(longlong *param_1,int param_2)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  ushort *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  code *pcVar9;
  bool bVar10;
  ushort uVar11;
  char cVar12;
  byte bVar13;
  char cVar14;
  byte bVar15;
  short sVar16;
  short sVar17;
  int iVar18;
  undefined4 uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong *plVar22;
  byte bVar23;
  int iVar24;
  undefined8 uVar25;
  longlong *plVar26;
  undefined *puVar27;
  longlong lVar28;
  longlong lVar29;
  ushort uVar30;
  uint uVar31;
  uint uVar32;
  undefined8 *****pppppuVar33;
  uint uVar34;
  ulonglong uVar35;
  bool bVar36;
  undefined1 auStack_178 [32];
  uint *puStack_158;
  undefined1 *puStack_150;
  short *psStack_148;
  int *piStack_140;
  ushort *puStack_138;
  undefined1 uStack_130;
  undefined2 uStack_128;
  uint uStack_120;
  byte bStack_118;
  short asStack_108 [2];
  short sStack_104;
  ushort uStack_102;
  ushort auStack_100 [2];
  int iStack_fc;
  ushort uStack_f8;
  short sStack_f6;
  short sStack_f4;
  short sStack_f2;
  uint uStack_f0;
  uint uStack_ec;
  longlong *aplStack_e8 [2];
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined2 uStack_d2;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  longlong *plStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  undefined8 ****ppppuStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  undefined8 ***pppuStack_50;
  undefined8 ***pppuStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _DAT_1418be040 ^ (ulonglong)auStack_178;
  uStack_ec = 0;
  lVar28 = param_1[0x1a];
  puVar5 = (ushort *)param_1[0x19];
  lVar20 = lVar28 - (longlong)puVar5;
  aplStack_e8[0] = param_1;
  while ((((lVar20 >> 1 != 0 && (*puVar5 == *(ushort *)(param_1 + 0x15))) &&
          (*(short *)param_1[0x1c] == *(short *)((longlong)param_1 + 0xaa))) &&
         (*(short *)param_1[0x1f] == *(short *)((longlong)param_1 + 0xac)))) {
    func_0x00014155486a(puVar5,puVar5 + 1,lVar28 - (longlong)(puVar5 + 1));
    param_1[0x1a] = param_1[0x1a] + -2;
    lVar28 = param_1[0x1c] + 2;
    func_0x00014155486a(param_1[0x1c],lVar28,param_1[0x1d] - lVar28);
    param_1[0x1d] = param_1[0x1d] + -2;
    lVar28 = param_1[0x1f] + 2;
    func_0x00014155486a(param_1[0x1f],lVar28,param_1[0x20] - lVar28);
    param_1[0x20] = param_1[0x20] + -2;
    lVar28 = param_1[0x1a];
    puVar5 = (ushort *)param_1[0x19];
    lVar20 = lVar28 - (longlong)puVar5;
  }
  if (((lVar28 - (longlong)puVar5 & 0xfffffffffffffffeU) == 0) ||
     (param_1[0x164] - param_1[0x163] >> 4 != 0)) goto LAB_140dc16e0;
  auStack_100[0] = *puVar5;
  sVar17 = *(short *)param_1[0x1c];
  uVar34 = (uint)sVar17;
  uStack_102 = *(ushort *)param_1[0x1f];
  iVar24 = (int)(short)param_1[0x15] - (int)(short)auStack_100[0];
  iVar18 = -iVar24;
  if (iVar18 < 0) {
    iVar18 = iVar24;
  }
  sStack_f6 = sVar17;
  if (1 < iVar18) goto LAB_140dc16e0;
  iVar24 = (int)*(short *)((longlong)param_1 + 0xaa) - uVar34;
  iVar18 = -iVar24;
  if (iVar18 < 0) {
    iVar18 = iVar24;
  }
  if (1 < iVar18) goto LAB_140dc16e0;
  iVar24 = (int)*(short *)((longlong)param_1 + 0xac) - (int)(short)uStack_102;
  iVar18 = -iVar24;
  if (iVar18 < 0) {
    iVar18 = iVar24;
  }
  if ((1 < iVar18) ||
     (cVar12 = FUN_1413800a0(param_1,(int)(short)auStack_100[0],sVar17,uStack_102), cVar12 != '\0'))
  goto LAB_140dc16e0;
  sVar16 = *(short *)((longlong)param_1 + 0xac);
  sVar2 = *(short *)((longlong)param_1 + 0xaa);
  sVar3 = (short)param_1[0x15];
  uStack_128 = func_0x0001400695b0(&DAT_1423f3970,sVar3,sVar2,sVar16);
  if ((sVar3 < 0) ||
     ((((_DAT_14250a55c <= sVar3 || (sVar2 < 0)) || (_DAT_14250a560 <= sVar2)) ||
      ((sVar16 < 0 || (_DAT_14250a564 <= sVar16)))))) {
LAB_140dc0070:
    bVar15 = (byte)asStack_108[0];
    uVar31 = uStack_ec;
  }
  else {
    if ((_DAT_14250a528 == 0) ||
       (lVar28 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)(sVar3 >> 4) * 8) +
                    (longlong)(sVar2 >> 4) * 8) + (longlong)sVar16 * 8), lVar28 == 0))
    goto LAB_140dc0070;
    uVar31 = (int)sVar3 & 0x8000000f;
    if ((int)uVar31 < 0) {
      uVar31 = (uVar31 - 1 | 0xfffffff0) + 1;
    }
    uVar32 = (int)sVar2 & 0x8000000f;
    if ((int)uVar32 < 0) {
      uVar32 = (uVar32 - 1 | 0xfffffff0) + 1;
    }
    uVar32 = *(uint *)(lVar28 + 0x2a0 +
                      ((longlong)(short)uVar31 * 0x10 + (longlong)(short)uVar32) * 4);
    bVar13 = (byte)uVar32 & 1;
    bVar15 = bVar13 + 2;
    if ((uVar32 & 2) == 0) {
      bVar15 = bVar13;
    }
    uVar31 = uVar32 & 0x200000;
    if ((uVar32 & 4) != 0) {
      bVar15 = bVar15 + 4;
    }
  }
  uVar19 = FUN_141360970(param_1,0,0);
  uVar11 = auStack_100[0];
  uStack_130 = 1;
  puStack_138 = (ushort *)((ulonglong)puStack_138 & 0xffffffffffffff00);
  piStack_140 = (int *)CONCAT44(piStack_140._4_4_,uVar19);
  psStack_148 = (short *)CONCAT62(psStack_148._2_6_,uStack_102);
  puStack_150 = (undefined1 *)CONCAT62(puStack_150._2_6_,sVar17);
  uVar35 = (ulonglong)(short)auStack_100[0];
  puStack_158 = (uint *)CONCAT62(puStack_158._2_6_,auStack_100[0]);
  uStack_120 = uVar31;
  bStack_118 = bVar15;
  cVar12 = FUN_140dd9700(&DAT_1423f3970,(short)param_1[0x15],
                         *(undefined2 *)((longlong)param_1 + 0xaa),
                         *(undefined2 *)((longlong)param_1 + 0xac));
  if ((cVar12 == '\0') ||
     ((uVar21 = func_0x000140069640(&DAT_1423f3970,uVar11,sVar17), (uVar21 & 8) != 0 &&
      ((*(uint *)(param_1 + 0x22) & 0x8000) == 0)))) goto LAB_140dc16e0;
  sVar16 = (short)param_1[0x15];
  sStack_f2 = *(short *)((longlong)param_1 + 0xaa);
  sStack_f4 = *(short *)((longlong)param_1 + 0xac);
  puStack_158 = (uint *)CONCAT71(puStack_158._1_7_,1);
  sStack_104 = sVar16;
  FUN_14135a890(param_1,uVar11,sVar17);
  bVar10 = false;
  if ((*(short *)((longlong)param_1 + 0x4cc) == -30000) &&
     (*(int *)((longlong)param_1 + 0x4d4) == -1)) {
    if (((*(byte *)((longlong)param_1 + 0x114) & 1) != 0) ||
       ((*(uint *)(param_1 + 0x23) & 0x40000) != 0)) {
      lVar28 = 2;
      goto LAB_140dc01b5;
    }
    if ((*(uint *)(param_1 + 0x22) & 0x8000) == 0) {
      lVar28 = 0;
      cVar12 = FUN_1407f9da0(param_1);
      if (cVar12 != '\0') {
        lVar28 = 1;
        goto LAB_140dc01b5;
      }
    }
    else {
      lVar28 = 3;
    }
  }
  else {
    lVar28 = 4;
LAB_140dc01b5:
    bVar10 = true;
  }
  uVar30 = uStack_102;
  iVar18 = *(int *)((longlong)param_1 + lVar28 * 4 + 0xde8);
  lVar20 = 0;
  if ((((iVar18 < 0) ||
       (lVar6 = *(longlong *)(param_1[0xbf] + 0xe8 + lVar28 * 0x18), lVar20 = 0,
       (ulonglong)(*(longlong *)(param_1[0xbf] + 0xf0 + lVar28 * 0x18) - lVar6 >> 3) <=
       (ulonglong)(longlong)iVar18)) ||
      (lVar20 = *(longlong *)(lVar6 + (longlong)iVar18 * 8), lVar20 == 0)) ||
     (*(int *)(lVar20 + 8) < 1)) {
    *(undefined4 *)(param_1 + 0x99) = 0;
    bVar15 = 0;
    goto LAB_140dc0384;
  }
  sVar2 = *(short *)((longlong)param_1 + 0xaa);
  bVar15 = sVar2 < sStack_f2 | 2;
  if (sVar2 <= sStack_f2) {
    bVar15 = sVar2 < sStack_f2;
  }
  bVar13 = bVar15 | 8;
  if (sVar16 <= (short)param_1[0x15]) {
    bVar13 = bVar15;
  }
  bVar15 = bVar13 | 4;
  if ((short)param_1[0x15] <= sVar16) {
    bVar15 = bVar13;
  }
  uVar21 = (ulonglong)bVar15;
  if (bVar10) {
    uVar21 = (ulonglong)(bVar15 | 0x20);
    if (sStack_f4 <= *(short *)((longlong)param_1 + 0xac)) {
      uVar21 = (ulonglong)bVar15;
    }
    if (sStack_f4 < *(short *)((longlong)param_1 + 0xac)) {
      uVar21 = (ulonglong)(byte)((byte)uVar21 | 0x10);
    }
  }
  bVar13 = 0;
  bVar15 = (byte)uVar21;
  if (((*(byte *)((longlong)param_1 + 0x4c4) ^ bVar15) & 0x30) != 0) goto LAB_140dc02cc;
  switch(*(byte *)((longlong)param_1 + 0x4c4) & 0xf) {
  case 1:
    bVar13 = bVar15;
    goto code_r0x000140dc02c9;
  case 2:
    bVar13 = (byte)(uVar21 >> 1);
    goto code_r0x000140dc02c9;
  case 4:
    bVar13 = (byte)(uVar21 >> 2);
    goto code_r0x000140dc02c9;
  case 5:
    if (((uVar21 & 5) != 0) && ((uVar21 & 10) == 0)) {
      bVar13 = 1;
    }
    break;
  case 6:
    if (((uVar21 & 6) != 0) && ((uVar21 & 9) == 0)) {
      bVar13 = 1;
    }
    break;
  case 8:
    bVar13 = bVar15 >> 3;
code_r0x000140dc02c9:
    bVar13 = bVar13 & 1;
    break;
  case 9:
    if (((uVar21 & 9) != 0) && ((uVar21 & 6) == 0)) {
      bVar13 = 1;
    }
    break;
  case 10:
    if (((uVar21 & 10) == 0) || ((uVar21 & 5) != 0)) break;
    bVar23 = *(byte *)((longlong)param_1 + 0x4c4);
    goto code_r0x000140dc02db;
  }
LAB_140dc02cc:
  bVar23 = *(byte *)((longlong)param_1 + 0x4c4);
  if (bVar13 == 0) {
    *(uint *)(param_1 + 0x99) = (uint)(bVar23 == 0);
  }
  else {
code_r0x000140dc02db:
    iVar18 = (int)param_1[0x99];
    if (((bVar23 ^ bVar15) & 0xf) == 0) {
      iVar18 = iVar18 + 1;
LAB_140dc0354:
      *(int *)(param_1 + 0x99) = iVar18;
    }
    else if (*(int *)(lVar20 + 0xc) < iVar18) {
      iVar18 = iVar18 + -1;
      goto LAB_140dc0354;
    }
    if (*(int *)(lVar20 + 8) < iVar18) {
      *(int *)(param_1 + 0x99) = *(int *)(lVar20 + 8);
    }
  }
LAB_140dc0384:
  *(byte *)((longlong)param_1 + 0x4c4) = bVar15;
  if (_DAT_1418be238 == 1) {
    iVar18 = *(int *)((longlong)param_1 + 0x6ac);
    if ((*(uint *)(param_1 + 0x22) & 0x40000) == 0) {
      if (param_2 < 0x1d) {
        if (param_2 < 10) {
          if (8 < param_2) goto LAB_140dc045d;
          uVar31 = (0x13 - param_2) * iVar18;
          iVar18 = (int)uVar31 / 10 + ((int)uVar31 >> 0x1f);
          uVar31 = uVar31 >> 0x1f;
        }
        else {
          uVar31 = (9 - param_2) * 1000;
        }
        iVar18 = iVar18 + uVar31;
        goto LAB_140dc045d;
      }
    }
    else {
      if (((lVar20 == 0) || (*(int *)(lVar20 + 0x1c) != 0)) && (param_2 < 9)) {
        iVar18 = (iVar18 + param_2 * -1000) / 2;
LAB_140dc045d:
        iVar24 = 0;
        if (-1 < iVar18) {
          iVar24 = iVar18;
        }
        iVar24 = iVar24 / 1000;
        if (iVar24 < 500) goto LAB_140dc03d0;
        iVar24 = 500;
      }
      else {
        iVar24 = 0;
LAB_140dc03d0:
        if (iVar24 < 1) goto LAB_140dc0491;
      }
      puStack_150 = (undefined1 *)CONCAT62(puStack_150._2_6_,(short)iVar24);
      puStack_158 = (uint *)CONCAT62(puStack_158._2_6_,uStack_102);
      FUN_140dddeb0(0x14266bbb0,0,uVar11,sVar17);
    }
LAB_140dc0491:
    if ((_DAT_1418be238 == 1) &&
       ((param_1 == _DAT_142407590 ||
        ((((*(uint *)(param_1 + 0x22) & 0x1000000) != 0 ||
          ((*(uint *)((longlong)param_1 + 0x11c) & 0x40000) != 0)) &&
         ((_DAT_142407590 != (longlong *)0x0 &&
          (*(int *)((longlong)_DAT_142407590 + 0x3dc) == (int)param_1[0x26])))))))) {
      cVar12 = func_0x00014024b990(&DAT_1423f3970,uVar11,sVar17,uVar30);
      cVar14 = FUN_1407f9da0(param_1);
      if (cVar14 != '\0') {
        puStack_150 = (undefined1 *)((ulonglong)puStack_150 & 0xffffffff00000000);
        puStack_158 = (uint *)((ulonglong)puStack_158 & 0xffffffffffffff00);
        cVar14 = FUN_1414c7110(&DAT_1423f3970,uVar11,sVar17,uVar30);
        if ((cVar14 != '\0') || ('\x03' < cVar12)) goto LAB_140dc053a;
        uVar25 = 0x1d4c;
        goto LAB_140dc0d47;
      }
LAB_140dc053a:
      if (cVar12 < '\x01') {
        uStack_f8 = func_0x0001400695b0(&DAT_1423f3970,uVar11,sVar17,uVar30);
        if (uStack_f8 < 0x16a) {
          if (uStack_f8 != 0x169) {
            switch(uStack_f8) {
            case 1:
            case 0x20:
              goto LAB_140dc0d36;
            case 2:
            case 0x59:
            case 0x5a:
              break;
            default:
              goto LAB_140dc0649;
            case 0x22:
              goto code_r0x000140dc063a;
            }
          }
LAB_140dc05fa:
          FUN_1407fdb30(0x1b61);
        }
        else {
          switch(uStack_f8) {
          case 0x16a:
          case 0x16b:
          case 0x16c:
          case 0x16d:
          case 0x16e:
          case 0x16f:
          case 0x170:
            goto LAB_140dc05fa;
          default:
LAB_140dc0649:
            iVar18 = iStack_fc;
            if ((((((-1 < (short)uVar11) && ((short)uVar11 < _DAT_14250a55c)) && (-1 < sVar17)) &&
                 (((int)uVar34 < _DAT_14250a560 && (-1 < (short)uVar30)))) &&
                ((short)uVar30 < _DAT_14250a564)) &&
               ((_DAT_14250a528 != 0 &&
                (lVar28 = *(longlong *)
                           (*(longlong *)
                             (*(longlong *)(_DAT_14250a528 + ((longlong)uVar35 >> 4) * 8) +
                             (longlong)(sVar17 >> 4) * 8) + (longlong)(short)uVar30 * 8),
                uVar30 = uStack_102, lVar28 != 0)))) {
              uVar34 = uVar34 & 0x8000000f;
              if ((int)uVar34 < 0) {
                uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
              }
              uVar31 = (int)(short)uVar11 & 0x8000000f;
              if ((int)uVar31 < 0) {
                uVar31 = (uVar31 - 1 | 0xfffffff0) + 1;
              }
              asStack_108[0] = -1;
              uStack_f0 = uStack_f0 & 0xffffff00;
              plVar7 = *(longlong **)(lVar28 + 0x10);
              for (plVar26 = *(longlong **)(lVar28 + 8); plVar26 < plVar7; plVar26 = plVar26 + 1) {
                puVar8 = (undefined8 *)*plVar26;
                sVar17 = (**(code **)*puVar8)(puVar8);
                if (((sVar17 == 3) && (*(short *)(puVar8 + 2) == 1)) &&
                   (lVar28 = (longlong)(short)uVar34 + (longlong)(short)uVar31 * 0x10,
                   (byte)uStack_f0 < *(byte *)((longlong)puVar8 + lVar28 + 0x12))) {
                  asStack_108[0] = *(short *)(puVar8 + 1);
                  iStack_fc = *(int *)((longlong)puVar8 + 0xc);
                  bVar15 = *(byte *)((longlong)puVar8 + lVar28 + 0x12);
                  uStack_f0 = (uint)bVar15;
                  iVar18 = (int)(bVar15 - 0x37) / 2;
                  if (iVar18 < 1) {
                    iVar18 = 1;
                  }
                }
              }
              uVar35 = (ulonglong)auStack_100[0];
              sVar17 = sStack_f6;
              uVar30 = uStack_102;
            }
            if (asStack_108[0] == -1) {
              sVar16 = (short)uVar35;
              if (((((-1 < sVar16) && (sVar16 < _DAT_14250a55c)) &&
                   ((-1 < sVar17 && ((sVar17 < _DAT_14250a560 && (-1 < (short)uVar30)))))) &&
                  ((short)uVar30 < _DAT_14250a564)) &&
                 ((_DAT_14250a528 != 0 &&
                  (lVar28 = *(longlong *)
                             (*(longlong *)
                               (*(longlong *)(_DAT_14250a528 + ((longlong)sVar16 >> 4) * 8) +
                               (longlong)(sVar17 >> 4) * 8) + (longlong)(short)uVar30 * 8),
                  lVar28 != 0)))) {
                uVar34 = (int)sVar17 & 0x8000000f;
                if ((int)uVar34 < 0) {
                  uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
                }
                uVar31 = (int)sVar16 & 0x8000000f;
                if ((int)uVar31 < 0) {
                  uVar31 = (uVar31 - 1 | 0xfffffff0) + 1;
                }
                asStack_108[0] = -1;
                uStack_f0 = uStack_f0 & 0xffffff00;
                plVar7 = *(longlong **)(lVar28 + 0x10);
                for (plVar26 = *(longlong **)(lVar28 + 8); plVar26 < plVar7; plVar26 = plVar26 + 1)
                {
                  puVar8 = (undefined8 *)*plVar26;
                  sVar17 = (**(code **)*puVar8)(puVar8);
                  if (sVar17 == 3) {
                    sVar17 = *(short *)(puVar8 + 2);
                    if ((((sVar17 == 0) || (sVar17 == 3)) || (sVar17 == 4)) &&
                       (lVar28 = (longlong)(short)uVar34 + (longlong)(short)uVar31 * 0x10,
                       (byte)uStack_f0 < *(byte *)((longlong)puVar8 + lVar28 + 0x12))) {
                      asStack_108[0] = *(short *)(puVar8 + 1);
                      iStack_fc = *(int *)((longlong)puVar8 + 0xc);
                      bVar15 = *(byte *)((longlong)puVar8 + lVar28 + 0x12);
                      uStack_f0 = (uint)bVar15;
                      iVar18 = (int)(bVar15 - 0x37) / 2;
                      if (iVar18 < 1) {
                        iVar18 = 1;
                      }
                    }
                  }
                }
                uVar35 = (ulonglong)auStack_100[0];
                param_1 = aplStack_e8[0];
              }
LAB_140dc092f:
              if (asStack_108[0] == 0xc) {
                if (iVar18 < 0x16) {
LAB_140dc095f:
                  if (0xe5 < uStack_f8) {
                    switch(uStack_f8) {
                    case 0xe7:
                    case 0xe8:
                    case 0x158:
                    case 0x159:
                    case 0x15a:
                    case 0x15b:
                    case 0x17f:
                    case 0x180:
                    case 0x181:
                    case 0x182:
                    case 0x18a:
                    case 0x18b:
                    case 0x18c:
                    case 0x18d:
                      goto LAB_140dc09cd;
                    default:
code_r0x000140dc09b5:
                      switch(uStack_f8) {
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
                        goto LAB_140dc09cd;
                      default:
                        switch(uStack_f8) {
                        case 0x191:
                        case 0x192:
                        case 0x193:
                        case 0x194:
                        case 0x195:
                        case 0x196:
                        case 0x197:
                        case 0x198:
                        case 0x199:
                        case 0x19a:
                        case 0x19b:
                        case 0x19c:
                        case 0x1ba:
                        case 0x1bb:
                        case 0x1bc:
                        case 0x1bd:
                          iVar18 = 0x1b5d;
                          goto LAB_140dc0d2b;
                        }
                        if (iVar18 < 0x16) {
                          asStack_108[0] = -1;
LAB_140dc0a21:
                          puStack_138 = auStack_100;
                          piStack_140 = &iStack_fc;
                          psStack_148 = asStack_108;
                          puStack_150 = auStack_88;
                          puStack_158 = &uStack_f0;
                          FUN_1414e9ee0(&DAT_1423f3970,uVar35 & 0xffff,sStack_f6,uStack_102);
                          sVar16 = sStack_104;
                          if (asStack_108[0] == -1) goto LAB_140dc0d36;
                        }
                        else if (asStack_108[0] == -1) goto LAB_140dc0a21;
                        lVar28 = FUN_1414c6fe0(&DAT_1423f3970,asStack_108[0],iStack_fc);
                        lVar20 = FUN_1414c6fe0(&DAT_1423f3970,asStack_108[0],iStack_fc);
                        if (lVar20 != 0) {
                          if ((*(int *)(lVar20 + 0x298) < 6) ||
                             (-1 < *(char *)(*(longlong *)(lVar20 + 0x290) + 5))) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (bVar10) {
                            bVar15 = func_0x00014024ae20(uStack_f8);
                            iVar18 = (bVar15 ^ 1) + 0x1b5f;
                            goto LAB_140dc0d2b;
                          }
                        }
                        lVar20 = FUN_1414c6fe0(&DAT_1423f3970,asStack_108[0],iStack_fc);
                        if (lVar20 != 0) {
                          if ((*(int *)(lVar20 + 0x298) < 8) ||
                             ((*(byte *)(*(longlong *)(lVar20 + 0x290) + 7) & 0x10) == 0)) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (bVar10) {
                            iVar18 = 0x1b64;
                            goto LAB_140dc0d2b;
                          }
                        }
                        if (((asStack_108[0] == 0) && (-1 < iStack_fc)) &&
                           ((ulonglong)(longlong)iStack_fc <
                            (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3))) {
                          lVar20 = *(longlong *)(_DAT_14250ed48 + (longlong)iStack_fc * 8);
                          if ((*(int *)(lVar20 + 0x40) < 2) ||
                             ((*(byte *)(*(longlong *)(lVar20 + 0x38) + 1) & 0x20) == 0)) {
                            bVar10 = false;
                          }
                          else {
                            bVar10 = true;
                          }
                          if (!bVar10) goto LAB_140dc0b7d;
                        }
                        else {
LAB_140dc0b7d:
                          lVar20 = FUN_1414c6fe0(&DAT_1423f3970,asStack_108[0]);
                          if (lVar20 != 0) {
                            if ((*(int *)(lVar20 + 0x298) < 4) ||
                               (-1 < *(char *)(*(longlong *)(lVar20 + 0x290) + 3))) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (bVar10) {
                              iVar18 = 0x1b63;
                              goto LAB_140dc0d2b;
                            }
                          }
                          lVar20 = FUN_1414c6fe0(&DAT_1423f3970,asStack_108[0],iStack_fc);
                          if (lVar20 != 0) {
                            if ((*(int *)(lVar20 + 0x298) < 7) ||
                               ((*(byte *)(*(longlong *)(lVar20 + 0x290) + 6) & 2) == 0)) {
                              bVar10 = false;
                            }
                            else {
                              bVar10 = true;
                            }
                            if (bVar10) {
                              iVar18 = 0x1b5a;
                              goto LAB_140dc0d2b;
                            }
                          }
                          uVar35 = uStack_58;
                          uVar34 = uStack_ec;
                          if (lVar28 != 0) {
                            uStack_60 = 9;
                            uVar35 = 0xf;
                            ppppuStack_70 = (undefined8 *****)0x414d5f4445524946;
                            uStack_68 = 0;
                            uVar34 = 1;
                            iVar18 = (int)(*(longlong *)(lVar28 + 0x358) -
                                           *(longlong *)(lVar28 + 0x350) >> 3) + -1;
                            if (-1 < iVar18) {
                              lVar20 = (longlong)iVar18;
                              plVar26 = (longlong *)(*(longlong *)(lVar28 + 0x350) + lVar20 * 8);
                              do {
                                plVar22 = (longlong *)*plVar26;
                                plVar7 = plVar22 + 2;
                                if (0xf < (ulonglong)plVar22[3]) {
                                  plVar22 = (longlong *)*plVar22;
                                }
                                if (((*plVar7 == 9) && (*plVar22 == 0x414d5f4445524946)) &&
                                   ((char)plVar22[1] == 'T')) {
                                  bVar10 = true;
                                  goto LAB_140dc0ca0;
                                }
                                plVar26 = plVar26 + -1;
                                lVar20 = lVar20 + -1;
                              } while (-1 < lVar20);
                            }
                          }
                          bVar10 = false;
LAB_140dc0ca0:
                          if (((uVar34 & 1) != 0) && (0xf < uVar35)) {
                            uVar21 = uVar35 + 1;
                            pppppuVar33 = (undefined8 *****)ppppuStack_70;
                            if (0xfff < uVar21) {
                              uVar21 = uVar35 + 0x28;
                              pppppuVar33 = (undefined8 *****)ppppuStack_70[-1];
                              if (0x1f < (ulonglong)
                                         ((longlong)ppppuStack_70 + (-8 - (longlong)pppppuVar33))) {
                                _invalid_parameter_noinfo_noreturn();
                                pcVar9 = (code *)swi(3);
                                (*pcVar9)();
                                return;
                              }
                            }
                            func_0x0001415530d0(pppppuVar33,uVar21);
                          }
                          if (!bVar10) {
                            if (asStack_108[0] == 6) {
                              iVar18 = 0x1b5e;
                            }
                            else if ((ushort)(asStack_108[0] - 0x1a3U) < 200) {
                              bVar15 = func_0x00014024ae20(uStack_f8);
                              iVar18 = (bVar15 ^ 1) + 0x1b68;
                            }
                            else {
                              iVar18 = 0x1b59;
                            }
                            goto LAB_140dc0d2b;
                          }
                        }
                        iVar18 = 7000;
                        goto LAB_140dc0d2b;
                      }
                    }
                  }
                  if (uStack_f8 != 0xe5) {
                    switch(uStack_f8) {
                    case 0x31:
                    case 0x32:
                    case 0x33:
                    case 0x34:
                    case 0x35:
                    case 0x36:
                      break;
                    default:
                      goto code_r0x000140dc09b5;
                    }
                  }
LAB_140dc09cd:
                  iVar18 = 0x1b5b;
                }
                else {
                  iVar18 = 0x1b61;
                }
              }
              else {
                if ((asStack_108[0] != 6) || (iVar18 < 0x16)) goto LAB_140dc095f;
                iVar18 = 0x1b62;
              }
            }
            else {
              if (iVar18 < 0x16) goto LAB_140dc092f;
              iVar18 = 0x1b65;
              if (asStack_108[0] == 0xc) {
                iVar18 = 0x1b61;
              }
            }
LAB_140dc0d2b:
            FUN_1407fdb30(iVar18);
            sVar16 = sStack_104;
            break;
          case 0x179:
          case 0x17a:
          case 0x17b:
          case 0x17c:
            cVar12 = func_0x00014024b990(&DAT_1423f3970,uVar11,sVar17,uVar30 - 1);
            uVar25 = 0x1b65;
            if (cVar12 < '\x01') {
              uVar25 = 0x1b5d;
            }
            FUN_1407fdb30(uVar25);
            break;
          case 0x185:
code_r0x000140dc063a:
            FUN_1407fdb30(0x1b5c);
          }
        }
LAB_140dc0d36:
        uVar34 = *(uint *)(param_1 + 0x22) & 0x1000000;
LAB_140dc0d40:
        if (uVar34 == 0) goto LAB_140dc0d4c;
        uVar25 = 0x1e78;
      }
      else if (cVar12 < '\x06') {
        if (cVar12 < '\x03') {
          FUN_1407fdb30(0x1b65);
          uVar34 = *(uint *)(param_1 + 0x22) & 0x200;
          goto LAB_140dc0d40;
        }
        uVar25 = 0x1b66;
      }
      else {
        uVar25 = 0x1b67;
      }
LAB_140dc0d47:
      FUN_1407fdb30(uVar25);
    }
  }
LAB_140dc0d4c:
  *(undefined4 *)(param_1 + 0x18c) = 0;
  if ((*(byte *)(param_1 + 0x23) & 0x40) != 0) {
    FUN_141354400(param_1,0x3e,1);
    FUN_1413ee000(param_1,0x3e,1);
  }
  lVar28 = param_1[0x19] + 2;
  func_0x00014155486a(param_1[0x19],lVar28,param_1[0x1a] - lVar28);
  param_1[0x1a] = param_1[0x1a] + -2;
  lVar28 = param_1[0x1c] + 2;
  func_0x00014155486a(param_1[0x1c],lVar28,param_1[0x1d] - lVar28);
  param_1[0x1d] = param_1[0x1d] + -2;
  lVar28 = param_1[0x1f] + 2;
  func_0x00014155486a(param_1[0x1f],lVar28,param_1[0x20] - lVar28);
  param_1[0x20] = param_1[0x20] + -2;
  if ((*(uint *)(param_1 + 0x23) & 0x1000) != 0) goto LAB_140dc16e0;
  bVar10 = true;
  cVar12 = FUN_1407f9da0(param_1);
  if (cVar12 == '\0') {
    if (_DAT_1418be238 == 0) {
      if ((_DAT_1423b3110 < 3) || ((*(byte *)(_DAT_1423b3108 + 2) & 2) == 0)) {
        bVar36 = true;
      }
      else {
        bVar36 = false;
      }
    }
    else {
      if (_DAT_1423b3110 < 3) goto LAB_140dc1023;
      bVar36 = (*(byte *)(_DAT_1423b3108 + 2) & 4) == 0;
    }
    if (!bVar36) {
      uVar4 = *(undefined2 *)((longlong)param_1 + 0xac);
      sStack_f6 = *(short *)((longlong)param_1 + 0xaa);
      auStack_100[0] = *(ushort *)(param_1 + 0x15);
      puStack_138 = (ushort *)((ulonglong)puStack_138 & 0xffffffff00000000);
      piStack_140 = (int *)((ulonglong)piStack_140 & 0xffffffffffffff00);
      psStack_148 = (short *)((ulonglong)psStack_148 & 0xffffffffffffff00);
      puStack_150 = (undefined1 *)((ulonglong)puStack_150 & 0xffffffffffffff00);
      puStack_158 = (uint *)((ulonglong)puStack_158 & 0xffffffffffffff00);
      cVar12 = FUN_141460470(&DAT_1423f3970,auStack_100[0],sStack_f6,uVar4);
      sVar17 = sStack_f6;
      if (((((cVar12 == '\0') && (-1 < sVar16)) && (sVar16 < _DAT_14250a55c)) &&
          ((-1 < sStack_f2 && (sStack_f2 < _DAT_14250a560)))) &&
         ((-1 < sStack_f4 && (sStack_f4 < _DAT_14250a564)))) {
        if (_DAT_14250a528 != 0) {
          lVar28 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (longlong)(sVar16 >> 4) * 8) +
                      (longlong)(sStack_f2 >> 4) * 8) + (longlong)sStack_f4 * 8);
          if (lVar28 != 0) {
            uVar34 = (int)sVar16 & 0x8000000f;
            if ((int)uVar34 < 0) {
              uVar34 = (uVar34 - 1 | 0xfffffff0) + 1;
            }
            uVar31 = (int)sStack_f2 & 0x8000000f;
            if ((int)uVar31 < 0) {
              uVar31 = (uVar31 - 1 | 0xfffffff0) + 1;
            }
            iVar18 = (int)(*(longlong *)(lVar28 + 0x10) - *(longlong *)(lVar28 + 8) >> 3) + -1;
            lVar20 = (longlong)iVar18;
            if (-1 < iVar18) {
              do {
                sVar16 = (**(code **)**(undefined8 **)(*(longlong *)(lVar28 + 8) + lVar20 * 8))();
                if (sVar16 == 3) {
                  lVar6 = *(longlong *)(*(longlong *)(lVar28 + 8) + lVar20 * 8);
                  sVar16 = *(short *)(lVar6 + 0x10);
                  if ((((sVar16 == 1) || (sVar16 == 3)) || (sVar16 == 4)) &&
                     (lVar29 = (longlong)(short)uVar31 + (longlong)(short)uVar34 * 0x10 + lVar6,
                     99 < *(byte *)(lVar29 + 0x12))) {
                    puStack_138 = (ushort *)CONCAT71(puStack_138._1_7_,1);
                    piStack_140 = (int *)CONCAT44(piStack_140._4_4_,0x19);
                    psStack_148 = (short *)CONCAT62(psStack_148._2_6_,sVar16);
                    puStack_150 = (undefined1 *)
                                  CONCAT44(puStack_150._4_4_,*(undefined4 *)(lVar6 + 0xc));
                    puStack_158 = (uint *)CONCAT62(puStack_158._2_6_,*(undefined2 *)(lVar6 + 8));
                    cVar12 = FUN_1414c8640(&DAT_1423f3970,auStack_100[0],sVar17,uVar4);
                    pcVar1 = (char *)(lVar29 + 0x12);
                    *pcVar1 = *pcVar1 + cVar12 + -0x19;
                  }
                }
                lVar20 = lVar20 + -1;
                param_1 = aplStack_e8[0];
              } while (-1 < lVar20);
            }
          }
          bVar10 = true;
        }
      }
    }
  }
  else {
    bVar10 = false;
  }
LAB_140dc1023:
  cVar12 = func_0x0001413a7620();
  if ((cVar12 != '\0') && (iVar18 = (int)(_DAT_1423f3a68 - _DAT_1423f3a60 >> 3) + -1, -1 < iVar18))
  {
    lVar20 = (longlong)iVar18;
    lVar28 = _DAT_1423f3a60;
    do {
      plVar26 = *(longlong **)(lVar28 + lVar20 * 8);
      if ((short)plVar26[6] == *(short *)((longlong)param_1 + 0xac)) {
        uVar21 = 0;
        lVar6 = *plVar26;
        uVar35 = uVar21;
        if (plVar26[1] - lVar6 >> 1 != 0) {
          do {
            if ((*(short *)(uVar21 + lVar6) == (short)param_1[0x15]) &&
               (*(short *)(uVar21 + plVar26[3]) == *(short *)((longlong)param_1 + 0xaa))) {
              bVar36 = true;
              goto LAB_140dc10bf;
            }
            uVar34 = (int)uVar35 + 1;
            uVar21 = uVar21 + 2;
            uVar35 = (ulonglong)uVar34;
          } while ((ulonglong)(longlong)(int)uVar34 < (ulonglong)(plVar26[1] - lVar6 >> 1));
        }
      }
      bVar36 = false;
LAB_140dc10bf:
      if (bVar36) {
        FUN_140ae3f00(plVar26);
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0xf;
        ppppuStack_70 = (undefined8 *****)0x0;
        FUN_141349540(param_1,&ppppuStack_70,0);
        FUN_140071040(&ppppuStack_70,&UNK_14173a2e8,0x26);
        uStack_cc = 0;
        uStack_c8 = 0x8ad08ad0;
        uStack_c4 = 0x8ad0;
        uStack_c0 = 0;
        plStack_b8 = (longlong *)0x0;
        uStack_b0 = 0;
        uStack_a8 = 0xffffffffffffffff;
        uStack_a0 = 0xffffffff;
        uStack_9c = 0;
        uStack_98 = 0xffffffff;
        uStack_d8 = 0x4005a;
        uStack_d4 = 1;
        uStack_bc = 5000;
        uStack_d2 = (undefined2)param_1[0x15];
        uStack_d0 = *(undefined2 *)((longlong)param_1 + 0xaa);
        uStack_ce = *(undefined2 *)((longlong)param_1 + 0xac);
        FUN_1400e5250(0x142505cd0,&ppppuStack_70);
        if (*(longlong *)(_DAT_1423f3a60 + lVar20 * 8) != 0) {
          FUN_140a5bb40();
        }
        lVar28 = _DAT_1423f3a60;
        if (0xf < uStack_58) {
          if (0xfff < uStack_58 + 1) {
            if (0x1f < (ulonglong)((longlong)ppppuStack_70 + (-8 - (longlong)ppppuStack_70[-1]))) {
              _invalid_parameter_noinfo_noreturn(ppppuStack_70[-1],uStack_58 + 0x28);
              pcVar9 = (code *)swi(3);
              (*pcVar9)();
              return;
            }
          }
          func_0x0001415530d0();
          lVar28 = _DAT_1423f3a60;
        }
      }
      lVar20 = lVar20 + -1;
    } while (-1 < lVar20);
  }
  uVar35 = func_0x000140069640(&DAT_1423f3970,(short)param_1[0x15],
                               *(undefined2 *)((longlong)param_1 + 0xaa),
                               *(undefined2 *)((longlong)param_1 + 0xac));
  if (((((uVar35 & 0x20) != 0) && ((*(uint *)(param_1 + 0x23) >> 10 & 1) == 0)) &&
      (((int)param_1[0x250] < 4 || ((*(byte *)(param_1[0x24f] + 3) & 2) == 0)))) &&
     (iVar18 = (int)(_DAT_142408028 - _DAT_142408020 >> 3) + -1, -1 < iVar18)) {
    lVar28 = (longlong)iVar18 * 8;
    lVar20 = _DAT_142408020;
    do {
      lVar6 = *(longlong *)(lVar28 + lVar20);
      if ((((*(short *)(lVar6 + 8) == (short)param_1[0x15]) &&
           (*(short *)(lVar6 + 10) == *(short *)((longlong)param_1 + 0xaa))) &&
          (*(short *)(lVar6 + 0xc) == *(short *)((longlong)param_1 + 0xac))) &&
         ((*(uint *)(lVar6 + 0x10) & 0x201) == 0x201)) {
        if ((param_1[0x9b] != 0) && (*(short *)(param_1[0x9b] + 0x14) == 0xe)) break;
        if (*(char *)(lVar6 + 0x144) != '\0') {
          if (_DAT_1418be238 == 0) {
            bVar15 = DAT_1423b32e4 & 0x70;
          }
          else {
            bVar15 = DAT_1423b32e4 & 8;
          }
          if (bVar15 != 0) {
            uStack_68 = 0;
            uStack_60 = 0;
            uStack_58 = 0xf;
            ppppuStack_70 = (undefined8 *****)0x0;
            puStack_158 = (uint *)CONCAT71(puStack_158._1_7_,1);
            FUN_141346d40(param_1,&ppppuStack_70,1,1);
            uVar35 = uStack_60;
            pppuStack_50 = (undefined8 ***)0x0;
            pppuStack_48 = (undefined8 ****)0x0;
            uStack_40 = 0;
            uStack_38 = 0;
            pppppuVar33 = &ppppuStack_70;
            if (0xf < uStack_58) {
              pppppuVar33 = (undefined8 *****)ppppuStack_70;
            }
            if (0x7fffffffffffffff < uStack_60) {
              FUN_140066ec0();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            if (uStack_60 < 0x10) {
              uStack_40 = uStack_60;
              uStack_38 = 0xf;
              pppuStack_50 = *pppppuVar33;
              pppuStack_48 = pppppuVar33[1];
            }
            else {
              uVar21 = uStack_60 | 0xf;
              if (uVar21 < 0x8000000000000000) {
                if (uVar21 < 0x16) {
                  uVar21 = 0x16;
                }
              }
              else {
                uVar21 = 0x7fffffffffffffff;
              }
              pppuStack_50 = (undefined8 ***)FUN_140071e00(uVar21 + 1);
              uStack_40 = uVar35;
              uStack_38 = uVar21;
              func_0x00014155454e(pppuStack_50,pppppuVar33,uVar35 + 1);
            }
            if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
              puVar27 = &DAT_141609e50;
              uVar25 = 4;
            }
            else {
              puVar27 = &DAT_141609e4c;
              uVar25 = 3;
            }
            FUN_140071040(&pppuStack_50,puVar27,uVar25);
            FUN_140071040(&pppuStack_50,&UNK_1416f1188,0x16);
            uStack_cc = 0;
            uStack_c8 = 0x8ad08ad0;
            uStack_c4 = 0x8ad0;
            uStack_c0 = 0;
            uStack_b0 = 0;
            uStack_a8 = 0xffffffffffffffff;
            uStack_a0 = 0xffffffff;
            uStack_9c = 0;
            uStack_98 = 0xffffffff;
            uStack_d8 = 0x40071;
            uStack_d4 = 1;
            uStack_bc = 2000;
            uStack_d2 = (undefined2)param_1[0x15];
            uStack_d0 = *(undefined2 *)((longlong)param_1 + 0xaa);
            uStack_ce = *(undefined2 *)((longlong)param_1 + 0xac);
            plStack_b8 = param_1;
            FUN_1400e5250(0x142505cd0,&pppuStack_50,&uStack_d8);
            FUN_140070e80(&pppuStack_50);
            FUN_140070e80(&ppppuStack_70);
          }
          uVar34 = FUN_140ece790();
          *(short *)((longlong)param_1 + 0x804) =
               *(short *)((longlong)param_1 + 0x804) +
               (short)((ulonglong)
                       (uVar34 + (int)((longlong)((ulonglong)uVar34 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / 0x28f5c29) + 0x32;
          lVar20 = _DAT_142408020;
        }
        plVar26 = *(longlong **)(lVar28 + lVar20);
        aplStack_e8[0] = plVar26;
        if (plVar26 != (longlong *)0x0) {
          if ((*(uint *)(plVar26 + 2) & 0x100000) == 0) {
            FUN_140c7b1e0(plVar26,0);
            if ((int)plVar26[10] != -1) {
              FUN_140ce00d0(plVar26);
            }
            *(uint *)(plVar26 + 2) = *(uint *)(plVar26 + 2) & 0x7fffffff;
            (**(code **)(*plVar26 + 0x330))(plVar26);
          }
          FUN_140288d60(0x1424085c0,auStack_80,aplStack_e8);
          FUN_140c7f280(aplStack_e8[0]);
          lVar20 = _DAT_142408020;
        }
      }
      lVar28 = lVar28 + -8;
      iVar18 = iVar18 + -1;
    } while (-1 < iVar18);
  }
  if (bVar10) {
    FUN_140dd9ec0(param_1);
    sVar17 = func_0x0001400695b0(&DAT_1423f3970,(short)param_1[0x15],
                                 *(undefined2 *)((longlong)param_1 + 0xaa),
                                 *(undefined2 *)((longlong)param_1 + 0xac));
    if (((sVar17 == 0x22) || ((ushort)(sVar17 - 0x184U) < 2)) || (sVar17 == 0xe3)) {
LAB_140dc1605:
      uVar34 = FUN_140ece790();
      uVar35 = (ulonglong)uVar34;
      sVar17 = func_0x000141345490(param_1);
      iVar18 = (int)((uVar35 & 0xffffffff) * 3 >> 0x20);
      if ((int)(((int)uVar35 + (((uint)((int)uVar35 - iVar18) >> 1) + iVar18 >> 0x1e) * -0x7fffffff)
               / 0x147ae15) < (int)sVar17) {
        puStack_150 = (undefined1 *)((ulonglong)puStack_150 & 0xffffffff00000000);
        puStack_158 = (uint *)((ulonglong)puStack_158 & 0xffffffffffffff00);
        alert_producer_14dd810
                  (&DAT_1423f3970,(short)param_1[0x15],*(undefined2 *)((longlong)param_1 + 0xaa),
                   *(undefined2 *)((longlong)param_1 + 0xac));
      }
      goto LAB_140dc1673;
    }
    switch(sVar17) {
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
      goto LAB_140dc1605;
    default:
LAB_140dc1673:
      if (_DAT_1418be238 == 1) {
        puStack_150 = (undefined1 *)CONCAT62(puStack_150._2_6_,0xffff);
        puStack_158 = (uint *)((ulonglong)puStack_158 & 0xffffffffffffff00);
        FUN_140ddc170(param_1,sStack_104,sStack_f2,sStack_f4);
      }
    }
  }
  if (((*(uint *)(param_1 + 0x22) & 0x40000) != 0) && ((short)param_1[0x100] < 1)) {
    FUN_141354400(param_1,0x38,1);
    FUN_1413ee000(param_1,0x38,1);
  }
LAB_140dc16e0:
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_178);
  return;
}

