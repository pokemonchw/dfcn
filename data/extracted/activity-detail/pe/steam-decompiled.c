/* reference PE:6aea05a1:02734000; activity-detail; RVA 0x26f730..0x27178c; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_activity_detail
               (undefined8 param_1,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  short sVar4;
  undefined8 *puVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 ****ppppuVar11;
  int iVar12;
  ulonglong uVar13;
  uint *puVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint uVar24;
  undefined8 *puVar25;
  uint uVar26;
  undefined8 *puVar27;
  bool bVar28;
  undefined1 auStack_248 [32];
  undefined1 uStack_228;
  undefined4 uStack_220;
  undefined1 auStack_218 [8];
  undefined8 *puStack_210;
  undefined8 *puStack_208;
  uint *puStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  uint *puStack_1f0;
  undefined8 uStack_1e8;
  undefined8 *puStack_1e0;
  longlong lStack_1d8;
  longlong lStack_1d0;
  uint *puStack_1c8;
  undefined1 auStack_1b8 [208];
  undefined8 ***pppuStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulonglong uStack_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [32];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 ***pppuStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_248;
  uStack_70 = 0xf;
  uStack_60 = 0;
  puVar8 = (undefined8 *)0x0;
  iVar16 = 0;
  puStack_210 = (undefined8 *)0x0;
  uStack_58 = 0;
  uStack_50 = 0xf;
  pppuStack_68 = (undefined8 ****)0x0;
  uStack_78 = 0xb;
  uStack_88 = 0x303a333a435b2020;
  uStack_80 = 0x5d313a;
  uStack_1e8 = param_4;
  (**(code **)(*param_2 + 0xb0))(param_2,param_3,&pppuStack_68);
  ppppuVar11 = &pppuStack_68;
  if (0xf < uStack_50) {
    ppppuVar11 = (undefined8 ****)pppuStack_68;
  }
  FUN_140071040(&uStack_88,ppppuVar11,uStack_58);
  FUN_140071040(&uStack_88,"[C:7:0:0]  ",0xb);
  FUN_140d69ba0(param_4,&uStack_88);
  bVar28 = false;
  sVar4 = (**(code **)*param_2)(param_2);
  if (0xb < (int)sVar4 - 0xcU) goto override_jmp_14026f885_case_3;
                    /* WARNING: Switch is manually overridden */
  switch((int)sVar4 - 0xcU) {
  case 0:
    pppuStack_e8 = (undefined8 ***)0x0;
    uStack_e0 = 0;
    pppuStack_e8 = (undefined8 ***)FUN_140071e00(0x50);
    uStack_d8 = 0x45;
    uStack_d0 = 0x4f;
    *pppuStack_e8 = (undefined8 ***)0x67726f2073696854;
    pppuStack_e8[1] = (undefined8 ***)0x6f6974617a696e61;
    pppuStack_e8[2] = (undefined8 ***)0x69746361206c616e;
    pppuStack_e8[3] = (undefined8 ***)0x6c69772079746976;
    pppuStack_e8[4] = (undefined8 ***)0x68636e617262206c;
    pppuStack_e8[5] = (undefined8 ***)0x7073206f746e6920;
    pppuStack_e8[6] = (undefined8 ***)0x7320636966696365;
    pppuStack_e8[7] = (undefined8 ***)0x7665206c6169636f;
    *(undefined4 *)(pppuStack_e8 + 8) = 0x73746e65;
    *(undefined1 *)((longlong)pppuStack_e8 + 0x44) = 0x2e;
    *(undefined1 *)((longlong)pppuStack_e8 + 0x45) = 0;
    uStack_c0 = 0;
    uStack_b8 = 3;
    uStack_b0 = 0xf;
    puStack_c8 = (undefined8 *)0x5d425b;
    FUN_140071040(&puStack_c8,pppuStack_e8,0x45);
    FUN_140d69ba0(param_4,&puStack_c8);
    FUN_140070e80(&puStack_c8);
    FUN_140070e80(&pppuStack_e8);
    break;
  case 1:
    FUN_140069780(&puStack_c8,
                  "This organizational activity will branch into specific worship events.");
    FUN_140069780(auStack_a8,"[B]");
    narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
    FUN_140d69ba0(param_4,auStack_a8);
    FUN_140070e80(auStack_a8);
    FUN_140070e80(&puStack_c8);
    break;
  case 2:
    iVar12 = (int)param_2[0x16];
    if (iVar12 == 0) {
      plVar9 = (longlong *)FUN_14007f060(0x14251c138,*(undefined4 *)((longlong)param_2 + 0xb4));
      if (plVar9 != (longlong *)0x0) {
        narrative_supplier_0x70cc0(&puStack_c8);
        narrative_supplier_0x736b0(auStack_1b8);
        FUN_140069780(auStack_a8,"[B]");
        uStack_228 = 0;
        (**(code **)(*plVar9 + 0xd0))(plVar9,&puStack_c8,auStack_1b8,1);
        narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
        FUN_140d69ba0(param_4,auStack_a8);
        FUN_140070e80(auStack_a8);
        FUN_140070e80(&puStack_c8);
        break;
      }
    }
    else {
      if (iVar12 == 1) {
        puStack_200 = (uint *)0x0;
        puVar25 = (undefined8 *)0x0;
        if ((int)param_2[0x17] == -1) {
          uVar21 = *(uint *)((longlong)param_2 + 0xb4);
          if (uVar21 != 0xffffffff) goto LAB_140270886;
        }
        else {
          puStack_200 = (uint *)FUN_140073ba0(0x14250a138);
          puVar25 = puVar8;
          if ((puStack_200 != (uint *)0x0) && (puStack_200[0x1a] == 7)) {
            uVar21 = puStack_200[0x1b];
LAB_140270886:
            puVar25 = (undefined8 *)FUN_140073ba0(0x14250a348,uVar21);
          }
        }
        iVar16 = (int)param_2[0x1b];
        puVar15 = puVar8;
        if ((-1 < iVar16) && (iVar16 < (int)(param_2[0x24] - param_2[0x23] >> 3))) {
          puVar15 = *(undefined8 **)(param_2[0x23] + (longlong)iVar16 * 8);
        }
        if ((puVar25 != (undefined8 *)0x0) && (puVar15 != (undefined8 *)0x0)) {
          FUN_140069780(&pppuStack_e8,"The performance is at ");
          puVar5 = (undefined8 *)puVar25[0x12];
          uVar13 = (longlong)puVar25[0x13] - (longlong)puVar5 >> 3;
          puVar23 = puVar8;
          if ((uVar13 == 1) &&
             (((pbVar1 = (byte *)*puVar5, *(int *)(pbVar1 + 0xc) < 6 && (*(int *)(pbVar1 + 8) == 1))
              && ((*pbVar1 & 2) == 0)))) {
            puVar23 = (undefined8 *)0x1;
          }
          if ((int)puVar23 == 0) {
            if ((-1 < *(int *)(puVar15 + 1)) &&
               ((ulonglong)(longlong)*(int *)(puVar15 + 1) < uVar13)) {
              uVar22 = 0;
              puVar17 = puVar5;
              puStack_208 = puVar5;
              puStack_1f0 = (uint *)puVar25[0x13];
              pcVar6 = (char *)narrative_supplier_0x70450(&puStack_208,auStack_218,&puStack_1f0);
              cVar3 = *pcVar6;
              puStack_208 = puVar5;
              puVar27 = puVar8;
              puVar23 = puVar8;
              uVar21 = uVar22;
              while (cVar3 < '\0') {
                uVar22 = (uint)puVar27 + 1;
                if ((*(uint *)*puVar17 & 2) == 0) {
                  uVar22 = (uint)puVar27;
                }
                puVar27 = (undefined8 *)(ulonglong)uVar22;
                uVar24 = (uint)puVar23 + 1;
                uVar21 = (uint)puVar23;
                if ((*(uint *)*puVar17 & 2) == 0) {
                  puVar23 = (undefined8 *)(ulonglong)uVar24;
                  uVar21 = uVar24;
                }
                puStack_208 = puStack_208 + 1;
                pcVar6 = (char *)narrative_supplier_0x70450(&puStack_208,auStack_218,&puStack_1f0);
                puVar17 = puStack_208;
                cVar3 = *pcVar6;
              }
              puVar17 = (undefined8 *)0x0;
              puVar23 = puVar17;
              puStack_208 = puVar5;
              pcVar6 = (char *)narrative_supplier_0x70450(&puStack_208,auStack_218,&puStack_1f0);
              param_4 = uStack_1e8;
              if (*pcVar6 < (char)puVar23) {
                do {
                  iVar16 = (int)puVar17;
                  if ((*(byte *)*puVar5 & 2) == 0) {
                    puStack_210 = (undefined8 *)(ulonglong)((int)puVar23 + 1);
                    puVar23 = puStack_210;
                    if (iVar16 == *(int *)(puVar15 + 1)) {
                      if (uVar21 != 1) {
                        narrative_supplier_0x70b90(&pppuStack_e8,"the ");
                        narrative_supplier_0x70cc0(&puStack_c8);
                        FUN_140548050((ulonglong)puStack_210 & 0xffffffff,&puStack_c8,0);
                        narrative_supplier_0x546560(&puStack_c8);
                        narrative_supplier_0xbb340(&pppuStack_e8,&puStack_c8);
                        narrative_supplier_0x70b90(&pppuStack_e8," stanza");
                        goto LAB_140270b64;
                      }
                      narrative_supplier_0x70b90(&pppuStack_e8,"the stanza");
                      puVar23 = puStack_210;
                    }
                  }
                  else {
                    puVar8 = (undefined8 *)(ulonglong)((int)puVar8 + 1);
                    if (iVar16 == *(int *)(puVar15 + 1)) {
                      if (uVar22 == 1) {
                        narrative_supplier_0x70b90(&pppuStack_e8,"the verse paragraph");
                        puVar23 = puStack_210;
                      }
                      else {
                        narrative_supplier_0x70b90(&pppuStack_e8,"the ");
                        narrative_supplier_0x70cc0(&puStack_c8);
                        FUN_140548050(puVar8,&puStack_c8,0);
                        narrative_supplier_0x546560(&puStack_c8);
                        narrative_supplier_0xbb340(&pppuStack_e8,&puStack_c8);
                        narrative_supplier_0x70b90(&pppuStack_e8," verse paragraph");
LAB_140270b64:
                        FUN_140070e80(&puStack_c8);
                        puVar23 = puStack_210;
                      }
                    }
                  }
                  puVar5 = puVar5 + 1;
                  puVar17 = (undefined8 *)(ulonglong)(iVar16 + 1);
                  puStack_208 = puVar5;
                  pcVar6 = (char *)narrative_supplier_0x70450(&puStack_208,auStack_218);
                  param_4 = uStack_1e8;
                } while (*pcVar6 < '\0');
              }
            }
          }
          else {
            narrative_supplier_0x70b90(&pppuStack_e8,"the ");
            narrative_supplier_0x70cc0(&puStack_c8);
            FUN_140548050(*(int *)(puVar15 + 1) + 1,&puStack_c8,0);
            narrative_supplier_0x546560(&puStack_c8);
            narrative_supplier_0xbb340(&pppuStack_e8,&puStack_c8);
            narrative_supplier_0x70b90(&pppuStack_e8," line");
            FUN_140070e80(&puStack_c8);
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".");
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&pppuStack_e8);
          FUN_140d69ba0(param_4,auStack_a8);
          bVar28 = true;
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&pppuStack_e8);
        }
        puVar14 = puStack_200;
        if (puStack_200 != (uint *)0x0) {
          FUN_140070c00(&pppuStack_e8,puStack_200 + 2);
          narrative_supplier_0x70b90(&pppuStack_e8," is an example of ");
          if (puVar25 == (undefined8 *)0x0) {
            narrative_supplier_0x70b90(&pppuStack_e8,"poetry");
          }
          else {
            narrative_supplier_0x70cc0(auStack_a8);
            FUN_140aae180(puVar25 + 1,auStack_a8,1,0);
            narrative_supplier_0xbb340(&pppuStack_e8,auStack_a8);
            FUN_140070e80(auStack_a8);
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".  ");
          FUN_140cdda40(puVar14,&pppuStack_e8,0);
          FUN_140069780(&puStack_c8,"[B]");
          narrative_supplier_0xbb340(&puStack_c8,&pppuStack_e8);
          FUN_140d69ba0(param_4,&puStack_c8);
          bVar28 = true;
          FUN_140070e80(&puStack_c8);
          FUN_140070e80(&pppuStack_e8);
        }
        if (puVar25 != (undefined8 *)0x0) {
          narrative_supplier_0x70cc0(&puStack_c8);
          FUN_140e8e2e0(puVar25,&puStack_c8);
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
          FUN_140d69ba0(param_4,auStack_a8);
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&puStack_c8);
          break;
        }
      }
      else if (iVar12 == 2) {
        lVar10 = 0;
        lStack_1d8 = 0;
        puVar25 = (undefined8 *)0x0;
        if ((int)param_2[0x17] == -1) {
          iVar12 = *(int *)((longlong)param_2 + 0xb4);
          if (iVar12 != -1) goto LAB_1402701ac;
        }
        else {
          lVar10 = FUN_140073ba0(0x14250a138);
          puVar25 = puVar8;
          lStack_1d8 = lVar10;
          if ((lVar10 != 0) && (*(int *)(lVar10 + 0x68) == 0xc)) {
            iVar12 = *(int *)(lVar10 + 0x6c);
LAB_1402701ac:
            lVar10 = lStack_1d8;
            puVar25 = (undefined8 *)FUN_140073ba0(0x14250a378,iVar12);
          }
        }
        iVar12 = (int)param_2[0x1b];
        puVar15 = puVar8;
        if ((-1 < iVar12) && (iVar12 < (int)(param_2[0x24] - param_2[0x23] >> 3))) {
          puVar15 = *(undefined8 **)(param_2[0x23] + (longlong)iVar12 * 8);
        }
        if ((puVar25 == (undefined8 *)0x0) || (puVar15 == (undefined8 *)0x0)) {
          lVar7 = 0;
          if (puVar25 != (undefined8 *)0x0) goto LAB_140270536;
        }
        else {
          FUN_140069780(&pppuStack_e8,"The performance is at ");
          iVar12 = *(int *)(puVar15 + 1);
          if ((-1 < iVar12) &&
             ((ulonglong)(longlong)iVar12 <
              (ulonglong)((longlong)(puVar25[0x1b] - puVar25[0x1a]) >> 3))) {
            puVar14 = *(uint **)(puVar25[0x1a] + (longlong)iVar12 * 8);
            uVar24 = 0xffffffff;
            uVar21 = 0xffffffff;
            puStack_208 = (undefined8 *)CONCAT44(puStack_208._4_4_,0xffffffff);
            uVar22 = 0xffffffff;
            puVar15 = (undefined8 *)puVar25[0x11];
            puStack_200 = (uint *)puVar25[0x12];
            puVar23 = puVar8;
            puStack_1e0 = puVar15;
            pcVar6 = (char *)narrative_supplier_0x70450(&puStack_1e0,auStack_218,&puStack_200);
            puVar5 = puVar8;
            if (*pcVar6 < '\0') {
              do {
                uVar20 = (uint)puVar23;
                uVar26 = uVar24;
                if (((*(int *)*puVar15 == 10) &&
                    (puVar5 = (undefined8 *)(ulonglong)((int)puVar5 + 1), uVar26 = uVar20,
                    uVar24 != 0xffffffff)) &&
                   (bVar28 = uVar21 == 0xffffffff, uVar21 = uVar22, uVar26 = uVar24, bVar28)) {
                  uVar21 = uVar20;
                  uVar22 = uVar20;
                }
                uVar24 = uVar26;
                iVar16 = (int)puVar5;
                puVar15 = puVar15 + 1;
                puVar23 = (undefined8 *)(ulonglong)(uVar20 + 1);
                puStack_1e0 = puVar15;
                pcVar6 = (char *)narrative_supplier_0x70450(&puStack_1e0,auStack_218,&puStack_200);
              } while (*pcVar6 < '\0');
              puStack_208 = (undefined8 *)CONCAT44(puStack_208._4_4_,uVar24);
            }
            puStack_200 = puVar14 + 3;
            uVar22 = *puStack_200;
            puStack_210 = (undefined8 *)((ulonglong)puStack_210 & 0xffffffff00000000);
            if (0 < (int)uVar22) {
              uVar24 = (uint)puStack_208;
              do {
                puVar19 = *(uint **)(puVar25[0x11] + (longlong)(int)*puVar14 * 8);
                iVar12 = (int)puVar8;
                if (0xb < *puVar19) goto LAB_140270480;
                    /* WARNING: Switch is manually overridden */
                switch(*puVar19) {
                case 0:
                  pcVar6 = "a simple passage";
                  break;
                case 1:
                  pcVar6 = "the introduction";
                  break;
                case 2:
                  pcVar6 = "the exposition";
                  goto LAB_14027033d;
                case 3:
                  pcVar6 = "a recapitulation";
LAB_14027033d:
                  narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
                  if (puVar19[1] == uVar24) {
                    pcVar6 = " of the theme";
                    if (iVar16 != 1) {
                      pcVar6 = " of the first theme";
                    }
                  }
                  else {
                    pcVar6 = " of the second theme";
                    if (puVar19[1] != uVar21) {
                      pcVar6 = " of the previous passage";
                    }
                  }
                  break;
                case 4:
                  narrative_supplier_0x70b90(&pppuStack_e8,"the synthesis");
                  if ((puVar19[1] != uVar24) ||
                     (pcVar6 = " of the two themes", puVar19[1] != uVar21)) {
                    pcVar6 = " of previous passages";
                  }
                  break;
                case 5:
                  pcVar6 = "a verse";
                  break;
                case 6:
                  pcVar6 = "a chorus";
                  break;
                case 7:
                  pcVar6 = "the finale";
                  break;
                case 8:
                  pcVar6 = "the coda";
                  break;
                case 9:
                  pcVar6 = "a bridge-passage";
                  break;
                case 10:
                  narrative_supplier_0x70b90(&pppuStack_e8,"the ");
                  if (uVar21 != 0xffffffff) {
                    if (*puVar14 == uVar24) {
                      pcVar6 = "first ";
                    }
                    else {
                      if (*puVar14 != uVar21) goto LAB_140270430;
                      pcVar6 = "second ";
                    }
                    narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
                  }
LAB_140270430:
                  pcVar6 = "theme";
                  break;
                case 0xb:
                  narrative_supplier_0x70b90(&pppuStack_e8,"a series of variations");
                  if (puVar19[1] == uVar24) {
                    pcVar6 = " on the theme";
                    if (iVar16 != 1) {
                      pcVar6 = " on the first theme";
                    }
                    break;
                  }
                  if (puVar19[1] == uVar21) {
                    pcVar6 = " on the second theme";
                    break;
                  }
                  goto LAB_14027047c;
                }
                narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
LAB_14027047c:
                iVar12 = (int)puStack_210;
LAB_140270480:
                if ((int)uVar22 < 3) {
                  if (uVar22 == 2) {
                    pcVar6 = " and ";
                    goto LAB_14027049c;
                  }
                }
                else {
                  pcVar6 = ", ";
LAB_14027049c:
                  narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
                  iVar12 = (int)puStack_210;
                }
                uVar22 = uVar22 - 1;
                uVar26 = iVar12 + 1;
                puVar8 = (undefined8 *)(ulonglong)uVar26;
                puStack_210 = (undefined8 *)CONCAT44(puStack_210._4_4_,uVar26);
                puVar14 = puVar14 + 1;
                lVar10 = lStack_1d8;
              } while ((int)uVar26 < (int)*puStack_200);
            }
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".");
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&pppuStack_e8);
          FUN_140d69ba0(uStack_1e8,auStack_a8);
          bVar28 = true;
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&pppuStack_e8);
LAB_140270536:
          puVar8 = (undefined8 *)0x0;
          lVar7 = 0;
          if (*(int *)(puVar25 + 0x1f) == -1) {
            iVar16 = *(int *)((longlong)puVar25 + 0xf4);
            if (iVar16 != -1) goto LAB_14027056d;
          }
          else {
            lVar7 = FUN_140073ba0(0x14250a138);
            if ((lVar7 != 0) && (*(int *)(lVar7 + 0x68) == 7)) {
              iVar16 = *(int *)(lVar7 + 0x6c);
LAB_14027056d:
              puVar8 = (undefined8 *)FUN_140073ba0(0x14250a348,iVar16);
            }
          }
        }
        param_4 = uStack_1e8;
        if (lVar10 != 0) {
          FUN_140070c00(&pppuStack_e8,lVar10 + 8);
          narrative_supplier_0x70b90(&pppuStack_e8," is an example of ");
          if (puVar25 == (undefined8 *)0x0) {
            narrative_supplier_0x70b90(&pppuStack_e8,"musical composition");
          }
          else {
            narrative_supplier_0x70cc0(auStack_a8);
            FUN_140aae180(puVar25 + 1,auStack_a8,1,0);
            narrative_supplier_0xbb340(&pppuStack_e8,auStack_a8);
            FUN_140070e80(auStack_a8);
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".  ");
          FUN_140cdda40(lVar10,&pppuStack_e8,0);
          FUN_140069780(&puStack_c8,"[B]");
          narrative_supplier_0xbb340(&puStack_c8,&pppuStack_e8);
          param_4 = uStack_1e8;
          FUN_140d69ba0(uStack_1e8,&puStack_c8);
          bVar28 = true;
          FUN_140070e80(&puStack_c8);
          FUN_140070e80(&pppuStack_e8);
        }
        if (puVar25 != (undefined8 *)0x0) {
          narrative_supplier_0x70cc0(&puStack_c8);
          FUN_140ded9d0(puVar25,&puStack_c8);
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
          FUN_140d69ba0(param_4,auStack_a8);
          bVar28 = true;
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&puStack_c8);
        }
        if (lVar7 != 0) {
          FUN_140070c00(&pppuStack_e8,lVar7 + 8);
          narrative_supplier_0x70b90(&pppuStack_e8," is an example of ");
          if (puVar8 == (undefined8 *)0x0) {
            narrative_supplier_0x70b90(&pppuStack_e8,"poetry");
          }
          else {
            narrative_supplier_0x70cc0(auStack_a8);
            FUN_140aae180(puVar8 + 1,auStack_a8,1,0);
            narrative_supplier_0xbb340(&pppuStack_e8,auStack_a8);
            FUN_140070e80(auStack_a8);
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".  ");
          FUN_140cdda40(lVar7,&pppuStack_e8,0);
          FUN_140069780(&puStack_c8,"[B]");
          narrative_supplier_0xbb340(&puStack_c8,&pppuStack_e8);
          FUN_140d69ba0(param_4,&puStack_c8);
          bVar28 = true;
          FUN_140070e80(&puStack_c8);
          FUN_140070e80(&pppuStack_e8);
        }
        if (puVar8 != (undefined8 *)0x0) {
          narrative_supplier_0x70cc0(&puStack_c8);
          FUN_140e8e2e0(puVar8,&puStack_c8);
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
          FUN_140d69ba0(param_4,auStack_a8);
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&puStack_c8);
          break;
        }
      }
      else {
        if (iVar12 != 3) goto override_jmp_14026f885_case_3;
        lStack_1d0 = 0;
        puVar25 = (undefined8 *)0x0;
        puStack_1e0 = (undefined8 *)0x0;
        if ((int)param_2[0x17] == -1) {
          iVar12 = *(int *)((longlong)param_2 + 0xb4);
          if (iVar12 != -1) goto LAB_14026f8f4;
        }
        else {
          lStack_1d0 = FUN_140073ba0(0x14250a138);
          puVar25 = puVar8;
          if ((lStack_1d0 != 0) && (*(int *)(lStack_1d0 + 0x68) == 0xd)) {
            iVar12 = *(int *)(lStack_1d0 + 0x6c);
LAB_14026f8f4:
            puVar25 = (undefined8 *)FUN_140073ba0(0x14250a3a8,iVar12);
            puStack_1e0 = puVar25;
          }
        }
        puStack_200 = (uint *)0x0;
        puVar23 = (undefined8 *)0x0;
        puStack_210 = (undefined8 *)0x0;
        lStack_1d8 = 0;
        puVar15 = puVar8;
        puVar5 = puVar8;
        if (puVar25 != (undefined8 *)0x0) {
          if (*(int *)((longlong)puVar25 + 0x84) == -1) {
            iVar12 = *(int *)(puVar25 + 0x10);
            puVar15 = puVar23;
            puVar5 = (undefined8 *)0x0;
            if (iVar12 != -1) goto LAB_14026f95f;
          }
          else {
            lStack_1d8 = FUN_140073ba0(0x14250a138);
            if ((lStack_1d8 != 0) &&
               (puVar15 = puVar23, puVar5 = (undefined8 *)0x0, *(int *)(lStack_1d8 + 0x68) == 0xc))
            {
              iVar12 = *(int *)(lStack_1d8 + 0x6c);
LAB_14026f95f:
              puVar5 = (undefined8 *)FUN_140073ba0(0x14250a378,iVar12);
              puVar15 = puVar23;
              if (puVar5 != (undefined8 *)0x0) {
                if (*(int *)(puVar5 + 0x1f) == -1) {
                  uVar21 = *(uint *)((longlong)puVar5 + 0xf4);
                  if (uVar21 != 0xffffffff) goto LAB_14026f9ad;
                }
                else {
                  puStack_200 = (uint *)FUN_140073ba0(0x14250a138);
                  if ((puStack_200 != (uint *)0x0) && (puStack_200[0x1a] == 7)) {
                    uVar21 = puStack_200[0x1b];
LAB_14026f9ad:
                    puStack_210 = (undefined8 *)FUN_140073ba0(0x14250a348,uVar21);
                    puVar15 = puStack_210;
                  }
                }
              }
            }
          }
        }
        iVar12 = (int)param_2[0x1b];
        puVar23 = puVar8;
        if ((-1 < iVar12) && (iVar12 < (int)(param_2[0x24] - param_2[0x23] >> 3))) {
          puVar23 = *(undefined8 **)(param_2[0x23] + (longlong)iVar12 * 8);
        }
        param_4 = uStack_1e8;
        if (((puVar25 != (undefined8 *)0x0) && (puVar5 != (undefined8 *)0x0)) &&
           (puVar23 != (undefined8 *)0x0)) {
          FUN_140069780(&pppuStack_e8,
                        "The dance has reached the point where its accompaniment is at ");
          iVar12 = *(int *)(puVar23 + 1);
          if ((-1 < iVar12) &&
             ((ulonglong)(longlong)iVar12 <
              (ulonglong)((longlong)(puVar5[0x1b] - puVar5[0x1a]) >> 3))) {
            puVar14 = *(uint **)(puVar5[0x1a] + (longlong)iVar12 * 8);
            uVar22 = 0xffffffff;
            puVar19 = (uint *)puVar5[0x11];
            puStack_208 = (undefined8 *)puVar5[0x12];
            puVar15 = puVar8;
            puStack_1f0 = puVar19;
            puStack_1c8 = puVar14;
            pcVar6 = (char *)narrative_supplier_0x70450(&puStack_1f0,auStack_218,&puStack_208);
            cVar3 = *pcVar6;
            puVar23 = puVar8;
            uVar21 = 0xffffffff;
            while (cVar3 < '\0') {
              uVar26 = (uint)puVar15;
              uVar24 = uVar21;
              if (((**(int **)puVar19 == 10) &&
                  (puVar23 = (undefined8 *)(ulonglong)((int)puVar23 + 1), uVar24 = uVar26,
                  uVar21 != 0xffffffff)) && (uVar24 = uVar21, uVar22 == 0xffffffff)) {
                uVar22 = uVar26;
              }
              iVar16 = (int)puVar23;
              puVar19 = puVar19 + 2;
              puVar15 = (undefined8 *)(ulonglong)(uVar26 + 1);
              puStack_1f0 = puVar19;
              pcVar6 = (char *)narrative_supplier_0x70450(&puStack_1f0,auStack_218,&puStack_208);
              uVar21 = uVar24;
              cVar3 = *pcVar6;
            }
            puStack_1f0 = puVar14 + 3;
            uVar24 = *puStack_1f0;
            puVar15 = puStack_210;
            if (0 < (int)uVar24) {
              do {
                puVar14 = *(uint **)(puVar5[0x11] + (longlong)(int)*puVar14 * 8);
                if (0xb < *puVar14) goto LAB_14026fc85;
                    /* WARNING: Switch is manually overridden */
                switch(*puVar14) {
                case 0:
                  pcVar6 = "a simple passage";
                  break;
                case 1:
                  pcVar6 = "the introduction";
                  break;
                case 2:
                  pcVar6 = "the exposition";
                  goto LAB_14026fb3c;
                case 3:
                  pcVar6 = "a recapitulation";
LAB_14026fb3c:
                  narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
                  if (puVar14[1] == uVar21) {
                    pcVar6 = " of the theme";
                    if (iVar16 != 1) {
                      pcVar6 = " of the first theme";
                    }
                  }
                  else {
                    pcVar6 = " of the second theme";
                    if (puVar14[1] != uVar22) {
                      pcVar6 = " of the previous passage";
                    }
                  }
                  break;
                case 4:
                  narrative_supplier_0x70b90(&pppuStack_e8,"the synthesis");
                  if ((puVar14[1] != uVar21) ||
                     (pcVar6 = " of the two themes", puVar14[1] != uVar22)) {
                    pcVar6 = " of previous passages";
                  }
                  break;
                case 5:
                  pcVar6 = "a verse";
                  break;
                case 6:
                  pcVar6 = "a chorus";
                  break;
                case 7:
                  pcVar6 = "the finale";
                  break;
                case 8:
                  pcVar6 = "the coda";
                  break;
                case 9:
                  pcVar6 = "a bridge-passage";
                  break;
                case 10:
                  narrative_supplier_0x70b90(&pppuStack_e8,"the ");
                  if (uVar22 != 0xffffffff) {
                    if (*puStack_1c8 == uVar21) {
                      pcVar6 = "first ";
                    }
                    else {
                      if (*puStack_1c8 != uVar22) goto LAB_14026fc35;
                      pcVar6 = "second ";
                    }
                    narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
                  }
LAB_14026fc35:
                  pcVar6 = "theme";
                  break;
                case 0xb:
                  narrative_supplier_0x70b90(&pppuStack_e8,"a series of variations");
                  if (puVar14[1] == uVar21) {
                    if (iVar16 == 1) {
                      pcVar6 = " on the theme";
                    }
                    else {
                      pcVar6 = " on the first theme";
                    }
                  }
                  else {
                    if (puVar14[1] != uVar22) goto LAB_14026fc85;
                    pcVar6 = " on the second theme";
                  }
                }
                narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
LAB_14026fc85:
                if ((int)uVar24 < 3) {
                  if (uVar24 == 2) {
                    pcVar6 = " and ";
                    goto LAB_14026fca1;
                  }
                }
                else {
                  pcVar6 = ", ";
LAB_14026fca1:
                  narrative_supplier_0x70b90(&pppuStack_e8,pcVar6);
                }
                uVar24 = uVar24 - 1;
                uVar26 = (int)puVar8 + 1;
                puVar8 = (undefined8 *)(ulonglong)uVar26;
                puVar14 = puStack_1c8 + 1;
                puVar15 = puStack_210;
                puVar25 = puStack_1e0;
                puStack_1c8 = puVar14;
              } while ((int)uVar26 < (int)*puStack_1f0);
            }
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".");
          FUN_140069780(&puStack_c8,"[B]");
          narrative_supplier_0xbb340(&puStack_c8,&pppuStack_e8);
          param_4 = uStack_1e8;
          FUN_140d69ba0(uStack_1e8,&puStack_c8);
          bVar28 = true;
          FUN_140070e80(&puStack_c8);
          FUN_140070e80(&pppuStack_e8);
        }
        lVar10 = lStack_1d0;
        if (lStack_1d0 != 0) {
          FUN_140070c00(&pppuStack_e8,lStack_1d0 + 8);
          narrative_supplier_0x70b90(&pppuStack_e8," is an example of ");
          if (puVar25 == (undefined8 *)0x0) {
            narrative_supplier_0x70b90(&pppuStack_e8,"choreography");
          }
          else {
            narrative_supplier_0x70cc0(&puStack_c8);
            FUN_140aae180(puVar25 + 1,&puStack_c8,1,0);
            narrative_supplier_0xbb340(&pppuStack_e8,&puStack_c8);
            FUN_140070e80(&puStack_c8);
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".  ");
          FUN_140cdda40(lVar10,&pppuStack_e8,0);
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&pppuStack_e8);
          FUN_140d69ba0(param_4,auStack_a8);
          bVar28 = true;
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&pppuStack_e8);
        }
        if (puVar25 != (undefined8 *)0x0) {
          narrative_supplier_0x70cc0(&puStack_c8);
          FUN_1404f47b0(puVar25,&puStack_c8);
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
          FUN_140d69ba0(param_4,auStack_a8);
          bVar28 = true;
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&puStack_c8);
        }
        lVar10 = lStack_1d8;
        if (lStack_1d8 != 0) {
          FUN_140070c00(&pppuStack_e8,lStack_1d8 + 8);
          narrative_supplier_0x70b90(&pppuStack_e8," is an example of ");
          if (puVar5 == (undefined8 *)0x0) {
            narrative_supplier_0x70b90(&pppuStack_e8,"musical composition");
          }
          else {
            narrative_supplier_0x70cc0(auStack_a8);
            FUN_140aae180(puVar5 + 1,auStack_a8,1,0);
            narrative_supplier_0xbb340(&pppuStack_e8,auStack_a8);
            FUN_140070e80(auStack_a8);
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".  ");
          FUN_140cdda40(lVar10,&pppuStack_e8,0);
          FUN_140069780(&puStack_c8,"[B]");
          narrative_supplier_0xbb340(&puStack_c8,&pppuStack_e8);
          FUN_140d69ba0(param_4,&puStack_c8);
          bVar28 = true;
          FUN_140070e80(&puStack_c8);
          FUN_140070e80(&pppuStack_e8);
        }
        if (puVar5 != (undefined8 *)0x0) {
          narrative_supplier_0x70cc0(&puStack_c8);
          FUN_140ded9d0(puVar5,&puStack_c8);
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
          FUN_140d69ba0(param_4,auStack_a8);
          bVar28 = true;
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&puStack_c8);
        }
        puVar14 = puStack_200;
        if (puStack_200 != (uint *)0x0) {
          FUN_140070c00(&pppuStack_e8,puStack_200 + 2);
          narrative_supplier_0x70b90(&pppuStack_e8," is an example of ");
          if (puVar15 == (undefined8 *)0x0) {
            narrative_supplier_0x70b90(&pppuStack_e8,"poetry");
          }
          else {
            narrative_supplier_0x70cc0(auStack_a8);
            FUN_140aae180(puVar15 + 1,auStack_a8,1,0);
            narrative_supplier_0xbb340(&pppuStack_e8,auStack_a8);
            FUN_140070e80(auStack_a8);
          }
          narrative_supplier_0x70b90(&pppuStack_e8,".  ");
          FUN_140cdda40(puVar14,&pppuStack_e8,0);
          FUN_140069780(&puStack_c8,"[B]");
          narrative_supplier_0xbb340(&puStack_c8,&pppuStack_e8);
          FUN_140d69ba0(param_4,&puStack_c8);
          bVar28 = true;
          FUN_140070e80(&puStack_c8);
          FUN_140070e80(&pppuStack_e8);
        }
        if (puVar15 != (undefined8 *)0x0) {
          narrative_supplier_0x70cc0(&puStack_c8);
          FUN_140e8e2e0(puVar15,&puStack_c8);
          FUN_140069780(auStack_a8,"[B]");
          narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
          FUN_140d69ba0(param_4,auStack_a8);
          FUN_140070e80(auStack_a8);
          FUN_140070e80(&puStack_c8);
          break;
        }
      }
      if (bVar28) break;
    }
  default:
    goto override_jmp_14026f885_case_3;
  case 4:
    FUN_140069780(&puStack_c8,"The topic being considered is ");
    if (*(int *)((longlong)param_2 + 0xbc) == 0) {
      narrative_supplier_0x70cc0(auStack_a8);
      puStack_200 = (uint *)&UNK_141604c48;
      uStack_1f8 = (undefined4)param_2[0x18];
      uStack_1f4 = *(undefined4 *)((longlong)param_2 + 0xc4);
      narrative_supplier_0xef8b80(&puStack_200,auStack_a8,0);
      narrative_supplier_0xbb340(&puStack_c8,auStack_a8);
      puStack_200 = (uint *)&UNK_141606150;
      FUN_140070e80(auStack_a8);
    }
    narrative_supplier_0x70b90(&puStack_c8,".");
    FUN_140069780(&pppuStack_e8,"[B]");
    narrative_supplier_0xbb340(&pppuStack_e8,&puStack_c8);
    FUN_140d69ba0(param_4,&pppuStack_e8);
    FUN_140070e80(&pppuStack_e8);
    FUN_140070e80(&puStack_c8);
    break;
  case 5:
    narrative_supplier_0x697c0(&pppuStack_e8);
    FUN_140069820(&pppuStack_e8,"The topic being discussed is ",0x1d);
    if (*(int *)((longlong)param_2 + 0xbc) == 0) {
      narrative_supplier_0x70cc0(auStack_a8);
      puStack_200 = (uint *)&UNK_141604c48;
      uStack_1f8 = (undefined4)param_2[0x18];
      uStack_1f4 = *(undefined4 *)((longlong)param_2 + 0xc4);
      narrative_supplier_0xef8b80(&puStack_200,auStack_a8,0);
      narrative_supplier_0xbb340(&pppuStack_e8,auStack_a8);
      puStack_200 = (uint *)&UNK_141606150;
      FUN_140070e80(auStack_a8);
    }
    FUN_140071040(&pppuStack_e8,".",1);
    uStack_c0 = 0;
    uStack_b8 = 3;
    uStack_b0 = 0xf;
    puStack_c8 = (undefined8 *)0x5d425b;
    ppppuVar11 = &pppuStack_e8;
    if (0xf < uStack_d0) {
      ppppuVar11 = (undefined8 ****)pppuStack_e8;
    }
    FUN_140071040(&puStack_c8,ppppuVar11,uStack_d8);
    FUN_140d69ba0(param_4,&puStack_c8);
    FUN_140070e80(&puStack_c8);
    FUN_140070e80(&pppuStack_e8);
    break;
  case 6:
    if ((param_2[4] - param_2[3] >> 3 != 0) &&
       (lVar10 = FUN_140073d10(0x1424078d0,*(undefined4 *)(*(longlong *)param_2[3] + 4)),
       lVar10 != 0)) {
      narrative_supplier_0x70cc0(&puStack_c8);
      if ((_DAT_1418be238 == 1) ||
         (cVar3 = narrative_supplier_0x735c0(0x1423b3108,0xf), cVar3 != '\0')) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uStack_220 = 0;
      uStack_228 = 0;
      FUN_140c8ccf0(lVar10,&puStack_c8,uVar18,0);
      FUN_140069780(auStack_a8,"[B]");
      narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
      FUN_140d69ba0(param_4,auStack_a8);
      FUN_140070e80(auStack_a8);
      FUN_140070e80(&puStack_c8);
      break;
    }
    goto override_jmp_14026f885_case_3;
  case 8:
    if (*(int *)((longlong)param_2 + 0xcc) == 0) {
      FUN_140069780(&puStack_c8,"The topic being written about is ");
      narrative_supplier_0x70cc0(&pppuStack_e8);
      puStack_200 = (uint *)&UNK_141604c48;
      uStack_1f8 = (undefined4)param_2[0x1a];
      uStack_1f4 = *(undefined4 *)((longlong)param_2 + 0xd4);
      narrative_supplier_0xef8b80(&puStack_200,&pppuStack_e8,0);
      narrative_supplier_0xbb340(&puStack_c8,&pppuStack_e8);
      narrative_supplier_0x70b90(&puStack_c8,".");
      FUN_140069780(auStack_a8,"[B]");
      narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
      FUN_140d69ba0(param_4,auStack_a8);
      FUN_140070e80(auStack_a8);
      puStack_200 = (uint *)&UNK_141606150;
      FUN_140070e80(&pppuStack_e8);
      FUN_140070e80(&puStack_c8);
      break;
    }
    goto override_jmp_14026f885_case_3;
  case 9:
    if ((param_2[4] - param_2[3] >> 3 != 0) &&
       (lVar10 = FUN_140073d10(0x1424078d0,*(undefined4 *)(*(longlong *)param_2[3] + 4)),
       lVar10 != 0)) {
      narrative_supplier_0x70cc0(&puStack_c8);
      if ((_DAT_1418be238 == 1) ||
         (cVar3 = narrative_supplier_0x735c0(0x1423b3108,0xf), cVar3 != '\0')) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uStack_220 = 0;
      uStack_228 = 0;
      FUN_140c8ccf0(lVar10,&puStack_c8,uVar18,0);
      FUN_140069780(auStack_a8,"[B]");
      narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
      FUN_140d69ba0(param_4,auStack_a8);
      FUN_140070e80(auStack_a8);
      FUN_140070e80(&puStack_c8);
      break;
    }
override_jmp_14026f885_case_3:
    pppuStack_e8 = (undefined8 ***)0x0;
    uStack_e0 = 0;
    pppuStack_e8 = (undefined8 ***)FUN_140071e00(0x40);
    uStack_d8 = 0x33;
    uStack_d0 = 0x3f;
    *pppuStack_e8 = (undefined8 ***)0x7369206572656854;
    pppuStack_e8[1] = (undefined8 ***)0x63657073206f6e20;
    pppuStack_e8[2] = (undefined8 ***)0x666e692063696669;
    pppuStack_e8[3] = (undefined8 ***)0x6e6f6974616d726f;
    pppuStack_e8[4] = (undefined8 ***)0x69687420726f6620;
    pppuStack_e8[5] = (undefined8 ***)0x6976697463612073;
    *(undefined2 *)(pppuStack_e8 + 6) = 0x7974;
    *(undefined1 *)((longlong)pppuStack_e8 + 0x32) = 0x2e;
    *(undefined1 *)((longlong)pppuStack_e8 + 0x33) = 0;
    uStack_c0 = 0;
    uStack_b8 = 3;
    uStack_b0 = 0xf;
    puStack_c8 = (undefined8 *)0x5d425b;
    FUN_140071040(&puStack_c8,pppuStack_e8,0x33);
    FUN_140d69ba0(param_4,&puStack_c8);
    FUN_140070e80(&puStack_c8);
    if (0xf < uStack_d0) {
      uVar13 = uStack_d0 + 1;
      ppppuVar11 = (undefined8 ****)pppuStack_e8;
      if (0xfff < uVar13) {
        uVar13 = uStack_d0 + 0x28;
        ppppuVar11 = (undefined8 ****)pppuStack_e8[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_e8 + (-8 - (longlong)ppppuVar11))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      narrative_supplier_0x15530d0(ppppuVar11,uVar13);
    }
    break;
  case 10:
    puStack_c8 = (undefined8 *)0x0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    puStack_c8 = (undefined8 *)FUN_140071e00(0x20);
    uStack_b8 = 0x1a;
    uStack_b0 = 0x1f;
    *puStack_c8 = 0x69706f7420656854;
    puStack_c8[1] = 0x20676e6965622063;
    puStack_c8[2] = 0x6920746867756174;
    *(undefined2 *)(puStack_c8 + 3) = 0x2073;
    *(undefined1 *)((longlong)puStack_c8 + 0x1a) = 0;
    if (*(int *)((longlong)param_2 + 0xbc) == 0) {
      narrative_supplier_0x70cc0(auStack_a8);
      puStack_200 = (uint *)&UNK_141604c48;
      uStack_1f8 = (undefined4)param_2[0x18];
      uStack_1f4 = *(undefined4 *)((longlong)param_2 + 0xc4);
      narrative_supplier_0xef8b80(&puStack_200,auStack_a8,0);
      narrative_supplier_0xbb340(&puStack_c8,auStack_a8);
      puStack_200 = (uint *)&UNK_141606150;
      FUN_140070e80(auStack_a8);
    }
    narrative_supplier_0x70b90(&puStack_c8,".");
    FUN_140069780(&pppuStack_e8,"[B]");
    narrative_supplier_0xbb340(&pppuStack_e8,&puStack_c8);
    FUN_140d69ba0(param_4,&pppuStack_e8);
    FUN_140070e80(&pppuStack_e8);
    FUN_140070e80(&puStack_c8);
    break;
  case 0xb:
    FUN_140069780(&puStack_c8,"This organizational activity will branch into specific play events.")
    ;
    FUN_140069780(auStack_a8,"[B]");
    narrative_supplier_0xbb340(auStack_a8,&puStack_c8);
    FUN_140d69ba0(param_4,auStack_a8);
    FUN_140070e80(auStack_a8);
    FUN_140070e80(&puStack_c8);
  }
  FUN_140070e80(&pppuStack_68);
  FUN_140070e80(&uStack_88);
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_248);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_combat_trainingst; RVA 0xa4690..0xa4899; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_combat_trainingst
               (longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  undefined2 auStackX_18 [4];
  undefined2 auStackX_20 [4];
  undefined2 auStack_38 [8];
  
  param_3[2] = 0;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar4 = 0;
  iVar12 = *(int *)(param_1 + 0xb0);
  lVar11 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar11 != 0) && (iVar12 != -1)) {
    iVar7 = 0;
    iVar10 = (int)lVar11 + -1;
    if (-1 < iVar10) {
      do {
        iVar6 = iVar7 + iVar10 >> 1;
        lVar11 = *(longlong *)(_DAT_142410390 + (longlong)iVar6 * 8);
        if (*(int *)(lVar11 + 0x50) == iVar12) goto LAB_1400a4719;
        iVar2 = iVar6 + -1;
        if (*(int *)(lVar11 + 0x50) < iVar12) {
          iVar2 = iVar10;
          iVar7 = iVar6 + 1;
        }
        iVar10 = iVar2;
      } while (iVar7 <= iVar10);
    }
  }
  lVar11 = 0;
LAB_1400a4719:
  iVar12 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar12 != 0) && (param_2 != -1)) {
    iVar7 = 0;
    iVar12 = iVar12 + -1;
    if (-1 < iVar12) {
      do {
        iVar10 = iVar7 + iVar12 >> 1;
        lVar5 = *(longlong *)(_DAT_142407530 + (longlong)iVar10 * 8);
        if (*(int *)(lVar5 + 0x130) == param_2) goto LAB_1400a476e;
        iVar6 = iVar10 + -1;
        if (*(int *)(lVar5 + 0x130) < param_2) {
          iVar6 = iVar12;
          iVar7 = iVar10 + 1;
        }
        iVar12 = iVar6;
      } while (iVar7 <= iVar12);
    }
  }
  lVar5 = 0;
LAB_1400a476e:
  if ((lVar11 != 0) && (lVar5 != 0)) {
    auStackX_18[0] = 0x8ad0;
    if ((*(uint *)(lVar5 + 0x110) & 0x2000000) == 0) {
      auStackX_18[0] = *(undefined2 *)(lVar5 + 0xa8);
      auStack_38[0] = *(undefined2 *)(lVar5 + 0xaa);
      auStackX_20[0] = *(undefined2 *)(lVar5 + 0xac);
    }
    else {
      puVar1 = *(undefined8 **)(lVar5 + 0x1e0);
      for (puVar4 = *(undefined8 **)(lVar5 + 0x1d8); puVar4 < puVar1; puVar4 = puVar4 + 1) {
        iVar12 = (**(code **)(*(longlong *)*puVar4 + 0x10))();
        if ((iVar12 == 0xb) && (lVar5 = (**(code **)(*(longlong *)*puVar4 + 0x18))(), lVar5 != 0)) {
          FUN_140ca3790(lVar5,auStackX_18,auStack_38,auStackX_20);
          break;
        }
      }
    }
    cVar3 = FUN_140571c90(lVar11,auStackX_18[0],auStack_38[0],auStackX_20[0]);
    if (cVar3 == '\0') {
      uVar9 = 0x15;
      pcVar8 = "Go to Combat Training";
      goto LAB_1400a4886;
    }
  }
  uVar9 = 0x18;
  if (*(int *)(param_1 + 0xb8) == param_2) {
    pcVar8 = "Organize Combat Training";
    uVar9 = 0x18;
    if (*(int *)(param_1 + 0xbc) < 1) {
      uVar9 = 0x14;
      pcVar8 = "Lead Combat Training";
    }
  }
  else {
    pcVar8 = "Wait for Combat Training";
  }
LAB_1400a4886:
  FUN_140071040(param_3,pcVar8,uVar9);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_conflictst; RVA 0x775a0..0x775c0; actual Ghidra 12.1.4 decompiler output. */

void narrative_caption_activity_event_conflictst
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140070f00(param_3,"Activity",8);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_copy_written_contentst; RVA 0xa4380..0xa44f3; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_copy_written_contentst
               (longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  undefined1 auStack_58 [32];
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_58;
  FUN_140070f00(param_3,"Copy",4);
  if (*(longlong *)(param_1 + 0x20) - (longlong)*(longlong **)(param_1 + 0x18) >> 3 != 0) {
    iVar1 = *(int *)(**(longlong **)(param_1 + 0x18) + 4);
    iVar9 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3);
    if ((iVar9 != 0) && (iVar1 != -1)) {
      iVar6 = 0;
      iVar9 = iVar9 + -1;
      if (-1 < iVar9) {
        do {
          iVar4 = iVar6 + iVar9 >> 1;
          lVar8 = *(longlong *)(_DAT_1424078d0 + (longlong)iVar4 * 8);
          if (*(int *)(lVar8 + 0x1c) == iVar1) goto LAB_1400a4429;
          iVar3 = iVar4 + -1;
          if (*(int *)(lVar8 + 0x1c) < iVar1) {
            iVar3 = iVar9;
            iVar6 = iVar4 + 1;
          }
          iVar9 = iVar3;
        } while (iVar6 <= iVar3);
      }
    }
    lVar8 = 0;
LAB_1400a4429:
    if (lVar8 != 0) {
      FUN_140071040(param_3," ",1);
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0xf;
      pppuStack_38 = (undefined8 ****)0x0;
      FUN_140c7d140(lVar8,&pppuStack_38,0,0xffffffff);
      ppppuVar5 = &pppuStack_38;
      if (0xf < uStack_20) {
        ppppuVar5 = (undefined8 ****)pppuStack_38;
      }
      FUN_140071040(param_3,ppppuVar5,uStack_28);
      if (0xf < uStack_20) {
        uVar7 = uStack_20 + 1;
        ppppuVar5 = (undefined8 ****)pppuStack_38;
        if (0xfff < uVar7) {
          uVar7 = uStack_20 + 0x28;
          ppppuVar5 = (undefined8 ****)pppuStack_38[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar5))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        narrative_supplier_0x15530d0(ppppuVar5,uVar7);
      }
    }
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_58);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_discuss_topicst; RVA 0xa3fb0..0xa40cc; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_discuss_topicst
               (longlong param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined *puStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_68;
  FUN_140070f00(param_3,"Discuss ",8);
  if (*(int *)(param_1 + 0xbc) == 0) {
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    puStack_48 = &UNK_141604c48;
    uStack_40 = *(undefined4 *)(param_1 + 0xc0);
    uStack_3c = *(undefined4 *)(param_1 + 0xc4);
    narrative_supplier_0xf10e90(&puStack_48,&pppuStack_38);
    FUN_1405468a0(&pppuStack_38);
    ppppuVar2 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar2 = (undefined8 ****)pppuStack_38;
    }
    FUN_140071040(param_3,ppppuVar2,uStack_28);
    puStack_48 = &UNK_141606150;
    if (0xf < uStack_20) {
      uVar3 = uStack_20 + 1;
      ppppuVar2 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar3) {
        uVar3 = uStack_20 + 0x28;
        ppppuVar2 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar2))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      narrative_supplier_0x15530d0(ppppuVar2,uVar3);
    }
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_fill_service_orderst; RVA 0xa5dd0..0xa5fde; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_fill_service_orderst
               (longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auStack_b8 [32];
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined1 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined8 ***pppuStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418be040 ^ (ulonglong)auStack_b8;
  iVar6 = 0;
  param_3[2] = 0;
  puVar2 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar2 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar2 = 0;
  uVar8 = _DAT_14250a440 - _DAT_14250a438 >> 3;
  uVar7 = (uint)uVar8;
  if (uVar7 != 0) {
    while (0x40 < (int)uVar7) {
      uVar7 = (uint)(uVar8 >> 1) & 0x7fffffff;
      iVar5 = uVar7 + iVar6;
      if (*(int *)(param_1 + 0x50) < **(int **)(_DAT_14250a438 + (longlong)iVar5 * 8)) {
        iVar5 = iVar6;
      }
      uVar7 = (int)uVar8 - uVar7;
      uVar8 = (ulonglong)uVar7;
      iVar6 = iVar5;
    }
    iVar5 = iVar6 + uVar7;
    if ((iVar5 != -1) && (iVar6 < iVar5)) {
      lVar3 = (longlong)iVar6;
      do {
        if (*(int *)(param_1 + 0x50) == **(int **)(_DAT_14250a438 + lVar3 * 8)) {
          lVar3 = *(longlong *)(_DAT_14250a438 + (longlong)iVar6 * 8);
          if ((lVar3 != 0) &&
             (lVar3 = FUN_1400bb3f0(*(undefined4 *)(param_1 + 0x54),lVar3 + 0x20), lVar3 != 0)) {
            FUN_140070f00(param_3,"Serve ",6);
            uStack_40 = 0;
            uStack_38 = 0;
            uStack_30 = 0xf;
            pppuStack_48 = (undefined8 ****)0x0;
            uStack_50 = 0;
            uStack_58 = 0;
            uStack_60 = 1;
            uStack_68 = 0xffffffff;
            uStack_70 = 0xffffffff;
            uStack_78 = 0;
            uStack_80 = 0;
            uStack_88 = 0;
            uStack_90 = 0xffffffff;
            uStack_98 = *(undefined4 *)(lVar3 + 0x10);
            FUN_140a9c6b0(&pppuStack_48,*(undefined2 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 10),
                          *(undefined2 *)(lVar3 + 0xc));
            FUN_1405468a0(&pppuStack_48);
            ppppuVar4 = &pppuStack_48;
            if (0xf < uStack_30) {
              ppppuVar4 = (undefined8 ****)pppuStack_48;
            }
            FUN_140071040(param_3,ppppuVar4,uStack_38);
            if (0xf < uStack_30) {
              uVar8 = uStack_30 + 1;
              ppppuVar4 = (undefined8 ****)pppuStack_48;
              if (0xfff < uVar8) {
                uVar8 = uStack_30 + 0x28;
                ppppuVar4 = (undefined8 ****)pppuStack_48[-1];
                if (0x1f < (ulonglong)((longlong)pppuStack_48 + (-8 - (longlong)ppppuVar4))) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
              }
              narrative_supplier_0x15530d0(ppppuVar4,uVar8);
            }
            goto LAB_1400a5e98;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        lVar3 = lVar3 + 1;
      } while (lVar3 < iVar5);
    }
  }
  FUN_140070f00(param_3,"Serve Customer",0xe);
LAB_1400a5e98:
  FUN_1415530b0(uStack_28 ^ (ulonglong)auStack_b8);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_individual_skill_drillst; RVA 0xa5fe0..0xa61e2; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_individual_skill_drillst
               (longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined2 auStackX_18 [4];
  undefined2 auStackX_20 [4];
  undefined2 auStack_28 [8];
  
  param_3[2] = 0;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar4 = 0;
  iVar12 = *(int *)(param_1 + 0xb0);
  lVar13 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar13 != 0) && (iVar12 != -1)) {
    iVar7 = 0;
    iVar11 = (int)lVar13 + -1;
    if (-1 < iVar11) {
      do {
        iVar6 = iVar7 + iVar11 >> 1;
        lVar13 = *(longlong *)(_DAT_142410390 + (longlong)iVar6 * 8);
        if (*(int *)(lVar13 + 0x50) == iVar12) goto LAB_1400a6069;
        iVar2 = iVar6 + -1;
        if (*(int *)(lVar13 + 0x50) < iVar12) {
          iVar2 = iVar11;
          iVar7 = iVar6 + 1;
        }
        iVar11 = iVar2;
      } while (iVar7 <= iVar11);
    }
  }
  lVar13 = 0;
LAB_1400a6069:
  iVar12 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar12 != 0) && (param_2 != -1)) {
    iVar7 = 0;
    iVar12 = iVar12 + -1;
    if (-1 < iVar12) {
      do {
        iVar11 = iVar7 + iVar12 >> 1;
        lVar9 = *(longlong *)(_DAT_142407530 + (longlong)iVar11 * 8);
        if (*(int *)(lVar9 + 0x130) == param_2) goto LAB_1400a60cc;
        iVar6 = iVar11 + -1;
        if (*(int *)(lVar9 + 0x130) < param_2) {
          iVar6 = iVar12;
          iVar7 = iVar11 + 1;
        }
        iVar12 = iVar6;
      } while (iVar7 <= iVar12);
    }
  }
  lVar9 = 0;
LAB_1400a60cc:
  if ((lVar13 != 0) && (lVar9 != 0)) {
    auStackX_18[0] = 0x8ad0;
    if ((*(uint *)(lVar9 + 0x110) & 0x2000000) == 0) {
      auStackX_18[0] = *(undefined2 *)(lVar9 + 0xa8);
      auStack_28[0] = *(undefined2 *)(lVar9 + 0xaa);
      auStackX_20[0] = *(undefined2 *)(lVar9 + 0xac);
    }
    else {
      puVar1 = *(undefined8 **)(lVar9 + 0x1e0);
      for (puVar4 = *(undefined8 **)(lVar9 + 0x1d8); puVar4 < puVar1; puVar4 = puVar4 + 1) {
        iVar12 = (**(code **)(*(longlong *)*puVar4 + 0x10))();
        if ((iVar12 == 0xb) && (lVar5 = (**(code **)(*(longlong *)*puVar4 + 0x18))(), lVar5 != 0)) {
          FUN_140ca3790(lVar5,auStackX_18,auStack_28,auStackX_20);
          break;
        }
      }
    }
    cVar3 = FUN_140571c90(lVar13,auStackX_18[0],auStack_28[0],auStackX_20[0]);
    if (cVar3 == '\0') {
      uVar10 = 0x1d;
      pcVar8 = "Go to Individual Combat Drill";
      goto LAB_1400a61cc;
    }
  }
  FUN_140071040(param_3,"Individual Combat Drill",0x17);
  if (lVar9 == 0) {
    return;
  }
  if ((*(byte *)(lVar9 + 0x118) & 0x20) == 0) {
    return;
  }
  uVar10 = 8;
  pcVar8 = "/Resting";
LAB_1400a61cc:
  FUN_140071040(param_3,pcVar8,uVar10);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_make_believest; RVA 0xa48a0..0xa48c0; actual Ghidra 12.1.4 decompiler output. */

void narrative_caption_activity_event_make_believest
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140070f00(param_3,"Play Make Believe",0x11);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_performancest; RVA 0xa4a40..0xa5a24; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_performancest
               (longlong param_1,int param_2,undefined8 *param_3)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  char *pcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong *plVar22;
  bool bVar23;
  undefined1 auStack_168 [32];
  undefined2 uStack_148;
  undefined2 uStack_140;
  undefined1 auStack_138 [208];
  undefined8 *******pppppppuStack_68;
  longlong lStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_168;
  uVar14 = 0;
  uVar15 = 0;
  param_3[2] = 0;
  puVar8 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar8 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar8 = 0;
  uVar18 = *(uint *)(param_1 + 0xb0);
  if (7 < uVar18) goto LAB_1400a5951;
                    /* WARNING: Switch is manually overridden */
  switch(uVar18) {
  case 0:
    for (puVar8 = *(undefined8 **)(param_1 + 0xe0); puVar8 < *(undefined8 **)(param_1 + 0xe8);
        puVar8 = puVar8 + 1) {
      if ((((int *)*puVar8)[2] == param_2) && (*(int *)*puVar8 == 0)) {
        FUN_140071040(param_3,"Tell Story",10);
        goto LAB_1400a5951;
      }
    }
    FUN_140071040(param_3,"Listen to Story",0xf);
    break;
  case 1:
    for (puVar8 = *(undefined8 **)(param_1 + 0xe0); puVar8 < *(undefined8 **)(param_1 + 0xe8);
        puVar8 = puVar8 + 1) {
      if ((((int *)*puVar8)[2] == param_2) && (*(int *)*puVar8 == 1)) goto LAB_1400a5419;
    }
    uVar16 = 0x10;
    pcVar13 = "Listen to Poetry";
    goto LAB_1400a5949;
  case 2:
    uVar15 = 0;
    iVar7 = *(int *)(param_1 + 0xb4);
    if (iVar7 == -1) {
      iVar7 = *(int *)(param_1 + 0xb8);
      if (iVar7 != -1) {
        uVar20 = _DAT_14250a140 - _DAT_14250a138 >> 3;
        uVar18 = (uint)uVar20;
        uVar19 = uVar14;
        if (uVar18 != 0) {
          while (uVar4 = (uint)uVar19, 0x40 < (int)uVar18) {
            uVar18 = (uint)(uVar20 >> 1) & 0x7fffffff;
            uVar12 = uVar4 + uVar18;
            if (iVar7 < **(int **)(_DAT_14250a138 + (longlong)(int)uVar12 * 8)) {
              uVar12 = uVar4;
            }
            uVar18 = (int)uVar20 - uVar18;
            uVar20 = (ulonglong)uVar18;
            uVar19 = (ulonglong)uVar12;
          }
          iVar5 = uVar4 + uVar18;
          if ((iVar5 != -1) && ((int)uVar4 < iVar5)) {
            lVar10 = (longlong)(int)uVar4;
            do {
              if (iVar7 == **(int **)(_DAT_14250a138 + lVar10 * 8)) {
                lVar10 = *(longlong *)(_DAT_14250a138 + (longlong)(int)uVar19 * 8);
                if ((lVar10 != 0) && (*(int *)(lVar10 + 0x68) == 0xc)) {
                  uVar20 = _DAT_14250a380 - _DAT_14250a378 >> 3;
                  uVar18 = (uint)uVar20;
                  uVar15 = uVar14;
                  uVar19 = uVar14;
                  if (uVar18 != 0) goto joined_r0x0001400a51fc;
                }
                break;
              }
              uVar19 = (ulonglong)((int)uVar19 + 1);
              lVar10 = lVar10 + 1;
            } while (lVar10 < iVar5);
          }
        }
      }
    }
    else {
      uVar20 = _DAT_14250a380 - _DAT_14250a378 >> 3;
      uVar18 = (uint)uVar20;
      uVar15 = uVar14;
      uVar19 = uVar14;
      if (uVar18 != 0) {
        while (uVar4 = (uint)uVar19, 0x40 < (int)uVar18) {
          uVar18 = (uint)(uVar20 >> 1) & 0x7fffffff;
          uVar12 = uVar4 + uVar18;
          if (iVar7 < **(int **)(_DAT_14250a378 + (longlong)(int)uVar12 * 8)) {
            uVar12 = uVar4;
          }
          uVar18 = (int)uVar20 - uVar18;
          uVar20 = (ulonglong)uVar18;
          uVar19 = (ulonglong)uVar12;
        }
        iVar6 = uVar4 + uVar18;
        if ((iVar6 != -1) && ((int)uVar4 < iVar6)) {
          lVar10 = (longlong)(int)uVar4;
          do {
            iVar5 = (int)uVar19;
            if (iVar7 == **(int **)(_DAT_14250a378 + lVar10 * 8)) goto LAB_1400a5258;
            uVar19 = (ulonglong)(iVar5 + 1);
            lVar10 = lVar10 + 1;
          } while (lVar10 < iVar6);
        }
      }
    }
    goto LAB_1400a50fa;
  case 3:
    iVar7 = *(int *)(param_1 + 0xb4);
    uVar20 = uVar14;
    uVar19 = uVar15;
    if (iVar7 != -1) {
      uVar19 = _DAT_14250a3b0 - _DAT_14250a3a8 >> 3;
      uVar18 = (uint)uVar19;
      uVar21 = uVar14;
      if (uVar18 != 0) {
        while (uVar4 = (uint)uVar21, 0x40 < (int)uVar18) {
          uVar18 = (uint)(uVar19 >> 1) & 0x7fffffff;
          uVar12 = uVar4 + uVar18;
          if (iVar7 < **(int **)(_DAT_14250a3a8 + (longlong)(int)uVar12 * 8)) {
            uVar12 = uVar4;
          }
          uVar18 = (int)uVar19 - uVar18;
          uVar19 = (ulonglong)uVar18;
          uVar21 = (ulonglong)uVar12;
        }
        iVar5 = uVar4 + uVar18;
        if ((iVar5 != -1) && ((int)uVar4 < iVar5)) {
          lVar10 = (longlong)(int)uVar4;
          do {
            iVar6 = (int)uVar21;
            if (iVar7 == **(int **)(_DAT_14250a3a8 + lVar10 * 8)) goto LAB_1400a56c9;
            uVar21 = (ulonglong)(iVar6 + 1);
            lVar10 = lVar10 + 1;
          } while (lVar10 < iVar5);
        }
      }
      goto LAB_1400a54fb;
    }
    iVar7 = *(int *)(param_1 + 0xb8);
    if (iVar7 != -1) {
      uVar21 = _DAT_14250a140 - _DAT_14250a138 >> 3;
      uVar18 = (uint)uVar21;
      uVar17 = uVar14;
      if (uVar18 != 0) {
        while (uVar4 = (uint)uVar17, 0x40 < (int)uVar18) {
          uVar18 = (uint)(uVar21 >> 1) & 0x7fffffff;
          uVar12 = uVar4 + uVar18;
          if (iVar7 < **(int **)(_DAT_14250a138 + (longlong)(int)uVar12 * 8)) {
            uVar12 = uVar4;
          }
          uVar18 = (int)uVar21 - uVar18;
          uVar21 = (ulonglong)uVar18;
          uVar17 = (ulonglong)uVar12;
        }
        iVar5 = uVar4 + uVar18;
        if ((iVar5 != -1) && ((int)uVar4 < iVar5)) {
          lVar10 = (longlong)(int)uVar4;
          do {
            if (iVar7 == **(int **)(_DAT_14250a138 + lVar10 * 8)) {
              lVar10 = *(longlong *)(_DAT_14250a138 + (longlong)(int)uVar17 * 8);
              if ((lVar10 != 0) && (*(int *)(lVar10 + 0x68) == 0xd)) {
                uVar19 = _DAT_14250a3b0 - _DAT_14250a3a8 >> 3;
                uVar18 = (uint)uVar19;
                uVar21 = uVar14;
                if (uVar18 != 0) goto joined_r0x0001400a566d;
                goto LAB_1400a54fb;
              }
              break;
            }
            uVar17 = (ulonglong)((int)uVar17 + 1);
            lVar10 = lVar10 + 1;
          } while (lVar10 < iVar5);
        }
      }
    }
    goto LAB_1400a57f3;
  case 4:
    for (puVar8 = *(undefined8 **)(param_1 + 0xe0); puVar8 < *(undefined8 **)(param_1 + 0xe8);
        puVar8 = puVar8 + 1) {
      if ((((int *)*puVar8)[2] == param_2) && (*(int *)*puVar8 == 6)) {
        if (*(int *)(param_1 + 0xb4) != -1) {
          if (uVar18 == 4) {
            FUN_140071040(param_3,"Preach on ",10);
            narrative_supplier_0x736b0(auStack_138);
            uStack_140 = 1;
            uStack_148 = 1;
            FUN_140baabd0(0x14251c138,param_3,*(undefined4 *)(param_1 + 0xb4),auStack_138);
          }
          else if (uVar18 == 5) {
            FUN_140071040(param_3,"Preach on ",10);
            lStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0xf;
            pppppppuStack_68 = (undefined8 *******)0x0;
            narrative_supplier_0x76fc80(*(undefined2 *)(param_1 + 0xb4),&pppppppuStack_68);
            FUN_1405468a0(&pppppppuStack_68);
            pppppppuVar9 = &pppppppuStack_68;
            if (0xf < uStack_50) {
              pppppppuVar9 = pppppppuStack_68;
            }
            FUN_140071040(param_3,pppppppuVar9,uStack_58);
            if (0xf < uStack_50) {
              uVar14 = uStack_50 + 1;
              pppppppuVar9 = pppppppuStack_68;
              if (0xfff < uVar14) {
                uVar14 = uStack_50 + 0x28;
                pppppppuVar9 = (undefined8 *******)pppppppuStack_68[-1];
                if (0x1f < (ulonglong)((longlong)pppppppuStack_68 + (-8 - (longlong)pppppppuVar9)))
                {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              narrative_supplier_0x15530d0(pppppppuVar9,uVar14);
            }
          }
          else if ((uVar18 == 6) || (uVar18 == 7)) {
            uVar16 = 8;
            if (uVar18 != 6) {
              uVar16 = 0x10;
            }
            pcVar13 = "Promote ";
            if (uVar18 != 6) {
              pcVar13 = "Inveigh Against ";
            }
            FUN_140071040(param_3,pcVar13,uVar16);
            if (*(uint *)(param_1 + 0xb4) < 0x21) {
                    /* WARNING: Switch is manually overridden */
              switch(*(uint *)(param_1 + 0xb4)) {
              case 0:
                FUN_140071040(param_3,"Law",3);
                break;
              case 1:
                FUN_140071040(param_3,"Loyalty",7);
                break;
              case 2:
                FUN_140071040(param_3,"Family",6);
                break;
              case 3:
                FUN_140071040(param_3,"Friendship",10);
                break;
              case 4:
                FUN_140071040(param_3,"Power",5);
                break;
              case 5:
                FUN_140071040(param_3,"Truth",5);
                break;
              case 6:
                FUN_140071040(param_3,"Cunning",7);
                break;
              case 7:
                FUN_140071040(param_3,"Eloquence",9);
                break;
              case 8:
                FUN_140071040(param_3,"Fairness",8);
                break;
              case 9:
                FUN_140071040(param_3,"Decorum",7);
                break;
              case 10:
                FUN_140071040(param_3,"Tradition",9);
                break;
              case 0xb:
                FUN_140071040(param_3,"Artwork",7);
                break;
              case 0xc:
                FUN_140071040(param_3,"Cooperation",0xb);
                break;
              case 0xd:
                FUN_140071040(param_3,"Independence",0xc);
                break;
              case 0xe:
                FUN_140071040(param_3,"Stoicism",8);
                break;
              case 0xf:
                FUN_140071040(param_3,"Introspection",0xd);
                break;
              case 0x10:
                FUN_140071040(param_3,"Self-Control",0xc);
                break;
              case 0x11:
                FUN_140071040(param_3,"Tranquility",0xb);
                break;
              case 0x12:
                FUN_140071040(param_3,"Harmony",7);
                break;
              case 0x13:
                FUN_140071040(param_3,"Merriment",9);
                break;
              case 0x14:
                FUN_140071040(param_3,"Craftsmanship",0xd);
                break;
              case 0x15:
                FUN_140071040(param_3,"Martial Prowess",0xf);
                break;
              case 0x16:
                FUN_140071040(param_3,"Skill",5);
                break;
              case 0x17:
                FUN_140071040(param_3,"Hard Work",9);
                break;
              case 0x18:
                FUN_140071040(param_3,"Sacrifice",9);
                break;
              case 0x19:
                FUN_140071040(param_3,"Competition",0xb);
                break;
              case 0x1a:
                FUN_140071040(param_3,"Perseverance",0xc);
                break;
              case 0x1b:
                FUN_140071040(param_3,"Leisure Time",0xc);
                break;
              case 0x1c:
                FUN_140071040(param_3,"Commerce",8);
                break;
              case 0x1d:
                FUN_140071040(param_3,"Romance",7);
                break;
              case 0x1e:
                FUN_140071040(param_3,"Nature",6);
                break;
              case 0x1f:
                FUN_140071040(param_3,"Peace",5);
                break;
              case 0x20:
                FUN_140071040(param_3,"Knowledge",9);
              }
            }
          }
        }
        goto LAB_1400a5951;
      }
    }
    FUN_140071040(param_3,"Listen to Sermon",0x10);
  }
  goto LAB_1400a5951;
joined_r0x0001400a566d:
  while (uVar4 = (uint)uVar21, 0x40 < (int)uVar18) {
    uVar18 = (uint)(uVar19 >> 1) & 0x7fffffff;
    uVar12 = uVar4 + uVar18;
    if (*(int *)(lVar10 + 0x6c) < **(int **)(_DAT_14250a3a8 + (longlong)(int)uVar12 * 8)) {
      uVar12 = uVar4;
    }
    uVar18 = (int)uVar19 - uVar18;
    uVar19 = (ulonglong)uVar18;
    uVar21 = (ulonglong)uVar12;
  }
  iVar7 = uVar18 + uVar4;
  if ((iVar7 != -1) && ((int)uVar4 < iVar7)) {
    lVar11 = (longlong)(int)uVar4;
    do {
      iVar6 = (int)uVar21;
      if (*(int *)(lVar10 + 0x6c) == **(int **)(_DAT_14250a3a8 + lVar11 * 8)) goto LAB_1400a56c9;
      uVar21 = (ulonglong)(iVar6 + 1);
      lVar11 = lVar11 + 1;
    } while (lVar11 < iVar7);
  }
LAB_1400a54fb:
  uVar19 = uVar14;
  if (uVar20 != 0) {
    iVar7 = *(int *)(uVar20 + 0x80);
    if (iVar7 == -1) {
      iVar7 = *(int *)(uVar20 + 0x84);
      uVar19 = uVar15;
      if (iVar7 != -1) {
        uVar20 = _DAT_14250a140 - _DAT_14250a138 >> 3;
        uVar18 = (uint)uVar20;
        uVar21 = uVar14;
        if (uVar18 != 0) {
          while (uVar4 = (uint)uVar21, 0x40 < (int)uVar18) {
            uVar18 = (uint)(uVar20 >> 1) & 0x7fffffff;
            uVar12 = uVar4 + uVar18;
            if (iVar7 < **(int **)(_DAT_14250a138 + (longlong)(int)uVar12 * 8)) {
              uVar12 = uVar4;
            }
            uVar18 = (int)uVar20 - uVar18;
            uVar20 = (ulonglong)uVar18;
            uVar21 = (ulonglong)uVar12;
          }
          iVar5 = uVar18 + uVar4;
          if ((iVar5 != -1) && ((int)uVar4 < iVar5)) {
            lVar10 = (longlong)(int)uVar4;
            do {
              if (iVar7 == **(int **)(_DAT_14250a138 + lVar10 * 8)) {
                lVar10 = *(longlong *)(_DAT_14250a138 + (longlong)(int)uVar21 * 8);
                if ((lVar10 != 0) && (*(int *)(lVar10 + 0x68) == 0xc)) {
                  uVar20 = _DAT_14250a380 - _DAT_14250a378 >> 3;
                  uVar18 = (uint)uVar20;
                  if (uVar18 != 0) goto joined_r0x0001400a5797;
                }
                break;
              }
              uVar21 = (ulonglong)((int)uVar21 + 1);
              lVar10 = lVar10 + 1;
            } while (lVar10 < iVar5);
          }
        }
      }
    }
    else {
      uVar20 = _DAT_14250a380 - _DAT_14250a378 >> 3;
      uVar18 = (uint)uVar20;
      if (uVar18 != 0) {
        while (uVar4 = (uint)uVar14, 0x40 < (int)uVar18) {
          uVar18 = (uint)(uVar20 >> 1) & 0x7fffffff;
          uVar12 = uVar4 + uVar18;
          if (iVar7 < **(int **)(_DAT_14250a378 + (longlong)(int)uVar12 * 8)) {
            uVar12 = uVar4;
          }
          uVar18 = (int)uVar20 - uVar18;
          uVar20 = (ulonglong)uVar18;
          uVar14 = (ulonglong)uVar12;
        }
        iVar6 = uVar18 + uVar4;
        if ((iVar6 != -1) && (uVar19 = uVar15, (int)uVar4 < iVar6)) {
          lVar10 = (longlong)(int)uVar4;
          do {
            iVar5 = (int)uVar14;
            if (iVar7 == **(int **)(_DAT_14250a378 + lVar10 * 8)) goto LAB_1400a57ec;
            uVar14 = (ulonglong)(iVar5 + 1);
            lVar10 = lVar10 + 1;
          } while (lVar10 < iVar6);
        }
      }
    }
  }
  goto LAB_1400a57f3;
LAB_1400a56c9:
  uVar20 = *(ulonglong *)(_DAT_14250a3a8 + (longlong)iVar6 * 8);
  goto LAB_1400a54fb;
LAB_1400a57ec:
  uVar19 = *(ulonglong *)(_DAT_14250a378 + (longlong)iVar5 * 8);
  goto LAB_1400a57f3;
joined_r0x0001400a51fc:
  while (uVar4 = (uint)uVar19, 0x40 < (int)uVar18) {
    uVar18 = (uint)(uVar20 >> 1) & 0x7fffffff;
    uVar12 = uVar18 + uVar4;
    if (*(int *)(lVar10 + 0x6c) < **(int **)(_DAT_14250a378 + (longlong)(int)uVar12 * 8)) {
      uVar12 = uVar4;
    }
    uVar18 = (int)uVar20 - uVar18;
    uVar20 = (ulonglong)uVar18;
    uVar19 = (ulonglong)uVar12;
  }
  iVar7 = uVar4 + uVar18;
  if ((iVar7 != -1) && ((int)uVar4 < iVar7)) {
    lVar11 = (longlong)(int)uVar4;
    do {
      iVar5 = (int)uVar19;
      if (*(int *)(lVar10 + 0x6c) == **(int **)(_DAT_14250a378 + lVar11 * 8)) goto LAB_1400a5258;
      uVar19 = (ulonglong)(iVar5 + 1);
      lVar11 = lVar11 + 1;
    } while (lVar11 < iVar7);
  }
LAB_1400a50fa:
  puVar8 = *(undefined8 **)(param_1 + 0xe0);
LAB_1400a5110:
  if (puVar8 < *(undefined8 **)(param_1 + 0xe8)) {
    piVar1 = (int *)*puVar8;
    if ((piVar1[2] != param_2) || (*piVar1 != 2)) goto LAB_1400a512b;
    if ((((uVar15 == 0) || (iVar7 = piVar1[1], iVar7 < 0)) ||
        ((ulonglong)(*(longlong *)(uVar15 + 0xa8) - *(longlong *)(uVar15 + 0xa0) >> 3) <=
         (ulonglong)(longlong)iVar7)) ||
       (piVar2 = *(int **)(*(longlong *)(uVar15 + 0xa0) + (longlong)iVar7 * 8), piVar2 == (int *)0x0
       )) goto LAB_1400a5433;
    iVar7 = *piVar2;
    if (iVar7 == -1) {
      uVar18 = piVar2[1];
joined_r0x0001400a5931:
      if ((uVar18 & 1) != 0) {
        FUN_140071040(param_3,"Sing",4);
        goto LAB_1400a5951;
      }
      if ((uVar18 & 4) != 0) {
        FUN_140071040(param_3,"Chant",5);
        goto LAB_1400a5951;
      }
      if ((uVar18 & 2) == 0) goto LAB_1400a5951;
      goto LAB_1400a5419;
    }
    if ((-1 < iVar7) &&
       ((ulonglong)(longlong)iVar7 < (ulonglong)(_DAT_14250f280 - _DAT_14250f278 >> 3))) {
      lVar10 = *(longlong *)(_DAT_14250f278 + (longlong)iVar7 * 8);
      bVar23 = ((uint)piVar1[8] >> 2 & 1) == 0;
      uVar16 = 9;
      if (bVar23) {
        uVar16 = 5;
      }
      pcVar13 = "Simulate ";
      if (bVar23) {
        pcVar13 = "Play ";
      }
      FUN_140071040(param_3,pcVar13,uVar16);
      plVar22 = (longlong *)(lVar10 + 0x68);
      pppppppuStack_68 = (undefined8 *******)0x0;
      lStack_60 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      uVar14 = *(ulonglong *)(lVar10 + 0x78);
      if (0xf < *(ulonglong *)(lVar10 + 0x80)) {
        plVar22 = (longlong *)*plVar22;
      }
      if (0x7fffffffffffffff < uVar14) {
        FUN_140066ec0();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (uVar14 < 0x10) {
        uStack_50 = 0xf;
        pppppppuStack_68 = (undefined8 *******)*plVar22;
        lStack_60 = plVar22[1];
        uStack_58 = uVar14;
      }
      else {
        uVar20 = uVar14 | 0xf;
        uVar15 = 0x7fffffffffffffff;
        if ((uVar20 < 0x8000000000000000) && (uVar15 = uVar20, uVar20 < 0x16)) {
          uVar15 = 0x16;
        }
        pppppppuStack_68 = (undefined8 *******)FUN_140071e00(uVar15 + 1);
        uStack_58 = uVar14;
        uStack_50 = uVar15;
        narrative_supplier_0x155454e(pppppppuStack_68,plVar22,uVar14 + 1);
      }
      FUN_1405468a0(&pppppppuStack_68);
      pppppppuVar9 = &pppppppuStack_68;
      if (0xf < uStack_50) {
        pppppppuVar9 = pppppppuStack_68;
      }
      FUN_140071040(param_3,pppppppuVar9,uStack_58);
      FUN_140070e80(&pppppppuStack_68);
    }
    goto LAB_1400a5951;
  }
  uVar16 = 0xf;
  pcVar13 = "Listen to Music";
  goto LAB_1400a5949;
LAB_1400a5258:
  uVar15 = *(ulonglong *)(_DAT_14250a378 + (longlong)iVar5 * 8);
  goto LAB_1400a50fa;
LAB_1400a512b:
  puVar8 = puVar8 + 1;
  goto LAB_1400a5110;
LAB_1400a5433:
  uVar16 = 0xd;
  pcVar13 = "Perform Music";
  goto LAB_1400a5949;
LAB_1400a5419:
  FUN_140071040(param_3,"Recite Poetry",0xd);
  goto LAB_1400a5951;
joined_r0x0001400a5797:
  while (uVar4 = (uint)uVar14, 0x40 < (int)uVar18) {
    uVar18 = (uint)(uVar20 >> 1) & 0x7fffffff;
    uVar12 = uVar18 + uVar4;
    if (*(int *)(lVar10 + 0x6c) < **(int **)(_DAT_14250a378 + (longlong)(int)uVar12 * 8)) {
      uVar12 = uVar4;
    }
    uVar14 = (ulonglong)uVar12;
    uVar18 = (int)uVar20 - uVar18;
    uVar20 = (ulonglong)uVar18;
  }
  iVar7 = uVar4 + uVar18;
  if ((iVar7 != -1) && ((int)uVar4 < iVar7)) {
    lVar11 = (longlong)(int)uVar4;
    do {
      iVar5 = (int)uVar14;
      if (*(int *)(lVar10 + 0x6c) == **(int **)(_DAT_14250a378 + lVar11 * 8)) goto LAB_1400a57ec;
      uVar14 = (ulonglong)(iVar5 + 1);
      lVar11 = lVar11 + 1;
    } while (lVar11 < iVar7);
  }
LAB_1400a57f3:
  for (puVar8 = *(undefined8 **)(param_1 + 0xe0); puVar8 < *(undefined8 **)(param_1 + 0xe8);
      puVar8 = puVar8 + 1) {
    piVar1 = (int *)*puVar8;
    if (piVar1[2] == param_2) {
      if (*piVar1 == 2) {
        if ((((uVar19 == 0) || (iVar7 = piVar1[1], iVar7 < 0)) ||
            ((ulonglong)(*(longlong *)(uVar19 + 0xa8) - *(longlong *)(uVar19 + 0xa0) >> 3) <=
             (ulonglong)(longlong)iVar7)) ||
           (piVar2 = *(int **)(*(longlong *)(uVar19 + 0xa0) + (longlong)iVar7 * 8),
           piVar2 == (int *)0x0)) goto LAB_1400a5433;
        iVar7 = *piVar2;
        if (iVar7 != -1) {
          if ((-1 < iVar7) &&
             ((ulonglong)(longlong)iVar7 < (ulonglong)(_DAT_14250f280 - _DAT_14250f278 >> 3))) {
            lVar10 = *(longlong *)(_DAT_14250f278 + (longlong)iVar7 * 8);
            bVar23 = (piVar1[8] & 4U) == 0;
            uVar16 = 9;
            if (bVar23) {
              uVar16 = 5;
            }
            pcVar13 = "Simulate ";
            if (bVar23) {
              pcVar13 = "Play ";
            }
            FUN_140071040(param_3,pcVar13,uVar16);
            FUN_140070c00(&pppppppuStack_68,lVar10 + 0x68);
            FUN_1405468a0(&pppppppuStack_68);
            pppppppuVar9 = &pppppppuStack_68;
            if (0xf < uStack_50) {
              pppppppuVar9 = pppppppuStack_68;
            }
            FUN_140071040(param_3,pppppppuVar9,uStack_58);
            FUN_140070e80(&pppppppuStack_68);
          }
          goto LAB_1400a5951;
        }
        uVar18 = piVar2[1];
        goto joined_r0x0001400a5931;
      }
      if (*piVar1 == 3) {
        FUN_140071040(param_3,"Perform Dance",0xd);
        goto LAB_1400a5951;
      }
    }
  }
  uVar16 = 0xb;
  pcVar13 = "Watch Dance";
LAB_1400a5949:
  FUN_140070f00(param_3,pcVar13,uVar16);
LAB_1400a5951:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_168);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_play_with_toyst; RVA 0xa48c0..0xa4a40; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_play_with_toyst
               (longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStack_58 [32];
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_58;
  FUN_140070f00(param_3,"Play with ",10);
  if (*(longlong *)(param_1 + 0x20) - (longlong)*(longlong **)(param_1 + 0x18) >> 3 != 0) {
    iVar1 = *(int *)(**(longlong **)(param_1 + 0x18) + 4);
    iVar8 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3);
    if ((iVar8 != 0) && (iVar1 != -1)) {
      iVar6 = 0;
      iVar8 = iVar8 + -1;
      if (-1 < iVar8) {
        do {
          iVar4 = iVar6 + iVar8 >> 1;
          lVar9 = *(longlong *)(_DAT_1424078d0 + (longlong)iVar4 * 8);
          if (*(int *)(lVar9 + 0x1c) == iVar1) goto LAB_1400a496a;
          iVar3 = iVar4 + -1;
          if (*(int *)(lVar9 + 0x1c) < iVar1) {
            iVar3 = iVar8;
            iVar6 = iVar4 + 1;
          }
          iVar8 = iVar3;
        } while (iVar6 <= iVar8);
      }
    }
    lVar9 = 0;
LAB_1400a496a:
    if (lVar9 != 0) {
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0xf;
      pppuStack_38 = (undefined8 ****)0x0;
      FUN_140c7d140(lVar9,&pppuStack_38,0,0xffffffff);
      FUN_140546b30(&pppuStack_38);
      ppppuVar5 = &pppuStack_38;
      if (0xf < uStack_20) {
        ppppuVar5 = (undefined8 ****)pppuStack_38;
      }
      FUN_140071040(param_3,ppppuVar5,uStack_28);
      if (0xf < uStack_20) {
        uVar7 = uStack_20 + 1;
        ppppuVar5 = (undefined8 ****)pppuStack_38;
        if (0xfff < uVar7) {
          uVar7 = uStack_20 + 0x28;
          ppppuVar5 = (undefined8 ****)pppuStack_38[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar5))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        narrative_supplier_0x15530d0(ppppuVar5,uVar7);
      }
      goto LAB_1400a4a28;
    }
  }
  FUN_140071040(param_3,"Toy",3);
LAB_1400a4a28:
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_58);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_playst; RVA 0x7b5a0..0x7b6b0; actual Ghidra 12.1.4 decompiler output. */

void narrative_caption_activity_event_playst
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140070f00(param_3,"Play",4);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_ponder_topicst; RVA 0xa3ce0..0xa3dfc; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_ponder_topicst
               (longlong param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined *puStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_68;
  FUN_140070f00(param_3,"Ponder ",7);
  if (*(int *)(param_1 + 0xbc) == 0) {
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    puStack_48 = &UNK_141604c48;
    uStack_40 = *(undefined4 *)(param_1 + 0xc0);
    uStack_3c = *(undefined4 *)(param_1 + 0xc4);
    narrative_supplier_0xf10e90(&puStack_48,&pppuStack_38);
    FUN_1405468a0(&pppuStack_38);
    ppppuVar2 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar2 = (undefined8 ****)pppuStack_38;
    }
    FUN_140071040(param_3,ppppuVar2,uStack_28);
    puStack_48 = &UNK_141606150;
    if (0xf < uStack_20) {
      uVar3 = uStack_20 + 1;
      ppppuVar2 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar3) {
        uVar3 = uStack_20 + 0x28;
        ppppuVar2 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar2))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      narrative_supplier_0x15530d0(ppppuVar2,uVar3);
    }
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_prayerst; RVA 0xa4500..0xa468a; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_prayerst
               (longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined1 auStack_138 [32];
  undefined2 uStack_118;
  undefined2 uStack_110;
  undefined1 auStack_108 [208];
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_138;
  param_3[2] = 0;
  puVar2 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar2 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar2 = 0;
  if (*(short *)(param_1 + 0xb4) == -1) {
    FUN_140071040(param_3,"Pray to ",8);
    narrative_supplier_0x736b0(auStack_108);
    uStack_110 = 1;
    uStack_118 = 1;
    FUN_140baabd0(0x14251c138,param_3,*(undefined4 *)(param_1 + 0xb0),auStack_108);
  }
  else {
    FUN_140071040(param_3,"Meditate on ",0xc);
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    FUN_14076faf0(*(undefined2 *)(param_1 + 0xb4),&pppuStack_38);
    FUN_1405468a0(&pppuStack_38);
    ppppuVar3 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar3 = (undefined8 ****)pppuStack_38;
    }
    FUN_140071040(param_3,ppppuVar3,uStack_28);
    if (0xf < uStack_20) {
      uVar4 = uStack_20 + 1;
      ppppuVar3 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar4) {
        uVar4 = uStack_20 + 0x28;
        ppppuVar3 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar3))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      narrative_supplier_0x15530d0(ppppuVar3,uVar4);
    }
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_138);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_ranged_practicest; RVA 0xa6600..0xa67d8; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_ranged_practicest
               (longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  undefined2 auStackX_18 [4];
  undefined2 auStackX_20 [4];
  undefined2 auStack_28 [8];
  
  param_3[2] = 0;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar4 = 0;
  iVar10 = *(int *)(param_1 + 0xb0);
  lVar9 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar9 != 0) && (iVar10 != -1)) {
    iVar7 = 0;
    iVar8 = (int)lVar9 + -1;
    if (-1 < iVar8) {
      do {
        iVar6 = iVar7 + iVar8 >> 1;
        lVar9 = *(longlong *)(_DAT_142410390 + (longlong)iVar6 * 8);
        if (*(int *)(lVar9 + 0x50) == iVar10) goto LAB_1400a6689;
        iVar2 = iVar6 + -1;
        if (*(int *)(lVar9 + 0x50) < iVar10) {
          iVar2 = iVar8;
          iVar7 = iVar6 + 1;
        }
        iVar8 = iVar2;
      } while (iVar7 <= iVar8);
    }
  }
  lVar9 = 0;
LAB_1400a6689:
  iVar10 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar10 != 0) && (param_2 != -1)) {
    iVar7 = 0;
    iVar10 = iVar10 + -1;
    if (-1 < iVar10) {
      do {
        iVar8 = iVar7 + iVar10 >> 1;
        lVar5 = *(longlong *)(_DAT_142407530 + (longlong)iVar8 * 8);
        if (*(int *)(lVar5 + 0x130) == param_2) goto LAB_1400a66e0;
        iVar6 = iVar8 + -1;
        if (*(int *)(lVar5 + 0x130) < param_2) {
          iVar6 = iVar10;
          iVar7 = iVar8 + 1;
        }
        iVar10 = iVar6;
      } while (iVar7 <= iVar10);
    }
  }
  lVar5 = 0;
LAB_1400a66e0:
  if ((lVar9 != 0) && (lVar5 != 0)) {
    auStackX_18[0] = 0x8ad0;
    if ((*(uint *)(lVar5 + 0x110) & 0x2000000) == 0) {
      auStackX_18[0] = *(undefined2 *)(lVar5 + 0xa8);
      auStack_28[0] = *(undefined2 *)(lVar5 + 0xaa);
      auStackX_20[0] = *(undefined2 *)(lVar5 + 0xac);
    }
    else {
      puVar1 = *(undefined8 **)(lVar5 + 0x1e0);
      for (puVar4 = *(undefined8 **)(lVar5 + 0x1d8); puVar4 < puVar1; puVar4 = puVar4 + 1) {
        iVar10 = (**(code **)(*(longlong *)*puVar4 + 0x10))();
        if ((iVar10 == 0xb) && (lVar5 = (**(code **)(*(longlong *)*puVar4 + 0x18))(), lVar5 != 0)) {
          FUN_140ca3790(lVar5,auStackX_18,auStack_28,auStackX_20);
          break;
        }
      }
    }
    cVar3 = FUN_140571c90(lVar9,auStackX_18[0],auStack_28[0],auStackX_20[0]);
    if (cVar3 == '\0') {
      FUN_140071040(param_3,"Go to ",6);
    }
  }
  FUN_140071040(param_3,"Archery Practice",0x10);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_readst; RVA 0xa40d0..0xa4243; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_readst(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  undefined1 auStack_58 [32];
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_58;
  FUN_140070f00(param_3,"Read",4);
  if (*(longlong *)(param_1 + 0x20) - (longlong)*(longlong **)(param_1 + 0x18) >> 3 != 0) {
    iVar1 = *(int *)(**(longlong **)(param_1 + 0x18) + 4);
    iVar9 = (int)(_DAT_1424078d8 - _DAT_1424078d0 >> 3);
    if ((iVar9 != 0) && (iVar1 != -1)) {
      iVar6 = 0;
      iVar9 = iVar9 + -1;
      if (-1 < iVar9) {
        do {
          iVar4 = iVar6 + iVar9 >> 1;
          lVar8 = *(longlong *)(_DAT_1424078d0 + (longlong)iVar4 * 8);
          if (*(int *)(lVar8 + 0x1c) == iVar1) goto LAB_1400a4179;
          iVar3 = iVar4 + -1;
          if (*(int *)(lVar8 + 0x1c) < iVar1) {
            iVar3 = iVar9;
            iVar6 = iVar4 + 1;
          }
          iVar9 = iVar3;
        } while (iVar6 <= iVar3);
      }
    }
    lVar8 = 0;
LAB_1400a4179:
    if (lVar8 != 0) {
      FUN_140071040(param_3," ",1);
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0xf;
      pppuStack_38 = (undefined8 ****)0x0;
      FUN_140c7d140(lVar8,&pppuStack_38,0,0xffffffff);
      ppppuVar5 = &pppuStack_38;
      if (0xf < uStack_20) {
        ppppuVar5 = (undefined8 ****)pppuStack_38;
      }
      FUN_140071040(param_3,ppppuVar5,uStack_28);
      if (0xf < uStack_20) {
        uVar7 = uStack_20 + 1;
        ppppuVar5 = (undefined8 ****)pppuStack_38;
        if (0xfff < uVar7) {
          uVar7 = uStack_20 + 0x28;
          ppppuVar5 = (undefined8 ****)pppuStack_38[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar5))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        narrative_supplier_0x15530d0(ppppuVar5,uVar7);
      }
    }
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_58);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_researchst; RVA 0x7b420..0x7b440; actual Ghidra 12.1.4 decompiler output. */

void narrative_caption_activity_event_researchst
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140070f00(param_3,"Research",8);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_skill_demonstrationst; RVA 0xa5a30..0xa5dc1; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_skill_demonstrationst
               (longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  ulonglong uVar10;
  char *pcVar11;
  int iVar12;
  longlong lVar13;
  undefined8 uVar14;
  int iVar15;
  undefined1 auStack_a8 [32];
  undefined2 auStack_88 [2];
  undefined2 auStack_84 [2];
  undefined2 auStack_80 [4];
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 ***pppuStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_a8;
  param_3[2] = 0;
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar5 = 0;
  iVar15 = *(int *)(param_1 + 0xb0);
  lVar13 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar13 != 0) && (iVar15 != -1)) {
    iVar9 = 0;
    iVar12 = (int)lVar13 + -1;
    if (-1 < iVar12) {
      do {
        iVar7 = iVar9 + iVar12 >> 1;
        lVar13 = *(longlong *)(_DAT_142410390 + (longlong)iVar7 * 8);
        if (*(int *)(lVar13 + 0x50) == iVar15) goto LAB_1400a5ad9;
        iVar4 = iVar7 + -1;
        if (*(int *)(lVar13 + 0x50) < iVar15) {
          iVar4 = iVar12;
          iVar9 = iVar7 + 1;
        }
        iVar12 = iVar4;
      } while (iVar9 <= iVar4);
    }
  }
  lVar13 = 0;
LAB_1400a5ad9:
  iVar15 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar15 != 0) && (param_2 != -1)) {
    iVar12 = 0;
    iVar15 = iVar15 + -1;
    if (-1 < iVar15) {
      do {
        iVar9 = iVar12 + iVar15 >> 1;
        lVar6 = *(longlong *)(_DAT_142407530 + (longlong)iVar9 * 8);
        if (*(int *)(lVar6 + 0x130) == param_2) goto LAB_1400a5b30;
        iVar7 = iVar9 + -1;
        if (*(int *)(lVar6 + 0x130) < param_2) {
          iVar7 = iVar15;
          iVar12 = iVar9 + 1;
        }
        iVar15 = iVar7;
      } while (iVar12 <= iVar15);
    }
  }
  lVar6 = 0;
LAB_1400a5b30:
  if ((lVar13 == 0) || (lVar6 == 0)) {
LAB_1400a5c97:
    if (*(int *)(param_1 + 0xb8) == param_2) {
      if ((*(int *)(param_1 + 0xc0) < 1) && (*(int *)(param_1 + 0xc4) < 1)) {
        pcVar11 = "Lead ";
        uVar14 = 5;
      }
      else {
        pcVar11 = "Organize ";
LAB_1400a5cf1:
        uVar14 = 9;
      }
    }
    else {
      if ((0 < *(int *)(param_1 + 0xc0)) || (0 < *(int *)(param_1 + 0xc4))) {
        pcVar11 = "Wait for ";
        goto LAB_1400a5cf1;
      }
      pcVar11 = "Watch ";
      uVar14 = 6;
    }
    FUN_140071040(param_3,pcVar11,uVar14);
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0xf;
    pppuStack_58 = (undefined8 ****)0x0;
    narrative_supplier_0x78cf80(&pppuStack_58,*(undefined2 *)(param_1 + 0xbc));
    ppppuVar8 = &pppuStack_58;
    if (0xf < uStack_40) {
      ppppuVar8 = (undefined8 ****)pppuStack_58;
    }
    FUN_140071040(param_3,ppppuVar8,uStack_48);
    FUN_140071040(param_3," Demonstration",0xe);
    if (uStack_40 < 0x10) goto LAB_1400a5d99;
    uVar10 = uStack_40 + 1;
    ppppuVar8 = (undefined8 ****)pppuStack_58;
    if (0xfff < uVar10) {
      uVar10 = uStack_40 + 0x28;
      ppppuVar8 = (undefined8 ****)pppuStack_58[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_58 + (-8 - (longlong)ppppuVar8))) {
        _invalid_parameter_noinfo_noreturn(ppppuVar8,uVar10);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
  }
  else {
    auStack_88[0] = 0x8ad0;
    if ((*(uint *)(lVar6 + 0x110) & 0x2000000) == 0) {
      auStack_88[0] = *(undefined2 *)(lVar6 + 0xa8);
      auStack_80[0] = *(undefined2 *)(lVar6 + 0xaa);
      auStack_84[0] = *(undefined2 *)(lVar6 + 0xac);
    }
    else {
      puVar1 = *(undefined8 **)(lVar6 + 0x1e0);
      for (puVar5 = *(undefined8 **)(lVar6 + 0x1d8); puVar5 < puVar1; puVar5 = puVar5 + 1) {
        iVar15 = (**(code **)(*(longlong *)*puVar5 + 0x10))();
        if ((iVar15 == 0xb) && (lVar6 = (**(code **)(*(longlong *)*puVar5 + 0x18))(), lVar6 != 0)) {
          FUN_140ca3790(lVar6,auStack_88,auStack_80,auStack_84);
          break;
        }
      }
    }
    cVar3 = FUN_140571c90(lVar13,auStack_88[0],auStack_80[0],auStack_84[0]);
    if (cVar3 != '\0') goto LAB_1400a5c97;
    FUN_140071040(param_3,"Go to ",6);
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0xf;
    pppuStack_78 = (undefined8 ****)0x0;
    narrative_supplier_0x78cf80(&pppuStack_78,*(undefined2 *)(param_1 + 0xbc));
    ppppuVar8 = &pppuStack_78;
    if (0xf < uStack_60) {
      ppppuVar8 = (undefined8 ****)pppuStack_78;
    }
    FUN_140071040(param_3,ppppuVar8,uStack_68);
    FUN_140071040(param_3," Demonstration",0xe);
    if (uStack_60 < 0x10) goto LAB_1400a5d99;
    uVar10 = uStack_60 + 1;
    ppppuVar8 = (undefined8 ****)pppuStack_78;
    if (0xfff < uVar10) {
      uVar10 = uStack_60 + 0x28;
      ppppuVar8 = (undefined8 ****)pppuStack_78[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar8))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
  }
  narrative_supplier_0x15530d0(ppppuVar8,uVar10);
LAB_1400a5d99:
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_a8);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_socializest; RVA 0x7b7d0..0x7b7f0; actual Ghidra 12.1.4 decompiler output. */

void narrative_caption_activity_event_socializest
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140070f00(param_3,"Socialize",9);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_sparringst; RVA 0xa61f0..0xa65fe; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_sparringst(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  int iVar12;
  undefined2 uStackX_18;
  undefined2 uStackX_1a;
  undefined4 uStackX_1c;
  undefined2 auStackX_20 [4];
  undefined2 auStack_48 [8];
  char cStack_38;
  
  param_3[2] = 0;
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar5 = 0;
  iVar4 = (int)(*(longlong *)(param_1 + 0xc0) - *(longlong *)(param_1 + 0xb8) >> 3) + -1;
  if (-1 < iVar4) {
    lVar10 = (longlong)iVar4;
    uStackX_18 = 0xffff;
    uStackX_1a = 0xffff;
    uStackX_1c = 0;
    do {
      FUN_1400bc210();
      iVar4 = -1;
      if (cStack_38 != '\0') {
        iVar4 = (int)auStack_48._8_8_;
      }
      if (iVar4 != -1) {
        iVar4 = *(int *)(param_1 + 0xb0);
        lVar10 = _DAT_142410398 - _DAT_142410390 >> 3;
        if ((lVar10 == 0) || (iVar4 == -1)) goto LAB_1400a6417;
        iVar8 = 0;
        iVar12 = (int)lVar10 + -1;
        if (iVar12 < 0) goto LAB_1400a6417;
        goto LAB_1400a63f0;
      }
      lVar10 = lVar10 + -1;
    } while (-1 < lVar10);
  }
  iVar4 = *(int *)(param_1 + 0xb0);
  lVar10 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar10 != 0) && (iVar4 != -1)) {
    iVar8 = 0;
    iVar12 = (int)lVar10 + -1;
    if (-1 < iVar12) {
      do {
        iVar7 = iVar8 + iVar12 >> 1;
        lVar10 = *(longlong *)(_DAT_142410390 + (longlong)iVar7 * 8);
        if (*(int *)(lVar10 + 0x50) == iVar4) goto LAB_1400a62f9;
        iVar2 = iVar7 + -1;
        if (*(int *)(lVar10 + 0x50) < iVar4) {
          iVar2 = iVar12;
          iVar8 = iVar7 + 1;
        }
        iVar12 = iVar2;
      } while (iVar8 <= iVar12);
    }
  }
  lVar10 = 0;
LAB_1400a62f9:
  iVar4 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar4 != 0) && (param_2 != -1)) {
    iVar8 = 0;
    iVar4 = iVar4 + -1;
    if (-1 < iVar4) {
      do {
        iVar12 = iVar8 + iVar4 >> 1;
        lVar6 = *(longlong *)(_DAT_142407530 + (longlong)iVar12 * 8);
        if (*(int *)(lVar6 + 0x130) == param_2) goto LAB_1400a634e;
        iVar7 = iVar12 + -1;
        if (*(int *)(lVar6 + 0x130) < param_2) {
          iVar7 = iVar4;
          iVar8 = iVar12 + 1;
        }
        iVar4 = iVar7;
      } while (iVar8 <= iVar4);
    }
  }
  lVar6 = 0;
LAB_1400a634e:
  if ((lVar10 == 0) || (lVar6 == 0)) {
LAB_1400a65d1:
    pcVar9 = "Watch Sparring Practice";
  }
  else {
    uStackX_18 = 0x8ad0;
    if ((*(uint *)(lVar6 + 0x110) & 0x2000000) == 0) {
      uStackX_18 = *(undefined2 *)(lVar6 + 0xa8);
      auStack_48[0] = *(undefined2 *)(lVar6 + 0xaa);
      auStackX_20[0] = *(undefined2 *)(lVar6 + 0xac);
    }
    else {
      puVar1 = *(undefined8 **)(lVar6 + 0x1e0);
      for (puVar5 = *(undefined8 **)(lVar6 + 0x1d8); puVar5 < puVar1; puVar5 = puVar5 + 1) {
        iVar4 = (**(code **)(*(longlong *)*puVar5 + 0x10))();
        if ((iVar4 == 0xb) && (lVar6 = (**(code **)(*(longlong *)*puVar5 + 0x18))(), lVar6 != 0)) {
          FUN_140ca3790(lVar6,&uStackX_18,auStack_48,auStackX_20);
          break;
        }
      }
    }
    cVar3 = FUN_140571c90(lVar10,uStackX_18,auStack_48[0],auStackX_20[0]);
    pcVar9 = "Go to Sparring Practice";
    if (cVar3 != '\0') goto LAB_1400a65d1;
  }
  uVar11 = 0x17;
LAB_1400a65de:
  FUN_140071040(param_3,pcVar9,uVar11);
  return;
  while( true ) {
    iVar2 = iVar7 + -1;
    if (*(int *)(lVar10 + 0x50) < iVar4) {
      iVar2 = iVar12;
      iVar8 = iVar7 + 1;
    }
    iVar12 = iVar2;
    if (iVar12 < iVar8) break;
LAB_1400a63f0:
    iVar7 = iVar8 + iVar12 >> 1;
    lVar10 = *(longlong *)(_DAT_142410390 + (longlong)iVar7 * 8);
    if (*(int *)(lVar10 + 0x50) == iVar4) goto LAB_1400a6419;
  }
LAB_1400a6417:
  lVar10 = 0;
LAB_1400a6419:
  iVar4 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar4 != 0) && (param_2 != -1)) {
    iVar8 = 0;
    iVar4 = iVar4 + -1;
    if (-1 < iVar4) {
      do {
        iVar12 = iVar8 + iVar4 >> 1;
        lVar6 = *(longlong *)(_DAT_142407530 + (longlong)iVar12 * 8);
        if (*(int *)(lVar6 + 0x130) == param_2) goto LAB_1400a646e;
        iVar7 = iVar12 + -1;
        if (*(int *)(lVar6 + 0x130) < param_2) {
          iVar7 = iVar4;
          iVar8 = iVar12 + 1;
        }
        iVar4 = iVar7;
      } while (iVar8 <= iVar4);
    }
  }
  lVar6 = 0;
LAB_1400a646e:
  if ((lVar10 != 0) && (lVar6 != 0)) {
    uStackX_18 = 0x8ad0;
    if ((*(uint *)(lVar6 + 0x110) & 0x2000000) == 0) {
      uStackX_18 = *(undefined2 *)(lVar6 + 0xa8);
      auStack_48[0] = *(undefined2 *)(lVar6 + 0xaa);
      auStackX_20[0] = *(undefined2 *)(lVar6 + 0xac);
    }
    else {
      puVar1 = *(undefined8 **)(lVar6 + 0x1e0);
      for (puVar5 = *(undefined8 **)(lVar6 + 0x1d8); puVar5 < puVar1; puVar5 = puVar5 + 1) {
        iVar4 = (**(code **)(*(longlong *)*puVar5 + 0x10))();
        if ((iVar4 == 0xb) && (lVar6 = (**(code **)(*(longlong *)*puVar5 + 0x18))(), lVar6 != 0)) {
          FUN_140ca3790(lVar6,&uStackX_18,auStack_48,auStackX_20);
          break;
        }
      }
    }
    cVar3 = FUN_140571c90(lVar10,uStackX_18,auStack_48[0],auStackX_20[0]);
    if (cVar3 == '\0') {
      uVar11 = 0x14;
      pcVar9 = "Go to Sparring Match";
      goto LAB_1400a65de;
    }
  }
  uVar11 = 4;
  pcVar9 = "Spar";
  goto LAB_1400a65de;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_teach_topicst; RVA 0xa3e00..0xa3fae; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_teach_topicst(longlong param_1,int param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_68 [32];
  undefined *puStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_68;
  iVar9 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar9 != 0) && (param_2 != -1)) {
    iVar8 = 0;
    iVar9 = iVar9 + -1;
    if (-1 < iVar9) {
      do {
        iVar3 = iVar8 + iVar9 >> 1;
        lVar6 = *(longlong *)(_DAT_142407530 + (longlong)iVar3 * 8);
        if (*(int *)(lVar6 + 0x130) == param_2) goto LAB_1400a3e7e;
        iVar2 = iVar3 + -1;
        if (*(int *)(lVar6 + 0x130) < param_2) {
          iVar2 = iVar9;
          iVar8 = iVar3 + 1;
        }
        iVar9 = iVar2;
      } while (iVar8 <= iVar9);
    }
    lVar6 = 0;
LAB_1400a3e7e:
    if (lVar6 != 0) {
      pcVar4 = "Teach ";
      if (*(int *)(param_1 + 0xd0) != *(int *)(lVar6 + 0xc30)) {
        pcVar4 = "Learn ";
      }
      goto LAB_1400a3eaa;
    }
  }
  pcVar4 = "Learn ";
LAB_1400a3eaa:
  FUN_140070f00(param_3,pcVar4,6,param_3);
  if (*(int *)(param_1 + 0xbc) == 0) {
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    puStack_48 = &UNK_141604c48;
    uStack_40 = *(undefined4 *)(param_1 + 0xc0);
    uStack_3c = *(undefined4 *)(param_1 + 0xc4);
    narrative_supplier_0xf10e90(&puStack_48,&pppuStack_38);
    FUN_1405468a0(&pppuStack_38);
    ppppuVar5 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar5 = (undefined8 ****)pppuStack_38;
    }
    FUN_140071040(param_3,ppppuVar5,uStack_28);
    puStack_48 = &UNK_141606150;
    if (0xf < uStack_20) {
      uVar7 = uStack_20 + 1;
      ppppuVar5 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar7) {
        uVar7 = uStack_20 + 0x28;
        ppppuVar5 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar5))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      narrative_supplier_0x15530d0(ppppuVar5,uVar7);
    }
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_training_sessionst; RVA 0x776a0..0x776c0; actual Ghidra 12.1.4 decompiler output. */

void narrative_caption_activity_event_training_sessionst
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140070f00(param_3,"Training Session",0x10);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_worshipst; RVA 0x7b730..0x7b750; actual Ghidra 12.1.4 decompiler output. */

void narrative_caption_activity_event_worshipst
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_140070f00(param_3,"Worship",7);
  return;
}


/* reference PE:6aea05a1:02734000; caption-activity_event_writest; RVA 0xa4250..0xa437f; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_caption_activity_event_writest
               (longlong param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined *puStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 ***pppuStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_68;
  if (*(int *)(param_1 + 0xcc) == 0) {
    FUN_140070f00(param_3,"Write about ",0xc);
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0xf;
    pppuStack_38 = (undefined8 ****)0x0;
    puStack_48 = &UNK_141604c48;
    uStack_40 = *(undefined4 *)(param_1 + 0xd0);
    uStack_3c = *(undefined4 *)(param_1 + 0xd4);
    narrative_supplier_0xf10e90(&puStack_48,&pppuStack_38);
    FUN_1405468a0(&pppuStack_38);
    ppppuVar2 = &pppuStack_38;
    if (0xf < uStack_20) {
      ppppuVar2 = (undefined8 ****)pppuStack_38;
    }
    FUN_140071040(param_3,ppppuVar2,uStack_28);
    puStack_48 = &UNK_141606150;
    if (0xf < uStack_20) {
      uVar3 = uStack_20 + 1;
      ppppuVar2 = (undefined8 ****)pppuStack_38;
      if (0xfff < uVar3) {
        uVar3 = uStack_20 + 0x28;
        ppppuVar2 = (undefined8 ****)pppuStack_38[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_38 + (-8 - (longlong)ppppuVar2))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      narrative_supplier_0x15530d0(ppppuVar2,uVar3);
    }
  }
  else {
    FUN_140070f00(param_3,"Write",5);
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_68);
  return;
}


/* reference PE:6aea05a1:02734000; story-appointment; RVA 0xb96710..0xb96cb0; actual Ghidra 12.1.4 decompiler output. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void narrative_story_appointment(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  FUN_140071040(param_2,"In ",3);
  FUN_140baa300();
  uVar12 = 2;
  FUN_140071040(param_2,", ",2);
  iVar7 = 0;
  FUN_140baabd0(0x14251c138,param_2,*(undefined4 *)(param_1 + 0x2c),param_3,0,0);
  if (*(int *)(param_1 + 0x30) == 4) {
    pcVar8 = " was enslaved by";
    uVar11 = 0x10;
  }
  else if (*(int *)(param_1 + 0x30) == 6) {
    pcVar8 = " was imprisoned by";
    uVar11 = 0x12;
  }
  else {
    pcVar8 = " became ";
    uVar11 = 8;
  }
  FUN_140071040(param_2,pcVar8,uVar11);
  if (0xf < *(uint *)(param_1 + 0x30)) goto LAB_140b96b84;
                    /* WARNING: Switch is manually overridden */
  switch(*(uint *)(param_1 + 0x30)) {
  case 0:
    uVar12 = 0xb;
    pcVar8 = "a member of";
    break;
  case 1:
    uVar12 = 0x12;
    pcVar8 = "a former member of";
    break;
  case 2:
    uVar12 = 0xf;
    pcVar8 = "a mercenary for";
    break;
  case 3:
    uVar12 = 0x15;
    pcVar8 = "a former mercenary of";
    break;
  default:
    goto override_jmp_140b967fb_case_4;
  case 5:
    uVar12 = 0x11;
    pcVar8 = "a former slave of";
    break;
  case 7:
    uVar12 = 0x14;
    pcVar8 = "a former prisoner of";
    break;
  case 8:
    uVar12 = 0xb;
    pcVar8 = "an enemy of";
    break;
  case 9:
    uVar12 = 0x19;
    pcVar8 = "a criminal in the eyes of";
    break;
  case 10:
    iVar2 = *(int *)(param_1 + 0x2c);
    lVar4 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
    if (((lVar4 != 0) && (iVar2 != -1)) && (iVar10 = (int)lVar4 + -1, -1 < iVar10)) {
      do {
        iVar6 = iVar7 + iVar10 >> 1;
        lVar4 = *(longlong *)(_DAT_14251c198 + (longlong)iVar6 * 8);
        if (*(int *)(lVar4 + 0xe0) == iVar2) {
          if (((lVar4 != 0) && ((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0)) &&
             ((*(int *)(param_1 + 0x28) != -1 &&
              ((lVar5 = FUN_1400bb6d0(*(int *)(param_1 + 0x28),&DAT_1423f3c78), lVar5 != 0 &&
               (lVar5 = FUN_1401bc940(*(undefined4 *)(param_1 + 0x34),lVar5 + 0x10c0), lVar5 != 0)))
              ))) {
            pcVar8 = "a ";
            if (*(short *)(lVar5 + 0x2d8) == 1) {
              uVar12 = 4;
              pcVar8 = "the ";
            }
            FUN_140071040(param_2,pcVar8,uVar12);
            if (*(char *)(lVar4 + 6) == '\0') {
LAB_140b96b38:
              puVar9 = (undefined8 *)(lVar5 + 0x98);
              if (*(longlong *)(lVar5 + 0xe8) != 0) {
                puVar9 = (undefined8 *)(lVar5 + 0xd8);
              }
            }
            else if (*(char *)(lVar4 + 6) == '\x01') {
LAB_140b96b1d:
              if (*(longlong *)(lVar5 + 0x128) == 0) {
                puVar9 = (undefined8 *)(lVar5 + 0x98);
              }
              else {
                puVar9 = (undefined8 *)(lVar5 + 0x118);
              }
            }
            else {
              puVar9 = (undefined8 *)(lVar5 + 0x98);
            }
            goto LAB_140b96b4f;
          }
          break;
        }
        iVar3 = iVar6 + -1;
        if (*(int *)(lVar4 + 0xe0) < iVar2) {
          iVar3 = iVar10;
          iVar7 = iVar6 + 1;
        }
        iVar10 = iVar3;
      } while (iVar7 <= iVar3);
    }
    goto override_jmp_140b967fb_case_4;
  case 0xc:
    iVar2 = *(int *)(param_1 + 0x2c);
    lVar4 = _DAT_14251c1a0 - _DAT_14251c198 >> 3;
    if (((lVar4 != 0) && (iVar2 != -1)) && (iVar10 = (int)lVar4 + -1, -1 < iVar10)) {
      do {
        iVar6 = iVar10 + iVar7 >> 1;
        lVar4 = *(longlong *)(_DAT_14251c198 + (longlong)iVar6 * 8);
        if (*(int *)(lVar4 + 0xe0) == iVar2) {
          if (((lVar4 != 0) && ((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0)) &&
             ((*(int *)(param_1 + 0x28) != -1 &&
              ((lVar5 = FUN_1400bb6d0(*(int *)(param_1 + 0x28),&DAT_1423f3c78), lVar5 != 0 &&
               (lVar5 = FUN_1401bc940(*(undefined4 *)(param_1 + 0x34),lVar5 + 0x10c0), lVar5 != 0)))
              ))) {
            FUN_140071040(param_2,"a claimant for ",0xf);
            if (*(char *)(lVar4 + 6) == '\0') goto LAB_140b96b38;
            if (*(char *)(lVar4 + 6) == '\x01') goto LAB_140b96b1d;
            puVar9 = (undefined8 *)(lVar5 + 0x98);
            goto LAB_140b96b4f;
          }
          break;
        }
        iVar3 = iVar6 + -1;
        if (*(int *)(lVar4 + 0xe0) < iVar2) {
          iVar3 = iVar10;
          iVar7 = iVar6 + 1;
        }
        iVar10 = iVar3;
      } while (iVar7 <= iVar10);
    }
    goto override_jmp_140b967fb_case_4;
  case 0xd:
    if (((((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) &&
         (*(int *)(param_1 + 0x28) != -1)) &&
        (lVar4 = FUN_1400bb6d0(*(int *)(param_1 + 0x28),&DAT_1423f3c78), lVar4 != 0)) &&
       (lVar4 = FUN_1401bc940(*(undefined4 *)(param_1 + 0x34),lVar4 + 0x10c0), lVar4 != 0)) {
      FUN_140071040(param_2,"a ",2);
      puVar9 = (undefined8 *)(lVar4 + 0x218);
LAB_140b96b4f:
      puVar1 = puVar9 + 2;
      if (0xf < (ulonglong)puVar9[3]) {
        puVar9 = (undefined8 *)*puVar9;
      }
      FUN_140071040(param_2,puVar9,*puVar1);
      uVar12 = 3;
      pcVar8 = " of";
      break;
    }
    goto override_jmp_140b967fb_case_4;
  case 0xf:
    uVar12 = 0xb;
    pcVar8 = "a worker of";
  }
  FUN_140071040(param_2,pcVar8,uVar12);
override_jmp_140b967fb_case_4:
LAB_140b96b84:
  FUN_140071040(param_2," ",1);
  FUN_140baa5c0();
  if (*(int *)(param_1 + 0x38) != -1) {
    FUN_140071040(param_2,", appointed by ",0xf);
    FUN_140baabd0(0x14251c138,param_2,*(undefined4 *)(param_1 + 0x38),param_3,0,0);
    if (((*(int *)(param_1 + 0x3c) != -1) && (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x2c)))
       && (FUN_140071040(param_2," in fulfillment of a promise",0x1c),
          *(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x2c))) {
      FUN_140071040(param_2," to ",4);
      FUN_140baabd0(0x14251c138,param_2,*(undefined4 *)(param_1 + 0x3c),param_3,0,0);
    }
  }
  FUN_140071040(param_2,".",1);
  return;
}


