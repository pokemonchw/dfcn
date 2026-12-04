/* Ghidra decompilation of installed Windows PE: VA 0x1413f9d80..0x1413fe2a0. Semantic function names assigned during analysis. */

/* WARNING: Function: FUN_141554810 replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void creature_interaction_execute
               (undefined8 ******param_1,undefined8 *******param_2,int param_3,
               undefined8 *******param_4,undefined8 ******param_5)

{
  undefined8 *******pppppppuVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined8 ****ppppuVar5;
  undefined8 *****pppppuVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  undefined6 uVar10;
  uint7 uVar11;
  undefined7 uVar12;
  char cVar13;
  char cVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  longlong lVar20;
  undefined8 *puVar21;
  undefined8 *******pppppppuVar22;
  undefined8 *puVar23;
  undefined8 ******ppppppuVar24;
  undefined *puVar25;
  undefined8 ******ppppppuVar26;
  ulonglong uVar27;
  undefined8 ******ppppppuVar28;
  undefined8 ****ppppuVar29;
  undefined8 *****pppppuVar30;
  undefined8 *****pppppuVar31;
  undefined8 ******ppppppuVar32;
  undefined8 *puVar33;
  undefined8 ******ppppppuVar34;
  undefined8 ******ppppppuVar35;
  undefined8 ******ppppppuVar36;
  uint uVar37;
  undefined8 *puVar38;
  undefined1 auStack_1c48 [32];
  undefined8 ******ppppppuStack_1c28;
  undefined8 ******ppppppuStack_1c20;
  undefined8 ******ppppppuStack_1c18;
  undefined8 ******ppppppuStack_1c10;
  int *piStack_1c08;
  undefined8 ******ppppppuStack_1c00;
  undefined8 ******ppppppuStack_1bf8;
  undefined4 uStack_1bf0;
  undefined8 ******ppppppuStack_1be8;
  char cStack_1bd8;
  char cStack_1bd7;
  uint uStack_1bd4;
  ushort auStack_1bd0 [2];
  ushort auStack_1bcc [2];
  ushort auStack_1bc8 [2];
  ushort auStack_1bc4 [2];
  ushort auStack_1bc0 [2];
  ushort auStack_1bbc [2];
  undefined1 auStack_1bb8 [8];
  undefined8 *****pppppuStack_1bb0;
  undefined8 *****pppppuStack_1ba8;
  undefined8 *****pppppuStack_1ba0;
  undefined8 ******ppppppuStack_1b98;
  undefined8 *****pppppuStack_1b90;
  undefined8 *****pppppuStack_1b88;
  int aiStack_1b80 [2];
  undefined8 *****pppppuStack_1b78;
  undefined4 uStack_1b68;
  undefined1 uStack_1b64;
  undefined2 uStack_1b62;
  undefined2 uStack_1b60;
  undefined2 uStack_1b5e;
  undefined4 uStack_1b5c;
  undefined4 uStack_1b58;
  undefined2 uStack_1b54;
  undefined4 uStack_1b50;
  undefined2 uStack_1b4c;
  undefined8 *****pppppuStack_1b48;
  undefined8 *****pppppuStack_1b40;
  undefined8 uStack_1b38;
  undefined4 uStack_1b30;
  undefined4 uStack_1b2c;
  undefined4 uStack_1b28;
  longlong lStack_1b18;
  undefined8 ****ppppuStack_1b10;
  short asStack_1b08 [2];
  undefined2 auStack_1b04 [2];
  undefined8 *****pppppuStack_1b00;
  undefined2 auStack_1af8 [2];
  undefined2 uStack_1af4;
  undefined2 auStack_1af0 [2];
  undefined2 auStack_1aec [2];
  undefined2 auStack_1ae8 [2];
  undefined2 auStack_1ae4 [2];
  undefined2 uStack_1ae0;
  undefined2 auStack_1adc [2];
  undefined2 auStack_1ad8 [4];
  undefined8 *****pppppuStack_1ad0;
  undefined2 auStack_1ac8 [2];
  undefined2 auStack_1ac4 [2];
  undefined2 auStack_1ac0 [2];
  undefined2 uStack_1abc;
  undefined2 uStack_1ab8;
  undefined2 uStack_1ab4;
  undefined2 auStack_1ab0 [2];
  undefined2 auStack_1aac [2];
  undefined2 uStack_1aa8;
  undefined2 uStack_1aa4;
  undefined2 auStack_1aa0 [2];
  undefined2 auStack_1a9c [2];
  ushort auStack_1a98 [2];
  undefined2 auStack_1a94 [2];
  undefined2 auStack_1a90 [2];
  undefined2 uStack_1a8c;
  undefined2 uStack_1a88;
  ushort auStack_1a84 [2];
  undefined8 *****pppppuStack_1a80;
  undefined2 auStack_1a78 [2];
  ushort auStack_1a74 [6];
  undefined1 auStack_1a68 [12];
  undefined1 auStack_1a5c [12];
  undefined8 ******ppppppuStack_1a50;
  undefined1 auStack_1a44 [4];
  undefined4 uStack_1a40;
  uint uStack_1a3c;
  undefined4 uStack_1a38;
  uint uStack_1a34;
  undefined4 uStack_1a30;
  uint uStack_1a2c;
  undefined4 uStack_1a28;
  uint uStack_1a24;
  undefined4 uStack_1a20;
  uint uStack_1a1c;
  undefined4 uStack_1a18;
  uint uStack_1a14;
  undefined4 uStack_1a10;
  uint uStack_1a0c;
  undefined4 uStack_1a08;
  uint uStack_1a04;
  undefined8 ******ppppppuStack_19e0;
  undefined8 uStack_19d8;
  undefined8 uStack_19d0;
  ulonglong uStack_19c8;
  undefined8 *puStack_19c0;
  undefined8 *puStack_19b8;
  undefined8 *puStack_19b0;
  ulonglong uStack_19a8;
  undefined8 ******ppppppuStack_19a0;
  undefined8 uStack_1998;
  undefined8 uStack_1990;
  ulonglong uStack_1988;
  undefined8 *****apppppuStack_1968 [600];
  undefined8 ****appppuStack_6a8 [200];
  int iStack_68;
  ulonglong uStack_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x1413f9d9f;
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_1c48;
  pppppuStack_1b78 = param_5;
  ppppppuStack_1b98 = param_2;
  pppppuStack_1b88 = param_1;
  aiStack_1b80[0] = param_3;
  ppppppuStack_1a50 = param_4;
  iVar17 = FUN_1413f7c00(param_1,param_2,param_4);
  if (iVar17 == 1) {
    lVar20 = *(longlong *)(_DAT_142519948 + (longlong)*(int *)(param_2 + 0x3f) * 8);
    lStack_1b18 = lVar20;
    cVar13 = func_0x0001400735c0(lVar20 + 0x40,1);
    if (cVar13 == '\0') {
      if (*(int *)param_4 == 0) {
        if (1 < *(int *)(param_5 + 1) - 5U) goto LAB_1413fe228;
        if ((*(uint *)(param_1 + 0x23) >> 0x16 & 1) != 0) {
          *(uint *)(param_1 + 0x23) = *(uint *)(param_1 + 0x23) & 0xffbfffff;
          FUN_14065d210(param_1);
        }
      }
      cStack_1bd7 = '\0';
      cStack_1bd8 = '\0';
      uVar37 = 0;
      pppppuVar31 = *(undefined8 ******)(lVar20 + 0x80);
      ppppppuVar26 = *(undefined8 *******)(lVar20 + 0x88);
      pppppuStack_1ba8 = pppppuVar31;
      pppppuStack_1b90 = ppppppuVar26;
      pppppuStack_1a80 = ppppppuVar26;
      pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,auStack_1bb8,&pppppuStack_1b90);
      cVar13 = *pcVar19;
      while (cVar13 < '\0') {
        ppppuVar5 = *pppppuVar31;
        ppppppuVar32 = (undefined8 ******)ppppuVar5[9];
        pppppuStack_1ba0 = (undefined8 *****)ppppuVar5[10];
        pppppuStack_1ba8 = ppppppuVar32;
        pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,&pppppuStack_1bb0,&pppppuStack_1ba0)
        ;
        cVar13 = *pcVar19;
        while (cVar13 < '\0') {
          iVar17 = *(int *)ppppppuVar32;
          if (iVar17 == 0) {
            uVar37 = uVar37 | 0x40;
          }
          else if (iVar17 == 1) {
            uVar37 = uVar37 | 0x80;
          }
          else if (iVar17 == 2) {
            uVar37 = uVar37 | 0x100;
          }
          else if (iVar17 == 3) {
            uVar37 = uVar37 | 0x200;
          }
          ppppppuVar32 = (undefined8 ******)((longlong)ppppppuVar32 + 4);
          pppppuStack_1ba8 = ppppppuVar32;
          pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,&pppppuStack_1bb0,
                                                &pppppuStack_1ba0);
          param_2 = (undefined8 *******)ppppppuStack_1b98;
          cVar13 = *pcVar19;
        }
        sVar15 = (*(code *)**ppppuVar5)(ppppuVar5);
        if (sVar15 == 3) {
          iVar17 = *(int *)((longlong)ppppuVar5 + 0x8c);
          if (iVar17 == 0) {
            uVar37 = uVar37 | 2;
          }
          else if (iVar17 == 1) {
            uVar37 = uVar37 | 4;
          }
          else if (iVar17 == 2) {
            uVar37 = uVar37 | 8;
          }
          else {
            uVar37 = uVar37 | 0x10;
          }
          lVar20 = func_0x000140074de0(param_1,6);
          uVar8 = uVar37 | 1;
          if (lVar20 == 0) {
            uVar8 = uVar37;
          }
          iVar17 = FUN_1400bb5a0(2,param_2 + 0x40);
          uVar37 = uVar8 | 1;
          if (iVar17 != -1) {
            uVar37 = uVar8;
          }
          iVar17 = FUN_1400bb5a0(3,param_2 + 0x40);
          param_1 = (undefined8 ******)pppppuStack_1b88;
          if (iVar17 == -1) {
            uVar37 = uVar37 | 0x20;
          }
        }
        sVar15 = (*(code *)**ppppuVar5)(ppppuVar5);
        if ((sVar15 == 0) && (cVar13 = func_0x000140c57f70(param_1), cVar13 != '\0')) {
          uVar2 = *(undefined2 *)((longlong)param_1 + 300);
          uVar3 = *(undefined2 *)((longlong)param_1 + 0xa4);
          cVar13 = func_0x000140073e80(0x14250eec8,uVar3,uVar2,0x9e);
          if ((cVar13 == '\0') &&
             (cVar13 = func_0x000140073e80(0x14250eec8,uVar3,uVar2,0x8f), cVar13 == '\0'))
          goto LAB_1413fe228;
        }
        pppppuVar31 = pppppuVar31 + 1;
        pppppuStack_1ba8 = pppppuVar31;
        pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,auStack_1bb8,&pppppuStack_1b90);
        lVar20 = lStack_1b18;
        param_2 = (undefined8 *******)ppppppuStack_1b98;
        param_1 = (undefined8 ******)pppppuStack_1b88;
        cVar13 = *pcVar19;
      }
      func_0x000141339b00(apppppuStack_1968);
      bVar9 = false;
      ppppppuVar32 = *(undefined8 *******)(lVar20 + 0x68);
      pppppuStack_1ba0 = *(undefined8 ******)(lVar20 + 0x70);
      pppppuStack_1ba8 = ppppppuVar32;
      pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,auStack_1bb8);
      if (*pcVar19 < '\0') {
        do {
          pppppuVar31 = *ppppppuVar32;
          pppppuStack_1ba8 = ppppppuVar32;
          pppppuStack_1b90 = ppppppuVar32;
          pppppuStack_1ad0 = ppppppuVar32;
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          pppppuVar30 = pppppuStack_1b90;
          ppppppuVar26 = (undefined8 ******)pppppuStack_1ba8;
          if (sVar15 == 0) {
            ppppppuStack_1c18 = (undefined8 ******)CONCAT44(ppppppuStack_1c18._4_4_,uVar37);
            ppppppuStack_1c20 = apppppuStack_1968;
            ppppppuStack_1c28 = (undefined8 ******)CONCAT44(ppppppuStack_1c28._4_4_,aiStack_1b80[0])
            ;
            cVar13 = FUN_1413f8620(pppppuStack_1b88,ppppppuStack_1b98,lStack_1b18,pppppuVar31);
joined_r0x0001413fa19a:
            if (cVar13 == '\0') {
LAB_1413fa19f:
              bVar9 = true;
              ppppppuVar26 = ppppppuVar32;
            }
          }
          else {
            ppppppuVar26 = ppppppuVar32;
            if (sVar15 == 1) {
              ppppppuStack_1c10 = ppppppuStack_1a50;
              ppppppuStack_1c18 = (undefined8 ******)CONCAT44(ppppppuStack_1c18._4_4_,uVar37);
              ppppppuStack_1c20 = apppppuStack_1968;
              ppppppuStack_1c28 =
                   (undefined8 ******)CONCAT44(ppppppuStack_1c28._4_4_,aiStack_1b80[0]);
              cVar13 = FUN_1413f8e80(pppppuStack_1b88,ppppppuStack_1b98,lStack_1b18,pppppuVar31);
              goto joined_r0x0001413fa19a;
            }
            if (sVar15 == 3) {
              ppppppuStack_1c10 = ppppppuStack_1a50;
              ppppppuStack_1c18 = (undefined8 ******)CONCAT44(ppppppuStack_1c18._4_4_,uVar37);
              ppppppuStack_1c20 = apppppuStack_1968;
              ppppppuStack_1c28 =
                   (undefined8 ******)CONCAT44(ppppppuStack_1c28._4_4_,aiStack_1b80[0]);
              cVar13 = FUN_1413f8e80(pppppuStack_1b88,ppppppuStack_1b98,lStack_1b18,pppppuVar31);
              ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0;
              ppppppuVar26 = (undefined8 ******)pppppuVar30;
              if (cVar13 != '\0') goto LAB_1413fa1a2;
              goto LAB_1413fa19f;
            }
          }
LAB_1413fa1a2:
          ppppppuVar32 = ppppppuVar26 + 1;
          pppppuStack_1ba8 = ppppppuVar32;
          pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,auStack_1bb8);
        } while (*pcVar19 < '\0');
        ppppppuVar26 = (undefined8 ******)pppppuStack_1a80;
        pppppuStack_1ba8 = ppppppuVar32;
        pppppuStack_1b90 = ppppppuVar32;
        pppppuStack_1ad0 = ppppppuVar32;
        if (bVar9) goto LAB_1413fe228;
      }
      if ((undefined8 *****)pppppuStack_1b78[0xcd] != (undefined8 *****)0x0) {
        *(undefined4 *)((longlong)pppppuStack_1b78[0xcd] + 0x6c) = 0;
      }
      ppppppuVar32 = *(undefined8 *******)(lStack_1b18 + 0x80);
      lVar20 = lStack_1b18;
      while (pppppuStack_1ad0 = ppppppuVar32, ppppppuVar32 != ppppppuVar26) {
        cVar13 = '\x01';
        if (ppppppuVar32 < ppppppuVar26) {
          cVar13 = -1;
        }
        if (-1 < cVar13) break;
        pppppuVar31 = *ppppppuVar32;
        ppppuStack_1b10 = pppppuVar31;
        sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
        if ((sVar15 == 5) &&
           (2 < (ulonglong)((longlong)pppppuVar31[6] - (longlong)pppppuVar31[5] >> 2))) {
          puVar23 = *(undefined8 **)
                     (*(longlong *)(lVar20 + 0x68) + (longlong)*(int *)pppppuVar31[5] * 8);
          sVar15 = (**(code **)*puVar23)(puVar23);
          ppppppuVar35 = ppppppuStack_1b98;
          if (sVar15 != 2) goto LAB_1413fe1ee;
          sVar15 = -1;
          pppppuStack_1bb0 = (undefined8 *****)CONCAT62(pppppuStack_1bb0._2_6_,0xffff);
          bVar9 = false;
          if ((*(byte *)((longlong)puVar23 + 0xec) & 1) == 0) {
            sVar15 = *(short *)(puVar23 + 0x1c);
            aiStack_1b80[0] = *(int *)((longlong)puVar23 + 0xe4);
            sVar16 = *(short *)((longlong)puVar23 + 0xea);
            uStack_1bd4 = CONCAT22(uStack_1bd4._2_2_,sVar16);
LAB_1413fa431:
            ppppuVar5 = ppppuStack_1b10;
            pppppuVar31 = pppppuStack_1b88;
            if (((*(int *)((longlong)pppppuStack_1b88 + 0xa4) == *(int *)(pppppuStack_1b88 + 0x1b2))
                && (*(int *)(pppppuStack_1b88 + 0x186) != -1)) &&
               (((ushort)(sVar15 - 0x13U) < 200 &&
                (aiStack_1b80[0] == *(int *)((longlong)pppppuStack_1b88 + 0xa4))))) {
              sVar15 = sVar15 + 200;
              aiStack_1b80[0] = *(int *)(pppppuStack_1b88 + 0x186);
            }
            if ((sVar16 != -1) && ((!bVar9 || (sVar15 != -1)))) {
              puVar23 = *(undefined8 **)
                         (*(longlong *)(lVar20 + 0x68) +
                         (longlong)*(int *)((longlong)ppppuStack_1b10[5] + 4) * 8);
              sVar16 = (**(code **)*puVar23)(puVar23);
              if (sVar16 == 1) {
                if (*(int *)(puVar23 + 10) == 1) {
LAB_1413fa4d8:
                  FUN_14137fd40(pppppuVar31,auStack_1bbc,auStack_1bc0,auStack_1bc4);
                  ppppppuVar35 = *(undefined8 *******)
                                  (*(longlong *)(lVar20 + 0x68) +
                                  (longlong)*(int *)(ppppuVar5[5] + 1) * 8);
                  pppppuStack_1b78 = ppppppuVar35;
                  sVar16 = (*(code *)**ppppppuVar35)(ppppppuVar35);
                  if (sVar16 == 1) {
                    if (*(int *)(ppppppuVar35 + 10) == 1) {
LAB_1413fa53b:
                      pppppuVar30 = pppppuStack_1b88;
                      ppppppuVar34 = apppppuStack_1968;
                      pppppuVar31 = appppuStack_6a8;
                      iVar17 = 0;
                      cVar13 = cStack_1bd7;
                      if (0 < iStack_68) {
                        uVar2 = (undefined2)uStack_1bd4;
                        iVar18 = iStack_68;
                        do {
                          if (((undefined8 ******)*pppppuVar31 != ppppppuVar35) ||
                             (*(int *)ppppppuVar34 != 1)) goto LAB_1413fac48;
                          pppppuVar6 = ppppppuVar34[1];
                          FUN_14137fd40(pppppuVar6,auStack_1bc8,auStack_1bcc,auStack_1bd0);
                          uVar4 = *(undefined4 *)(pppppuVar6 + 0x26);
                          uVar12 = piStack_1c08._1_7_;
                          uVar11 = ppppppuStack_1c10._1_7_;
                          uVar10 = ppppppuStack_1c18._2_6_;
                          switch(uVar2) {
                          case 0:
                          case 1:
                          case 2:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != auStack_1bcc[0])) ||
                               (auStack_1bc4[0] != auStack_1bd0[0])) {
                              ppppppuStack_1c00 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c00._1_7_,1);
                              piStack_1c08 = (int *)CONCAT44(piStack_1c08._4_4_,0xffffffff);
                              ppppppuStack_1c10 = (undefined8 ******)((ulonglong)uVar11 << 8);
                              ppppppuStack_1c18 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c18._1_7_,1);
                              ppppppuStack_1c20 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bd0[0]);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bcc[0]);
                              cVar13 = FUN_140aa8e50();
                              if (cVar13 != '\0') {
                                if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                                  FUN_14137aec0(pppppuVar30,1);
                                }
                                ppppppuStack_1bf8 = ppppppuStack_1b98;
                                ppppppuStack_1c00 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c00._2_6_,auStack_1bd0[0]);
                                piStack_1c08 = (int *)CONCAT62(piStack_1c08._2_6_,auStack_1bcc[0]);
                                ppppppuStack_1c10 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c10._2_6_,auStack_1bc8[0]);
                                ppppppuStack_1c18 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bc4[0]);
                                ppppppuStack_1c20 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bc0[0]);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bbc[0]);
                                FUN_1413e0290(pppppuVar30,sVar15,aiStack_1b80[0],uVar2);
                              }
                            }
                            break;
                          case 3:
                          case 4:
                          case 0x14:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != auStack_1bcc[0])) ||
                               (auStack_1bc4[0] != auStack_1bd0[0])) {
                              ppppppuStack_1c00 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c00._1_7_,1);
                              piStack_1c08 = (int *)CONCAT44(piStack_1c08._4_4_,0xffffffff);
                              ppppppuStack_1c10 = (undefined8 ******)((ulonglong)uVar11 << 8);
                              ppppppuStack_1c18 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c18._1_7_,1);
                              ppppppuStack_1c20 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bd0[0]);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bcc[0]);
                              cVar13 = FUN_140aa8e50();
                              if (cVar13 != '\0') {
                                if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                                  FUN_14137aec0(pppppuVar30,1);
                                }
                                ppppppuStack_1bf8 = ppppppuStack_1b98;
                                ppppppuStack_1c00 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c00._2_6_,auStack_1bd0[0]);
                                piStack_1c08 = (int *)CONCAT62(piStack_1c08._2_6_,auStack_1bcc[0]);
                                ppppppuStack_1c10 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c10._2_6_,auStack_1bc8[0]);
                                ppppppuStack_1c18 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bc4[0]);
                                ppppppuStack_1c20 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bc0[0]);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bbc[0]);
                                uStack_1bf0 = uVar4;
                                FUN_1413e1090(pppppuVar30,sVar15,aiStack_1b80[0],uVar2);
                              }
                            }
                            break;
                          case 5:
                          case 6:
                          case 7:
                            if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                              FUN_14137aec0(pppppuVar30,0x140000001);
                            }
                            ppppppuStack_1c10 = ppppppuStack_1b98;
                            ppppppuStack_1c18 =
                                 (undefined8 ******)
                                 CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bc4[0]);
                            ppppppuStack_1c20 =
                                 (undefined8 ******)
                                 CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bc0[0]);
                            ppppppuStack_1c28 =
                                 (undefined8 ******)
                                 CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bbc[0]);
                            FUN_1413e1f40(pppppuVar30,sVar15,aiStack_1b80[0],uVar2);
                            break;
                          case 8:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != auStack_1bcc[0])) ||
                               (auStack_1bc4[0] != auStack_1bd0[0])) {
                              ppppppuStack_1c00 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c00._1_7_,1);
                              piStack_1c08 = (int *)CONCAT44(piStack_1c08._4_4_,0xffffffff);
                              ppppppuStack_1c10 = (undefined8 ******)((ulonglong)uVar11 << 8);
                              ppppppuStack_1c18 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c18._1_7_,1);
                              ppppppuStack_1c20 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bd0[0]);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bcc[0]);
                              cVar13 = FUN_140aa8e50();
                              if (cVar13 != '\0') {
                                if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                                  FUN_14137aec0(pppppuVar30,1);
                                }
                                ppppppuStack_1c00 = ppppppuStack_1b98;
                                piStack_1c08 = (int *)CONCAT62(piStack_1c08._2_6_,auStack_1bd0[0]);
                                ppppppuStack_1c10 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c10._2_6_,auStack_1bcc[0]);
                                ppppppuStack_1c18 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bc8[0]);
                                ppppppuStack_1c20 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bc4[0]);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bc0[0]);
                                FUN_14137ede0(pppppuVar30,sVar15,aiStack_1b80[0],auStack_1bbc[0]);
                              }
                            }
                            break;
                          case 9:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != auStack_1bcc[0])) ||
                               (auStack_1bc4[0] != auStack_1bd0[0])) {
                              ppppppuStack_1c00 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c00._1_7_,1);
                              piStack_1c08 = (int *)CONCAT44(piStack_1c08._4_4_,0xffffffff);
                              ppppppuStack_1c10 = (undefined8 ******)((ulonglong)uVar11 << 8);
                              ppppppuStack_1c18 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c18._1_7_,1);
                              ppppppuStack_1c20 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bd0[0]);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bcc[0]);
                              cVar13 = FUN_140aa8e50();
                              if (cVar13 != '\0') {
                                if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                                  FUN_14137aec0(pppppuVar30,1);
                                }
                                ppppppuStack_1c10 = ppppppuStack_1b98;
                                ppppppuStack_1c18 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bd0[0]);
                                ppppppuStack_1c20 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bcc[0]);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bc8[0]);
                                FUN_14137ddd0(pppppuVar30,auStack_1bbc[0],auStack_1bc0[0],
                                              auStack_1bc4[0]);
                              }
                            }
                            break;
                          case 10:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != auStack_1bcc[0])) ||
                               (auStack_1bc4[0] != auStack_1bd0[0])) {
                              ppppppuStack_1c00 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c00._1_7_,1);
                              piStack_1c08 = (int *)CONCAT44(piStack_1c08._4_4_,0xffffffff);
                              ppppppuStack_1c10 = (undefined8 ******)((ulonglong)uVar11 << 8);
                              ppppppuStack_1c18 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c18._1_7_,1);
                              ppppppuStack_1c20 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bd0[0]);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bcc[0]);
                              cVar13 = FUN_140aa8e50();
                              if (cVar13 != '\0') {
                                if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                                  FUN_14137aec0(pppppuVar30,1);
                                }
                                ppppppuStack_1c10 = ppppppuStack_1b98;
                                ppppppuStack_1c18 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bd0[0]);
                                ppppppuStack_1c20 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bcc[0]);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bc8[0]);
                                FUN_14137e910(pppppuVar30,auStack_1bbc[0],auStack_1bc0[0],
                                              auStack_1bc4[0]);
                              }
                            }
                            break;
                          case 0xb:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != auStack_1bcc[0])) ||
                               (auStack_1bc4[0] != auStack_1bd0[0])) {
                              ppppppuStack_1c00 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c00._1_7_,1);
                              piStack_1c08 = (int *)CONCAT44(piStack_1c08._4_4_,0xffffffff);
                              ppppppuStack_1c10 = (undefined8 ******)((ulonglong)uVar11 << 8);
                              ppppppuStack_1c18 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c18._1_7_,1);
                              ppppppuStack_1c20 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bd0[0]);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bcc[0]);
                              cVar13 = FUN_140aa8e50();
                              if (cVar13 != '\0') {
                                if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                                  FUN_14137aec0(pppppuVar30);
                                }
                                ppppppuStack_1c10 = ppppppuStack_1b98;
                                ppppppuStack_1c18 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bd0[0]);
                                ppppppuStack_1c20 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bcc[0]);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bc8[0]);
                                FUN_14137e2a0(pppppuVar30);
                              }
                            }
                            break;
                          case 0x10:
                            ppppppuStack_1c18 = (undefined8 ******)CONCAT62(uVar10,3);
                            goto code_r0x0001413fabac;
                          case 0x11:
                            ppppppuStack_1c18 = (undefined8 ******)CONCAT62(uVar10,1);
code_r0x0001413fabac:
                            piStack_1c08 = (int *)CONCAT71(uVar12,1);
                            ppppppuStack_1c10 =
                                 (undefined8 ******)CONCAT44(ppppppuStack_1c10._4_4_,100);
                            ppppppuStack_1c20 =
                                 (undefined8 ******)
                                 CONCAT44(ppppppuStack_1c20._4_4_,aiStack_1b80[0]);
                            ppppppuStack_1c28 =
                                 (undefined8 ******)CONCAT62(ppppppuStack_1c28._2_6_,sVar15);
                            FUN_1414c8640(0x1423f3970,auStack_1bc8[0],auStack_1bcc[0],
                                          auStack_1bd0[0]);
                            break;
                          case 0x12:
                            if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                              FUN_14137aec0(pppppuVar30,0x140000001);
                            }
                            ppppppuStack_1c00 = ppppppuStack_1b98;
                            piStack_1c08 = (int *)CONCAT62(piStack_1c08._2_6_,auStack_1bc4[0]);
                            ppppppuStack_1c10 =
                                 (undefined8 ******)
                                 CONCAT62(ppppppuStack_1c10._2_6_,auStack_1bc0[0]);
                            ppppppuStack_1c18 =
                                 (undefined8 ******)
                                 CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bbc[0]);
                            ppppppuStack_1c28 =
                                 (undefined8 ******)
                                 CONCAT44(ppppppuStack_1c28._4_4_,aiStack_1b80[0]);
                            FUN_1413e31b0(pppppuVar30,auStack_1aac[0],auStack_1ab0[0],sVar15);
                            break;
                          case 0x13:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != auStack_1bcc[0])) ||
                               (auStack_1bc4[0] != auStack_1bd0[0])) {
                              ppppppuStack_1c00 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c00._1_7_,1);
                              piStack_1c08 = (int *)CONCAT44(piStack_1c08._4_4_,0xffffffff);
                              ppppppuStack_1c10 = (undefined8 ******)((ulonglong)uVar11 << 8);
                              ppppppuStack_1c18 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c18._1_7_,1);
                              ppppppuStack_1c20 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c20._2_6_,auStack_1bd0[0]);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)
                                   CONCAT62(ppppppuStack_1c28._2_6_,auStack_1bcc[0]);
                              cVar13 = FUN_140aa8e50();
                              if (cVar13 != '\0') {
                                if (((ulonglong)pppppuVar30[0x22] & 0x40000) != 0) {
                                  FUN_14137aec0(pppppuVar30,1);
                                }
                                ppppppuStack_1be8 = ppppppuStack_1b98;
                                uStack_1bf0 = CONCAT22(uStack_1bf0._2_2_,auStack_1bd0[0]);
                                ppppppuStack_1bf8 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1bf8._2_6_,auStack_1bcc[0]);
                                ppppppuStack_1c00 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c00._2_6_,auStack_1bc8[0]);
                                piStack_1c08 = (int *)CONCAT62(piStack_1c08._2_6_,auStack_1bc4[0]);
                                ppppppuStack_1c10 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c10._2_6_,auStack_1bc0[0]);
                                ppppppuStack_1c18 =
                                     (undefined8 ******)
                                     CONCAT62(ppppppuStack_1c18._2_6_,auStack_1bbc[0]);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)
                                     CONCAT44(ppppppuStack_1c28._4_4_,aiStack_1b80[0]);
                                FUN_1413e2ab0(pppppuVar30,auStack_1aac[0],auStack_1ab0[0],sVar15);
                              }
                            }
                          }
                          cVar13 = '\x01';
                          ppppppuVar35 = (undefined8 ******)pppppuStack_1b78;
                          iVar18 = iStack_68;
LAB_1413fac48:
                          iVar17 = iVar17 + 1;
                          ppppppuVar34 = ppppppuVar34 + 3;
                          pppppuVar31 = pppppuVar31 + 1;
                          ppppppuVar26 = (undefined8 ******)pppppuStack_1a80;
                          ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0;
                        } while (iVar17 < iVar18);
                      }
                      cStack_1bd7 = cVar13;
                      pppppuVar31 = (undefined8 *****)ppppuStack_1b10;
                      lVar20 = lStack_1b18;
                      if ((cStack_1bd7 != '\0') && (((ulonglong)ppppppuStack_1b98[0x46] & 4) == 0))
                      {
                        *(uint *)(pppppuStack_1b88 + 0x22) =
                             *(uint *)(pppppuStack_1b88 + 0x22) & 0xfffffffe;
                        FUN_14139ad00(pppppuStack_1b88);
                        pppppuVar31 = (undefined8 *****)ppppuStack_1b10;
                        lVar20 = lStack_1b18;
                      }
                      goto LAB_1413fac9c;
                    }
                  }
                  else {
                    sVar16 = (*(code *)**ppppppuVar35)(ppppppuVar35);
                    if ((sVar16 == 3) && (*(int *)(ppppppuVar35 + 10) - 4U < 2)) goto LAB_1413fa53b;
                  }
                }
              }
              else {
                sVar16 = (**(code **)*puVar23)(puVar23);
                if ((sVar16 == 3) && (*(int *)(puVar23 + 10) - 4U < 2)) goto LAB_1413fa4d8;
              }
            }
            goto LAB_1413fe1ee;
          }
          sVar16 = *(short *)(ppppppuStack_1b98 + 0x1e);
          uStack_1bd4 = CONCAT22(uStack_1bd4._2_2_,sVar16);
          func_0x000140070cc0(&ppppppuStack_19e0);
          bVar9 = true;
          if (((sVar16 == 9) || (sVar16 == 10)) || (sVar16 == 0xb)) {
            bVar9 = false;
LAB_1413fa400:
            FUN_140070e80(&ppppppuStack_19e0);
            goto LAB_1413fa431;
          }
          if ((undefined8 ******)ppppppuVar35[0x14] != (undefined8 ******)0x0) {
            if ((ushort)(sVar16 - 0x12U) < 2) {
              FUN_140069780(&ppppppuStack_19a0,&UNK_1416db508);
              func_0x0001400bb340(&ppppppuStack_19a0,lVar20);
              ppppppuStack_1c28 = ppppppuVar35 + 0x1a;
              ppppppuStack_1bf8 = &ppppppuStack_19a0;
              ppppppuStack_1c00 = (undefined8 ******)CONCAT62(ppppppuStack_1c00._2_6_,0xffff);
              piStack_1c08 = aiStack_1b80;
              ppppppuStack_1c10 = &pppppuStack_1bb0;
              ppppppuStack_1c18 = (undefined8 ******)auStack_1ab0;
              ppppppuStack_1c20 = (undefined8 ******)auStack_1aac;
              FUN_140778a50(ppppppuVar35 + 10,ppppppuVar35 + 0xe,ppppppuVar35 + 0x12,
                            ppppppuVar35 + 0x16);
              FUN_140070e80(&ppppppuStack_19a0);
              sVar15 = (short)pppppuStack_1bb0;
            }
            else {
              ppppppuStack_1c20 = ppppppuVar35 + 0x1a;
              ppppppuStack_1c28 = ppppppuVar35 + 0x16;
              ppppppuStack_1c10 = (undefined8 ******)CONCAT71(ppppppuStack_1c10._1_7_,1);
              ppppppuStack_1c18 = &ppppppuStack_19e0;
              FUN_140777980(&pppppuStack_1bb0,aiStack_1b80,0xffffffff,ppppppuVar35 + 0x12);
              sVar15 = (short)pppppuStack_1bb0;
            }
            goto LAB_1413fa400;
          }
          FUN_140070e80(&ppppppuStack_19e0);
          ppppppuVar32 = ppppppuVar32 + 1;
        }
        else {
LAB_1413fac9c:
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          pppppuVar30 = pppppuStack_1b88;
          ppppppuVar35 = ppppppuStack_1b98;
          if (sVar15 == 3) {
            ppppppuVar34 = (undefined8 ******)pppppuVar31[6];
            ppppppuVar28 = (undefined8 ******)pppppuVar31[5];
            pppppuStack_1bb0 = ppppppuVar28;
            pppppuStack_1b00 = ppppppuVar34;
            if ((longlong)ppppppuVar34 - (longlong)ppppppuVar28 >> 2 != 0) {
              for (; ppppppuVar26 = (undefined8 ******)pppppuStack_1a80,
                  pppppuVar31 = (undefined8 *****)ppppuStack_1b10,
                  ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0,
                  pppppuStack_1bb0 = ppppppuVar28, ppppppuVar28 < ppppppuVar34;
                  ppppppuVar28 = (undefined8 ******)((longlong)ppppppuVar28 + 4)) {
                sVar15 = (**(code **)**(undefined8 **)
                                       (*(longlong *)(lVar20 + 0x68) +
                                       (longlong)*(int *)ppppppuVar28 * 8))();
                ppppuVar5 = ppppuStack_1b10;
                cVar13 = cStack_1bd8;
                if ((sVar15 == 1) &&
                   (ppppppuVar26 = *(undefined8 *******)
                                    (*(longlong *)(lVar20 + 0x68) +
                                    (longlong)*(int *)ppppppuVar28 * 8),
                   pppppuStack_1b78 = ppppppuVar26, *(int *)(ppppppuVar26 + 10) == 1)) {
                  ppppppuVar32 = apppppuStack_1968;
                  ppppppuVar24 = (undefined8 ******)appppuStack_6a8;
                  uStack_1bd4 = 0;
                  iVar17 = iStack_68;
                  pppppuStack_1b90 = ppppppuVar24;
                  if (0 < iStack_68) {
                    do {
                      if (((undefined8 ******)*ppppppuVar24 == ppppppuVar26) &&
                         (*(int *)ppppppuVar32 == 1)) {
                        ppppppuVar26 = (undefined8 ******)ppppppuVar32[1];
                        pppppuStack_1b90 = ppppppuVar24;
                        FUN_14137fd40(ppppppuVar26,auStack_1a68);
                        cVar14 = func_0x00014007f460(0x1423b3120,0x9c);
                        if ((cVar14 != '\0') &&
                           (((undefined8 ******)ppppppuVar35[0x21] != (undefined8 ******)0x0 &&
                            (cVar14 = FUN_141394660(pppppuVar30), cVar14 == '\0')))) {
                          func_0x000140070cc0(&ppppppuStack_19a0);
                          func_0x000140070cc0(&ppppppuStack_19e0);
                          ppppppuStack_1c28 = (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1)
                          ;
                          FUN_141346d40(pppppuVar30,&ppppppuStack_19e0,1);
                          FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                          FUN_140070e80(&ppppppuStack_19e0);
                          func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                          if ((_DAT_1418be238 != 1) ||
                             (pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x1f),
                             (undefined8 ******)pppppuVar30 != _DAT_142407590)) {
                            pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x23);
                          }
                          func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                          func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                          func_0x000140070cc0(&ppppppuStack_19e0);
                          if ((_DAT_1418be238 == 1) && (ppppppuVar26 == _DAT_142407590)) {
                            puVar25 = &UNK_1416943f0;
                            if (ppppppuVar26 != (undefined8 ******)pppppuVar30) {
                              puVar25 = &UNK_141607798;
                            }
                            func_0x000140070bb0(&ppppppuStack_19e0,puVar25);
                          }
                          else if (ppppppuVar26 == (undefined8 ******)pppppuVar30) {
                            func_0x000140abe2a0(*(undefined1 *)((longlong)ppppppuVar26 + 0x12e));
                          }
                          else {
                            ppppppuStack_1c28 =
                                 (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                            FUN_141346d40(ppppppuVar26,&ppppppuStack_19e0,1);
                          }
                          func_0x0001400bb340(&ppppppuStack_19a0,&ppppppuStack_19e0);
                          FUN_140070e80(&ppppppuStack_19e0);
                          func_0x000140070b90(&ppppppuStack_19a0,&UNK_141603844);
                          func_0x00014007f210(&uStack_1b68);
                          uStack_1b68 = 0x1009c;
                          uStack_1b64 = 1;
                          uStack_1b4c = 2000;
                          uStack_1b62 = *(undefined2 *)(pppppuVar30 + 0x15);
                          uStack_1b60 = *(undefined2 *)((longlong)pppppuVar30 + 0xaa);
                          uStack_1b5e = *(undefined2 *)((longlong)pppppuVar30 + 0xac);
                          pppppuStack_1b48 = pppppuVar30;
                          pppppuStack_1b40 = ppppppuVar26;
                          FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0);
                          FUN_140070e80(&ppppppuStack_19a0);
                        }
                        if (cVar13 == '\0') {
                          FUN_1413fe660(pppppuVar30,ppppppuVar35);
                          cVar13 = '\x01';
                        }
                        if (((ulonglong)ppppuVar5[0x12] & 0x10) != 0) {
                          ppppppuVar34 = (undefined8 ******)ppppppuVar26[0xda];
                          pppppuStack_1ba0 = ppppppuVar26[0xdb];
                          pppppuStack_1ba8 = ppppppuVar34;
                          pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,auStack_1bb8);
                          cVar14 = *pcVar19;
                          while (cVar14 < '\0') {
                            pppppuVar31 = *ppppppuVar34;
                            if ((*(byte *)((longlong)pppppuVar31 + 0x1a) & 1) != 0) {
                              ingest_material_syndromes
                                        ((undefined *)pppppuVar30,*(short *)pppppuVar31,
                                         *(int *)((longlong)pppppuVar31 + 4),0);
                            }
                            ppppppuVar34 = ppppppuVar34 + 1;
                            pppppuStack_1ba8 = ppppppuVar34;
                            pcVar19 = (char *)func_0x000140070450(&pppppuStack_1ba8,auStack_1bb8);
                            ppppppuVar24 = (undefined8 ******)pppppuStack_1b90;
                            cVar14 = *pcVar19;
                          }
                        }
                        uVar8 = uStack_1a34;
                        uVar37 = uStack_1a3c;
                        uStack_1a3c = uStack_1a3c & 0xffffff00;
                        uStack_1a34 = uStack_1a34 & 0xffffff00;
                        ppppppuStack_1c20 =
                             (undefined8 ******)(CONCAT44(uVar37,uStack_1a40) & 0xffffff00ffffffff);
                        ppppppuStack_1c28 =
                             (undefined8 ******)(CONCAT44(uVar8,uStack_1a38) & 0xffffff00ffffffff);
                        (*(code *)(*ppppuVar5)[4])(ppppuVar5,ppppppuVar26);
                        if (ppppppuVar26 == (undefined8 ******)pppppuVar30) {
                          func_0x000140073b40(&ppppppuStack_19a0);
                          ppppppuStack_19a0 =
                               (undefined8 ******)CONCAT44(ppppppuStack_19a0._4_4_,0x82);
                          uStack_1998 = CONCAT44(0x19,(undefined4)uStack_1998);
                          func_0x000141408f60(ppppppuVar26,&ppppppuStack_19a0);
                        }
                        cStack_1bd7 = '\x01';
                        ppppppuVar26 = (undefined8 ******)pppppuStack_1b78;
                        iVar17 = iStack_68;
                      }
                      uStack_1bd4 = uStack_1bd4 + 1;
                      ppppppuVar32 = ppppppuVar32 + 3;
                      ppppppuVar24 = ppppppuVar24 + 1;
                      ppppppuVar28 = (undefined8 ******)pppppuStack_1bb0;
                      ppppppuVar34 = (undefined8 ******)pppppuStack_1b00;
                      lVar20 = lStack_1b18;
                      pppppuStack_1b90 = ppppppuVar24;
                    } while ((int)uStack_1bd4 < iVar17);
                  }
                }
                cStack_1bd8 = cVar13;
              }
            }
          }
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          if (sVar15 == 9) {
            cVar13 = func_0x00014007f460(0x1423b3120,0x94);
            pppppuVar30 = pppppuStack_1b88;
            ppppppuVar35 = ppppppuStack_1b98;
            if (((cVar13 != '\0') &&
                ((undefined8 ******)ppppppuStack_1b98[0x21] != (undefined8 ******)0x0)) &&
               (cVar13 = FUN_141394660(pppppuStack_1b88), cVar13 == '\0')) {
              func_0x000140070cc0(&ppppppuStack_19a0);
              func_0x000140070cc0(&ppppppuStack_19e0);
              ppppppuStack_1c28 = (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
              FUN_141346d40(pppppuVar30,&ppppppuStack_19e0,1,1);
              FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
              FUN_140070e80(&ppppppuStack_19e0);
              func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
              if ((_DAT_1418be238 != 1) ||
                 (pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x1f),
                 (undefined8 ******)pppppuVar30 != _DAT_142407590)) {
                pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x23);
              }
              func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
              func_0x000140070b90(&ppppppuStack_19a0,&UNK_141603844);
              func_0x00014007f210(&uStack_1b68);
              uStack_1b68 = 0x10094;
              uStack_1b64 = 1;
              uStack_1b4c = 2000;
              uStack_1b62 = *(undefined2 *)(pppppuVar30 + 0x15);
              uStack_1b60 = *(undefined2 *)((longlong)pppppuVar30 + 0xaa);
              uStack_1b5e = *(undefined2 *)((longlong)pppppuVar30 + 0xac);
              pppppuStack_1b48 = pppppuVar30;
              pppppuStack_1b40 = (undefined8 ******)0x0;
              FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0,&uStack_1b68);
              FUN_140070e80(&ppppppuStack_19a0);
            }
            if (cStack_1bd8 == '\0') {
              FUN_1413fe660(pppppuVar30,ppppppuVar35,0);
              cStack_1bd8 = '\x01';
            }
            ppppppuStack_1c20 =
                 (undefined8 ******)
                 CONCAT62(ppppppuStack_1c20._2_6_,*(undefined2 *)((longlong)pppppuVar30 + 0xac));
            ppppppuStack_1c28 =
                 (undefined8 ******)
                 CONCAT62(ppppppuStack_1c28._2_6_,*(undefined2 *)((longlong)pppppuVar30 + 0xaa));
            FUN_14007f300(0x1423f3970,auStack_1a78,auStack_1a74,*(undefined2 *)(pppppuVar30 + 0x15))
            ;
            func_0x000140631490(_DAT_14250dfd8,pppppuVar31,auStack_1a78[0],auStack_1a74[0]);
            cStack_1bd7 = '\x01';
          }
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          pppppuVar30 = pppppuStack_1b88;
          ppppppuVar35 = ppppppuStack_1b98;
          if ((sVar15 == 6) && (_DAT_1418be238 != 0)) {
            ppppppuVar34 = (undefined8 ******)pppppuVar31[6];
            ppppppuVar28 = (undefined8 ******)pppppuVar31[5];
            pppppuStack_1ba0 = ppppppuVar28;
            pppppuStack_1b00 = ppppppuVar34;
            if ((longlong)ppppppuVar34 - (longlong)ppppppuVar28 >> 2 != 0) {
              for (; ppppppuVar26 = (undefined8 ******)pppppuStack_1a80,
                  pppppuVar31 = (undefined8 *****)ppppuStack_1b10,
                  ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0,
                  pppppuStack_1ba0 = ppppppuVar28, ppppppuVar28 < ppppppuVar34;
                  ppppppuVar28 = (undefined8 ******)((longlong)ppppppuVar28 + 4)) {
                sVar15 = (**(code **)**(undefined8 **)
                                       (*(longlong *)(lVar20 + 0x68) +
                                       (longlong)*(int *)ppppppuVar28 * 8))();
                ppppuVar5 = ppppuStack_1b10;
                cVar13 = cStack_1bd8;
                if ((sVar15 == 1) &&
                   (ppppppuVar26 = *(undefined8 *******)
                                    (*(longlong *)(lVar20 + 0x68) +
                                    (longlong)*(int *)ppppppuVar28 * 8),
                   pppppuStack_1b78 = ppppppuVar26, *(int *)(ppppppuVar26 + 10) == 1)) {
                  ppppppuVar32 = apppppuStack_1968;
                  pppppuVar31 = appppuStack_6a8;
                  uStack_1bd4 = 0;
                  lVar20 = lStack_1b18;
                  iVar17 = iStack_68;
                  if (0 < iStack_68) {
                    do {
                      if (((undefined8 ******)*pppppuVar31 == ppppppuVar26) &&
                         (*(int *)ppppppuVar32 == 1)) {
                        ppppppuVar26 = (undefined8 ******)ppppppuVar32[1];
                        FUN_14137fd40(ppppppuVar26,auStack_1a5c);
                        cVar14 = func_0x00014007f460(0x1423b3120,0x94);
                        if ((cVar14 != '\0') &&
                           (((undefined8 ******)ppppppuVar35[0x21] != (undefined8 ******)0x0 &&
                            (cVar14 = FUN_141394660(pppppuVar30), cVar14 == '\0')))) {
                          func_0x000140070cc0(&ppppppuStack_19a0);
                          func_0x000140070cc0(&ppppppuStack_19e0);
                          ppppppuStack_1c28 = (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1)
                          ;
                          FUN_141346d40(pppppuVar30,&ppppppuStack_19e0,1);
                          FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                          FUN_140070e80(&ppppppuStack_19e0);
                          func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                          if ((_DAT_1418be238 != 1) ||
                             (pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x1f),
                             (undefined8 ******)pppppuVar30 != _DAT_142407590)) {
                            pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x23);
                          }
                          func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                          func_0x000140070b90(&ppppppuStack_19a0,&UNK_141603844);
                          func_0x00014007f210(&uStack_1b68);
                          uStack_1b68 = 0x10094;
                          uStack_1b64 = 1;
                          uStack_1b4c = 2000;
                          uStack_1b62 = *(undefined2 *)(pppppuVar30 + 0x15);
                          uStack_1b60 = *(undefined2 *)((longlong)pppppuVar30 + 0xaa);
                          uStack_1b5e = *(undefined2 *)((longlong)pppppuVar30 + 0xac);
                          pppppuStack_1b48 = pppppuVar30;
                          pppppuStack_1b40 = ppppppuVar26;
                          FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0);
                          FUN_140070e80(&ppppppuStack_19a0);
                        }
                        if (cVar13 == '\0') {
                          FUN_1413fe660(pppppuVar30,ppppppuVar35);
                          cVar13 = '\x01';
                        }
                        uVar8 = uStack_1a24;
                        uVar37 = uStack_1a2c;
                        uStack_1a2c = uStack_1a2c & 0xffffff00;
                        uStack_1a24 = uStack_1a24 & 0xffffff00;
                        ppppppuStack_1c20 =
                             (undefined8 ******)(CONCAT44(uVar37,uStack_1a30) & 0xffffff00ffffffff);
                        ppppppuStack_1c28 =
                             (undefined8 ******)(CONCAT44(uVar8,uStack_1a28) & 0xffffff00ffffffff);
                        (*(code *)(*ppppuVar5)[4])(ppppuVar5,ppppppuVar26);
                        cStack_1bd7 = '\x01';
                        ppppppuVar26 = (undefined8 ******)pppppuStack_1b78;
                        iVar17 = iStack_68;
                      }
                      uStack_1bd4 = uStack_1bd4 + 1;
                      ppppppuVar32 = ppppppuVar32 + 3;
                      pppppuVar31 = pppppuVar31 + 1;
                      ppppppuVar28 = (undefined8 ******)pppppuStack_1ba0;
                      ppppppuVar34 = (undefined8 ******)pppppuStack_1b00;
                      lVar20 = lStack_1b18;
                    } while ((int)uStack_1bd4 < iVar17);
                  }
                }
                cStack_1bd8 = cVar13;
              }
            }
          }
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          pppppuVar30 = pppppuStack_1b88;
          ppppppuVar35 = ppppppuStack_1b98;
          if (sVar15 == 4) {
            ppppppuVar34 = (undefined8 ******)pppppuVar31[6];
            pppppuStack_1ba0 = (undefined8 *****)pppppuVar31[5];
            pppppuStack_1b00 = ppppppuVar34;
            if ((longlong)ppppppuVar34 - (longlong)pppppuStack_1ba0 >> 2 != 0) {
              pppppuStack_1bb0 =
                   (undefined8 *****)((ulonglong)pppppuStack_1bb0 & 0xffffffffffffff00);
              cVar13 = '\0';
              while (ppppppuVar28 = (undefined8 ******)pppppuStack_1ba0,
                    ppppppuVar26 = (undefined8 ******)pppppuStack_1a80,
                    pppppuVar31 = (undefined8 *****)ppppuStack_1b10,
                    ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0,
                    pppppuStack_1ba0 < ppppppuVar34) {
                if (cVar13 == '\0') {
                  pppppuStack_1bb0 = (undefined8 *****)CONCAT71(pppppuStack_1bb0._1_7_,1);
                  pppppuStack_1ba0 = (undefined8 *****)((longlong)pppppuStack_1ba0 + 4);
                  lVar20 = lStack_1b18;
                  cVar13 = '\x01';
                }
                else {
                  sVar15 = (**(code **)**(undefined8 **)
                                         (*(longlong *)(lVar20 + 0x68) +
                                         (longlong)*(int *)pppppuStack_1ba0 * 8))();
                  ppppuVar5 = ppppuStack_1b10;
                  cVar13 = cStack_1bd8;
                  if ((sVar15 == 1) &&
                     (ppppppuVar26 = *(undefined8 *******)
                                      (*(longlong *)(lVar20 + 0x68) +
                                      (longlong)*(int *)ppppppuVar28 * 8),
                     pppppuStack_1b78 = ppppppuVar26,
                     (*(int *)(ppppppuVar26 + 10) - 1U & 0xfffffffd) == 0)) {
                    ppppppuVar32 = apppppuStack_1968;
                    pppppuVar31 = appppuStack_6a8;
                    uStack_1bd4 = 0;
                    iVar17 = iStack_68;
                    if (0 < iStack_68) {
                      do {
                        if (((undefined8 ******)*pppppuVar31 == ppppppuVar26) &&
                           (*(int *)ppppppuVar32 == 1)) {
                          ppppppuVar26 = (undefined8 ******)ppppppuVar32[1];
                          FUN_14137fd40(ppppppuVar26,auStack_1a44);
                          cVar14 = func_0x00014007f460(0x1423b3120,0x9c);
                          if ((cVar14 != '\0') &&
                             (((undefined8 ******)ppppppuVar35[0x21] != (undefined8 ******)0x0 &&
                              (cVar14 = FUN_141394660(pppppuVar30), cVar14 == '\0')))) {
                            func_0x000140070cc0(&ppppppuStack_19a0);
                            func_0x000140070cc0(&ppppppuStack_19e0);
                            ppppppuStack_1c28 =
                                 (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                            FUN_141346d40(pppppuVar30,&ppppppuStack_19e0,1);
                            FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                            FUN_140070e80(&ppppppuStack_19e0);
                            func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                            if ((_DAT_1418be238 != 1) ||
                               (pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x1f),
                               (undefined8 ******)pppppuVar30 != _DAT_142407590)) {
                              pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x23);
                            }
                            func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                            func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                            func_0x000140070cc0(&ppppppuStack_19e0);
                            if ((_DAT_1418be238 == 1) && (ppppppuVar26 == _DAT_142407590)) {
                              puVar25 = &UNK_1416943f0;
                              if (ppppppuVar26 != (undefined8 ******)pppppuVar30) {
                                puVar25 = &UNK_141607798;
                              }
                              func_0x000140070bb0(&ppppppuStack_19e0,puVar25);
                            }
                            else if (ppppppuVar26 == (undefined8 ******)pppppuVar30) {
                              func_0x000140abe2a0(*(undefined1 *)((longlong)ppppppuVar26 + 0x12e));
                            }
                            else {
                              ppppppuStack_1c28 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                              FUN_141346d40(ppppppuVar26,&ppppppuStack_19e0,1);
                            }
                            func_0x0001400bb340(&ppppppuStack_19a0,&ppppppuStack_19e0);
                            FUN_140070e80(&ppppppuStack_19e0);
                            func_0x000140070b90(&ppppppuStack_19a0,&UNK_141603844);
                            func_0x00014007f210(&uStack_1b68);
                            uStack_1b68 = 0x1009c;
                            uStack_1b64 = 1;
                            uStack_1b4c = 2000;
                            uStack_1b62 = *(undefined2 *)(pppppuVar30 + 0x15);
                            uStack_1b60 = *(undefined2 *)((longlong)pppppuVar30 + 0xaa);
                            uStack_1b5e = *(undefined2 *)((longlong)pppppuVar30 + 0xac);
                            pppppuStack_1b48 = pppppuVar30;
                            pppppuStack_1b40 = ppppppuVar26;
                            FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0);
                            FUN_140070e80(&ppppppuStack_19a0);
                          }
                          if (cVar13 == '\0') {
                            FUN_1413fe660(pppppuVar30,ppppppuVar35);
                            cVar13 = '\x01';
                          }
                          uVar8 = uStack_1a14;
                          uVar37 = uStack_1a1c;
                          uStack_1a1c = uStack_1a1c & 0xffffff00;
                          uStack_1a14 = uStack_1a14 & 0xffffff00;
                          ppppppuStack_1c20 =
                               (undefined8 ******)
                               (CONCAT44(uVar37,uStack_1a20) & 0xffffff00ffffffff);
                          ppppppuStack_1c28 =
                               (undefined8 ******)(CONCAT44(uVar8,uStack_1a18) & 0xffffff00ffffffff)
                          ;
                          (*(code *)(*ppppuVar5)[4])(ppppuVar5,ppppppuVar26);
                          cStack_1bd7 = '\x01';
                          ppppppuVar26 = (undefined8 ******)pppppuStack_1b78;
                          iVar17 = iStack_68;
                        }
                        uStack_1bd4 = uStack_1bd4 + 1;
                        ppppppuVar32 = ppppppuVar32 + 3;
                        pppppuVar31 = pppppuVar31 + 1;
                        ppppppuVar28 = (undefined8 ******)pppppuStack_1ba0;
                        ppppppuVar34 = (undefined8 ******)pppppuStack_1b00;
                      } while ((int)uStack_1bd4 < iVar17);
                    }
                  }
                  cStack_1bd8 = cVar13;
                  pppppuStack_1ba0 = (undefined8 *****)((longlong)ppppppuVar28 + 4);
                  lVar20 = lStack_1b18;
                  cVar13 = (char)pppppuStack_1bb0;
                }
              }
            }
          }
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          if (sVar15 == 10) {
            ppppuVar5 = pppppuVar31[6];
            ppppuVar29 = pppppuVar31[5];
            if ((longlong)ppppuVar5 - (longlong)ppppuVar29 >> 2 != 0) {
              for (; pppppuVar31 = (undefined8 *****)ppppuStack_1b10, ppppuVar29 < ppppuVar5;
                  ppppuVar29 = (undefined8 ****)((longlong)ppppuVar29 + 4)) {
                sVar15 = (**(code **)**(undefined8 **)
                                       (*(longlong *)(lVar20 + 0x68) +
                                       (longlong)*(int *)ppppuVar29 * 8))();
                if (sVar15 == 0) {
                  puStack_19c0 = (undefined8 *)0x0;
                  puStack_19b8 = (undefined8 *)0x0;
                  puStack_19b0 = (undefined8 *)0x0;
                  ppppppuVar34 = *(undefined8 *******)
                                  (*(longlong *)(lVar20 + 0x68) + (longlong)*(int *)ppppuVar29 * 8);
                  ppppppuVar35 = apppppuStack_1968;
                  pppppuVar31 = appppuStack_6a8;
                  iVar17 = 0;
                  pppppuStack_1bb0 =
                       (undefined8 *****)((ulonglong)pppppuStack_1bb0 & 0xffffffff00000000);
                  pppppuStack_1ba0 = ppppppuVar34;
                  if (0 < iStack_68) {
                    do {
                      if (((undefined8 ******)*pppppuVar31 == ppppppuVar34) &&
                         (*(int *)ppppppuVar35 == 4)) {
                        pppppuVar30 = ppppppuVar35[1];
                        sVar15 = (*(code *)**pppppuVar30)(pppppuVar30);
                        if (sVar15 != 0x17) {
                          (*(code *)**pppppuVar30)(pppppuVar30);
                        }
                        ppppppuVar34 = (undefined8 ******)pppppuStack_1ba0;
                        iVar17 = (int)pppppuStack_1bb0;
                      }
                      iVar17 = iVar17 + 1;
                      pppppuStack_1bb0 = (undefined8 *****)CONCAT44(pppppuStack_1bb0._4_4_,iVar17);
                      ppppppuVar35 = ppppppuVar35 + 3;
                      pppppuVar31 = pppppuVar31 + 1;
                    } while (iVar17 < iStack_68);
                  }
                  FUN_1400681a0(&puStack_19c0);
                  lVar20 = lStack_1b18;
                }
              }
            }
          }
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          if (sVar15 == 2) {
            ppppppuVar35 = (undefined8 ******)pppppuVar31[6];
            ppppppuVar34 = (undefined8 ******)pppppuVar31[5];
            ppppppuVar28 = (undefined8 ******)pppppuStack_1b88;
            pppppuStack_1b78 = ppppppuVar34;
            pppppuStack_1b00 = ppppppuVar35;
            if ((longlong)ppppppuVar35 - (longlong)ppppppuVar34 >> 2 != 0) {
              for (; lVar20 = lStack_1b18, ppppppuVar26 = (undefined8 ******)pppppuStack_1a80,
                  pppppuVar31 = (undefined8 *****)ppppuStack_1b10,
                  ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0,
                  pppppuStack_1b78 = ppppppuVar34, ppppppuVar34 < ppppppuVar35;
                  ppppppuVar34 = (undefined8 ******)((longlong)ppppppuVar34 + 4)) {
                sVar15 = (**(code **)**(undefined8 **)
                                       (*(longlong *)(lStack_1b18 + 0x68) +
                                       (longlong)*(int *)ppppppuVar34 * 8))();
                ppppppuVar26 = ppppppuStack_1b98;
                if (sVar15 == 0) {
                  puStack_19c0 = (undefined8 *)0x0;
                  puStack_19b8 = (undefined8 *)0x0;
                  puVar21 = (undefined8 *)0x0;
                  puStack_19b0 = (undefined8 *)0x0;
                  ppppppuVar24 = *(undefined8 *******)
                                  (*(longlong *)(lVar20 + 0x68) + (longlong)*(int *)ppppppuVar34 * 8
                                  );
                  ppppppuVar32 = apppppuStack_1968;
                  ppppppuVar35 = (undefined8 ******)appppuStack_6a8;
                  uStack_1bd4 = 0;
                  puVar23 = (undefined8 *)0x0;
                  puVar33 = puStack_19c0;
                  puVar38 = puVar21;
                  pppppuStack_1bb0 = ppppppuVar35;
                  pppppuStack_1ba8 = ppppppuVar32;
                  pppppuStack_1b90 = ppppppuVar24;
                  if (0 < iStack_68) {
                    do {
                      uVar37 = (uint)puVar21;
                      if (((undefined8 ******)*ppppppuVar35 == ppppppuVar24) &&
                         (*(int *)ppppppuVar32 == 4)) {
                        ppppppuVar34 = (undefined8 ******)ppppppuVar32[1];
                        pppppuStack_1bb0 = ppppppuVar35;
                        pppppuStack_1ba8 = ppppppuVar32;
                        sVar15 = (*(code *)**ppppppuVar34)(ppppppuVar34);
                        if (((sVar15 == 0x17) ||
                            (sVar15 = (*(code *)**ppppppuVar34)(ppppppuVar34),
                            ppppppuVar24 = (undefined8 ******)pppppuStack_1b90, uVar37 = uStack_1bd4
                            , sVar15 == 0x2e)) &&
                           (pppppuStack_1ba0 = (undefined8 *****)FUN_140cdf970(ppppppuVar34),
                           ppppppuVar24 = (undefined8 ******)pppppuStack_1b90,
                           ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0, uVar37 = uStack_1bd4,
                           (undefined8 ******)pppppuStack_1ba0 != (undefined8 ******)0x0)) {
                          uStack_1ae0 = 0x8ad0;
                          if (((ulonglong)pppppuStack_1ba0[0x22] & 0x2000000) == 0) {
                            uStack_1ae0 = *(undefined2 *)(pppppuStack_1ba0 + 0x15);
                            uStack_1aa8 = *(undefined2 *)((longlong)pppppuStack_1ba0 + 0xaa);
                            uStack_1aa4 = *(undefined2 *)((longlong)pppppuStack_1ba0 + 0xac);
                            ppppppuVar36 = (undefined8 ******)pppppuStack_1ba0;
                          }
                          else {
                            pppppuVar30 = (undefined8 *****)pppppuStack_1ba0[0x3c];
                            for (pppppuVar31 = (undefined8 *****)pppppuStack_1ba0[0x3b];
                                ppppppuVar32 = (undefined8 ******)pppppuStack_1ba8,
                                ppppppuVar36 = (undefined8 ******)pppppuStack_1ba0,
                                pppppuVar31 < pppppuVar30; pppppuVar31 = pppppuVar31 + 1) {
                              iVar17 = (*(code *)(**pppppuVar31)[2])();
                              if ((iVar17 == 0xb) &&
                                 (lVar20 = (*(code *)(**pppppuVar31)[3])(), lVar20 != 0)) {
                                FUN_140ca3790(lVar20);
                                ppppppuVar32 = (undefined8 ******)pppppuStack_1ba8;
                                ppppppuVar36 = (undefined8 ******)pppppuStack_1ba0;
                                break;
                              }
                            }
                          }
                          pppppuStack_1ba0 = ppppppuVar34;
                          if (puVar23 == puVar38) {
                            FUN_1400bc360(&puStack_19c0);
                            puVar38 = puStack_19b0;
                          }
                          else {
                            *puVar23 = ppppppuVar34;
                            puStack_19b8 = puVar23 + 1;
                          }
                          puVar23 = puStack_19b8;
                          *(int *)ppppppuVar32 = 0xc;
                          cStack_1bd7 = '\x01';
                          if (cStack_1bd8 == '\0') {
                            if (_DAT_1418be238 == 0) {
                              bVar7 = DAT_1423b3370 & 0x70;
                            }
                            else {
                              bVar7 = DAT_1423b3370 & 8;
                            }
                            if (((bVar7 != 0) &&
                                ((undefined8 ******)ppppppuVar26[0x21] != (undefined8 ******)0x0))
                               && (cVar13 = FUN_141394660(ppppppuVar28), cVar13 == '\0')) {
                              func_0x000140070cc0(&ppppppuStack_19e0);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                              FUN_141346d40(ppppppuVar28,&ppppppuStack_19e0,1);
                              func_0x000140070cc0(&ppppppuStack_19a0);
                              FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                              func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                              if ((_DAT_1418be238 != 1) ||
                                 (pppppppuVar22 = (undefined8 *******)(ppppppuVar26 + 0x1f),
                                 ppppppuVar28 != _DAT_142407590)) {
                                pppppppuVar22 = (undefined8 *******)(ppppppuVar26 + 0x23);
                              }
                              func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                              func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416096b8);
                              func_0x00014007f210(&uStack_1b68);
                              uStack_1b68 = 0x30094;
                              uStack_1b64 = 1;
                              uStack_1b4c = 2000;
                              uStack_1b62 = *(undefined2 *)(ppppppuVar28 + 0x15);
                              uStack_1b60 = *(undefined2 *)((longlong)ppppppuVar28 + 0xaa);
                              uStack_1b5e = *(undefined2 *)((longlong)ppppppuVar28 + 0xac);
                              pppppuStack_1b48 = ppppppuVar28;
                              pppppuStack_1b40 = ppppppuVar36;
                              FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0,&uStack_1b68);
                              FUN_140070e80(&ppppppuStack_19a0);
                              FUN_140070e80(&ppppppuStack_19e0);
                            }
                            FUN_1413fe660(ppppppuVar28);
                            cStack_1bd8 = '\x01';
                          }
                          if (_DAT_1418be238 == 0) {
                            bVar7 = DAT_1423b3374 & 0x70;
                          }
                          else {
                            bVar7 = DAT_1423b3374 & 8;
                          }
                          ppppppuVar24 = (undefined8 ******)pppppuStack_1b90;
                          ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0;
                          uVar37 = uStack_1bd4;
                          if (((bVar7 != 0) &&
                              ((undefined8 ******)ppppppuVar26[0x39] != (undefined8 ******)0x0)) &&
                             (cVar13 = FUN_141394660(ppppppuVar36),
                             ppppppuVar24 = (undefined8 ******)pppppuStack_1b90,
                             ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0,
                             uVar37 = uStack_1bd4, cVar13 == '\0')) {
                            func_0x000140070cc0(&ppppppuStack_19e0);
                            ppppppuStack_1c28 =
                                 (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                            FUN_141346d40(ppppppuVar36,&ppppppuStack_19e0,1);
                            func_0x000140070cc0(&ppppppuStack_19a0);
                            FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                            func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                            if ((_DAT_1418be238 != 1) ||
                               (pppppppuVar22 = (undefined8 *******)(ppppppuVar26 + 0x33),
                               ppppppuVar36 != _DAT_142407590)) {
                              pppppppuVar22 = (undefined8 *******)(ppppppuVar26 + 0x37);
                            }
                            func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                            func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416096b8);
                            func_0x00014007f210(&uStack_1b68);
                            uStack_1b68 = 0x30095;
                            uStack_1b64 = 1;
                            uStack_1b4c = 2000;
                            uStack_1b62 = uStack_1ae0;
                            uStack_1b60 = uStack_1aa8;
                            uStack_1b5e = uStack_1aa4;
                            pppppuStack_1b48 = ppppppuVar28;
                            pppppuStack_1b40 = ppppppuVar36;
                            FUN_1400e5250(0x142505cd0);
                            FUN_140070e80(&ppppppuStack_19a0);
                            FUN_140070e80(&ppppppuStack_19e0);
                            ppppppuVar24 = (undefined8 ******)pppppuStack_1b90;
                            ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0;
                            uVar37 = uStack_1bd4;
                          }
                        }
                      }
                      uStack_1bd4 = uVar37 + 1;
                      puVar21 = (undefined8 *)(ulonglong)uStack_1bd4;
                      ppppppuVar32 = ppppppuVar32 + 3;
                      ppppppuVar35 = ppppppuVar35 + 1;
                      puVar33 = puStack_19c0;
                      pppppuStack_1bb0 = ppppppuVar35;
                      pppppuStack_1ba8 = ppppppuVar32;
                      ppppppuVar34 = (undefined8 ******)pppppuStack_1b78;
                    } while ((int)uStack_1bd4 < iStack_68);
                  }
                  for (; puVar33 != puVar23; puVar33 = puVar33 + 1) {
                    cVar13 = '\x01';
                    if (puVar33 < puVar23) {
                      cVar13 = -1;
                    }
                    if (-1 < cVar13) break;
                    ppppppuVar26 = (undefined8 ******)*puVar33;
                    pppppuStack_1ba0 = ppppppuVar26;
                    if (ppppppuVar26 != (undefined8 ******)0x0) {
                      if (((ulonglong)ppppppuVar26[2] & 0x100000) == 0) {
                        FUN_140c7b1e0(ppppppuVar26,0);
                        if (*(int *)(ppppppuVar26 + 10) != -1) {
                          FUN_140ce00d0(ppppppuVar26);
                        }
                        *(uint *)(ppppppuVar26 + 2) = *(uint *)(ppppppuVar26 + 2) & 0x7fffffff;
                        (*(code *)(*ppppppuVar26)[0x66])(ppppppuVar26);
                      }
                      FUN_140288d60(0x1424085c0);
                      FUN_140c7f280(pppppuStack_1ba0);
                    }
                  }
                  FUN_1400681a0(&puStack_19c0);
                  ppppppuVar35 = (undefined8 ******)pppppuStack_1b00;
                  ppppppuVar28 = (undefined8 ******)pppppuStack_1b88;
                }
              }
            }
          }
          sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
          lVar20 = lStack_1b18;
          if ((sVar15 == 7) &&
             (1 < (ulonglong)((longlong)pppppuVar31[6] - (longlong)pppppuVar31[5] >> 2))) {
            puVar23 = *(undefined8 **)
                       (*(longlong *)(lStack_1b18 + 0x68) + (longlong)*(int *)pppppuVar31[5] * 8);
            sVar15 = (**(code **)*puVar23)(puVar23);
            if (sVar15 == 1) {
              if (*(int *)(puVar23 + 10) == 1) {
LAB_1413fc061:
                auStack_1ae8[0] = 0x8ad0;
                if (((ulonglong)pppppuStack_1b88[0x22] & 0x2000000) == 0) {
                  auStack_1ae8[0] = *(undefined2 *)(pppppuStack_1b88 + 0x15);
                  auStack_1a94[0] = *(undefined2 *)((longlong)pppppuStack_1b88 + 0xaa);
                  auStack_1a98[0] = *(ushort *)((longlong)pppppuStack_1b88 + 0xac);
                }
                else {
                  pppppuVar6 = (undefined8 *****)pppppuStack_1b88[0x3c];
                  for (pppppuVar30 = (undefined8 *****)pppppuStack_1b88[0x3b];
                      pppppuVar30 < pppppuVar6; pppppuVar30 = pppppuVar30 + 1) {
                    iVar17 = (*(code *)(**pppppuVar30)[2])();
                    if ((iVar17 == 0xb) && (lVar20 = (*(code *)(**pppppuVar30)[3])(), lVar20 != 0))
                    {
                      FUN_140ca3790(lVar20,auStack_1ae8,auStack_1a94,auStack_1a98);
                      break;
                    }
                  }
                }
                pppppuVar30 = pppppuStack_1b88;
                ppppppuVar28 = ppppppuStack_1b98;
                pppppuStack_1bb0 =
                     (undefined8 *****)((ulonglong)pppppuStack_1bb0 & 0xffffffffffffff00);
                ppppppuVar35 = (undefined8 ******)pppppuVar31[5];
                ppppppuVar34 = (undefined8 ******)pppppuVar31[6];
                cVar13 = '\0';
                pppppuStack_1ba0 = ppppppuVar34;
                while (lVar20 = lStack_1b18, ppppppuVar26 = (undefined8 ******)pppppuStack_1a80,
                      pppppuVar31 = (undefined8 *****)ppppuStack_1b10,
                      ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0,
                      pppppuStack_1b78 = ppppppuVar35, ppppppuVar35 < ppppppuVar34) {
                  if (cVar13 == '\0') {
                    pppppuStack_1bb0 = (undefined8 *****)CONCAT71(pppppuStack_1bb0._1_7_,1);
                    ppppppuVar35 = (undefined8 ******)((longlong)ppppppuVar35 + 4);
                    cVar13 = '\x01';
                  }
                  else {
                    sVar15 = (**(code **)**(undefined8 **)
                                           (*(longlong *)(lStack_1b18 + 0x68) +
                                           (longlong)*(int *)ppppppuVar35 * 8))();
                    ppppuVar5 = ppppuStack_1b10;
                    cVar13 = cStack_1bd8;
                    if ((sVar15 == 1) &&
                       (ppppppuVar26 = *(undefined8 *******)
                                        (*(longlong *)(lVar20 + 0x68) +
                                        (longlong)*(int *)ppppppuVar35 * 8),
                       pppppuStack_1b00 = ppppppuVar26, *(int *)(ppppppuVar26 + 10) == 1)) {
                      ppppppuVar32 = apppppuStack_1968;
                      ppppppuVar24 = (undefined8 ******)appppuStack_6a8;
                      uStack_1bd4 = 0;
                      iVar17 = iStack_68;
                      pppppuStack_1ba8 = ppppppuVar32;
                      pppppuStack_1b90 = ppppppuVar24;
                      if (0 < iStack_68) {
                        do {
                          if (((undefined8 ******)*ppppppuVar24 == ppppppuVar26) &&
                             (*(int *)ppppppuVar32 == 1)) {
                            ppppppuVar26 = (undefined8 ******)ppppppuVar32[1];
                            auStack_1ae4[0] = 0x8ad0;
                            pppppuStack_1ba8 = ppppppuVar32;
                            pppppuStack_1b90 = ppppppuVar24;
                            if (((ulonglong)ppppppuVar26[0x22] & 0x2000000) == 0) {
                              auStack_1ae4[0] = *(undefined2 *)(ppppppuVar26 + 0x15);
                              auStack_1aa0[0] = *(undefined2 *)((longlong)ppppppuVar26 + 0xaa);
                              auStack_1a9c[0] = *(undefined2 *)((longlong)ppppppuVar26 + 0xac);
                            }
                            else {
                              pppppuVar6 = ppppppuVar26[0x3c];
                              for (pppppuVar31 = ppppppuVar26[0x3b]; pppppuVar31 < pppppuVar6;
                                  pppppuVar31 = pppppuVar31 + 1) {
                                iVar17 = (*(code *)(**pppppuVar31)[2])();
                                if ((iVar17 == 0xb) &&
                                   (lVar20 = (*(code *)(**pppppuVar31)[3])(), lVar20 != 0)) {
                                  FUN_140ca3790(lVar20,auStack_1ae4,auStack_1aa0,auStack_1a9c);
                                  break;
                                }
                              }
                            }
                            ppppppuVar24 = (undefined8 ******)pppppuStack_1b90;
                            ppppppuVar32 = (undefined8 ******)pppppuStack_1ba8;
                            if (cVar13 == '\0') {
                              cVar13 = func_0x00014007f460(0x1423b3120,0x94);
                              if (((cVar13 != '\0') &&
                                  ((undefined8 ******)ppppppuVar28[0x21] != (undefined8 ******)0x0))
                                 && (cVar13 = FUN_141394660(pppppuVar30), cVar13 == '\0')) {
                                func_0x000140070cc0(&ppppppuStack_19e0);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                                FUN_141346d40(pppppuVar30,&ppppppuStack_19e0,1,1);
                                func_0x000140070cc0(&ppppppuStack_19a0);
                                FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                                func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                                if ((_DAT_1418be238 != 1) ||
                                   (pppppppuVar22 = (undefined8 *******)(ppppppuVar28 + 0x1f),
                                   (undefined8 ******)pppppuVar30 != _DAT_142407590)) {
                                  pppppppuVar22 = (undefined8 *******)(ppppppuVar28 + 0x23);
                                }
                                func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                                func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416096b8);
                                func_0x00014007f210(&uStack_1b68);
                                uStack_1b68 = 0x30094;
                                uStack_1b64 = 1;
                                uStack_1b4c = 2000;
                                uStack_1b62 = *(undefined2 *)(pppppuVar30 + 0x15);
                                uStack_1b60 = *(undefined2 *)((longlong)pppppuVar30 + 0xaa);
                                uStack_1b5e = *(undefined2 *)((longlong)pppppuVar30 + 0xac);
                                pppppuStack_1b48 = pppppuVar30;
                                pppppuStack_1b40 = ppppppuVar26;
                                FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0,&uStack_1b68);
                                FUN_140070e80(&ppppppuStack_19a0);
                                FUN_140070e80(&ppppppuStack_19e0);
                              }
                              FUN_1413fe660(pppppuVar30,ppppppuVar28,ppppppuVar26);
                              cVar13 = '\x01';
                            }
                            if (_DAT_1418be238 == 0) {
                              bVar7 = DAT_1423b3374 & 0x70;
                            }
                            else {
                              bVar7 = DAT_1423b3374 & 8;
                            }
                            if (((bVar7 != 0) &&
                                ((undefined8 ******)ppppppuVar28[0x39] != (undefined8 ******)0x0))
                               && (cVar14 = FUN_141394660(ppppppuVar26), cVar14 == '\0')) {
                              func_0x000140070cc0(&ppppppuStack_19e0);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                              FUN_141346d40(ppppppuVar26,&ppppppuStack_19e0,1,1);
                              func_0x000140070cc0(&ppppppuStack_19a0);
                              FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                              func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                              if ((_DAT_1418be238 != 1) ||
                                 (pppppppuVar22 = (undefined8 *******)(ppppppuVar28 + 0x33),
                                 ppppppuVar26 != _DAT_142407590)) {
                                pppppppuVar22 = (undefined8 *******)(ppppppuVar28 + 0x37);
                              }
                              func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                              func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416096b8);
                              func_0x00014007f210(&uStack_1b68);
                              uStack_1b68 = 0x30095;
                              uStack_1b64 = 1;
                              uStack_1b4c = 2000;
                              uStack_1b62 = auStack_1ae4[0];
                              uStack_1b60 = auStack_1aa0[0];
                              uStack_1b5e = auStack_1a9c[0];
                              pppppuStack_1b48 = pppppuVar30;
                              pppppuStack_1b40 = ppppppuVar26;
                              FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0,&uStack_1b68);
                              FUN_140070e80(&ppppppuStack_19a0);
                              FUN_140070e80(&ppppppuStack_19e0);
                            }
                            ppppppuStack_1c28 =
                                 (undefined8 ******)
                                 CONCAT44(ppppppuStack_1c28._4_4_,
                                          *(undefined4 *)((longlong)ppppuVar5 + 0x8c));
                            FUN_141412ce0(ppppppuVar26,auStack_1ae8[0]);
                            cStack_1bd7 = '\x01';
                            ppppppuVar26 = (undefined8 ******)pppppuStack_1b00;
                            iVar17 = iStack_68;
                          }
                          uStack_1bd4 = uStack_1bd4 + 1;
                          ppppppuVar32 = ppppppuVar32 + 3;
                          ppppppuVar24 = ppppppuVar24 + 1;
                          ppppppuVar35 = (undefined8 ******)pppppuStack_1b78;
                          ppppppuVar34 = (undefined8 ******)pppppuStack_1ba0;
                          pppppuStack_1ba8 = ppppppuVar32;
                          pppppuStack_1b90 = ppppppuVar24;
                        } while ((int)uStack_1bd4 < iVar17);
                      }
                    }
                    cStack_1bd8 = cVar13;
                    ppppppuVar35 = (undefined8 ******)((longlong)ppppppuVar35 + 4);
                    cVar13 = (char)pppppuStack_1bb0;
                  }
                }
                goto LAB_1413fc587;
              }
            }
            else {
              sVar15 = (**(code **)*puVar23)(puVar23);
              if ((sVar15 == 3) && (*(int *)(puVar23 + 10) - 4U < 2)) goto LAB_1413fc061;
            }
          }
          else {
LAB_1413fc587:
            sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
            lVar20 = lStack_1b18;
            if ((sVar15 == 8) && ((longlong)pppppuVar31[6] - (longlong)pppppuVar31[5] >> 2 != 0)) {
              uVar37 = 0;
              puVar23 = *(undefined8 **)
                         (*(longlong *)(lStack_1b18 + 0x68) + (longlong)*(int *)pppppuVar31[5] * 8);
              sVar15 = (**(code **)*puVar23)(puVar23);
              if (sVar15 == 1) {
                if (*(int *)(puVar23 + 10) == 1) goto LAB_1413fc609;
              }
              else {
                sVar15 = (**(code **)*puVar23)(puVar23);
                if (sVar15 == 3) {
                  if (*(int *)(puVar23 + 10) == 6) {
                    uVar37 = *(uint *)(puVar23 + 0xf);
                  }
                  else {
                    uVar37 = 0;
                    if (1 < *(int *)(puVar23 + 10) - 4U) goto LAB_1413fe1ee;
                  }
LAB_1413fc609:
                  auStack_1b04[0] = 0x8ad0;
                  if (((ulonglong)pppppuStack_1b88[0x22] & 0x2000000) == 0) {
                    auStack_1b04[0] = *(undefined2 *)(pppppuStack_1b88 + 0x15);
                    auStack_1af0[0] = *(undefined2 *)((longlong)pppppuStack_1b88 + 0xaa);
                    auStack_1aec[0] = *(undefined2 *)((longlong)pppppuStack_1b88 + 0xac);
                  }
                  else {
                    pppppuVar6 = (undefined8 *****)pppppuStack_1b88[0x3c];
                    for (pppppuVar30 = (undefined8 *****)pppppuStack_1b88[0x3b];
                        pppppuVar30 < pppppuVar6; pppppuVar30 = pppppuVar30 + 1) {
                      iVar17 = (*(code *)(**pppppuVar30)[2])();
                      if ((iVar17 == 0xb) && (lVar20 = (*(code *)(**pppppuVar30)[3])(), lVar20 != 0)
                         ) {
                        FUN_140ca3790(lVar20,auStack_1b04,auStack_1af0,auStack_1aec);
                        break;
                      }
                    }
                  }
                  pppppuVar30 = pppppuStack_1b88;
                  if ((0 < (int)uVar37) &&
                     (FUN_140a4ead0(pppppuStack_1b88,uVar37 & 0xffff), 0 < _DAT_142153e80)) {
                    iVar17 = FUN_140073560();
                    lVar20 = (longlong)iVar17 * 0xc;
                    auStack_1b04[0] = *(undefined2 *)(lVar20 + 0x141bd5a80);
                    auStack_1af0[0] = *(undefined2 *)(lVar20 + 0x141bd5a82);
                    auStack_1aec[0] = *(undefined2 *)(lVar20 + 0x141bd5a84);
                  }
                  ppppppuVar35 = ppppppuStack_1b98;
                  if (cStack_1bd8 == '\0') {
                    if (_DAT_1418be238 == 0) {
                      bVar7 = DAT_1423b3370 & 0x70;
                    }
                    else {
                      bVar7 = DAT_1423b3370 & 8;
                    }
                    if (((bVar7 != 0) &&
                        ((undefined8 ******)ppppppuStack_1b98[0x21] != (undefined8 ******)0x0)) &&
                       (cVar13 = FUN_141394660(pppppuVar30), cVar13 == '\0')) {
                      func_0x000140070cc0(&ppppppuStack_19e0);
                      ppppppuStack_1c28 = (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                      FUN_141346d40(pppppuVar30,&ppppppuStack_19e0,1,1);
                      func_0x000140070cc0(&ppppppuStack_19a0);
                      FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                      func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                      if ((_DAT_1418be238 != 1) ||
                         (pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x1f),
                         (undefined8 ******)pppppuVar30 != _DAT_142407590)) {
                        pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x23);
                      }
                      func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                      func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416096b8);
                      func_0x00014007f210(&uStack_1b68);
                      uStack_1b68 = 0x30094;
                      uStack_1b64 = 1;
                      uStack_1b4c = 2000;
                      uStack_1b62 = *(undefined2 *)(pppppuVar30 + 0x15);
                      uStack_1b60 = *(undefined2 *)((longlong)pppppuVar30 + 0xaa);
                      uStack_1b5e = *(undefined2 *)((longlong)pppppuVar30 + 0xac);
                      pppppuStack_1b48 = pppppuVar30;
                      pppppuStack_1b40 = (undefined8 ******)0x0;
                      FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0,&uStack_1b68);
                      FUN_140070e80(&ppppppuStack_19a0);
                      FUN_140070e80(&ppppppuStack_19e0);
                    }
                    FUN_1413fe660(pppppuVar30,ppppppuVar35,0);
                    cStack_1bd8 = '\x01';
                  }
                  ppppppuStack_1c18 =
                       (undefined8 ******)CONCAT62(ppppppuStack_1c18._2_6_,auStack_1aec[0]);
                  ppppppuStack_1c20 =
                       (undefined8 ******)CONCAT62(ppppppuStack_1c20._2_6_,auStack_1af0[0]);
                  ppppppuStack_1c28 =
                       (undefined8 ******)CONCAT62(ppppppuStack_1c28._2_6_,auStack_1b04[0]);
                  FUN_1406305e0(0x1423f3970,pppppuVar30,pppppuVar31,ppppppuStack_1a50);
                  cStack_1bd7 = '\x01';
                  goto LAB_1413fc75b;
                }
              }
            }
            else {
LAB_1413fc75b:
              sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
              pppppuVar30 = pppppuStack_1b88;
              ppppppuVar35 = ppppppuStack_1b98;
              if ((sVar15 == 0xb) &&
                 (ppppppuVar34 = (undefined8 ******)pppppuVar31[5], pppppuStack_1ba0 = ppppppuVar34,
                 (longlong)pppppuVar31[6] - (longlong)ppppppuVar34 >> 2 != 0)) {
                ppppppuVar28 = (undefined8 ******)pppppuVar31[6];
                pppppuStack_1b90 = ppppppuVar28;
                for (; lVar20 = lStack_1b18, ppppppuVar26 = (undefined8 ******)pppppuStack_1a80,
                    ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0,
                    pppppuStack_1ba0 = ppppppuVar34, ppppppuVar34 < ppppppuVar28;
                    ppppppuVar34 = (undefined8 ******)((longlong)ppppppuVar34 + 4)) {
                  sVar15 = (**(code **)**(undefined8 **)
                                         (*(longlong *)(lStack_1b18 + 0x68) +
                                         (longlong)*(int *)ppppppuVar34 * 8))();
                  cVar13 = cStack_1bd8;
                  if ((sVar15 == 1) &&
                     (ppppppuVar26 = *(undefined8 *******)
                                      (*(longlong *)(lVar20 + 0x68) +
                                      (longlong)*(int *)ppppppuVar34 * 8),
                     pppppuStack_1ba8 = ppppppuVar26, *(int *)(ppppppuVar26 + 10) == 1)) {
                    pppppuStack_1b78 = apppppuStack_1968;
                    pppppuStack_1b00 = appppuStack_6a8;
                    uStack_1bd4 = 0;
                    if (0 < iStack_68) {
                      do {
                        if (((undefined8 ******)*pppppuStack_1b00 == ppppppuVar26) &&
                           (*(int *)pppppuStack_1b78 == 1)) {
                          ppppppuVar26 = (undefined8 ******)pppppuStack_1b78[1];
                          auStack_1ad8[0] = 0x8ad0;
                          if (((ulonglong)ppppppuVar26[0x22] & 0x2000000) == 0) {
                            auStack_1ad8[0] = *(undefined2 *)(ppppppuVar26 + 0x15);
                            auStack_1a90[0] = *(undefined2 *)((longlong)ppppppuVar26 + 0xaa);
                            uStack_1a8c = *(undefined2 *)((longlong)ppppppuVar26 + 0xac);
                          }
                          else {
                            pppppuVar6 = ppppppuVar26[0x3c];
                            for (pppppuVar31 = ppppppuVar26[0x3b]; pppppuVar31 < pppppuVar6;
                                pppppuVar31 = pppppuVar31 + 1) {
                              iVar17 = (*(code *)(**pppppuVar31)[2])();
                              if ((iVar17 == 0xb) &&
                                 (lVar20 = (*(code *)(**pppppuVar31)[3])(), lVar20 != 0)) {
                                FUN_140ca3790(lVar20,auStack_1ad8,auStack_1a90);
                                break;
                              }
                            }
                          }
                          if (cVar13 == '\0') {
                            if (_DAT_1418be238 == 0) {
                              bVar7 = DAT_1423b3370 & 0x70;
                            }
                            else {
                              bVar7 = DAT_1423b3370 & 8;
                            }
                            if (((bVar7 != 0) &&
                                ((undefined8 ******)ppppppuVar35[0x21] != (undefined8 ******)0x0))
                               && (cVar13 = FUN_141394660(pppppuVar30), cVar13 == '\0')) {
                              func_0x000140070cc0(&ppppppuStack_19e0);
                              ppppppuStack_1c28 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                              FUN_141346d40(pppppuVar30,&ppppppuStack_19e0,1);
                              func_0x000140070cc0(&ppppppuStack_19a0);
                              FUN_140070bd0(&ppppppuStack_19a0,&ppppppuStack_19e0);
                              func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416039f0);
                              if ((_DAT_1418be238 != 1) ||
                                 (pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x1f),
                                 (undefined8 ******)pppppuVar30 != _DAT_142407590)) {
                                pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x23);
                              }
                              func_0x0001400bb340(&ppppppuStack_19a0,pppppppuVar22);
                              func_0x000140070b90(&ppppppuStack_19a0,&UNK_1416096b8);
                              func_0x00014007f210(&uStack_1b68);
                              uStack_1b68 = 0x30094;
                              uStack_1b64 = 1;
                              uStack_1b4c = 2000;
                              uStack_1b62 = *(undefined2 *)(pppppuVar30 + 0x15);
                              uStack_1b60 = *(undefined2 *)((longlong)pppppuVar30 + 0xaa);
                              uStack_1b5e = *(undefined2 *)((longlong)pppppuVar30 + 0xac);
                              pppppuStack_1b48 = pppppuVar30;
                              pppppuStack_1b40 = ppppppuVar26;
                              FUN_1400e5250(0x142505cd0,&ppppppuStack_19a0,&uStack_1b68);
                              FUN_140070e80(&ppppppuStack_19a0);
                              FUN_140070e80(&ppppppuStack_19e0);
                            }
                            FUN_1413fe660(pppppuVar30,ppppppuVar35,ppppppuVar26);
                            cVar13 = '\x01';
                          }
                          if (_DAT_1418be238 == 0) {
                            bVar7 = DAT_1423b3374 & 0x70;
                          }
                          else {
                            bVar7 = DAT_1423b3374 & 8;
                          }
                          if (((bVar7 != 0) &&
                              ((undefined8 ******)ppppppuVar35[0x39] != (undefined8 ******)0x0)) &&
                             (cVar14 = FUN_141394660(ppppppuVar26), cVar14 == '\0')) {
                            uStack_19d8 = 0;
                            uStack_19d0 = 0;
                            uStack_19c8 = 0xf;
                            ppppppuStack_19e0 = (undefined8 *******)0x0;
                            ppppppuStack_1c28 =
                                 (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                            FUN_141346d40(ppppppuVar26,&ppppppuStack_19e0,1);
                            puStack_19b8 = (undefined8 *)0x0;
                            puStack_19b0 = (undefined8 *)0x0;
                            uStack_19a8 = 0xf;
                            puStack_19c0 = (undefined8 *)0x0;
                            pppppppuVar22 = &ppppppuStack_19e0;
                            if (0xf < uStack_19c8) {
                              pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0;
                            }
                            FUN_140070f00(&puStack_19c0,pppppppuVar22,uStack_19d0);
                            FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                            if ((_DAT_1418be238 != 1) ||
                               (pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x33),
                               ppppppuVar26 != _DAT_142407590)) {
                              pppppppuVar22 = (undefined8 *******)(ppppppuVar35 + 0x37);
                            }
                            func_0x0001400bb340(&puStack_19c0,pppppppuVar22);
                            func_0x000140070b90(&puStack_19c0,&UNK_1416096b8);
                            func_0x00014007f210(&uStack_1b68);
                            uStack_1b68 = 0x30095;
                            uStack_1b64 = 1;
                            uStack_1b4c = 2000;
                            uStack_1b62 = auStack_1ad8[0];
                            uStack_1b60 = auStack_1a90[0];
                            uStack_1b5e = uStack_1a8c;
                            pppppuStack_1b48 = pppppuVar30;
                            pppppuStack_1b40 = ppppppuVar26;
                            FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                            FUN_140070e80(&puStack_19c0);
                            FUN_140070e80(&ppppppuStack_19e0);
                          }
                          asStack_1b08[0] = -30000;
                          if (((ulonglong)ppppppuVar26[0x22] & 0x2000000) == 0) {
                            asStack_1b08[0] = *(short *)(ppppppuVar26 + 0x15);
                            auStack_1a84[0] = *(ushort *)((longlong)ppppppuVar26 + 0xaa);
                            uStack_1a88 = *(undefined2 *)((longlong)ppppppuVar26 + 0xac);
                          }
                          else {
                            pppppuVar6 = ppppppuVar26[0x3c];
                            for (pppppuVar31 = ppppppuVar26[0x3b]; pppppuVar31 < pppppuVar6;
                                pppppuVar31 = pppppuVar31 + 1) {
                              iVar17 = (*(code *)(**pppppuVar31)[2])();
                              if ((iVar17 == 0xb) &&
                                 (lVar20 = (*(code *)(**pppppuVar31)[3])(), lVar20 != 0)) {
                                FUN_140ca3790(lVar20,asStack_1b08,auStack_1a84);
                                break;
                              }
                            }
                          }
                          pppppuVar31 = (undefined8 *****)ppppuStack_1b10;
                          if (asStack_1b08[0] != -30000) {
                            ppppppuStack_1c28 =
                                 (undefined8 ******)CONCAT62(ppppppuStack_1c28._2_6_,uStack_1a88);
                            FUN_14062f060(0x1423f3970,ppppuStack_1b10);
                          }
                          cStack_1bd7 = '\x01';
                          ppppppuVar26 = (undefined8 ******)pppppuStack_1ba8;
                        }
                        uStack_1bd4 = uStack_1bd4 + 1;
                        pppppuStack_1b78 = pppppuStack_1b78 + 3;
                        pppppuStack_1b00 = pppppuStack_1b00 + 1;
                        ppppppuVar34 = (undefined8 ******)pppppuStack_1ba0;
                        ppppppuVar28 = (undefined8 ******)pppppuStack_1b90;
                      } while ((int)uStack_1bd4 < iStack_68);
                    }
                  }
                  cStack_1bd8 = cVar13;
                }
              }
              sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
              if (sVar15 == 0xc) {
                ppppuVar5 = pppppuVar31[6];
                ppppuVar29 = pppppuVar31[5];
                if ((longlong)ppppuVar5 - (longlong)ppppuVar29 >> 2 != 0) {
                  for (; lVar20 = lStack_1b18, ppppuVar29 < ppppuVar5;
                      ppppuVar29 = (undefined8 ****)((longlong)ppppuVar29 + 4)) {
                    sVar15 = (**(code **)**(undefined8 **)
                                           (*(longlong *)(lStack_1b18 + 0x68) +
                                           (longlong)*(int *)ppppuVar29 * 8))();
                    if ((sVar15 == 1) &&
                       (ppppppuVar35 = *(undefined8 *******)
                                        (*(longlong *)(lVar20 + 0x68) +
                                        (longlong)*(int *)ppppuVar29 * 8),
                       pppppuStack_1ba0 = ppppppuVar35, *(int *)(ppppppuVar35 + 10) == 1)) {
                      pppppuStack_1b78 = apppppuStack_1968;
                      pppppuStack_1b00 = appppuStack_6a8;
                      uStack_1bd4 = 0;
                      iVar17 = iStack_68;
                      if (0 < iStack_68) {
                        do {
                          if (((undefined8 ******)*pppppuStack_1b00 == ppppppuVar35) &&
                             (*(int *)pppppuStack_1b78 == 1)) {
                            ppppppuVar35 = (undefined8 ******)pppppuStack_1b78[1];
                            auStack_1adc[0] = 0x8ad0;
                            if (((ulonglong)ppppppuVar35[0x22] & 0x2000000) == 0) {
                              auStack_1adc[0] = *(undefined2 *)(ppppppuVar35 + 0x15);
                              auStack_1ac8[0] = *(undefined2 *)((longlong)ppppppuVar35 + 0xaa);
                              auStack_1ac4[0] = *(undefined2 *)((longlong)ppppppuVar35 + 0xac);
                            }
                            else {
                              pppppuVar30 = ppppppuVar35[0x3c];
                              for (pppppuVar31 = ppppppuVar35[0x3b]; pppppuVar31 < pppppuVar30;
                                  pppppuVar31 = pppppuVar31 + 1) {
                                iVar17 = (*(code *)(**pppppuVar31)[2])();
                                if ((iVar17 == 0xb) &&
                                   (lVar20 = (*(code *)(**pppppuVar31)[3])(), lVar20 != 0)) {
                                  FUN_140ca3790(lVar20,auStack_1adc,auStack_1ac8,auStack_1ac4);
                                  break;
                                }
                              }
                            }
                            pppppuVar31 = pppppuStack_1b88;
                            ppppppuVar34 = ppppppuStack_1b98;
                            if (cStack_1bd8 == '\0') {
                              if (_DAT_1418be238 == 0) {
                                bVar7 = DAT_1423b3370 & 0x70;
                              }
                              else {
                                bVar7 = DAT_1423b3370 & 8;
                              }
                              if (((bVar7 != 0) &&
                                  ((undefined8 ******)ppppppuStack_1b98[0x21] !=
                                   (undefined8 ******)0x0)) &&
                                 (cVar13 = FUN_141394660(pppppuStack_1b88), cVar13 == '\0')) {
                                func_0x000140070cc0(&ppppppuStack_19a0);
                                ppppppuStack_1c28 =
                                     (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                                FUN_141346d40(pppppuVar31,&ppppppuStack_19a0,1,1);
                                puStack_19b8 = (undefined8 *)0x0;
                                puStack_19b0 = (undefined8 *)0x0;
                                uStack_19a8 = 0xf;
                                puStack_19c0 = (undefined8 *)0x0;
                                pppppppuVar22 = &ppppppuStack_19a0;
                                if (0xf < uStack_1988) {
                                  pppppppuVar22 = (undefined8 *******)ppppppuStack_19a0;
                                }
                                FUN_140070f00(&puStack_19c0,pppppppuVar22,uStack_1990);
                                FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                                if ((_DAT_1418be238 != 1) ||
                                   (pppppppuVar22 = (undefined8 *******)(ppppppuVar34 + 0x1f),
                                   (undefined8 ******)pppppuVar31 != _DAT_142407590)) {
                                  pppppppuVar22 = (undefined8 *******)(ppppppuVar34 + 0x23);
                                }
                                func_0x0001400bb340(&puStack_19c0,pppppppuVar22);
                                FUN_140071040(&puStack_19c0,&UNK_1416096b8,1);
                                uStack_1b5c = 0;
                                uStack_1b58 = 0x8ad08ad0;
                                uStack_1b54 = 0x8ad0;
                                uStack_1b50 = 0;
                                uStack_1b38 = 0xffffffffffffffff;
                                uStack_1b30 = 0xffffffff;
                                uStack_1b2c = 0;
                                uStack_1b28 = 0xffffffff;
                                uStack_1b68 = 0x30094;
                                uStack_1b64 = 1;
                                uStack_1b4c = 2000;
                                uStack_1b62 = *(undefined2 *)(pppppuVar31 + 0x15);
                                uStack_1b60 = *(undefined2 *)((longlong)pppppuVar31 + 0xaa);
                                uStack_1b5e = *(undefined2 *)((longlong)pppppuVar31 + 0xac);
                                pppppuStack_1b48 = pppppuVar31;
                                pppppuStack_1b40 = ppppppuVar35;
                                FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                                FUN_140070e80(&puStack_19c0);
                                FUN_140070e80(&ppppppuStack_19a0);
                              }
                              FUN_1413fe660(pppppuVar31,ppppppuVar34,ppppppuVar35);
                              cStack_1bd8 = '\x01';
                            }
                            if (_DAT_1418be238 == 0) {
                              bVar7 = DAT_1423b3374 & 0x70;
                            }
                            else {
                              bVar7 = DAT_1423b3374 & 8;
                            }
                            if (((bVar7 != 0) &&
                                ((undefined8 ******)ppppppuVar34[0x39] != (undefined8 ******)0x0))
                               && (cVar13 = FUN_141394660(ppppppuVar35), cVar13 == '\0')) {
                              uStack_19d8 = 0;
                              uStack_19d0 = 0;
                              uStack_19c8 = 0xf;
                              ppppppuStack_19e0 = (undefined8 *******)0x0;
                              ppppppuStack_1c28 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                              FUN_141346d40(ppppppuVar35,&ppppppuStack_19e0,1,1);
                              puStack_19b8 = (undefined8 *)0x0;
                              puStack_19b0 = (undefined8 *)0x0;
                              uStack_19a8 = 0xf;
                              puStack_19c0 = (undefined8 *)0x0;
                              pppppppuVar22 = &ppppppuStack_19e0;
                              if (0xf < uStack_19c8) {
                                pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0;
                              }
                              FUN_140070f00(&puStack_19c0,pppppppuVar22,uStack_19d0);
                              FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                              if ((_DAT_1418be238 == 1) && (ppppppuVar35 == _DAT_142407590)) {
                                func_0x0001400bb340(&puStack_19c0,ppppppuVar34 + 0x33);
                              }
                              else {
                                pppppppuVar22 = (undefined8 *******)(ppppppuVar34 + 0x37);
                                if ((undefined8 ******)0xf < ppppppuVar34[0x3a]) {
                                  pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
                                }
                                FUN_140071040(&puStack_19c0,pppppppuVar22,ppppppuVar34[0x39]);
                              }
                              FUN_140071040(&puStack_19c0,&UNK_1416096b8,1);
                              uStack_1b5c = 0;
                              uStack_1b58 = 0x8ad08ad0;
                              uStack_1b54 = 0x8ad0;
                              uStack_1b50 = 0;
                              uStack_1b38 = 0xffffffffffffffff;
                              uStack_1b30 = 0xffffffff;
                              uStack_1b2c = 0;
                              uStack_1b28 = 0xffffffff;
                              uStack_1b68 = 0x30095;
                              uStack_1b64 = 1;
                              uStack_1b4c = 2000;
                              uStack_1b62 = auStack_1adc[0];
                              uStack_1b60 = auStack_1ac8[0];
                              uStack_1b5e = auStack_1ac4[0];
                              pppppuStack_1b48 = pppppuVar31;
                              pppppuStack_1b40 = ppppppuVar35;
                              FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                              if (0xf < uStack_19a8) {
                                if (uStack_19a8 + 1 < 0x1000) {
LAB_1413fd37f:
                                  func_0x0001415530d0();
                                  goto LAB_1413fd384;
                                }
                                if ((ulonglong)((longlong)puStack_19c0 + (-8 - puStack_19c0[-1])) <
                                    0x20) goto LAB_1413fd37f;
                                _invalid_parameter_noinfo_noreturn
                                          (puStack_19c0[-1],uStack_19a8 + 0x28);
LAB_1413fe204:
                                _invalid_parameter_noinfo_noreturn();
                                goto LAB_1413fe20b;
                              }
LAB_1413fd384:
                              puStack_19b0 = (undefined8 *)0x0;
                              uStack_19a8 = 0xf;
                              puStack_19c0 = (undefined8 *)
                                             ((ulonglong)puStack_19c0 & 0xffffffffffffff00);
                              if (0xf < uStack_19c8) {
                                uVar27 = uStack_19c8 + 1;
                                pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0;
                                if (0xfff < uVar27) {
                                  uVar27 = uStack_19c8 + 0x28;
                                  pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0[-1];
                                  if (0x1f < (ulonglong)
                                             ((longlong)ppppppuStack_19e0 +
                                             (-8 - (longlong)pppppppuVar22))) goto LAB_1413fe204;
                                }
                                func_0x0001415530d0(pppppppuVar22,uVar27);
                              }
                            }
                            pppppuVar31 = (undefined8 *****)ppppuStack_1b10;
                            pppppuVar6 = ppppppuVar35[0x82];
                            for (pppppuVar30 = ppppppuVar35[0x81]; pppppuVar30 < pppppuVar6;
                                pppppuVar30 = pppppuVar30 + 1) {
                              (*(code *)(*pppppuVar31)[5])(pppppuVar31,**pppppuVar30);
                            }
                            cStack_1bd7 = '\x01';
                            ppppppuVar35 = (undefined8 ******)pppppuStack_1ba0;
                            iVar17 = iStack_68;
                          }
                          uStack_1bd4 = uStack_1bd4 + 1;
                          pppppuStack_1b78 = pppppuStack_1b78 + 3;
                          pppppuStack_1b00 = pppppuStack_1b00 + 1;
                        } while ((int)uStack_1bd4 < iVar17);
                      }
                    }
                  }
                }
              }
              sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
              if (sVar15 == 1) {
                ppppuVar5 = pppppuVar31[6];
                ppppuVar29 = pppppuVar31[5];
                if ((longlong)ppppuVar5 - (longlong)ppppuVar29 >> 2 != 0) {
                  for (; lVar20 = lStack_1b18, pppppuVar31 = (undefined8 *****)ppppuStack_1b10,
                      ppppuVar29 < ppppuVar5;
                      ppppuVar29 = (undefined8 ****)((longlong)ppppuVar29 + 4)) {
                    sVar15 = (**(code **)**(undefined8 **)
                                           (*(longlong *)(lStack_1b18 + 0x68) +
                                           (longlong)*(int *)ppppuVar29 * 8))();
                    if ((sVar15 == 1) &&
                       (ppppppuVar35 = *(undefined8 *******)
                                        (*(longlong *)(lVar20 + 0x68) +
                                        (longlong)*(int *)ppppuVar29 * 8),
                       pppppuStack_1b78 = ppppppuVar35, *(int *)(ppppppuVar35 + 10) == 1)) {
                      ppppppuVar34 = apppppuStack_1968;
                      ppppppuVar28 = (undefined8 ******)appppuStack_6a8;
                      uStack_1bd4 = 0;
                      iVar17 = iStack_68;
                      pppppuStack_1ba8 = ppppppuVar34;
                      pppppuStack_1b90 = ppppppuVar28;
                      if (0 < iStack_68) {
                        do {
                          if (((undefined8 ******)*ppppppuVar28 == ppppppuVar35) &&
                             (*(int *)ppppppuVar34 == 1)) {
                            ppppppuVar35 = (undefined8 ******)ppppppuVar34[1];
                            auStack_1af8[0] = 0x8ad0;
                            pppppuStack_1ba8 = ppppppuVar34;
                            pppppuStack_1b90 = ppppppuVar28;
                            if (((ulonglong)ppppppuVar35[0x22] & 0x2000000) == 0) {
                              auStack_1af8[0] = *(undefined2 *)(ppppppuVar35 + 0x15);
                              auStack_1ac0[0] = *(undefined2 *)((longlong)ppppppuVar35 + 0xaa);
                              uStack_1abc = *(undefined2 *)((longlong)ppppppuVar35 + 0xac);
                            }
                            else {
                              pppppuVar30 = ppppppuVar35[0x3c];
                              for (pppppuVar31 = ppppppuVar35[0x3b]; pppppuVar31 < pppppuVar30;
                                  pppppuVar31 = pppppuVar31 + 1) {
                                iVar17 = (*(code *)(**pppppuVar31)[2])();
                                if ((iVar17 == 0xb) &&
                                   (lVar20 = (*(code *)(**pppppuVar31)[3])(), lVar20 != 0)) {
                                  FUN_140ca3790(lVar20,auStack_1af8,auStack_1ac0);
                                  break;
                                }
                              }
                            }
                            ppppppuVar28 = (undefined8 ******)pppppuStack_1b90;
                            ppppppuVar34 = (undefined8 ******)pppppuStack_1ba8;
                            if (cStack_1bd8 == '\0') {
                              if (_DAT_1418be238 == 0) {
                                bVar7 = DAT_1423b3370 & 0x70;
                              }
                              else {
                                bVar7 = DAT_1423b3370 & 8;
                              }
                              if (((bVar7 != 0) &&
                                  ((undefined8 ******)ppppppuStack_1b98[0x21] !=
                                   (undefined8 ******)0x0)) &&
                                 (cVar13 = FUN_141394660(pppppuStack_1b88), cVar13 == '\0')) {
                                uStack_19d8 = 0;
                                uStack_19d0 = 0;
                                uStack_19c8 = 0xf;
                                ppppppuStack_19e0 = (undefined8 *******)0x0;
                                ppppppuStack_1c28 =
                                     (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                                FUN_141346d40(pppppuStack_1b88,&ppppppuStack_19e0,1);
                                puStack_19b8 = (undefined8 *)0x0;
                                puStack_19b0 = (undefined8 *)0x0;
                                uStack_19a8 = 0xf;
                                puStack_19c0 = (undefined8 *)0x0;
                                pppppppuVar22 = &ppppppuStack_19e0;
                                if (0xf < uStack_19c8) {
                                  pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0;
                                }
                                FUN_140070f00(&puStack_19c0,pppppppuVar22,uStack_19d0);
                                FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                                if ((_DAT_1418be238 == 1) &&
                                   ((undefined8 ******)pppppuStack_1b88 == _DAT_142407590)) {
                                  func_0x0001400bb340(&puStack_19c0,ppppppuStack_1b98 + 0x1f);
                                }
                                else {
                                  pppppppuVar22 = (undefined8 *******)(ppppppuStack_1b98 + 0x23);
                                  if ((undefined8 ******)0xf < ppppppuStack_1b98[0x26]) {
                                    pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
                                  }
                                  FUN_140071040(&puStack_19c0,pppppppuVar22,ppppppuStack_1b98[0x25])
                                  ;
                                }
                                FUN_140071040(&puStack_19c0,&UNK_1416096b8,1);
                                uStack_1b5c = 0;
                                uStack_1b58 = 0x8ad08ad0;
                                uStack_1b54 = 0x8ad0;
                                uStack_1b50 = 0;
                                uStack_1b38 = 0xffffffffffffffff;
                                uStack_1b30 = 0xffffffff;
                                uStack_1b2c = 0;
                                uStack_1b28 = 0xffffffff;
                                uStack_1b68 = 0x30094;
                                uStack_1b64 = 1;
                                uStack_1b4c = 2000;
                                uStack_1b62 = *(undefined2 *)(pppppuStack_1b88 + 0x15);
                                uStack_1b60 = *(undefined2 *)((longlong)pppppuStack_1b88 + 0xaa);
                                uStack_1b5e = *(undefined2 *)((longlong)pppppuStack_1b88 + 0xac);
                                pppppuStack_1b48 = pppppuStack_1b88;
                                pppppuStack_1b40 = ppppppuVar35;
                                FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                                if (0xf < uStack_19a8) {
                                  uVar27 = uStack_19a8 + 1;
                                  puVar23 = puStack_19c0;
                                  if (0xfff < uVar27) {
                                    uVar27 = uStack_19a8 + 0x28;
                                    puVar23 = (undefined8 *)puStack_19c0[-1];
                                    if (0x1f < (ulonglong)
                                               ((longlong)puStack_19c0 + (-8 - (longlong)puVar23)))
                                    goto LAB_1413fe20b;
                                  }
                                  func_0x0001415530d0(puVar23,uVar27);
                                }
                                puStack_19b0 = (undefined8 *)0x0;
                                uStack_19a8 = 0xf;
                                puStack_19c0 = (undefined8 *)
                                               ((ulonglong)puStack_19c0 & 0xffffffffffffff00);
                                if (0xf < uStack_19c8) {
                                  uVar27 = uStack_19c8 + 1;
                                  pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0;
                                  if (0xfff < uVar27) {
                                    uVar27 = uStack_19c8 + 0x28;
                                    pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0[-1];
                                    if (0x1f < (ulonglong)
                                               ((longlong)ppppppuStack_19e0 +
                                               (-8 - (longlong)pppppppuVar22))) goto LAB_1413fe212;
                                  }
                                  func_0x0001415530d0(pppppppuVar22,uVar27);
                                }
                              }
                              FUN_1413fe660(pppppuStack_1b88,ppppppuStack_1b98,ppppppuVar35);
                              cStack_1bd8 = '\x01';
                            }
                            if (_DAT_1418be238 == 0) {
                              bVar7 = DAT_1423b3374 & 0x70;
                            }
                            else {
                              bVar7 = DAT_1423b3374 & 8;
                            }
                            if (((bVar7 != 0) &&
                                ((undefined8 ******)ppppppuStack_1b98[0x39] !=
                                 (undefined8 ******)0x0)) &&
                               (cVar13 = FUN_141394660(ppppppuVar35), cVar13 == '\0')) {
                              uStack_19d8 = 0;
                              uStack_19d0 = 0;
                              uStack_19c8 = 0xf;
                              ppppppuStack_19e0 = (undefined8 *******)0x0;
                              ppppppuStack_1c28 =
                                   (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                              FUN_141346d40(ppppppuVar35,&ppppppuStack_19e0,1);
                              puStack_19b8 = (undefined8 *)0x0;
                              puStack_19b0 = (undefined8 *)0x0;
                              uStack_19a8 = 0xf;
                              puStack_19c0 = (undefined8 *)0x0;
                              pppppppuVar22 = &ppppppuStack_19e0;
                              if (0xf < uStack_19c8) {
                                pppppppuVar22 = (undefined8 *******)ppppppuStack_19e0;
                              }
                              FUN_140070f00(&puStack_19c0,pppppppuVar22,uStack_19d0);
                              FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                              if ((_DAT_1418be238 == 1) && (ppppppuVar35 == _DAT_142407590)) {
                                func_0x0001400bb340(&puStack_19c0,ppppppuStack_1b98 + 0x33);
                              }
                              else {
                                pppppppuVar22 = (undefined8 *******)(ppppppuStack_1b98 + 0x37);
                                if ((undefined8 ******)0xf < ppppppuStack_1b98[0x3a]) {
                                  pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
                                }
                                FUN_140071040(&puStack_19c0,pppppppuVar22,ppppppuStack_1b98[0x39]);
                              }
                              FUN_140071040(&puStack_19c0,&UNK_1416096b8,1);
                              uStack_1b5c = 0;
                              uStack_1b58 = 0x8ad08ad0;
                              uStack_1b54 = 0x8ad0;
                              uStack_1b50 = 0;
                              uStack_1b38 = 0xffffffffffffffff;
                              uStack_1b30 = 0xffffffff;
                              uStack_1b2c = 0;
                              uStack_1b28 = 0xffffffff;
                              uStack_1b68 = 0x30095;
                              uStack_1b64 = 1;
                              uStack_1b4c = 2000;
                              uStack_1b62 = auStack_1af8[0];
                              uStack_1b60 = auStack_1ac0[0];
                              uStack_1b5e = uStack_1abc;
                              pppppuStack_1b48 = pppppuStack_1b88;
                              pppppuStack_1b40 = ppppppuVar35;
                              FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                              if (0xf < uStack_19a8) {
                                uVar27 = uStack_19a8 + 1;
                                puVar23 = puStack_19c0;
                                if (0xfff < uVar27) {
                                  uVar27 = uStack_19a8 + 0x28;
                                  puVar23 = (undefined8 *)puStack_19c0[-1];
                                  if (0x1f < (ulonglong)
                                             ((longlong)puStack_19c0 + (-8 - (longlong)puVar23)))
                                  goto LAB_1413fe219;
                                }
                                func_0x0001415530d0(puVar23,uVar27);
                              }
                              puStack_19b0 = (undefined8 *)0x0;
                              uStack_19a8 = 0xf;
                              puStack_19c0 = (undefined8 *)
                                             ((ulonglong)puStack_19c0 & 0xffffffffffffff00);
                              FUN_140070e80(&ppppppuStack_19e0);
                            }
                            uVar8 = uStack_1a04;
                            uVar37 = uStack_1a0c;
                            uStack_1a0c = uStack_1a0c & 0xffffff00;
                            uStack_1a04 = uStack_1a04 & 0xffffff00;
                            ppppppuStack_1c20 =
                                 (undefined8 ******)
                                 (CONCAT44(uVar37,uStack_1a10) & 0xffffff00ffffffff);
                            ppppppuStack_1c28 =
                                 (undefined8 ******)
                                 (CONCAT44(uVar8,uStack_1a08) & 0xffffff00ffffffff);
                            (*(code *)(*ppppuStack_1b10)[4])(ppppuStack_1b10,ppppppuVar35,0);
                            FUN_14136b830(ppppppuVar35,1);
                            cStack_1bd7 = '\x01';
                            ppppppuVar35 = (undefined8 ******)pppppuStack_1b78;
                            iVar17 = iStack_68;
                          }
                          uStack_1bd4 = uStack_1bd4 + 1;
                          ppppppuVar34 = ppppppuVar34 + 3;
                          ppppppuVar28 = ppppppuVar28 + 1;
                          pppppuStack_1ba8 = ppppppuVar34;
                          pppppuStack_1b90 = ppppppuVar28;
                        } while ((int)uStack_1bd4 < iVar17);
                      }
                    }
                  }
                }
              }
              sVar15 = (*(code *)**pppppuVar31)(pppppuVar31);
              lVar20 = lStack_1b18;
              if (sVar15 == 0) {
                ppppppuVar35 = (undefined8 ******)pppppuVar31[6];
                ppppppuVar34 = (undefined8 ******)pppppuVar31[5];
                ppppppuVar28 = (undefined8 ******)pppppuStack_1b88;
                pppppuStack_1b78 = ppppppuVar34;
                pppppuStack_1b00 = ppppppuVar35;
                if ((longlong)ppppppuVar35 - (longlong)ppppppuVar34 >> 2 != 0) {
                  for (; lVar20 = lStack_1b18, ppppppuVar26 = (undefined8 ******)pppppuStack_1a80,
                      ppppppuVar32 = (undefined8 ******)pppppuStack_1ad0,
                      pppppuStack_1b78 = ppppppuVar34, ppppppuVar34 < ppppppuVar35;
                      ppppppuVar34 = (undefined8 ******)((longlong)ppppppuVar34 + 4)) {
                    sVar15 = (**(code **)**(undefined8 **)
                                           (*(longlong *)(lStack_1b18 + 0x68) +
                                           (longlong)*(int *)ppppppuVar34 * 8))();
                    ppppppuVar26 = ppppppuStack_1b98;
                    if (sVar15 == 0) {
                      puStack_19c0 = (undefined8 *)0x0;
                      puStack_19b8 = (undefined8 *)0x0;
                      puVar21 = (undefined8 *)0x0;
                      puStack_19b0 = (undefined8 *)0x0;
                      ppppppuVar24 = *(undefined8 *******)
                                      (*(longlong *)(lVar20 + 0x68) +
                                      (longlong)*(int *)ppppppuVar34 * 8);
                      ppppppuVar32 = apppppuStack_1968;
                      ppppppuVar35 = (undefined8 ******)appppuStack_6a8;
                      uStack_1bd4 = 0;
                      puVar23 = (undefined8 *)0x0;
                      puVar33 = puStack_19c0;
                      puVar38 = puVar21;
                      pppppuStack_1bb0 = ppppppuVar35;
                      pppppuStack_1ba8 = ppppppuVar32;
                      pppppuStack_1b90 = ppppppuVar24;
                      if (0 < iStack_68) {
                        do {
                          uVar37 = (uint)puVar21;
                          if (((undefined8 ******)*ppppppuVar35 == ppppppuVar24) &&
                             (*(int *)ppppppuVar32 == 4)) {
                            ppppppuVar34 = (undefined8 ******)ppppppuVar32[1];
                            pppppuStack_1bb0 = ppppppuVar35;
                            pppppuStack_1ba8 = ppppppuVar32;
                            sVar15 = (*(code *)**ppppppuVar34)(ppppppuVar34);
                            if (((sVar15 == 0x17) ||
                                (sVar15 = (*(code *)**ppppppuVar34)(ppppppuVar34),
                                ppppppuVar24 = (undefined8 ******)pppppuStack_1b90,
                                uVar37 = uStack_1bd4, sVar15 == 0x2e)) &&
                               (pppppuStack_1ba0 =
                                     (undefined8 *****)
                                     FUN_140cdf2f0(ppppppuVar34,ppppppuVar28,ppppuStack_1b10,0),
                               ppppppuVar24 = (undefined8 ******)pppppuStack_1b90,
                               ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0,
                               uVar37 = uStack_1bd4,
                               (undefined8 ******)pppppuStack_1ba0 != (undefined8 ******)0x0)) {
                              uStack_1af4 = 0x8ad0;
                              if (((ulonglong)pppppuStack_1ba0[0x22] & 0x2000000) == 0) {
                                uStack_1af4 = *(undefined2 *)(pppppuStack_1ba0 + 0x15);
                                uStack_1ab8 = *(undefined2 *)((longlong)pppppuStack_1ba0 + 0xaa);
                                uStack_1ab4 = *(undefined2 *)((longlong)pppppuStack_1ba0 + 0xac);
                                ppppppuVar36 = (undefined8 ******)pppppuStack_1ba0;
                              }
                              else {
                                pppppuVar30 = (undefined8 *****)pppppuStack_1ba0[0x3c];
                                for (pppppuVar31 = (undefined8 *****)pppppuStack_1ba0[0x3b];
                                    ppppppuVar32 = (undefined8 ******)pppppuStack_1ba8,
                                    ppppppuVar36 = (undefined8 ******)pppppuStack_1ba0,
                                    pppppuVar31 < pppppuVar30; pppppuVar31 = pppppuVar31 + 1) {
                                  iVar17 = (*(code *)(**pppppuVar31)[2])();
                                  if ((iVar17 == 0xb) &&
                                     (lVar20 = (*(code *)(**pppppuVar31)[3])(), lVar20 != 0)) {
                                    FUN_140ca3790(lVar20);
                                    ppppppuVar32 = (undefined8 ******)pppppuStack_1ba8;
                                    ppppppuVar36 = (undefined8 ******)pppppuStack_1ba0;
                                    break;
                                  }
                                }
                              }
                              pppppuStack_1ba0 = ppppppuVar34;
                              if (puVar23 == puVar38) {
                                FUN_1400bc360(&puStack_19c0);
                                puVar38 = puStack_19b0;
                              }
                              else {
                                *puVar23 = ppppppuVar34;
                                puStack_19b8 = puVar23 + 1;
                              }
                              puVar23 = puStack_19b8;
                              *(int *)ppppppuVar32 = 0xc;
                              cStack_1bd7 = '\x01';
                              if (cStack_1bd8 == '\0') {
                                if (_DAT_1418be238 == 0) {
                                  bVar7 = DAT_1423b3370 & 0x70;
                                }
                                else {
                                  bVar7 = DAT_1423b3370 & 8;
                                }
                                if (((bVar7 != 0) &&
                                    ((undefined8 ******)ppppppuVar26[0x21] != (undefined8 ******)0x0
                                    )) && (cVar13 = FUN_141394660(ppppppuVar28), cVar13 == '\0')) {
                                  uStack_1998 = 0;
                                  uStack_1990 = 0;
                                  uStack_1988 = 0xf;
                                  ppppppuStack_19a0 = (undefined8 *******)0x0;
                                  ppppppuStack_1c28 =
                                       (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                                  FUN_141346d40(ppppppuVar28,&ppppppuStack_19a0,1);
                                  uStack_19d8 = 0;
                                  uStack_19d0 = 0;
                                  uStack_19c8 = 0xf;
                                  ppppppuStack_19e0 = (undefined8 *******)0x0;
                                  pppppppuVar22 = &ppppppuStack_19a0;
                                  if (0xf < uStack_1988) {
                                    pppppppuVar22 = (undefined8 *******)ppppppuStack_19a0;
                                  }
                                  FUN_140070f00(&ppppppuStack_19e0,pppppppuVar22,uStack_1990);
                                  FUN_140071040(&ppppppuStack_19e0,&UNK_1416039f0,1);
                                  if ((_DAT_1418be238 == 1) && (ppppppuVar28 == _DAT_142407590)) {
                                    func_0x0001400bb340(&ppppppuStack_19e0,ppppppuVar26 + 0x1f);
                                  }
                                  else {
                                    pppppppuVar22 = (undefined8 *******)(ppppppuVar26 + 0x23);
                                    if ((undefined8 ******)0xf < ppppppuVar26[0x26]) {
                                      pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
                                    }
                                    FUN_140071040(&ppppppuStack_19e0,pppppppuVar22,
                                                  ppppppuVar26[0x25]);
                                  }
                                  FUN_140071040(&ppppppuStack_19e0,&UNK_1416096b8,1);
                                  uStack_1b5c = 0;
                                  uStack_1b58 = 0x8ad08ad0;
                                  uStack_1b54 = 0x8ad0;
                                  uStack_1b50 = 0;
                                  uStack_1b38 = 0xffffffffffffffff;
                                  uStack_1b30 = 0xffffffff;
                                  uStack_1b2c = 0;
                                  uStack_1b28 = 0xffffffff;
                                  uStack_1b68 = 0x30094;
                                  uStack_1b64 = 1;
                                  uStack_1b4c = 2000;
                                  uStack_1b62 = *(undefined2 *)(ppppppuVar28 + 0x15);
                                  uStack_1b60 = *(undefined2 *)((longlong)ppppppuVar28 + 0xaa);
                                  uStack_1b5e = *(undefined2 *)((longlong)ppppppuVar28 + 0xac);
                                  pppppuStack_1b48 = ppppppuVar28;
                                  pppppuStack_1b40 = ppppppuVar36;
                                  FUN_1400e5250(0x142505cd0,&ppppppuStack_19e0,&uStack_1b68);
                                  FUN_140070e80(&ppppppuStack_19e0);
                                  FUN_140070e80(&ppppppuStack_19a0);
                                }
                                FUN_1413fe660(ppppppuVar28);
                                cStack_1bd8 = '\x01';
                              }
                              if (_DAT_1418be238 == 0) {
                                bVar7 = DAT_1423b3374 & 0x70;
                              }
                              else {
                                bVar7 = DAT_1423b3374 & 8;
                              }
                              ppppppuVar24 = (undefined8 ******)pppppuStack_1b90;
                              ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0;
                              uVar37 = uStack_1bd4;
                              if (((bVar7 != 0) &&
                                  ((undefined8 ******)ppppppuVar26[0x39] != (undefined8 ******)0x0))
                                 && (cVar13 = FUN_141394660(ppppppuVar36),
                                    ppppppuVar24 = (undefined8 ******)pppppuStack_1b90,
                                    ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0,
                                    uVar37 = uStack_1bd4, cVar13 == '\0')) {
                                uStack_1998 = 0;
                                uStack_1990 = 0;
                                uStack_1988 = 0xf;
                                ppppppuStack_19a0 = (undefined8 *******)0x0;
                                ppppppuStack_1c28 =
                                     (undefined8 ******)CONCAT71(ppppppuStack_1c28._1_7_,1);
                                FUN_141346d40(ppppppuVar36,&ppppppuStack_19a0,1);
                                uStack_19d8 = 0;
                                uStack_19d0 = 0;
                                uStack_19c8 = 0xf;
                                ppppppuStack_19e0 = (undefined8 *******)0x0;
                                pppppppuVar22 = &ppppppuStack_19a0;
                                if (0xf < uStack_1988) {
                                  pppppppuVar22 = (undefined8 *******)ppppppuStack_19a0;
                                }
                                FUN_140070f00(&ppppppuStack_19e0,pppppppuVar22,uStack_1990);
                                FUN_140071040(&ppppppuStack_19e0,&UNK_1416039f0,1);
                                if ((_DAT_1418be238 != 1) ||
                                   (pppppppuVar22 = (undefined8 *******)(ppppppuVar26 + 0x33),
                                   ppppppuVar36 != _DAT_142407590)) {
                                  pppppppuVar22 = (undefined8 *******)(ppppppuVar26 + 0x37);
                                }
                                pppppppuVar1 = pppppppuVar22 + 2;
                                if ((undefined8 ******)0xf < pppppppuVar22[3]) {
                                  pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
                                }
                                FUN_140071040(&ppppppuStack_19e0,pppppppuVar22,*pppppppuVar1);
                                FUN_140071040(&ppppppuStack_19e0,&UNK_1416096b8,1);
                                uStack_1b5c = 0;
                                uStack_1b58 = 0x8ad08ad0;
                                uStack_1b54 = 0x8ad0;
                                uStack_1b50 = 0;
                                uStack_1b38 = 0xffffffffffffffff;
                                uStack_1b30 = 0xffffffff;
                                uStack_1b2c = 0;
                                uStack_1b28 = 0xffffffff;
                                uStack_1b68 = 0x30095;
                                uStack_1b64 = 1;
                                uStack_1b4c = 2000;
                                uStack_1b62 = uStack_1af4;
                                uStack_1b60 = uStack_1ab8;
                                uStack_1b5e = uStack_1ab4;
                                pppppuStack_1b48 = ppppppuVar28;
                                pppppuStack_1b40 = ppppppuVar36;
                                FUN_1400e5250(0x142505cd0);
                                FUN_140070e80(&ppppppuStack_19e0);
                                FUN_140070e80(&ppppppuStack_19a0);
                                ppppppuVar24 = (undefined8 ******)pppppuStack_1b90;
                                ppppppuVar35 = (undefined8 ******)pppppuStack_1bb0;
                                uVar37 = uStack_1bd4;
                              }
                            }
                          }
                          uStack_1bd4 = uVar37 + 1;
                          puVar21 = (undefined8 *)(ulonglong)uStack_1bd4;
                          ppppppuVar32 = ppppppuVar32 + 3;
                          ppppppuVar35 = ppppppuVar35 + 1;
                          puVar33 = puStack_19c0;
                          pppppuStack_1bb0 = ppppppuVar35;
                          pppppuStack_1ba8 = ppppppuVar32;
                          ppppppuVar34 = (undefined8 ******)pppppuStack_1b78;
                        } while ((int)uStack_1bd4 < iStack_68);
                      }
                      for (; puVar33 != puVar23; puVar33 = puVar33 + 1) {
                        cVar13 = '\x01';
                        if (puVar33 < puVar23) {
                          cVar13 = -1;
                        }
                        if (-1 < cVar13) break;
                        ppppppuVar26 = (undefined8 ******)*puVar33;
                        pppppuStack_1b78 = ppppppuVar26;
                        if (ppppppuVar26 != (undefined8 ******)0x0) {
                          if (((ulonglong)ppppppuVar26[2] & 0x100000) == 0) {
                            FUN_140c7b1e0(ppppppuVar26,0);
                            if (*(int *)(ppppppuVar26 + 10) != -1) {
                              FUN_140ce00d0(ppppppuVar26);
                            }
                            *(uint *)(ppppppuVar26 + 2) = *(uint *)(ppppppuVar26 + 2) & 0x7fffffff;
                            (*(code *)(*ppppppuVar26)[0x66])(ppppppuVar26);
                          }
                          FUN_140288d60(0x1424085c0);
                          FUN_140c7f280(pppppuStack_1b78);
                        }
                      }
                      FUN_1400681a0(&puStack_19c0);
                      ppppppuVar35 = (undefined8 ******)pppppuStack_1b00;
                      ppppppuVar28 = (undefined8 ******)pppppuStack_1b88;
                    }
                  }
                }
              }
            }
          }
LAB_1413fe1ee:
          ppppppuVar32 = ppppppuVar32 + 1;
        }
      }
    }
  }
  goto LAB_1413fe228;
LAB_1413fe20b:
  _invalid_parameter_noinfo_noreturn();
LAB_1413fe212:
  _invalid_parameter_noinfo_noreturn();
LAB_1413fe219:
  _invalid_parameter_noinfo_noreturn();
LAB_1413fe228:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_1c48);
  return;
}

