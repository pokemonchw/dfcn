/* PE:6aea05a1:02734000; RVA 0x1507640..0x1508905; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_1507640(ulonglong param_1,undefined4 *param_2,longlong *param_3)

{
  uint *puVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  byte *pbVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  ulonglong *****pppppuVar21;
  undefined4 *puVar22;
  undefined *puVar23;
  ulonglong uVar24;
  longlong *plVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  longlong lVar29;
  char cVar30;
  undefined1 auStack_118 [32];
  undefined1 uStack_f8;
  int iStack_e8;
  undefined2 auStack_e4 [2];
  undefined2 auStack_e0 [4];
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
  ulonglong uStack_b8;
  ulonglong uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_88;
  ulonglong ****ppppuStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  ulonglong ***pppuStack_60;
  ulonglong ***pppuStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_118;
  lVar15 = *(longlong *)(param_1 + 0xa98);
  puStack_88 = param_2;
  if (lVar15 != 0) {
    if ((*(short *)(param_1 + 0x360) == 9) && ((int)param_2[1] < 100)) {
      *param_2 = 100;
      param_2[1] = 100;
    }
    else {
      *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) & 0xfdffffff;
      cVar10 = _DAT_1418be234 - 4U < 2;
      auStack_e4[0] = CONCAT11(auStack_e4[0]._1_1_,cVar10);
      iStack_e8 = 0;
      if (*(longlong *)(lVar15 + 0x280) - *(longlong *)(lVar15 + 0x278) >> 3 != 0) {
        lVar29 = 0;
        do {
          puVar20 = *(undefined4 **)(*(longlong *)(lVar15 + 0x278) + lVar29 * 8);
          iVar14 = puVar20[3];
          if (iVar14 != -1) {
            switch(*puVar20) {
            case 5:
            case 0xc:
            case 0xd:
            case 0x27:
            case 0x2c:
            case 0x2e:
            case 0x44:
            case 0x4e:
            case 0x6f:
            case 0x70:
            case 0x87:
            case 0x8d:
              if ((puVar20[2] == 100) && ((cVar10 == '\0' || ((DAT_1426623a4 & 1) != 0)))) {
                if ((int)puVar20[7] < 1) {
                  uVar12 = FUN_140ece790();
                  uVar12 = uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                    0x7fffffff;
                  puVar20[7] = uVar12 / 0x1446f87 + 0x32;
                  cVar10 = FUN_14140af60(param_1,500,CONCAT71((uint7)(uint3)(uVar12 >> 8),1));
                  if (cVar10 == '\0') {
                    puVar20[6] = puVar20[6] | 1;
                  }
                  else {
                    puVar20[2] = (int)puVar20[2] / 2;
                    puVar20[1] = (int)puVar20[1] / 2;
                  }
                }
                if (((*(byte *)(puVar20 + 6) & 1) != 0) &&
                   (*(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000000,
                   (int)param_2[1] < 100)) {
                  switch(*puVar20) {
                  case 5:
                    *param_2 = 0x66;
                    param_2[1] = 100;
                    break;
                  case 0xc:
                    *param_2 = 0x6f;
                  default:
                    param_2[1] = 100;
                    break;
                  case 0xd:
                    *param_2 = 0x67;
                    param_2[1] = 100;
                    break;
                  case 0x27:
                    *param_2 = 0x68;
                    param_2[1] = 100;
                    break;
                  case 0x2c:
                    *param_2 = 0x69;
                    param_2[1] = 100;
                    break;
                  case 0x2e:
                    *param_2 = 0x6a;
                    param_2[1] = 100;
                    break;
                  case 0x44:
                    *param_2 = 0x6b;
                    param_2[1] = 100;
                    break;
                  case 0x4e:
                    *param_2 = 0x5d;
                    param_2[1] = 100;
                    break;
                  case 0x6f:
                    *param_2 = 0x6c;
                    param_2[1] = 100;
                    break;
                  case 0x70:
                    *param_2 = 0x6d;
                    param_2[1] = 100;
                    break;
                  case 0x87:
                    *param_2 = 0x65;
                    param_2[1] = 100;
                    break;
                  case 0x8d:
                    *param_2 = 0x6e;
                    param_2[1] = 100;
                  }
                }
              }
              break;
            case 0x40:
              if (((iVar14 == 1) && (puVar20[2] == 100)) &&
                 ((cVar10 == '\0' || ((DAT_1426623a4 & 1) != 0)))) {
                if ((int)puVar20[7] < 1) {
                  uVar12 = FUN_140ece790();
                  uVar12 = uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                    0x7fffffff;
                  puVar20[7] = uVar12 / 0x1446f87 + 0x32;
                  cVar10 = FUN_14140af60(param_1,500,CONCAT71((uint7)(uint3)(uVar12 >> 8),1));
                  if (cVar10 == '\0') {
                    puVar20[6] = puVar20[6] | 1;
                  }
                  else {
                    puVar20[2] = (int)puVar20[2] / 2;
                    puVar20[1] = (int)puVar20[1] / 2;
                  }
                }
                if (((*(byte *)(puVar20 + 6) & 1) != 0) &&
                   (*(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000000,
                   (int)param_2[1] < 100)) {
                  if ((*param_3 == 0) || ((*(byte *)((longlong)param_3 + 0xc) & 4) == 0)) {
                    bVar9 = false;
                    if (*(short *)(param_1 + 0x354) != -30000) {
                      bVar9 = true;
                    }
                  }
                  else {
                    bVar9 = true;
                  }
                  if (((*(uint *)((longlong)param_3 + 0xc) & 1) == 0) || (!bVar9)) {
                    *param_2 = 0x5a;
                    param_2[1] = 100;
                  }
                  else {
                    if ((((*(uint *)((longlong)param_3 + 0xc) & 2) != 0) && ((int)param_3[1] != 6))
                       && (*(longlong *)(param_1 + 0xd80) == 0)) {
                      iVar14 = *(int *)(param_1 + 0x1280);
                      if ((iVar14 < 8) ||
                         ((*(byte *)(*(longlong *)(param_1 + 0x1278) + 7) & 2) == 0)) {
code_r0x000141508302:
                        uVar12 = *(uint *)(param_1 + 0x82c);
                        if (((uVar12 >> 0x18 & 1) == 0) &&
                           ((*(uint *)(param_1 + 0x828) & 0x1000000) != 0)) {
                          if (7 < iVar14) goto code_r0x000141508327;
code_r0x000141508353:
                          if (((uVar12 >> 0x19 & 1) == 0) &&
                             ((*(uint *)(param_1 + 0x828) & 0x2000000) != 0)) {
                            *param_2 = 5;
                            param_2[1] = 100;
                            break;
                          }
                        }
                      }
                      else {
                        uVar12 = *(uint *)(param_1 + 0x82c);
joined_r0x000141507a01:
                        if ((uVar12 >> 0x18 & 1) == 0) {
code_r0x000141508327:
                          if ((*(byte *)(*(longlong *)(param_1 + 0x1278) + 7) & 4) == 0)
                          goto code_r0x000141508353;
                          if ((uVar12 >> 0x19 & 1) == 0) {
                            *param_2 = 5;
                            param_2[1] = 100;
                            break;
                          }
                        }
                      }
                    }
code_r0x000141507a07:
                    *param_2 = 2;
                    param_2[1] = 100;
                  }
                }
              }
              break;
            case 0x58:
              if ((puVar20[2] == 100) && ((cVar10 == '\0' || ((DAT_1426623a4 & 1) != 0)))) {
                if ((int)puVar20[7] < 1) {
                  uVar12 = FUN_140ece790();
                  uVar12 = uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                    0x7fffffff;
                  puVar20[7] = uVar12 / 0x1446f87 + 0x32;
                  cVar10 = FUN_14140af60(param_1,500,CONCAT71((uint7)(uint3)(uVar12 >> 8),1));
                  if (cVar10 == '\0') {
                    puVar20[6] = puVar20[6] | 1;
                  }
                  else {
                    puVar20[2] = (int)puVar20[2] / 2;
                    puVar20[1] = (int)puVar20[1] / 2;
                  }
                }
                if (((*(byte *)(puVar20 + 6) & 1) != 0) &&
                   (*(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000000,
                   (int)param_2[1] < 100)) {
                  *param_2 = 0x5c;
                  param_2[1] = 100;
                }
              }
              break;
            case 0x7d:
              if (puVar20[2] == 100) {
                if ((int)puVar20[7] < 1) {
                  uVar12 = FUN_140ece790();
                  uVar12 = uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                    0x7fffffff;
                  puVar20[7] = uVar12 / 0x1446f87 + 0x32;
                  cVar10 = FUN_14140af60(param_1,500,CONCAT71((uint7)(uint3)(uVar12 >> 8),1));
                  if (cVar10 == '\0') {
                    puVar20[6] = puVar20[6] | 1;
                  }
                  else {
                    puVar20[2] = (int)puVar20[2] / 2;
                    puVar20[1] = (int)puVar20[1] / 2;
                  }
                }
                if ((((*(byte *)(puVar20 + 6) & 1) != 0) && (*(short *)(param_1 + 0x360) == -1)) &&
                   (*(short *)(param_1 + 0x814) == -1)) {
                  uVar12 = *(uint *)(param_1 + 0x1288);
                  if (uVar12 < 500) {
                    puVar20 = (undefined4 *)((longlong)(int)uVar12 * 2000 + 0x1424119cc);
                    puVar22 = (undefined4 *)(&DAT_1423f3970 + ((longlong)(int)uVar12 + 0x7817) * 4);
                    lVar15 = 500;
                    do {
                      *puVar22 = 0xffffffff;
                      *puVar20 = 0xffffffff;
                      puVar20 = puVar20 + 1;
                      puVar22 = puVar22 + 500;
                      lVar15 = lVar15 + -1;
                    } while (lVar15 != 0);
                  }
                  *(undefined2 *)(param_1 + 0x814) = 1;
                  uVar12 = FUN_140ece790();
                  *(short *)(param_1 + 0x812) =
                       (short)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) / 0x6cdd22) + 300;
                  uStack_78 = 0;
                  uStack_70 = 0;
                  uStack_68 = 0xf;
                  ppppuStack_80 = (ulonglong ****)0x0;
                  uStack_f8 = 1;
                  pppppuVar21 = &ppppuStack_80;
                  uVar26 = param_1;
                  FUN_141346d40(param_1,pppppuVar21,1,1);
                  uVar24 = uStack_70;
                  iVar14 = (int)pppppuVar21;
                  pppuStack_60 = (ulonglong ***)0x0;
                  pppuStack_58 = (ulonglong ***)0x0;
                  uStack_50 = 0;
                  uStack_48 = 0;
                  pppppuVar21 = &ppppuStack_80;
                  if (0xf < uStack_68) {
                    pppppuVar21 = (ulonglong *****)ppppuStack_80;
                  }
                  cVar30 = SBORROW8(uStack_70,0x7fffffffffffffff);
                  cVar10 = (longlong)(uStack_70 + 0x8000000000000001) < 0;
                  if (0x7fffffffffffffff < uStack_70) {
                    pbVar16 = (byte *)FUN_140066ec0();
                    if (cVar30 == cVar10) {
                      uVar18 = (uint)uVar26;
                      puVar1 = (uint *)(pbVar16 + 1);
                      uVar19 = (uint)CARRY4((uint)param_1,uVar18);
                      uVar13 = *puVar1;
                      uVar12 = *puVar1;
                      *puVar1 = uVar12 + 0x1507b92 + uVar19;
                      uVar12 = ((int)pbVar16 + 0x2dfeaf82) -
                               (uint)(0xfeaf846d < uVar13 || CARRY4(uVar12 + 0x1507b92,uVar19));
                      pbVar16 = (byte *)(ulonglong)uVar12;
                      if ((POPCOUNT(uVar12 & 0xff) & 1U) == 0) goto code_r0x0001415087e3;
                      uVar13 = (int)&pppuStack_60 + 1 + uVar18;
                      if (-1 < (int)uVar13) {
                        uVar19 = uVar18 + (uint)uVar24;
                        uVar26 = (ulonglong)uVar19;
                        if (!CARRY4(uVar18,(uint)uVar24) && uVar19 != 0) goto code_r0x0001415087eb;
                        piVar2 = (int *)((ulonglong)uVar13 + 0x77);
                        *piVar2 = *piVar2 + uVar19;
                        iRam0000000000015081 = iRam0000000000015081 + iVar14;
                        bVar11 = (byte)uVar19;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 + (byte)uVar12;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | (byte)uVar12;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 + bVar11;
                        *pbVar16 = *pbVar16 + bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        *pbVar16 = *pbVar16 | bVar11;
                        goto code_r0x0001415087d3;
                      }
                    }
                    else {
code_r0x0001415087d3:
                      bVar11 = (byte)uVar26;
                      *pbVar16 = *pbVar16 | bVar11;
                      *pbVar16 = *pbVar16 | bVar11;
                      *pbVar16 = *pbVar16 | bVar11;
                      *pbVar16 = *pbVar16 | bVar11;
                      *pbVar16 = *pbVar16 | bVar11;
                      *pbVar16 = *pbVar16 | bVar11;
                      *(int *)pbVar16 = *(int *)pbVar16 + (int)uVar26;
                      *pbVar16 = *pbVar16 | bVar11;
code_r0x0001415087e3:
                      *pbVar16 = *pbVar16 + (byte)uVar26;
                      *pbVar16 = *pbVar16 | (byte)uVar26;
                    }
                    *pbVar16 = *pbVar16 | (byte)uVar26;
                    *pbVar16 = *pbVar16 | (byte)uVar26;
code_r0x0001415087eb:
                    bVar17 = (byte)uVar26;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 + bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    bVar17 = bVar17 + *pbVar16;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    bVar11 = (byte)pbVar16;
                    *pbVar16 = *pbVar16 | bVar11;
                    *pbVar16 = *pbVar16 + bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    bRam0000000000000000 = bRam0000000000000000 | bVar11;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar11;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar11;
                    pbVar16[CONCAT71((int7)(uVar26 >> 8),bVar17)] =
                         pbVar16[CONCAT71((int7)(uVar26 >> 8),bVar17)] | bVar11;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    bRam0000000149589044 = bRam0000000149589044 | bVar11;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    *pbVar16 = *pbVar16 | bVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  if (uStack_70 < 0x10) {
                    uStack_50 = uStack_70;
                    uStack_48 = 0xf;
                    pppuStack_60 = (ulonglong ***)*pppppuVar21;
                    pppuStack_58 = (ulonglong ***)pppppuVar21[1];
                  }
                  else {
                    uVar26 = uStack_70 | 0xf;
                    if (uVar26 < 0x8000000000000000) {
                      if (uVar26 < 0x16) {
                        uVar26 = 0x16;
                      }
                    }
                    else {
                      uVar26 = 0x7fffffffffffffff;
                    }
                    pppuStack_60 = (ulonglong ***)FUN_140071e00(uVar26 + 1);
                    uStack_50 = uVar24;
                    uStack_48 = uVar26;
                    func_0x00014155454e(pppuStack_60,pppppuVar21,uVar24 + 1);
                  }
                  if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
                    puVar23 = &UNK_141609db4;
                    uVar28 = 5;
                  }
                  else {
                    puVar23 = &UNK_141609dac;
                    uVar28 = 4;
                  }
                  FUN_140071040(&pppuStack_60,puVar23,uVar28);
                  FUN_140071040(&pppuStack_60,&UNK_141609de8,0x10);
                  uStack_cc = 0;
                  uStack_c8 = 0x8ad08ad0;
                  uStack_c4 = 0x8ad0;
                  uStack_c0 = 0;
                  uStack_b8 = 0;
                  uStack_a8 = 0xffffffffffffffff;
                  uStack_a0 = 0xffffffff;
                  uStack_9c = 0;
                  uStack_98 = 0xffffffff;
                  uStack_d8 = 0x40028;
                  uStack_d4 = 1;
                  uStack_bc = 2000;
                  uStack_d2 = *(undefined2 *)(param_1 + 0xa8);
                  uStack_d0 = *(undefined2 *)(param_1 + 0xaa);
                  uStack_ce = *(undefined2 *)(param_1 + 0xac);
                  uStack_b0 = param_1;
                  FUN_1400e5250(0x142505cd0,&pppuStack_60,&uStack_d8);
                  if (0xf < uStack_48) {
                    if (0xfff < uStack_48 + 1) {
                      if (0x1f < (ulonglong)
                                 ((longlong)pppuStack_60 + (-8 - (longlong)pppuStack_60[-1]))) {
                        _invalid_parameter_noinfo_noreturn(pppuStack_60[-1],uStack_48 + 0x28);
                        goto code_r0x00014150839d;
                      }
                    }
                    func_0x0001415530d0();
                  }
                  uStack_50 = 0;
                  uStack_48 = 0xf;
                  pppuStack_60 = (ulonglong ***)((ulonglong)pppuStack_60 & 0xffffffffffffff00);
                  if (0xf < uStack_68) {
                    uVar24 = uStack_68 + 1;
                    pppppuVar21 = (ulonglong *****)ppppuStack_80;
                    if (0xfff < uVar24) {
                      uVar24 = uStack_68 + 0x28;
                      pppppuVar21 = (ulonglong *****)ppppuStack_80[-1];
                      if (0x1f < (ulonglong)((longlong)ppppuStack_80 + (-8 - (longlong)pppppuVar21))
                         ) {
code_r0x00014150839d:
                        _invalid_parameter_noinfo_noreturn();
                        pcVar8 = (code *)swi(3);
                        (*pcVar8)();
                        return;
                      }
                    }
                    func_0x0001415530d0(pppppuVar21,uVar24);
                  }
                }
              }
              break;
            case 0x8f:
              if ((puVar20[2] == 100) && ((cVar10 == '\0' || ((DAT_1426623a4 & 1) != 0)))) {
                if ((int)puVar20[7] < 1) {
                  uVar12 = FUN_140ece790();
                  uVar12 = uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                    0x7fffffff;
                  puVar20[7] = uVar12 / 0x1446f87 + 0x32;
                  cVar10 = FUN_14140af60(param_1,500,CONCAT71((uint7)(uint3)(uVar12 >> 8),1));
                  if (cVar10 == '\0') {
                    puVar20[6] = puVar20[6] | 1;
                  }
                  else {
                    puVar20[2] = (int)puVar20[2] / 2;
                    puVar20[1] = (int)puVar20[1] / 2;
                  }
                }
                if (((*(byte *)(puVar20 + 6) & 1) != 0) &&
                   (*(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000000,
                   (int)param_2[1] < 100)) {
                  *param_2 = 0x5b;
                  param_2[1] = 100;
                }
              }
              break;
            case 0x98:
              if (puVar20[2] == 100) {
                if (iVar14 == 0) {
                  if ((cVar10 == '\0') || ((DAT_1426623a4 & 1) != 0)) {
                    if ((int)puVar20[7] < 1) {
                      uVar12 = FUN_140ece790();
                      uVar12 = uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                        0x7fffffff;
                      puVar20[7] = uVar12 / 0x1446f87 + 0x32;
                      cVar10 = FUN_14140af60(param_1,500,CONCAT71((uint7)(uint3)(uVar12 >> 8),1));
                      if (cVar10 == '\0') {
                        puVar20[6] = puVar20[6] | 1;
                      }
                      else {
                        puVar20[2] = (int)puVar20[2] / 2;
                        puVar20[1] = (int)puVar20[1] / 2;
                      }
                    }
                    if (((*(byte *)(puVar20 + 6) & 1) != 0) &&
                       (*(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000000,
                       (int)param_2[1] < 100)) {
                      if ((*param_3 == 0) || ((*(byte *)((longlong)param_3 + 0xc) & 4) == 0)) {
                        bVar9 = false;
                        if (*(short *)(param_1 + 0x354) != -30000) {
                          bVar9 = true;
                        }
                      }
                      else {
                        bVar9 = true;
                      }
                      if (((*(uint *)((longlong)param_3 + 0xc) & 1) != 0) && (bVar9)) {
                        if (((*(uint *)((longlong)param_3 + 0xc) & 2) != 0) &&
                           (((int)param_3[1] != 6 && (*(longlong *)(param_1 + 0xd80) == 0)))) {
                          iVar14 = *(int *)(param_1 + 0x1280);
                          if ((iVar14 < 8) ||
                             ((*(byte *)(*(longlong *)(param_1 + 0x1278) + 7) & 2) == 0))
                          goto code_r0x000141508302;
                          uVar12 = *(uint *)(param_1 + 0x82c);
                          goto joined_r0x000141507a01;
                        }
                        goto code_r0x000141507a07;
                      }
code_r0x000141507abe:
                      *param_2 = 0x5e;
                      param_2[1] = 100;
                    }
                  }
                }
                else if ((cVar10 == '\0') || ((DAT_1426623a4 & 1) != 0)) {
                  if ((int)puVar20[7] < 1) {
                    uVar12 = FUN_140ece790();
                    uVar12 = uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                      0x7fffffff;
                    puVar20[7] = uVar12 / 0x1446f87 + 0x32;
                    cVar10 = FUN_14140af60(param_1,500,CONCAT71((uint7)(uint3)(uVar12 >> 8),1));
                    if (cVar10 == '\0') {
                      puVar20[6] = puVar20[6] | 1;
                    }
                    else {
                      puVar20[2] = (int)puVar20[2] / 2;
                      puVar20[1] = (int)puVar20[1] / 2;
                    }
                  }
                  if (((*(byte *)(puVar20 + 6) & 1) != 0) &&
                     (*(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0x118) | 0x2000000,
                     (int)param_2[1] < 100)) goto code_r0x000141507abe;
                }
              }
              break;
            case 0xa5:
              if ((0 < (int)puVar20[2]) && (0 < (int)param_3[0xcc])) {
                plVar25 = param_3 + 4;
                iVar14 = 0;
                do {
                  lVar15 = *plVar25;
                  sVar3 = *(short *)(lVar15 + 300);
                  sVar4 = *(short *)(lVar15 + 0xa4);
                  if ((((sVar4 < 0) ||
                       ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <=
                        (ulonglong)(longlong)sVar4)) || (sVar3 < 0)) ||
                     (lVar5 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar4 * 8),
                     lVar6 = *(longlong *)(lVar5 + 0x178),
                     (ulonglong)(*(longlong *)(lVar5 + 0x180) - lVar6 >> 3) <=
                     (ulonglong)(longlong)sVar3)) {
code_r0x00014150789b:
                    FUN_1414fc5c0(&DAT_1423f3970,param_1,lVar15,6);
                  }
                  else {
                    lVar5 = *(longlong *)(lVar6 + (longlong)sVar3 * 8);
                    if ((*(int *)(lVar5 + 0x6b0) < 3) ||
                       ((*(byte *)(*(longlong *)(lVar5 + 0x6a8) + 2) & 0x10) == 0)) {
                      bVar9 = false;
                    }
                    else {
                      bVar9 = true;
                    }
                    if (!bVar9) goto code_r0x00014150789b;
                  }
                  iVar14 = iVar14 + 1;
                  plVar25 = plVar25 + 1;
                  param_2 = puStack_88;
                } while (iVar14 < (int)param_3[0xcc]);
              }
              break;
            case 0xa6:
              if ((0 < (int)puVar20[2]) && (0 < (int)param_3[0xcc])) {
                plVar25 = param_3 + 4;
                iVar14 = 0;
                do {
                  lVar15 = *plVar25;
                  if (*(longlong *)(lVar15 + 0xd80) == 0) {
                    if ((*(int *)(lVar15 + 0x1280) < 8) ||
                       ((*(byte *)(*(longlong *)(lVar15 + 0x1278) + 7) & 4) == 0)) {
                      if (((*(uint *)(lVar15 + 0x82c) & 0x2000000) == 0) &&
                         ((*(uint *)(lVar15 + 0x828) & 0x2000000) != 0)) goto code_r0x0001415077bf;
                    }
                    else if ((*(uint *)(lVar15 + 0x82c) & 0x2000000) == 0) {
code_r0x0001415077bf:
                      cVar10 = func_0x00014137f2c0(lVar15);
                      if (cVar10 != '\0') {
                        FUN_1414fc5c0(&DAT_1423f3970,param_1,lVar15,6);
                      }
                    }
                  }
                  iVar14 = iVar14 + 1;
                  plVar25 = plVar25 + 1;
                  param_2 = puStack_88;
                } while (iVar14 < (int)param_3[0xcc]);
              }
            }
          }
          iStack_e8 = iStack_e8 + 1;
          lVar29 = lVar29 + 1;
          lVar15 = *(longlong *)(param_1 + 0xa98);
          if ((ulonglong)(*(longlong *)(lVar15 + 0x280) - *(longlong *)(lVar15 + 0x278) >> 3) <=
              (ulonglong)(longlong)iStack_e8) break;
          cVar10 = (char)auStack_e4[0];
        } while( true );
      }
      if (*(short *)(param_1 + 0x814) == 3) {
        if ((int)param_2[1] < 100) {
          *param_2 = 99;
          param_2[1] = 100;
          goto LAB_141508752;
        }
      }
      else if ((*(short *)(param_1 + 0x814) == 4) && ((int)param_2[1] < 100)) {
        *param_2 = 0x2f;
        param_2[1] = 100;
        goto LAB_141508752;
      }
      if ((((((0 < *(int *)(param_1 + 0x8f4)) && (1 < (ushort)(*(short *)(param_1 + 0xa0) - 0x67U)))
            && (uVar12 = FUN_140ece790(),
               (int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / 0x20c49c) < *(int *)(param_1 + 0x8f4))) &&
           ((cVar10 = FUN_140e29a90(*(longlong *)(param_1 + 0xa98) + 0x248,0xb,0x3c), cVar10 != '\0'
            && (uVar12 = *(uint *)(param_3 + 0xcc), 0 < (int)uVar12)))) &&
          (((*(uint *)(param_1 + 0x110) & 0x2000000) == 0 &&
           ((*(short *)(param_1 + 0x360) == -1 && (*(short *)(param_1 + 0x814) == -1)))))) &&
         ((*(byte *)((longlong)param_3 + 0xc) & 1) == 0)) {
        if (uVar12 < 2) {
          uVar12 = 0;
        }
        else {
          uVar13 = FUN_140ece790();
          uVar12 = (uVar13 + (int)((longlong)((ulonglong)uVar13 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (ulonglong)uVar12) + 1U);
        }
        lVar15 = param_3[(longlong)(int)uVar12 + 4];
        if ((1 < (ushort)(*(short *)(lVar15 + 0xa0) - 0x67U)) &&
           (*(longlong *)(lVar15 + 0xd80) == 0)) {
          if ((*(int *)(lVar15 + 0x1280) < 8) ||
             ((*(byte *)(*(longlong *)(lVar15 + 0x1278) + 7) & 4) == 0)) {
            if (((*(uint *)(lVar15 + 0x82c) & 0x2000000) != 0) ||
               ((*(uint *)(lVar15 + 0x828) & 0x2000000) == 0)) goto LAB_141508752;
          }
          else if ((*(uint *)(lVar15 + 0x82c) & 0x2000000) != 0) goto LAB_141508752;
          *(undefined2 *)(param_1 + 0x814) = 2;
          uVar12 = FUN_140ece790();
          *(short *)(param_1 + 0x812) =
               (short)((ulonglong)
                       (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / 0x15d4ae) + 0x5dc;
          if ((_DAT_1418be238 == 0) && (cVar10 = func_0x0001413a7620(param_1), cVar10 != '\0')) {
            uStack_78 = 0;
            uStack_70 = 0;
            uStack_68 = 0xf;
            ppppuStack_80 = (ulonglong ****)0x0;
            FUN_141349540(0,&ppppuStack_80,0);
            FUN_140071040(&ppppuStack_80,&UNK_1417a9dc0,0x21);
            auStack_e4[0] = 0x8ad0;
            if ((*(uint *)(param_1 + 0x110) & 0x2000000) == 0) {
              auStack_e4[0] = *(undefined2 *)(param_1 + 0xa8);
              auStack_e0[0] = *(undefined2 *)(param_1 + 0xaa);
              iStack_e8 = CONCAT22(iStack_e8._2_2_,*(undefined2 *)(param_1 + 0xac));
            }
            else {
              puVar7 = *(undefined8 **)(param_1 + 0x1e0);
              for (puVar27 = *(undefined8 **)(param_1 + 0x1d8); puVar27 < puVar7;
                  puVar27 = puVar27 + 1) {
                iVar14 = (**(code **)(*(longlong *)*puVar27 + 0x10))();
                if ((iVar14 == 0xb) &&
                   (lVar15 = (**(code **)(*(longlong *)*puVar27 + 0x18))(), lVar15 != 0)) {
                  FUN_140ca3790(lVar15,auStack_e4,auStack_e0,&iStack_e8);
                  break;
                }
              }
            }
            uStack_cc = 0;
            uStack_c8 = 0x8ad08ad0;
            uStack_c4 = 0x8ad0;
            uStack_c0 = 0;
            uStack_b0 = 0;
            uStack_a8 = 0xffffffffffffffff;
            uStack_a0 = 0xffffffff;
            uStack_9c = 0;
            uStack_98 = 0xffffffff;
            uStack_d8 = 0x600b7;
            uStack_d4 = 1;
            uStack_bc = 2000;
            uStack_d2 = auStack_e4[0];
            uStack_d0 = auStack_e0[0];
            uStack_ce = (undefined2)iStack_e8;
            uStack_b8 = param_1;
            FUN_1400e5250(0x142505cd0,&ppppuStack_80,&uStack_d8);
            if (0xf < uStack_68) {
              uVar24 = uStack_68 + 1;
              pppppuVar21 = (ulonglong *****)ppppuStack_80;
              if (0xfff < uVar24) {
                uVar24 = uStack_68 + 0x28;
                pppppuVar21 = (ulonglong *****)ppppuStack_80[-1];
                if (0x1f < (ulonglong)((longlong)ppppuStack_80 + (-8 - (longlong)pppppuVar21))) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar8 = (code *)swi(3);
                  (*pcVar8)();
                  return;
                }
              }
              func_0x0001415530d0(pppppuVar21,uVar24);
            }
          }
        }
      }
    }
  }
LAB_141508752:
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_118);
  return;
}

