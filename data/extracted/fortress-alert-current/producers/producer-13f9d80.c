/* PE:6aea05a1:02734000; RVA 0x13f9d80..0x13fe2a0; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_13f9d80
               (longlong *param_1,longlong param_2,int param_3,int *param_4,longlong *param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  char cVar12;
  char cVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  char *pcVar19;
  longlong lVar20;
  undefined8 *puVar21;
  longlong lVar22;
  undefined8 ******ppppppuVar23;
  undefined *puVar24;
  longlong lVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  longlong *plVar28;
  undefined8 *puVar29;
  longlong *plVar30;
  int *piVar31;
  longlong *plVar32;
  longlong *plVar33;
  longlong *plVar34;
  longlong *plVar35;
  longlong *plVar36;
  uint uVar37;
  undefined8 *puVar38;
  ushort auStackX_8 [4];
  longlong lStackX_10;
  undefined4 auStackX_18 [2];
  longlong lStackX_20;
  ushort auStack_1bc8 [2];
  ushort auStack_1bc4 [2];
  ushort auStack_1bc0 [2];
  ushort auStack_1bbc [2];
  undefined1 auStack_1bb8 [8];
  longlong *plStack_1bb0;
  longlong *plStack_1ba8;
  longlong *plStack_1ba0;
  longlong lStack_1b98;
  longlong *plStack_1b90;
  longlong *plStack_1b88;
  int aiStack_1b80 [2];
  longlong *plStack_1b78;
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
  longlong *plStack_1b48;
  longlong *plStack_1b40;
  undefined8 uStack_1b38;
  undefined4 uStack_1b30;
  undefined4 uStack_1b2c;
  undefined4 uStack_1b28;
  longlong lStack_1b18;
  longlong *plStack_1b10;
  short asStack_1b08 [2];
  undefined2 auStack_1b04 [2];
  longlong *plStack_1b00;
  undefined2 auStack_1af8 [2];
  undefined2 uStack_1af4;
  undefined2 auStack_1af0 [2];
  undefined2 auStack_1aec [2];
  undefined2 auStack_1ae8 [2];
  undefined2 auStack_1ae4 [2];
  undefined2 uStack_1ae0;
  undefined2 auStack_1adc [2];
  undefined2 auStack_1ad8 [4];
  longlong *plStack_1ad0;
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
  longlong *plStack_1a80;
  undefined2 auStack_1a78 [2];
  ushort auStack_1a74 [6];
  undefined1 auStack_1a68 [12];
  undefined1 auStack_1a5c [12];
  int *piStack_1a50;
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
  undefined8 *****pppppuStack_19e0;
  undefined8 uStack_19d8;
  undefined8 uStack_19d0;
  ulonglong uStack_19c8;
  undefined8 *puStack_19c0;
  undefined8 *puStack_19b8;
  undefined8 *puStack_19b0;
  ulonglong uStack_19a8;
  undefined8 *****pppppuStack_19a0;
  undefined8 uStack_1998;
  undefined8 uStack_1990;
  ulonglong uStack_1988;
  longlong alStack_1968 [600];
  longlong alStack_6a8 [200];
  int iStack_68;
  ulonglong uStack_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x1413f9d9f;
  aiStack_1b80[0] = param_3;
  lVar18 = FUN_141554810();
  lVar18 = -lVar18;
  uStack_58 = _DAT_1418be040 ^ (ulonglong)(&stack0xffffffffffffffc0 + lVar18);
  plStack_1b78 = param_5;
  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9de2;
  lStack_1b98 = param_2;
  plStack_1b88 = param_1;
  piStack_1a50 = param_4;
  iVar16 = FUN_1413f7c00();
  if (iVar16 == 1) {
    lVar20 = *(longlong *)(_DAT_142519948 + (longlong)*(int *)(param_2 + 0x1f8) * 8);
    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9e0f;
    lStack_1b18 = lVar20;
    cVar12 = func_0x0001400735c0(lVar20 + 0x40,1);
    if (cVar12 == '\0') {
      if (*param_4 == 0) {
        if (1 < (int)param_5[1] - 5U) goto LAB_1413fe228;
        if ((*(uint *)(param_1 + 0x23) >> 0x16 & 1) != 0) {
          *(uint *)(param_1 + 0x23) = *(uint *)(param_1 + 0x23) & 0xffbfffff;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9e4a;
          FUN_14065d210(param_1);
        }
      }
      (&stack0x00000031)[lVar18] = 0;
      (&stack0x00000030)[lVar18] = 0;
      uVar37 = 0;
      plVar32 = *(longlong **)(lVar20 + 0x80);
      plVar28 = *(longlong **)(lVar20 + 0x88);
      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9e88;
      plStack_1ba8 = plVar32;
      plStack_1b90 = plVar28;
      plStack_1a80 = plVar28;
      pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,auStack_1bb8,&plStack_1b90);
      cVar12 = *pcVar19;
      while (cVar12 < '\0') {
        puVar27 = (undefined8 *)*plVar32;
        plVar36 = (longlong *)puVar27[9];
        plStack_1ba0 = (longlong *)puVar27[10];
        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9eb5;
        plStack_1ba8 = plVar36;
        pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,&plStack_1bb0,&plStack_1ba0);
        cVar12 = *pcVar19;
        while (cVar12 < '\0') {
          iVar16 = (int)*plVar36;
          if (iVar16 == 0) {
            uVar37 = uVar37 | 0x40;
          }
          else if (iVar16 == 1) {
            uVar37 = uVar37 | 0x80;
          }
          else if (iVar16 == 2) {
            uVar37 = uVar37 | 0x100;
          }
          else if (iVar16 == 3) {
            uVar37 = uVar37 | 0x200;
          }
          plVar36 = (longlong *)((longlong)plVar36 + 4);
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9f24;
          plStack_1ba8 = plVar36;
          pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,&plStack_1bb0,&plStack_1ba0);
          param_2 = lStack_1b98;
          cVar12 = *pcVar19;
        }
        pcVar5 = *(code **)*puVar27;
        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9f44;
        sVar14 = (*pcVar5)(puVar27);
        if (sVar14 == 3) {
          iVar16 = *(int *)((longlong)puVar27 + 0x8c);
          if (iVar16 == 0) {
            uVar37 = uVar37 | 2;
          }
          else if (iVar16 == 1) {
            uVar37 = uVar37 | 4;
          }
          else if (iVar16 == 2) {
            uVar37 = uVar37 | 8;
          }
          else {
            uVar37 = uVar37 | 0x10;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9f86;
          lVar20 = func_0x000140074de0(param_1,6);
          uVar10 = uVar37 | 1;
          if (lVar20 == 0) {
            uVar10 = uVar37;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9fa4;
          iVar16 = FUN_1400bb5a0(2,param_2 + 0x200);
          uVar37 = uVar10 | 1;
          if (iVar16 != -1) {
            uVar37 = uVar10;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9fc3;
          iVar16 = FUN_1400bb5a0(3,param_2 + 0x200);
          param_1 = plStack_1b88;
          if (iVar16 == -1) {
            uVar37 = uVar37 | 0x20;
          }
        }
        pcVar5 = *(code **)*puVar27;
        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9fd8;
        sVar14 = (*pcVar5)(puVar27);
        if (sVar14 == 0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413f9fe5;
          cVar12 = func_0x000140c57f70(param_1);
          if (cVar12 != '\0') {
            uVar2 = *(undefined2 *)((longlong)param_1 + 300);
            uVar3 = *(undefined2 *)((longlong)param_1 + 0xa4);
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa010;
            cVar12 = func_0x000140073e80(0x14250eec8,uVar3,uVar2,0x9e);
            if (cVar12 == '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa02d;
              cVar12 = func_0x000140073e80(0x14250eec8,uVar3,uVar2,0x8f);
              if (cVar12 == '\0') goto LAB_1413fe228;
            }
          }
        }
        plVar32 = plVar32 + 1;
        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa04e;
        plStack_1ba8 = plVar32;
        pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,auStack_1bb8,&plStack_1b90);
        lVar20 = lStack_1b18;
        param_1 = plStack_1b88;
        param_2 = lStack_1b98;
        cVar12 = *pcVar19;
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa06f;
      func_0x000141339b00(alStack_1968);
      bVar11 = false;
      plVar32 = *(longlong **)(lVar20 + 0x68);
      plStack_1ba0 = *(longlong **)(lVar20 + 0x70);
      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa093;
      plStack_1ba8 = plVar32;
      pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,auStack_1bb8);
      if (*pcVar19 < '\0') {
        do {
          puVar27 = (undefined8 *)*plVar32;
          pcVar5 = *(code **)*puVar27;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa0bf;
          plStack_1ba8 = plVar32;
          plStack_1b90 = plVar32;
          plStack_1ad0 = plVar32;
          sVar14 = (*pcVar5)(puVar27);
          plVar36 = plStack_1b90;
          plVar28 = plStack_1ba8;
          if (sVar14 == 0) {
            *(uint *)(&stack0xfffffffffffffff0 + lVar18) = uVar37;
            *(longlong **)(&stack0xffffffffffffffe8 + lVar18) = alStack_1968;
            *(int *)(&stack0xffffffffffffffe0 + lVar18) = aiStack_1b80[0];
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa198;
            cVar12 = FUN_1413f8620(plStack_1b88,lStack_1b98,lStack_1b18,puVar27);
joined_r0x0001413fa19a:
            if (cVar12 == '\0') {
LAB_1413fa19f:
              bVar11 = true;
              plVar28 = plVar32;
            }
          }
          else {
            plVar28 = plVar32;
            if (sVar14 == 1) {
              *(int **)(&stack0xfffffffffffffff8 + lVar18) = piStack_1a50;
              *(uint *)(&stack0xfffffffffffffff0 + lVar18) = uVar37;
              *(longlong **)(&stack0xffffffffffffffe8 + lVar18) = alStack_1968;
              *(int *)(&stack0xffffffffffffffe0 + lVar18) = aiStack_1b80[0];
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa15a;
              cVar12 = FUN_1413f8e80(plStack_1b88,lStack_1b98,lStack_1b18,puVar27);
              goto joined_r0x0001413fa19a;
            }
            if (sVar14 == 3) {
              *(int **)(&stack0xfffffffffffffff8 + lVar18) = piStack_1a50;
              *(uint *)(&stack0xfffffffffffffff0 + lVar18) = uVar37;
              *(longlong **)(&stack0xffffffffffffffe8 + lVar18) = alStack_1968;
              *(int *)(&stack0xffffffffffffffe0 + lVar18) = aiStack_1b80[0];
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa114;
              cVar12 = FUN_1413f8e80(plStack_1b88,lStack_1b98,lStack_1b18,puVar27);
              plVar32 = plStack_1ad0;
              plVar28 = plVar36;
              if (cVar12 != '\0') goto LAB_1413fa1a2;
              goto LAB_1413fa19f;
            }
          }
LAB_1413fa1a2:
          plVar32 = plVar28 + 1;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa1bb;
          plStack_1ba8 = plVar32;
          pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,auStack_1bb8);
        } while (*pcVar19 < '\0');
        plVar28 = plStack_1a80;
        plStack_1ba8 = plVar32;
        plStack_1b90 = plVar32;
        plStack_1ad0 = plVar32;
        if (bVar11) goto LAB_1413fe228;
      }
      if (plStack_1b78[0xcd] != 0) {
        *(undefined4 *)(plStack_1b78[0xcd] + 0x6c) = 0;
      }
      plVar32 = *(longlong **)(lStack_1b18 + 0x80);
      lVar20 = lStack_1b18;
      while (plStack_1ad0 = plVar32, plVar32 != plVar28) {
        cVar12 = '\x01';
        if (plVar32 < plVar28) {
          cVar12 = -1;
        }
        if (-1 < cVar12) break;
        plVar36 = (longlong *)*plVar32;
        pcVar5 = *(code **)*plVar36;
        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa24d;
        plStack_1b10 = plVar36;
        sVar14 = (*pcVar5)(plVar36);
        if ((sVar14 == 5) && (2 < (ulonglong)(plVar36[6] - plVar36[5] >> 2))) {
          puVar27 = *(undefined8 **)
                     (*(longlong *)(lVar20 + 0x68) + (longlong)*(int *)plVar36[5] * 8);
          pcVar5 = *(code **)*puVar27;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa283;
          sVar14 = (*pcVar5)(puVar27);
          lVar22 = lStack_1b98;
          if (sVar14 != 2) goto LAB_1413fe1ee;
          sVar14 = -1;
          plStack_1bb0 = (longlong *)CONCAT62(plStack_1bb0._2_6_,0xffff);
          bVar11 = false;
          if ((*(byte *)((longlong)puVar27 + 0xec) & 1) == 0) {
            sVar14 = *(short *)(puVar27 + 0x1c);
            aiStack_1b80[0] = *(int *)((longlong)puVar27 + 0xe4);
            sVar15 = *(short *)((longlong)puVar27 + 0xea);
            *(short *)(&stack0x00000034 + lVar18) = sVar15;
LAB_1413fa431:
            plVar35 = plStack_1b10;
            plVar36 = plStack_1b88;
            if (((*(int *)((longlong)plStack_1b88 + 0xa4) == (int)plStack_1b88[0x1b2]) &&
                ((int)plStack_1b88[0x186] != -1)) &&
               (((ushort)(sVar14 - 0x13U) < 200 &&
                (aiStack_1b80[0] == *(int *)((longlong)plStack_1b88 + 0xa4))))) {
              sVar14 = sVar14 + 200;
              aiStack_1b80[0] = (int)plStack_1b88[0x186];
            }
            if ((sVar15 != -1) && ((!bVar11 || (sVar14 != -1)))) {
              puVar27 = *(undefined8 **)
                         (*(longlong *)(lVar20 + 0x68) + (longlong)*(int *)(plStack_1b10[5] + 4) * 8
                         );
              pcVar5 = *(code **)*puVar27;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa4a5;
              sVar15 = (*pcVar5)(puVar27);
              if (sVar15 == 1) {
                if (*(int *)(puVar27 + 10) == 1) {
LAB_1413fa4d8:
                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa4ec;
                  FUN_14137fd40(plVar36,auStack_1bbc,auStack_1bc0,auStack_1bc4);
                  plVar36 = *(longlong **)
                             (*(longlong *)(lVar20 + 0x68) + (longlong)*(int *)(plVar35[5] + 8) * 8)
                  ;
                  pcVar5 = *(code **)*plVar36;
                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa508;
                  plStack_1b78 = plVar36;
                  sVar15 = (*pcVar5)(plVar36);
                  if (sVar15 == 1) {
                    if ((int)plVar36[10] == 1) {
LAB_1413fa53b:
                      plVar30 = plStack_1b88;
                      plVar35 = alStack_1968;
                      plVar34 = alStack_6a8;
                      iVar16 = 0;
                      cVar12 = (&stack0x00000031)[lVar18];
                      if (0 < iStack_68) {
                        uVar2 = *(undefined2 *)(&stack0x00000034 + lVar18);
                        iVar17 = iStack_68;
                        do {
                          if (((longlong *)*plVar34 != plVar36) || ((int)*plVar35 != 1))
                          goto LAB_1413fac48;
                          lVar20 = plVar35[1];
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa59c;
                          FUN_14137fd40(lVar20,auStack_1bc8,&stack0x0000003c + lVar18,
                                        &stack0x00000038 + lVar18);
                          uVar4 = *(undefined4 *)(lVar20 + 0x130);
                          switch(uVar2) {
                          case 0:
                          case 1:
                          case 2:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != *(ushort *)(&stack0x0000003c + lVar18))) ||
                               (auStack_1bc4[0] != *(ushort *)(&stack0x00000038 + lVar18))) {
                              *(undefined1 *)((longlong)auStackX_8 + lVar18) = 1;
                              *(undefined4 *)(&stack0x00000000 + lVar18) = 0xffffffff;
                              (&stack0xfffffffffffffff8)[lVar18] = 0;
                              (&stack0xfffffffffffffff0)[lVar18] = 1;
                              *(ushort *)(&stack0xffffffffffffffe8 + lVar18) =
                                   *(ushort *)(&stack0x00000038 + lVar18);
                              *(ushort *)(&stack0xffffffffffffffe0 + lVar18) =
                                   *(ushort *)(&stack0x0000003c + lVar18);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faa48;
                              cVar12 = FUN_140aa8e50();
                              if (cVar12 != '\0') {
                                if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faa67;
                                  alert_producer_137aec0(plVar30,1);
                                }
                                *(longlong *)((longlong)&lStackX_10 + lVar18) = lStack_1b98;
                                *(undefined2 *)((longlong)auStackX_8 + lVar18) =
                                     *(undefined2 *)(&stack0x00000038 + lVar18);
                                *(undefined2 *)(&stack0x00000000 + lVar18) =
                                     *(undefined2 *)(&stack0x0000003c + lVar18);
                                *(ushort *)(&stack0xfffffffffffffff8 + lVar18) = auStack_1bc8[0];
                                *(ushort *)(&stack0xfffffffffffffff0 + lVar18) = auStack_1bc4[0];
                                *(ushort *)(&stack0xffffffffffffffe8 + lVar18) = auStack_1bc0[0];
                                *(ushort *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1bbc[0];
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faabc;
                                alert_producer_13e0290(plVar30,sVar14,aiStack_1b80[0],uVar2);
                              }
                            }
                            break;
                          case 3:
                          case 4:
                          case 0x14:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != *(ushort *)(&stack0x0000003c + lVar18))) ||
                               (auStack_1bc4[0] != *(ushort *)(&stack0x00000038 + lVar18))) {
                              *(undefined1 *)((longlong)auStackX_8 + lVar18) = 1;
                              *(undefined4 *)(&stack0x00000000 + lVar18) = 0xffffffff;
                              (&stack0xfffffffffffffff8)[lVar18] = 0;
                              (&stack0xfffffffffffffff0)[lVar18] = 1;
                              *(ushort *)(&stack0xffffffffffffffe8 + lVar18) =
                                   *(ushort *)(&stack0x00000038 + lVar18);
                              *(ushort *)(&stack0xffffffffffffffe0 + lVar18) =
                                   *(ushort *)(&stack0x0000003c + lVar18);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fab1b;
                              cVar12 = FUN_140aa8e50();
                              if (cVar12 != '\0') {
                                if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fab3a;
                                  alert_producer_137aec0(plVar30,1);
                                }
                                *(undefined4 *)((longlong)auStackX_18 + lVar18) = uVar4;
                                *(longlong *)((longlong)&lStackX_10 + lVar18) = lStack_1b98;
                                *(undefined2 *)((longlong)auStackX_8 + lVar18) =
                                     *(undefined2 *)(&stack0x00000038 + lVar18);
                                *(undefined2 *)(&stack0x00000000 + lVar18) =
                                     *(undefined2 *)(&stack0x0000003c + lVar18);
                                *(ushort *)(&stack0xfffffffffffffff8 + lVar18) = auStack_1bc8[0];
                                *(ushort *)(&stack0xfffffffffffffff0 + lVar18) = auStack_1bc4[0];
                                *(ushort *)(&stack0xffffffffffffffe8 + lVar18) = auStack_1bc0[0];
                                *(ushort *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1bbc[0];
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fab93;
                                alert_producer_13e1090(plVar30,sVar14,aiStack_1b80[0],uVar2);
                              }
                            }
                            break;
                          case 5:
                          case 6:
                          case 7:
                            if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fac04;
                              alert_producer_137aec0(plVar30,0x140000001);
                            }
                            *(longlong *)(&stack0xfffffffffffffff8 + lVar18) = lStack_1b98;
                            *(ushort *)(&stack0xfffffffffffffff0 + lVar18) = auStack_1bc4[0];
                            *(ushort *)(&stack0xffffffffffffffe8 + lVar18) = auStack_1bc0[0];
                            *(ushort *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1bbc[0];
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fac3c;
                            alert_producer_13e1f40(plVar30,sVar14,aiStack_1b80[0],uVar2);
                            break;
                          case 8:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != *(ushort *)(&stack0x0000003c + lVar18))) ||
                               (auStack_1bc4[0] != *(ushort *)(&stack0x00000038 + lVar18))) {
                              *(undefined1 *)((longlong)auStackX_8 + lVar18) = 1;
                              *(undefined4 *)(&stack0x00000000 + lVar18) = 0xffffffff;
                              (&stack0xfffffffffffffff8)[lVar18] = 0;
                              (&stack0xfffffffffffffff0)[lVar18] = 1;
                              *(ushort *)(&stack0xffffffffffffffe8 + lVar18) =
                                   *(ushort *)(&stack0x00000038 + lVar18);
                              *(ushort *)(&stack0xffffffffffffffe0 + lVar18) =
                                   *(ushort *)(&stack0x0000003c + lVar18);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa97d;
                              cVar12 = FUN_140aa8e50();
                              if (cVar12 != '\0') {
                                if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa99c;
                                  alert_producer_137aec0(plVar30,1);
                                }
                                *(longlong *)((longlong)auStackX_8 + lVar18) = lStack_1b98;
                                *(undefined2 *)(&stack0x00000000 + lVar18) =
                                     *(undefined2 *)(&stack0x00000038 + lVar18);
                                *(undefined2 *)(&stack0xfffffffffffffff8 + lVar18) =
                                     *(undefined2 *)(&stack0x0000003c + lVar18);
                                *(ushort *)(&stack0xfffffffffffffff0 + lVar18) = auStack_1bc8[0];
                                *(ushort *)(&stack0xffffffffffffffe8 + lVar18) = auStack_1bc4[0];
                                *(ushort *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1bc0[0];
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa9e9;
                                alert_producer_137ede0
                                          (plVar30,sVar14,aiStack_1b80[0],auStack_1bbc[0]);
                              }
                            }
                            break;
                          case 9:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != *(ushort *)(&stack0x0000003c + lVar18))) ||
                               (auStack_1bc4[0] != *(ushort *)(&stack0x00000038 + lVar18))) {
                              *(undefined1 *)((longlong)auStackX_8 + lVar18) = 1;
                              *(undefined4 *)(&stack0x00000000 + lVar18) = 0xffffffff;
                              (&stack0xfffffffffffffff8)[lVar18] = 0;
                              (&stack0xfffffffffffffff0)[lVar18] = 1;
                              *(ushort *)(&stack0xffffffffffffffe8 + lVar18) =
                                   *(ushort *)(&stack0x00000038 + lVar18);
                              *(ushort *)(&stack0xffffffffffffffe0 + lVar18) =
                                   *(ushort *)(&stack0x0000003c + lVar18);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa75d;
                              cVar12 = FUN_140aa8e50();
                              if (cVar12 != '\0') {
                                if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa77c;
                                  alert_producer_137aec0(plVar30,1);
                                }
                                *(longlong *)(&stack0xfffffffffffffff8 + lVar18) = lStack_1b98;
                                *(undefined2 *)(&stack0xfffffffffffffff0 + lVar18) =
                                     *(undefined2 *)(&stack0x00000038 + lVar18);
                                *(undefined2 *)(&stack0xffffffffffffffe8 + lVar18) =
                                     *(undefined2 *)(&stack0x0000003c + lVar18);
                                *(ushort *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1bc8[0];
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa7b8;
                                alert_producer_137ddd0
                                          (plVar30,auStack_1bbc[0],auStack_1bc0[0],auStack_1bc4[0]);
                              }
                            }
                            break;
                          case 10:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != *(ushort *)(&stack0x0000003c + lVar18))) ||
                               (auStack_1bc4[0] != *(ushort *)(&stack0x00000038 + lVar18))) {
                              *(undefined1 *)((longlong)auStackX_8 + lVar18) = 1;
                              *(undefined4 *)(&stack0x00000000 + lVar18) = 0xffffffff;
                              (&stack0xfffffffffffffff8)[lVar18] = 0;
                              (&stack0xfffffffffffffff0)[lVar18] = 1;
                              *(ushort *)(&stack0xffffffffffffffe8 + lVar18) =
                                   *(ushort *)(&stack0x00000038 + lVar18);
                              *(ushort *)(&stack0xffffffffffffffe0 + lVar18) =
                                   *(ushort *)(&stack0x0000003c + lVar18);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa817;
                              cVar12 = FUN_140aa8e50();
                              if (cVar12 != '\0') {
                                if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa836;
                                  alert_producer_137aec0(plVar30,1);
                                }
                                *(longlong *)(&stack0xfffffffffffffff8 + lVar18) = lStack_1b98;
                                *(undefined2 *)(&stack0xfffffffffffffff0 + lVar18) =
                                     *(undefined2 *)(&stack0x00000038 + lVar18);
                                *(undefined2 *)(&stack0xffffffffffffffe8 + lVar18) =
                                     *(undefined2 *)(&stack0x0000003c + lVar18);
                                *(ushort *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1bc8[0];
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa872;
                                alert_producer_137e910
                                          (plVar30,auStack_1bbc[0],auStack_1bc0[0],auStack_1bc4[0]);
                              }
                            }
                            break;
                          case 0xb:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != *(ushort *)(&stack0x0000003c + lVar18))) ||
                               (auStack_1bc4[0] != *(ushort *)(&stack0x00000038 + lVar18))) {
                              *(undefined1 *)((longlong)auStackX_8 + lVar18) = 1;
                              *(undefined4 *)(&stack0x00000000 + lVar18) = 0xffffffff;
                              (&stack0xfffffffffffffff8)[lVar18] = 0;
                              (&stack0xfffffffffffffff0)[lVar18] = 1;
                              *(ushort *)(&stack0xffffffffffffffe8 + lVar18) =
                                   *(ushort *)(&stack0x00000038 + lVar18);
                              *(ushort *)(&stack0xffffffffffffffe0 + lVar18) =
                                   *(ushort *)(&stack0x0000003c + lVar18);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa8d1;
                              cVar12 = FUN_140aa8e50();
                              if (cVar12 != '\0') {
                                if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa8f0;
                                  alert_producer_137aec0(plVar30);
                                }
                                *(longlong *)(&stack0xfffffffffffffff8 + lVar18) = lStack_1b98;
                                *(undefined2 *)(&stack0xfffffffffffffff0 + lVar18) =
                                     *(undefined2 *)(&stack0x00000038 + lVar18);
                                *(undefined2 *)(&stack0xffffffffffffffe8 + lVar18) =
                                     *(undefined2 *)(&stack0x0000003c + lVar18);
                                *(ushort *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1bc8[0];
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa91e;
                                alert_producer_137e2a0(plVar30);
                              }
                            }
                            break;
                          case 0x10:
                            (&stack0x00000000)[lVar18] = 1;
                            *(undefined4 *)(&stack0xfffffffffffffff8 + lVar18) = 100;
                            *(undefined2 *)(&stack0xfffffffffffffff0 + lVar18) = 3;
                            goto code_r0x0001413fabac;
                          case 0x11:
                            (&stack0x00000000)[lVar18] = 1;
                            *(undefined4 *)(&stack0xfffffffffffffff8 + lVar18) = 100;
                            *(undefined2 *)(&stack0xfffffffffffffff0 + lVar18) = 1;
code_r0x0001413fabac:
                            *(int *)(&stack0xffffffffffffffe8 + lVar18) = aiStack_1b80[0];
                            *(short *)(&stack0xffffffffffffffe0 + lVar18) = sVar14;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fabd5;
                            FUN_1414c8640(&DAT_1423f3970,auStack_1bc8[0],
                                          *(undefined2 *)(&stack0x0000003c + lVar18),
                                          *(undefined2 *)(&stack0x00000038 + lVar18));
                            break;
                          case 0x12:
                            if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa5d7;
                              alert_producer_137aec0(plVar30,0x140000001);
                            }
                            *(longlong *)((longlong)auStackX_8 + lVar18) = lStack_1b98;
                            *(ushort *)(&stack0x00000000 + lVar18) = auStack_1bc4[0];
                            *(ushort *)(&stack0xfffffffffffffff8 + lVar18) = auStack_1bc0[0];
                            *(ushort *)(&stack0xfffffffffffffff0 + lVar18) = auStack_1bbc[0];
                            *(int *)(&stack0xffffffffffffffe0 + lVar18) = aiStack_1b80[0];
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa61d;
                            alert_producer_13e31b0(plVar30,auStack_1aac[0],auStack_1ab0[0],sVar14);
                            break;
                          case 0x13:
                            if (((auStack_1bbc[0] != auStack_1bc8[0]) ||
                                (auStack_1bc0[0] != *(ushort *)(&stack0x0000003c + lVar18))) ||
                               (auStack_1bc4[0] != *(ushort *)(&stack0x00000038 + lVar18))) {
                              *(undefined1 *)((longlong)auStackX_8 + lVar18) = 1;
                              *(undefined4 *)(&stack0x00000000 + lVar18) = 0xffffffff;
                              (&stack0xfffffffffffffff8)[lVar18] = 0;
                              (&stack0xfffffffffffffff0)[lVar18] = 1;
                              *(ushort *)(&stack0xffffffffffffffe8 + lVar18) =
                                   *(ushort *)(&stack0x00000038 + lVar18);
                              *(ushort *)(&stack0xffffffffffffffe0 + lVar18) =
                                   *(ushort *)(&stack0x0000003c + lVar18);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa67c;
                              cVar12 = FUN_140aa8e50();
                              if (cVar12 != '\0') {
                                if ((*(uint *)(plVar30 + 0x22) & 0x40000) != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa69b;
                                  alert_producer_137aec0(plVar30,1);
                                }
                                *(longlong *)((longlong)&lStackX_20 + lVar18) = lStack_1b98;
                                *(undefined2 *)((longlong)auStackX_18 + lVar18) =
                                     *(undefined2 *)(&stack0x00000038 + lVar18);
                                *(undefined2 *)((longlong)&lStackX_10 + lVar18) =
                                     *(undefined2 *)(&stack0x0000003c + lVar18);
                                *(ushort *)((longlong)auStackX_8 + lVar18) = auStack_1bc8[0];
                                *(ushort *)(&stack0x00000000 + lVar18) = auStack_1bc4[0];
                                *(ushort *)(&stack0xfffffffffffffff8 + lVar18) = auStack_1bc0[0];
                                *(ushort *)(&stack0xfffffffffffffff0 + lVar18) = auStack_1bbc[0];
                                *(int *)(&stack0xffffffffffffffe0 + lVar18) = aiStack_1b80[0];
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa6fe;
                                alert_producer_13e2ab0
                                          (plVar30,auStack_1aac[0],auStack_1ab0[0],sVar14);
                              }
                            }
                          }
                          cVar12 = '\x01';
                          plVar36 = plStack_1b78;
                          iVar17 = iStack_68;
LAB_1413fac48:
                          iVar16 = iVar16 + 1;
                          plVar35 = plVar35 + 3;
                          plVar34 = plVar34 + 1;
                        } while (iVar16 < iVar17);
                        (&stack0x00000031)[lVar18] = cVar12;
                        plVar28 = plStack_1a80;
                        plVar32 = plStack_1ad0;
                      }
                      plVar36 = plStack_1b10;
                      lVar20 = lStack_1b18;
                      if ((cVar12 != '\0') && ((*(byte *)(lStack_1b98 + 0x230) & 4) == 0)) {
                        *(uint *)(plStack_1b88 + 0x22) = *(uint *)(plStack_1b88 + 0x22) & 0xfffffffe
                        ;
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fac8f;
                        FUN_14139ad00(plStack_1b88);
                        plVar36 = plStack_1b10;
                        lVar20 = lStack_1b18;
                      }
                      goto LAB_1413fac9c;
                    }
                  }
                  else {
                    pcVar5 = *(code **)*plVar36;
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa522;
                    sVar15 = (*pcVar5)(plVar36);
                    if ((sVar15 == 3) && ((int)plVar36[10] - 4U < 2)) goto LAB_1413fa53b;
                  }
                }
              }
              else {
                pcVar5 = *(code **)*puVar27;
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa4bf;
                sVar15 = (*pcVar5)(puVar27);
                if ((sVar15 == 3) && (*(int *)(puVar27 + 10) - 4U < 2)) goto LAB_1413fa4d8;
              }
            }
            goto LAB_1413fe1ee;
          }
          sVar15 = *(short *)(lStack_1b98 + 0xf0);
          *(short *)(&stack0x00000034 + lVar18) = sVar15;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa2c1;
          func_0x000140070cc0(&pppppuStack_19e0);
          bVar11 = true;
          if (((sVar15 == 9) || (sVar15 == 10)) || (sVar15 == 0xb)) {
            bVar11 = false;
LAB_1413fa400:
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa40c;
            FUN_140070e80(&pppppuStack_19e0);
            goto LAB_1413fa431;
          }
          if (*(longlong *)(lVar22 + 0xa0) != 0) {
            if ((ushort)(sVar15 - 0x12U) < 2) {
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa375;
              FUN_140069780(&pppppuStack_19a0,&UNK_1416db508);
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa385;
              func_0x0001400bb340(&pppppuStack_19a0,lVar20);
              *(undefined8 *******)((longlong)&lStackX_10 + lVar18) = &pppppuStack_19a0;
              *(undefined2 *)((longlong)auStackX_8 + lVar18) = 0xffff;
              *(int **)(&stack0x00000000 + lVar18) = aiStack_1b80;
              *(longlong ***)(&stack0xfffffffffffffff8 + lVar18) = &plStack_1bb0;
              *(undefined2 **)(&stack0xfffffffffffffff0 + lVar18) = auStack_1ab0;
              *(undefined2 **)(&stack0xffffffffffffffe8 + lVar18) = auStack_1aac;
              *(longlong *)(&stack0xffffffffffffffe0 + lVar18) = lVar22 + 0xd0;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa3e9;
              FUN_140778a50(lVar22 + 0x50,lVar22 + 0x70,lVar22 + 0x90,lVar22 + 0xb0);
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa3f6;
              FUN_140070e80(&pppppuStack_19a0);
              sVar14 = (short)plStack_1bb0;
            }
            else {
              (&stack0xfffffffffffffff8)[lVar18] = 1;
              *(undefined8 *******)(&stack0xfffffffffffffff0 + lVar18) = &pppppuStack_19e0;
              *(longlong *)(&stack0xffffffffffffffe8 + lVar18) = lVar22 + 0xd0;
              *(longlong *)(&stack0xffffffffffffffe0 + lVar18) = lVar22 + 0xb0;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa358;
              FUN_140777980(&plStack_1bb0,aiStack_1b80,0xffffffff,lVar22 + 0x90);
              sVar14 = (short)plStack_1bb0;
            }
            goto LAB_1413fa400;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fa2f8;
          FUN_140070e80(&pppppuStack_19e0);
          plVar32 = plVar32 + 1;
        }
        else {
LAB_1413fac9c:
          pcVar5 = *(code **)*plVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faca5;
          sVar14 = (*pcVar5)(plVar36);
          plVar35 = plStack_1b88;
          lVar22 = lStack_1b98;
          if (sVar14 == 3) {
            plVar34 = (longlong *)plVar36[6];
            plVar30 = (longlong *)plVar36[5];
            plStack_1bb0 = plVar30;
            plStack_1b00 = plVar34;
            if ((longlong)plVar34 - (longlong)plVar30 >> 2 != 0) {
              for (; plVar28 = plStack_1a80, plVar36 = plStack_1b10, plVar32 = plStack_1ad0,
                  plStack_1bb0 = plVar30, plVar30 < plVar34;
                  plVar30 = (longlong *)((longlong)plVar30 + 4)) {
                pcVar5 = *(code **)**(undefined8 **)
                                     (*(longlong *)(lVar20 + 0x68) + (longlong)(int)*plVar30 * 8);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413facf9;
                sVar14 = (*pcVar5)();
                plVar32 = plStack_1b10;
                if ((sVar14 == 1) &&
                   (plVar28 = *(longlong **)
                               (*(longlong *)(lVar20 + 0x68) + (longlong)(int)*plVar30 * 8),
                   plStack_1b78 = plVar28, (int)plVar28[10] == 1)) {
                  plVar36 = alStack_1968;
                  plVar33 = alStack_6a8;
                  iVar16 = 0;
                  *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                  plStack_1b90 = plVar33;
                  if (0 < iStack_68) {
                    cVar12 = (&stack0x00000030)[lVar18];
                    iVar17 = iStack_68;
                    do {
                      if (((longlong *)*plVar33 == plVar28) && ((int)*plVar36 == 1)) {
                        plVar28 = (longlong *)plVar36[1];
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fad85;
                        plStack_1b90 = plVar33;
                        FUN_14137fd40(plVar28,auStack_1a68);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fad96;
                        cVar13 = func_0x00014007f460(0x1423b3120,0x9c);
                        if ((cVar13 != '\0') && (*(longlong *)(lVar22 + 0x108) != 0)) {
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fadb5;
                          cVar13 = FUN_141394660(plVar35);
                          if (cVar13 == '\0') {
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fadc9;
                            func_0x000140070cc0(&pppppuStack_19a0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fadd6;
                            func_0x000140070cc0(&pppppuStack_19e0);
                            (&stack0xffffffffffffffe0)[lVar18] = 1;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fadf4;
                            FUN_141346d40(plVar35,&pppppuStack_19e0,1);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fae07;
                            FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fae14;
                            FUN_140070e80(&pppppuStack_19e0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fae27;
                            func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                            if ((_DAT_1418be238 != 1) ||
                               (lVar20 = lVar22 + 0xf8, plVar35 != _DAT_142407590)) {
                              lVar20 = lVar22 + 0x118;
                            }
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fae55;
                            func_0x0001400bb340(&pppppuStack_19a0,lVar20);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fae68;
                            func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fae74;
                            func_0x000140070cc0(&pppppuStack_19e0);
                            if ((_DAT_1418be238 == 1) && (plVar28 == _DAT_142407590)) {
                              puVar24 = &UNK_1416943f0;
                              if (plVar28 != plVar35) {
                                puVar24 = &UNK_141607798;
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faea8;
                              func_0x000140070bb0(&pppppuStack_19e0,puVar24);
                            }
                            else if (plVar28 == plVar35) {
                              uVar1 = *(undefined1 *)((longlong)plVar28 + 0x12e);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faec3;
                              func_0x000140abe2a0(uVar1);
                            }
                            else {
                              (&stack0xffffffffffffffe0)[lVar18] = 1;
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faedb;
                              FUN_141346d40(plVar28,&pppppuStack_19e0,1);
                            }
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faeee;
                            func_0x0001400bb340(&pppppuStack_19a0,&pppppuStack_19e0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faefb;
                            FUN_140070e80(&pppppuStack_19e0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faf0e;
                            func_0x000140070b90(&pppppuStack_19a0,&UNK_141603844);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faf17;
                            func_0x00014007f210(&uStack_1b68);
                            uStack_1b68 = 0x1009c;
                            uStack_1b64 = 1;
                            uStack_1b4c = 2000;
                            uStack_1b62 = (undefined2)plVar35[0x15];
                            uStack_1b60 = *(undefined2 *)((longlong)plVar35 + 0xaa);
                            uStack_1b5e = *(undefined2 *)((longlong)plVar35 + 0xac);
                            plStack_1b48 = plVar35;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faf6e;
                            plStack_1b40 = plVar28;
                            FUN_1400e5250(0x142505cd0,&pppppuStack_19a0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faf7b;
                            FUN_140070e80(&pppppuStack_19a0);
                          }
                        }
                        if (cVar12 == '\0') {
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413faf8e;
                          alert_producer_13fe660(plVar35,lVar22);
                          cVar12 = '\x01';
                        }
                        if ((*(byte *)(plVar32 + 0x12) & 0x10) != 0) {
                          plVar34 = (longlong *)plVar28[0xda];
                          plStack_1ba0 = (longlong *)plVar28[0xdb];
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fafc1;
                          plStack_1ba8 = plVar34;
                          pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,auStack_1bb8);
                          cVar13 = *pcVar19;
                          while (cVar13 < '\0') {
                            puVar6 = (undefined2 *)*plVar34;
                            if ((*(byte *)(puVar6 + 0xd) & 1) != 0) {
                              uVar4 = *(undefined4 *)(puVar6 + 2);
                              uVar2 = *puVar6;
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fafeb;
                              FUN_1413f7030(plVar35,uVar2,uVar4);
                            }
                            plVar34 = plVar34 + 1;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb007;
                            plStack_1ba8 = plVar34;
                            pcVar19 = (char *)func_0x000140070450(&plStack_1ba8,auStack_1bb8);
                            plVar33 = plStack_1b90;
                            cVar13 = *pcVar19;
                          }
                        }
                        uVar10 = uStack_1a34;
                        uVar37 = uStack_1a3c;
                        uStack_1a3c = uStack_1a3c & 0xffffff00;
                        uStack_1a34 = uStack_1a34 & 0xffffff00;
                        lVar20 = *plVar32;
                        *(ulonglong *)(&stack0xffffffffffffffe8 + lVar18) =
                             CONCAT44(uVar37,uStack_1a40) & 0xffffff00ffffffff;
                        *(ulonglong *)(&stack0xffffffffffffffe0 + lVar18) =
                             CONCAT44(uVar10,uStack_1a38) & 0xffffff00ffffffff;
                        pcVar5 = *(code **)(lVar20 + 0x20);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb04f;
                        (*pcVar5)(plVar32,plVar28);
                        if (plVar28 == plVar35) {
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb060;
                          func_0x000140073b40(&pppppuStack_19a0);
                          pppppuStack_19a0 = (undefined8 *****)CONCAT44(pppppuStack_19a0._4_4_,0x82)
                          ;
                          uStack_1998 = CONCAT44(0x19,(undefined4)uStack_1998);
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb083;
                          func_0x000141408f60(plVar28,&pppppuStack_19a0);
                        }
                        (&stack0x00000031)[lVar18] = 1;
                        iVar16 = *(int *)(&stack0x00000034 + lVar18);
                        plVar28 = plStack_1b78;
                        iVar17 = iStack_68;
                      }
                      iVar16 = iVar16 + 1;
                      *(int *)(&stack0x00000034 + lVar18) = iVar16;
                      plVar36 = plVar36 + 3;
                      plVar33 = plVar33 + 1;
                    } while (iVar16 < iVar17);
                    (&stack0x00000030)[lVar18] = cVar12;
                    plVar30 = plStack_1bb0;
                    plVar34 = plStack_1b00;
                    lVar20 = lStack_1b18;
                    plStack_1b90 = plVar33;
                  }
                }
              }
            }
          }
          pcVar5 = *(code **)*plVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb0eb;
          sVar14 = (*pcVar5)(plVar36);
          if (sVar14 == 9) {
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb106;
            cVar12 = func_0x00014007f460(0x1423b3120,0x94);
            plVar35 = plStack_1b88;
            lVar22 = lStack_1b98;
            if ((cVar12 != '\0') && (*(longlong *)(lStack_1b98 + 0x108) != 0)) {
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb12c;
              cVar12 = FUN_141394660(plStack_1b88);
              if (cVar12 == '\0') {
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb140;
                func_0x000140070cc0(&pppppuStack_19a0);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb14d;
                func_0x000140070cc0(&pppppuStack_19e0);
                (&stack0xffffffffffffffe0)[lVar18] = 1;
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb168;
                FUN_141346d40(plVar35,&pppppuStack_19e0,1,1);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb17b;
                FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb188;
                FUN_140070e80(&pppppuStack_19e0);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb19b;
                func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                if ((_DAT_1418be238 != 1) || (lVar25 = lVar22 + 0xf8, plVar35 != _DAT_142407590)) {
                  lVar25 = lVar22 + 0x118;
                }
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb1c7;
                func_0x0001400bb340(&pppppuStack_19a0,lVar25);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb1da;
                func_0x000140070b90(&pppppuStack_19a0,&UNK_141603844);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb1e3;
                func_0x00014007f210(&uStack_1b68);
                uStack_1b68 = 0x10094;
                uStack_1b64 = 1;
                uStack_1b4c = 2000;
                uStack_1b62 = (undefined2)plVar35[0x15];
                uStack_1b60 = *(undefined2 *)((longlong)plVar35 + 0xaa);
                uStack_1b5e = *(undefined2 *)((longlong)plVar35 + 0xac);
                plStack_1b48 = plVar35;
                plStack_1b40 = (longlong *)0x0;
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb23b;
                FUN_1400e5250(0x142505cd0,&pppppuStack_19a0,&uStack_1b68);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb248;
                FUN_140070e80(&pppppuStack_19a0);
              }
            }
            if ((&stack0x00000030)[lVar18] == '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb25d;
              alert_producer_13fe660(plVar35,lVar22,0);
              (&stack0x00000030)[lVar18] = 1;
            }
            *(undefined2 *)(&stack0xffffffffffffffe8 + lVar18) =
                 *(undefined2 *)((longlong)plVar35 + 0xac);
            *(undefined2 *)(&stack0xffffffffffffffe0 + lVar18) =
                 *(undefined2 *)((longlong)plVar35 + 0xaa);
            lVar22 = plVar35[0x15];
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb29c;
            FUN_14007f300(&DAT_1423f3970,auStack_1a78,auStack_1a74,(short)lVar22);
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb2bb;
            func_0x000140631490(_DAT_14250dfd8,plVar36,auStack_1a78[0],auStack_1a74[0]);
            (&stack0x00000031)[lVar18] = 1;
          }
          pcVar5 = *(code **)*plVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb2c9;
          sVar14 = (*pcVar5)(plVar36);
          plVar35 = plStack_1b88;
          lVar22 = lStack_1b98;
          if ((sVar14 == 6) && (_DAT_1418be238 != 0)) {
            plVar34 = (longlong *)plVar36[6];
            plVar30 = (longlong *)plVar36[5];
            plStack_1ba0 = plVar30;
            plStack_1b00 = plVar34;
            if ((longlong)plVar34 - (longlong)plVar30 >> 2 != 0) {
              for (; plVar28 = plStack_1a80, plVar36 = plStack_1b10, plVar32 = plStack_1ad0,
                  plStack_1ba0 = plVar30, plVar30 < plVar34;
                  plVar30 = (longlong *)((longlong)plVar30 + 4)) {
                pcVar5 = *(code **)**(undefined8 **)
                                     (*(longlong *)(lVar20 + 0x68) + (longlong)(int)*plVar30 * 8);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb329;
                sVar14 = (*pcVar5)();
                plVar32 = plStack_1b10;
                if ((sVar14 == 1) &&
                   (plVar28 = *(longlong **)
                               (*(longlong *)(lVar20 + 0x68) + (longlong)(int)*plVar30 * 8),
                   plStack_1b78 = plVar28, (int)plVar28[10] == 1)) {
                  plVar36 = alStack_1968;
                  plVar33 = alStack_6a8;
                  iVar16 = 0;
                  *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                  lVar20 = lStack_1b18;
                  if (0 < iStack_68) {
                    cVar12 = (&stack0x00000030)[lVar18];
                    iVar17 = iStack_68;
                    do {
                      if (((longlong *)*plVar33 == plVar28) && ((int)*plVar36 == 1)) {
                        plVar28 = (longlong *)plVar36[1];
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb3b5;
                        FUN_14137fd40(plVar28,auStack_1a5c);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb3c6;
                        cVar13 = func_0x00014007f460(0x1423b3120,0x94);
                        if ((cVar13 != '\0') && (*(longlong *)(lVar22 + 0x108) != 0)) {
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb3e5;
                          cVar13 = FUN_141394660(plVar35);
                          if (cVar13 == '\0') {
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb3f9;
                            func_0x000140070cc0(&pppppuStack_19a0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb406;
                            func_0x000140070cc0(&pppppuStack_19e0);
                            (&stack0xffffffffffffffe0)[lVar18] = 1;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb424;
                            FUN_141346d40(plVar35,&pppppuStack_19e0,1);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb437;
                            FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb444;
                            FUN_140070e80(&pppppuStack_19e0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb457;
                            func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                            if ((_DAT_1418be238 != 1) ||
                               (lVar20 = lVar22 + 0xf8, plVar35 != _DAT_142407590)) {
                              lVar20 = lVar22 + 0x118;
                            }
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb485;
                            func_0x0001400bb340(&pppppuStack_19a0,lVar20);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb498;
                            func_0x000140070b90(&pppppuStack_19a0,&UNK_141603844);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb4a1;
                            func_0x00014007f210(&uStack_1b68);
                            uStack_1b68 = 0x10094;
                            uStack_1b64 = 1;
                            uStack_1b4c = 2000;
                            uStack_1b62 = (undefined2)plVar35[0x15];
                            uStack_1b60 = *(undefined2 *)((longlong)plVar35 + 0xaa);
                            uStack_1b5e = *(undefined2 *)((longlong)plVar35 + 0xac);
                            plStack_1b48 = plVar35;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb4f8;
                            plStack_1b40 = plVar28;
                            FUN_1400e5250(0x142505cd0,&pppppuStack_19a0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb505;
                            FUN_140070e80(&pppppuStack_19a0);
                          }
                        }
                        if (cVar12 == '\0') {
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb518;
                          alert_producer_13fe660(plVar35,lVar22);
                          cVar12 = '\x01';
                        }
                        uVar10 = uStack_1a24;
                        uVar37 = uStack_1a2c;
                        uStack_1a2c = uStack_1a2c & 0xffffff00;
                        uStack_1a24 = uStack_1a24 & 0xffffff00;
                        lVar20 = *plVar32;
                        *(ulonglong *)(&stack0xffffffffffffffe8 + lVar18) =
                             CONCAT44(uVar37,uStack_1a30) & 0xffffff00ffffffff;
                        *(ulonglong *)(&stack0xffffffffffffffe0 + lVar18) =
                             CONCAT44(uVar10,uStack_1a28) & 0xffffff00ffffffff;
                        pcVar5 = *(code **)(lVar20 + 0x20);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb554;
                        (*pcVar5)(plVar32,plVar28);
                        (&stack0x00000031)[lVar18] = 1;
                        iVar16 = *(int *)(&stack0x00000034 + lVar18);
                        plVar28 = plStack_1b78;
                        iVar17 = iStack_68;
                      }
                      iVar16 = iVar16 + 1;
                      *(int *)(&stack0x00000034 + lVar18) = iVar16;
                      plVar36 = plVar36 + 3;
                      plVar33 = plVar33 + 1;
                    } while (iVar16 < iVar17);
                    (&stack0x00000030)[lVar18] = cVar12;
                    plVar30 = plStack_1ba0;
                    plVar34 = plStack_1b00;
                    lVar20 = lStack_1b18;
                  }
                }
              }
            }
          }
          pcVar5 = *(code **)*plVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb5b3;
          sVar14 = (*pcVar5)(plVar36);
          plVar35 = plStack_1b88;
          lVar22 = lStack_1b98;
          if (sVar14 == 4) {
            plVar34 = (longlong *)plVar36[6];
            plStack_1ba0 = (longlong *)plVar36[5];
            plStack_1b00 = plVar34;
            if ((longlong)plVar34 - (longlong)plStack_1ba0 >> 2 != 0) {
              plStack_1bb0 = (longlong *)((ulonglong)plStack_1bb0 & 0xffffffffffffff00);
              cVar12 = '\0';
              while (plVar30 = plStack_1ba0, plVar28 = plStack_1a80, plVar36 = plStack_1b10,
                    plVar32 = plStack_1ad0, plStack_1ba0 < plVar34) {
                if (cVar12 == '\0') {
                  plStack_1bb0 = (longlong *)CONCAT71(plStack_1bb0._1_7_,1);
                  plStack_1ba0 = (longlong *)((longlong)plStack_1ba0 + 4);
                  lVar20 = lStack_1b18;
                  cVar12 = '\x01';
                }
                else {
                  pcVar5 = *(code **)**(undefined8 **)
                                       (*(longlong *)(lVar20 + 0x68) +
                                       (longlong)(int)*plStack_1ba0 * 8);
                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb620;
                  sVar14 = (*pcVar5)();
                  plVar32 = plStack_1b10;
                  if ((sVar14 == 1) &&
                     (plVar28 = *(longlong **)
                                 (*(longlong *)(lVar20 + 0x68) + (longlong)(int)*plVar30 * 8),
                     plStack_1b78 = plVar28, ((int)plVar28[10] - 1U & 0xfffffffd) == 0)) {
                    plVar36 = alStack_1968;
                    plVar33 = alStack_6a8;
                    iVar16 = 0;
                    *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                    if (0 < iStack_68) {
                      cVar12 = (&stack0x00000030)[lVar18];
                      iVar17 = iStack_68;
                      do {
                        if (((longlong *)*plVar33 == plVar28) && ((int)*plVar36 == 1)) {
                          plVar28 = (longlong *)plVar36[1];
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb6a9;
                          FUN_14137fd40(plVar28,auStack_1a44);
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb6ba;
                          cVar13 = func_0x00014007f460(0x1423b3120,0x9c);
                          if ((cVar13 != '\0') && (*(longlong *)(lVar22 + 0x108) != 0)) {
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb6d9;
                            cVar13 = FUN_141394660(plVar35);
                            if (cVar13 == '\0') {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb6ed;
                              func_0x000140070cc0(&pppppuStack_19a0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb6fa;
                              func_0x000140070cc0(&pppppuStack_19e0);
                              (&stack0xffffffffffffffe0)[lVar18] = 1;
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb718;
                              FUN_141346d40(plVar35,&pppppuStack_19e0,1);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb72b;
                              FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb738;
                              FUN_140070e80(&pppppuStack_19e0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb74b;
                              func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                              if ((_DAT_1418be238 != 1) ||
                                 (lVar20 = lVar22 + 0xf8, plVar35 != _DAT_142407590)) {
                                lVar20 = lVar22 + 0x118;
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb779;
                              func_0x0001400bb340(&pppppuStack_19a0,lVar20);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb78c;
                              func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb798;
                              func_0x000140070cc0(&pppppuStack_19e0);
                              if ((_DAT_1418be238 == 1) && (plVar28 == _DAT_142407590)) {
                                puVar24 = &UNK_1416943f0;
                                if (plVar28 != plVar35) {
                                  puVar24 = &UNK_141607798;
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb7cc;
                                func_0x000140070bb0(&pppppuStack_19e0,puVar24);
                              }
                              else if (plVar28 == plVar35) {
                                uVar1 = *(undefined1 *)((longlong)plVar28 + 0x12e);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb7e6;
                                func_0x000140abe2a0(uVar1);
                              }
                              else {
                                (&stack0xffffffffffffffe0)[lVar18] = 1;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb7fe;
                                FUN_141346d40(plVar28,&pppppuStack_19e0,1);
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb811;
                              func_0x0001400bb340(&pppppuStack_19a0,&pppppuStack_19e0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb81e;
                              FUN_140070e80(&pppppuStack_19e0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb831;
                              func_0x000140070b90(&pppppuStack_19a0,&UNK_141603844);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb83a;
                              func_0x00014007f210(&uStack_1b68);
                              uStack_1b68 = 0x1009c;
                              uStack_1b64 = 1;
                              uStack_1b4c = 2000;
                              uStack_1b62 = (undefined2)plVar35[0x15];
                              uStack_1b60 = *(undefined2 *)((longlong)plVar35 + 0xaa);
                              uStack_1b5e = *(undefined2 *)((longlong)plVar35 + 0xac);
                              plStack_1b48 = plVar35;
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb891;
                              plStack_1b40 = plVar28;
                              FUN_1400e5250(0x142505cd0,&pppppuStack_19a0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb89e;
                              FUN_140070e80(&pppppuStack_19a0);
                            }
                          }
                          if (cVar12 == '\0') {
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb8b1;
                            alert_producer_13fe660(plVar35,lVar22);
                            cVar12 = '\x01';
                          }
                          uVar10 = uStack_1a14;
                          uVar37 = uStack_1a1c;
                          uStack_1a1c = uStack_1a1c & 0xffffff00;
                          uStack_1a14 = uStack_1a14 & 0xffffff00;
                          lVar20 = *plVar32;
                          *(ulonglong *)(&stack0xffffffffffffffe8 + lVar18) =
                               CONCAT44(uVar37,uStack_1a20) & 0xffffff00ffffffff;
                          *(ulonglong *)(&stack0xffffffffffffffe0 + lVar18) =
                               CONCAT44(uVar10,uStack_1a18) & 0xffffff00ffffffff;
                          pcVar5 = *(code **)(lVar20 + 0x20);
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb8ed;
                          (*pcVar5)(plVar32,plVar28);
                          (&stack0x00000031)[lVar18] = 1;
                          iVar16 = *(int *)(&stack0x00000034 + lVar18);
                          plVar28 = plStack_1b78;
                          iVar17 = iStack_68;
                        }
                        iVar16 = iVar16 + 1;
                        *(int *)(&stack0x00000034 + lVar18) = iVar16;
                        plVar36 = plVar36 + 3;
                        plVar33 = plVar33 + 1;
                      } while (iVar16 < iVar17);
                      (&stack0x00000030)[lVar18] = cVar12;
                      plVar30 = plStack_1ba0;
                      plVar34 = plStack_1b00;
                    }
                  }
                  plStack_1ba0 = (longlong *)((longlong)plVar30 + 4);
                  lVar20 = lStack_1b18;
                  cVar12 = (char)plStack_1bb0;
                }
              }
            }
          }
          pcVar5 = *(code **)*plVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb950;
          sVar14 = (*pcVar5)(plVar36);
          if (sVar14 == 10) {
            piVar7 = (int *)plVar36[6];
            piVar31 = (int *)plVar36[5];
            if ((longlong)piVar7 - (longlong)piVar31 >> 2 != 0) {
              for (; plVar36 = plStack_1b10, piVar31 < piVar7; piVar31 = piVar31 + 1) {
                pcVar5 = *(code **)**(undefined8 **)
                                     (*(longlong *)(lVar20 + 0x68) + (longlong)*piVar31 * 8);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb98e;
                sVar14 = (*pcVar5)();
                if (sVar14 == 0) {
                  puStack_19c0 = (undefined8 *)0x0;
                  puStack_19b8 = (undefined8 *)0x0;
                  puStack_19b0 = (undefined8 *)0x0;
                  plVar34 = *(longlong **)(*(longlong *)(lVar20 + 0x68) + (longlong)*piVar31 * 8);
                  plVar36 = alStack_1968;
                  plVar35 = alStack_6a8;
                  iVar16 = 0;
                  plStack_1bb0 = (longlong *)((ulonglong)plStack_1bb0 & 0xffffffff00000000);
                  plStack_1ba0 = plVar34;
                  if (0 < iStack_68) {
                    do {
                      if (((longlong *)*plVar35 == plVar34) && ((int)*plVar36 == 4)) {
                        puVar27 = (undefined8 *)plVar36[1];
                        pcVar5 = *(code **)*puVar27;
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb9ef;
                        sVar14 = (*pcVar5)(puVar27);
                        if (sVar14 != 0x17) {
                          pcVar5 = *(code **)*puVar27;
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fb9fd;
                          (*pcVar5)(puVar27);
                        }
                        plVar34 = plStack_1ba0;
                        iVar16 = (int)plStack_1bb0;
                      }
                      iVar16 = iVar16 + 1;
                      plStack_1bb0 = (longlong *)CONCAT44(plStack_1bb0._4_4_,iVar16);
                      plVar36 = plVar36 + 3;
                      plVar35 = plVar35 + 1;
                    } while (iVar16 < iStack_68);
                  }
                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fba2c;
                  FUN_1400681a0(&puStack_19c0);
                  lVar20 = lStack_1b18;
                }
              }
            }
          }
          pcVar5 = *(code **)*plVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fba46;
          sVar14 = (*pcVar5)(plVar36);
          if (sVar14 == 2) {
            plVar35 = (longlong *)plVar36[6];
            plVar34 = (longlong *)plVar36[5];
            plVar30 = plStack_1b88;
            plStack_1b78 = plVar34;
            plStack_1b00 = plVar35;
            if ((longlong)plVar35 - (longlong)plVar34 >> 2 != 0) {
              for (; lVar20 = lStack_1b18, plVar28 = plStack_1a80, plVar36 = plStack_1b10,
                  plVar32 = plStack_1ad0, plStack_1b78 = plVar34, plVar34 < plVar35;
                  plVar34 = (longlong *)((longlong)plVar34 + 4)) {
                pcVar5 = *(code **)**(undefined8 **)
                                     (*(longlong *)(lStack_1b18 + 0x68) +
                                     (longlong)(int)*plVar34 * 8);
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fba94;
                sVar14 = (*pcVar5)();
                lVar22 = lStack_1b98;
                if (sVar14 == 0) {
                  puStack_19c0 = (undefined8 *)0x0;
                  puStack_19b8 = (undefined8 *)0x0;
                  puVar21 = (undefined8 *)0x0;
                  puStack_19b0 = (undefined8 *)0x0;
                  plVar36 = *(longlong **)
                             (*(longlong *)(lVar20 + 0x68) + (longlong)(int)*plVar34 * 8);
                  plVar32 = alStack_1968;
                  plVar28 = alStack_6a8;
                  *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                  puVar27 = (undefined8 *)0x0;
                  puVar29 = puStack_19c0;
                  puVar38 = puVar21;
                  plStack_1bb0 = plVar28;
                  plStack_1ba8 = plVar32;
                  plStack_1b90 = plVar36;
                  if (0 < iStack_68) {
                    do {
                      iVar16 = (int)puVar21;
                      if (((longlong *)*plVar28 == plVar36) && ((int)*plVar32 == 4)) {
                        plVar36 = (longlong *)plVar32[1];
                        pcVar5 = *(code **)*plVar36;
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbb1f;
                        plStack_1bb0 = plVar28;
                        plStack_1ba8 = plVar32;
                        sVar14 = (*pcVar5)(plVar36);
                        if (sVar14 == 0x17) {
LAB_1413fbb38:
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbb4a;
                          plStack_1ba0 = (longlong *)FUN_140cdf970(plVar36);
                          plVar28 = plStack_1bb0;
                          if (plStack_1ba0 != (longlong *)0x0) {
                            uStack_1ae0 = 0x8ad0;
                            if ((*(uint *)(plStack_1ba0 + 0x22) & 0x2000000) == 0) {
                              uStack_1ae0 = (undefined2)plStack_1ba0[0x15];
                              uStack_1aa8 = *(undefined2 *)((longlong)plStack_1ba0 + 0xaa);
                              uStack_1aa4 = *(undefined2 *)((longlong)plStack_1ba0 + 0xac);
                              plVar35 = plStack_1ba0;
                            }
                            else {
                              puVar21 = (undefined8 *)plStack_1ba0[0x3c];
                              for (puVar29 = (undefined8 *)plStack_1ba0[0x3b];
                                  plVar32 = plStack_1ba8, plVar35 = plStack_1ba0, puVar29 < puVar21;
                                  puVar29 = puVar29 + 1) {
                                pcVar5 = *(code **)(*(longlong *)*puVar29 + 0x10);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbb8e;
                                iVar16 = (*pcVar5)();
                                if (iVar16 == 0xb) {
                                  pcVar5 = *(code **)(*(longlong *)*puVar29 + 0x18);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbb9c;
                                  lVar20 = (*pcVar5)();
                                  if (lVar20 != 0) {
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbbc1;
                                    FUN_140ca3790(lVar20);
                                    plVar32 = plStack_1ba8;
                                    plVar35 = plStack_1ba0;
                                    break;
                                  }
                                }
                              }
                            }
                            plStack_1ba0 = plVar36;
                            if (puVar27 == puVar38) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbc1f;
                              FUN_1400bc360(&puStack_19c0);
                              puVar38 = puStack_19b0;
                            }
                            else {
                              *puVar27 = plVar36;
                              puStack_19b8 = puVar27 + 1;
                            }
                            puVar27 = puStack_19b8;
                            *(int *)plVar32 = 0xc;
                            (&stack0x00000031)[lVar18] = 1;
                            if ((&stack0x00000030)[lVar18] == '\0') {
                              if (_DAT_1418be238 == 0) {
                                bVar9 = DAT_1423b3370 & 0x70;
                              }
                              else {
                                bVar9 = DAT_1423b3370 & 8;
                              }
                              if ((bVar9 != 0) && (*(longlong *)(lVar22 + 0x108) != 0)) {
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbc7d;
                                cVar12 = FUN_141394660(plVar30);
                                if (cVar12 == '\0') {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbc91;
                                  func_0x000140070cc0(&pppppuStack_19e0);
                                  (&stack0xffffffffffffffe0)[lVar18] = 1;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbcaf;
                                  FUN_141346d40(plVar30,&pppppuStack_19e0,1);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbcbb;
                                  func_0x000140070cc0(&pppppuStack_19a0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbccf;
                                  FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbce2;
                                  func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                                  if ((_DAT_1418be238 != 1) ||
                                     (lVar20 = lVar22 + 0xf8, plVar30 != _DAT_142407590)) {
                                    lVar20 = lVar22 + 0x118;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbd0e;
                                  func_0x0001400bb340(&pppppuStack_19a0,lVar20);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbd21;
                                  func_0x000140070b90(&pppppuStack_19a0,&DAT_1416096b8);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbd2a;
                                  func_0x00014007f210(&uStack_1b68);
                                  uStack_1b68 = 0x30094;
                                  uStack_1b64 = 1;
                                  uStack_1b4c = 2000;
                                  uStack_1b62 = (undefined2)plVar30[0x15];
                                  uStack_1b60 = *(undefined2 *)((longlong)plVar30 + 0xaa);
                                  uStack_1b5e = *(undefined2 *)((longlong)plVar30 + 0xac);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbd81;
                                  plStack_1b48 = plVar30;
                                  plStack_1b40 = plVar35;
                                  FUN_1400e5250(0x142505cd0,&pppppuStack_19a0,&uStack_1b68);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbd8e;
                                  FUN_140070e80(&pppppuStack_19a0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbd9b;
                                  FUN_140070e80(&pppppuStack_19e0);
                                }
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbda9;
                              alert_producer_13fe660(plVar30);
                              (&stack0x00000030)[lVar18] = 1;
                            }
                            if (_DAT_1418be238 == 0) {
                              bVar9 = DAT_1423b3374 & 0x70;
                            }
                            else {
                              bVar9 = DAT_1423b3374 & 8;
                            }
                            plVar28 = plStack_1bb0;
                            if ((bVar9 != 0) && (*(longlong *)(lVar22 + 0x1c8) != 0)) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbde8;
                              cVar12 = FUN_141394660(plVar35);
                              plVar28 = plStack_1bb0;
                              if (cVar12 == '\0') {
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbdfc;
                                func_0x000140070cc0(&pppppuStack_19e0);
                                (&stack0xffffffffffffffe0)[lVar18] = 1;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbe1a;
                                FUN_141346d40(plVar35,&pppppuStack_19e0,1);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbe26;
                                func_0x000140070cc0(&pppppuStack_19a0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbe3a;
                                FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbe4d;
                                func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                                if ((_DAT_1418be238 != 1) ||
                                   (lVar20 = lVar22 + 0x198, plVar35 != _DAT_142407590)) {
                                  lVar20 = lVar22 + 0x1b8;
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbe79;
                                func_0x0001400bb340(&pppppuStack_19a0,lVar20);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbe8c;
                                func_0x000140070b90(&pppppuStack_19a0,&DAT_1416096b8);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbe95;
                                func_0x00014007f210(&uStack_1b68);
                                uStack_1b68 = 0x30095;
                                uStack_1b64 = 1;
                                uStack_1b4c = 2000;
                                uStack_1b62 = uStack_1ae0;
                                uStack_1b60 = uStack_1aa8;
                                uStack_1b5e = uStack_1aa4;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbee6;
                                plStack_1b48 = plVar30;
                                plStack_1b40 = plVar35;
                                FUN_1400e5250(0x142505cd0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbef3;
                                FUN_140070e80(&pppppuStack_19a0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbf00;
                                FUN_140070e80(&pppppuStack_19e0);
                                plVar28 = plStack_1bb0;
                              }
                            }
                          }
                        }
                        else {
                          pcVar5 = *(code **)*plVar36;
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbb2e;
                          sVar14 = (*pcVar5)(plVar36);
                          if (sVar14 == 0x2e) goto LAB_1413fbb38;
                        }
                        iVar16 = *(int *)(&stack0x00000034 + lVar18);
                        plVar36 = plStack_1b90;
                      }
                      uVar37 = iVar16 + 1;
                      puVar21 = (undefined8 *)(ulonglong)uVar37;
                      *(uint *)(&stack0x00000034 + lVar18) = uVar37;
                      plVar32 = plVar32 + 3;
                      plVar28 = plVar28 + 1;
                      puVar29 = puStack_19c0;
                      plStack_1bb0 = plVar28;
                      plStack_1ba8 = plVar32;
                      plVar34 = plStack_1b78;
                    } while ((int)uVar37 < iStack_68);
                  }
                  for (; puVar29 != puVar27; puVar29 = puVar29 + 1) {
                    cVar12 = '\x01';
                    if (puVar29 < puVar27) {
                      cVar12 = -1;
                    }
                    if (-1 < cVar12) break;
                    plVar32 = (longlong *)*puVar29;
                    plStack_1ba0 = plVar32;
                    if (plVar32 != (longlong *)0x0) {
                      if ((*(uint *)(plVar32 + 2) & 0x100000) == 0) {
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbf74;
                        FUN_140c7b1e0(plVar32,0);
                        if ((int)plVar32[10] != -1) {
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbf82;
                          FUN_140ce00d0(plVar32);
                        }
                        *(uint *)(plVar32 + 2) = *(uint *)(plVar32 + 2) & 0x7fffffff;
                        pcVar5 = *(code **)(*plVar32 + 0x330);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbf95;
                        (*pcVar5)(plVar32);
                      }
                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbfac;
                      FUN_140288d60(0x1424085c0);
                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbfb5;
                      FUN_140c7f280(plStack_1ba0);
                    }
                  }
                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbfc7;
                  FUN_1400681a0(&puStack_19c0);
                  plVar35 = plStack_1b00;
                  plVar30 = plStack_1b88;
                }
              }
            }
          }
          pcVar5 = *(code **)*plVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fbff4;
          sVar14 = (*pcVar5)(plVar36);
          lVar20 = lStack_1b18;
          if ((sVar14 == 7) && (1 < (ulonglong)(plVar36[6] - plVar36[5] >> 2))) {
            puVar27 = *(undefined8 **)
                       (*(longlong *)(lStack_1b18 + 0x68) + (longlong)*(int *)plVar36[5] * 8);
            pcVar5 = *(code **)*puVar27;
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc02e;
            sVar14 = (*pcVar5)(puVar27);
            if (sVar14 == 1) {
              if (*(int *)(puVar27 + 10) == 1) {
LAB_1413fc061:
                auStack_1ae8[0] = 0x8ad0;
                if ((*(uint *)(plStack_1b88 + 0x22) & 0x2000000) == 0) {
                  auStack_1ae8[0] = (undefined2)plStack_1b88[0x15];
                  auStack_1a94[0] = *(undefined2 *)((longlong)plStack_1b88 + 0xaa);
                  auStack_1a98[0] = *(ushort *)((longlong)plStack_1b88 + 0xac);
                }
                else {
                  puVar29 = (undefined8 *)plStack_1b88[0x3c];
                  for (puVar27 = (undefined8 *)plStack_1b88[0x3b]; puVar27 < puVar29;
                      puVar27 = puVar27 + 1) {
                    pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x10);
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc096;
                    iVar16 = (*pcVar5)();
                    if (iVar16 == 0xb) {
                      pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x18);
                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc0a4;
                      lVar20 = (*pcVar5)();
                      if (lVar20 != 0) {
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc0c9;
                        FUN_140ca3790(lVar20,auStack_1ae8,auStack_1a94,auStack_1a98);
                        break;
                      }
                    }
                  }
                }
                plVar30 = plStack_1b88;
                lVar20 = lStack_1b98;
                plStack_1bb0 = (longlong *)((ulonglong)plStack_1bb0 & 0xffffffffffffff00);
                plVar35 = (longlong *)plVar36[5];
                plVar34 = (longlong *)plVar36[6];
                cVar12 = '\0';
                plStack_1ba0 = plVar34;
                while (lVar22 = lStack_1b18, plVar28 = plStack_1a80, plVar36 = plStack_1b10,
                      plVar32 = plStack_1ad0, plStack_1b78 = plVar35, plVar35 < plVar34) {
                  if (cVar12 == '\0') {
                    plStack_1bb0 = (longlong *)CONCAT71(plStack_1bb0._1_7_,1);
                    plVar35 = (longlong *)((longlong)plVar35 + 4);
                    cVar12 = '\x01';
                  }
                  else {
                    pcVar5 = *(code **)**(undefined8 **)
                                         (*(longlong *)(lStack_1b18 + 0x68) +
                                         (longlong)(int)*plVar35 * 8);
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc13b;
                    sVar14 = (*pcVar5)();
                    plVar32 = plStack_1b10;
                    if ((sVar14 == 1) &&
                       (plVar28 = *(longlong **)
                                   (*(longlong *)(lVar22 + 0x68) + (longlong)(int)*plVar35 * 8),
                       plStack_1b00 = plVar28, (int)plVar28[10] == 1)) {
                      plVar36 = alStack_1968;
                      plVar33 = alStack_6a8;
                      iVar16 = 0;
                      *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                      plStack_1ba8 = plVar36;
                      plStack_1b90 = plVar33;
                      if (0 < iStack_68) {
                        cVar12 = (&stack0x00000030)[lVar18];
                        iVar17 = iStack_68;
                        do {
                          if (((longlong *)*plVar33 == plVar28) && ((int)*plVar36 == 1)) {
                            plVar28 = (longlong *)plVar36[1];
                            auStack_1ae4[0] = 0x8ad0;
                            plStack_1ba8 = plVar36;
                            plStack_1b90 = plVar33;
                            if ((*(uint *)(plVar28 + 0x22) & 0x2000000) == 0) {
                              auStack_1ae4[0] = (undefined2)plVar28[0x15];
                              auStack_1aa0[0] = *(undefined2 *)((longlong)plVar28 + 0xaa);
                              auStack_1a9c[0] = *(undefined2 *)((longlong)plVar28 + 0xac);
                            }
                            else {
                              puVar29 = (undefined8 *)plVar28[0x3c];
                              for (puVar27 = (undefined8 *)plVar28[0x3b]; puVar27 < puVar29;
                                  puVar27 = puVar27 + 1) {
                                pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x10);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc1de;
                                iVar16 = (*pcVar5)();
                                if (iVar16 == 0xb) {
                                  pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x18);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc1ec;
                                  lVar22 = (*pcVar5)();
                                  if (lVar22 != 0) {
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc211;
                                    FUN_140ca3790(lVar22,auStack_1ae4,auStack_1aa0,auStack_1a9c);
                                    break;
                                  }
                                }
                              }
                            }
                            plVar33 = plStack_1b90;
                            plVar36 = plStack_1ba8;
                            if (cVar12 == '\0') {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc233;
                              cVar12 = func_0x00014007f460(0x1423b3120,0x94);
                              if ((cVar12 != '\0') && (*(longlong *)(lVar20 + 0x108) != 0)) {
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc252;
                                cVar12 = FUN_141394660(plVar30);
                                if (cVar12 == '\0') {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc266;
                                  func_0x000140070cc0(&pppppuStack_19e0);
                                  (&stack0xffffffffffffffe0)[lVar18] = 1;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc284;
                                  FUN_141346d40(plVar30,&pppppuStack_19e0,1,1);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc290;
                                  func_0x000140070cc0(&pppppuStack_19a0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc2a4;
                                  FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc2b7;
                                  func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                                  if ((_DAT_1418be238 != 1) ||
                                     (lVar22 = lVar20 + 0xf8, plVar30 != _DAT_142407590)) {
                                    lVar22 = lVar20 + 0x118;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc2e5;
                                  func_0x0001400bb340(&pppppuStack_19a0,lVar22);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc2f8;
                                  func_0x000140070b90(&pppppuStack_19a0,&DAT_1416096b8);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc301;
                                  func_0x00014007f210(&uStack_1b68);
                                  uStack_1b68 = 0x30094;
                                  uStack_1b64 = 1;
                                  uStack_1b4c = 2000;
                                  uStack_1b62 = (undefined2)plVar30[0x15];
                                  uStack_1b60 = *(undefined2 *)((longlong)plVar30 + 0xaa);
                                  uStack_1b5e = *(undefined2 *)((longlong)plVar30 + 0xac);
                                  plStack_1b48 = plVar30;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc358;
                                  plStack_1b40 = plVar28;
                                  FUN_1400e5250(0x142505cd0,&pppppuStack_19a0,&uStack_1b68);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc365;
                                  FUN_140070e80(&pppppuStack_19a0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc372;
                                  FUN_140070e80(&pppppuStack_19e0);
                                }
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc380;
                              alert_producer_13fe660(plVar30,lVar20,plVar28);
                              cVar12 = '\x01';
                            }
                            if (_DAT_1418be238 == 0) {
                              bVar9 = DAT_1423b3374 & 0x70;
                            }
                            else {
                              bVar9 = DAT_1423b3374 & 8;
                            }
                            if ((bVar9 != 0) && (*(longlong *)(lVar20 + 0x1c8) != 0)) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc3ed;
                              cVar13 = FUN_141394660(plVar28);
                              if (cVar13 == '\0') {
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc401;
                                func_0x000140070cc0(&pppppuStack_19e0);
                                (&stack0xffffffffffffffe0)[lVar18] = 1;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc41f;
                                FUN_141346d40(plVar28,&pppppuStack_19e0,1,1);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc42b;
                                func_0x000140070cc0(&pppppuStack_19a0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc43f;
                                FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc452;
                                func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                                if ((_DAT_1418be238 != 1) ||
                                   (lVar22 = lVar20 + 0x198, plVar28 != _DAT_142407590)) {
                                  lVar22 = lVar20 + 0x1b8;
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc480;
                                func_0x0001400bb340(&pppppuStack_19a0,lVar22);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc493;
                                func_0x000140070b90(&pppppuStack_19a0,&DAT_1416096b8);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc49c;
                                func_0x00014007f210(&uStack_1b68);
                                uStack_1b68 = 0x30095;
                                uStack_1b64 = 1;
                                uStack_1b4c = 2000;
                                uStack_1b62 = auStack_1ae4[0];
                                uStack_1b60 = auStack_1aa0[0];
                                uStack_1b5e = auStack_1a9c[0];
                                plStack_1b48 = plVar30;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc4ed;
                                plStack_1b40 = plVar28;
                                FUN_1400e5250(0x142505cd0,&pppppuStack_19a0,&uStack_1b68);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc4fa;
                                FUN_140070e80(&pppppuStack_19a0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc507;
                                FUN_140070e80(&pppppuStack_19e0);
                              }
                            }
                            *(undefined4 *)(&stack0xffffffffffffffe0 + lVar18) =
                                 *(undefined4 *)((longlong)plVar32 + 0x8c);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc52d;
                            FUN_141412ce0(plVar28,auStack_1ae8[0]);
                            (&stack0x00000031)[lVar18] = 1;
                            iVar16 = *(int *)(&stack0x00000034 + lVar18);
                            plVar28 = plStack_1b00;
                            iVar17 = iStack_68;
                          }
                          iVar16 = iVar16 + 1;
                          *(int *)(&stack0x00000034 + lVar18) = iVar16;
                          plVar36 = plVar36 + 3;
                          plVar33 = plVar33 + 1;
                        } while (iVar16 < iVar17);
                        (&stack0x00000030)[lVar18] = cVar12;
                        plVar35 = plStack_1b78;
                        plVar34 = plStack_1ba0;
                        plStack_1ba8 = plVar36;
                        plStack_1b90 = plVar33;
                      }
                    }
                    plVar35 = (longlong *)((longlong)plVar35 + 4);
                    cVar12 = (char)plStack_1bb0;
                  }
                }
                goto LAB_1413fc587;
              }
            }
            else {
              pcVar5 = *(code **)*puVar27;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc048;
              sVar14 = (*pcVar5)(puVar27);
              if ((sVar14 == 3) && (*(int *)(puVar27 + 10) - 4U < 2)) goto LAB_1413fc061;
            }
          }
          else {
LAB_1413fc587:
            pcVar5 = *(code **)*plVar36;
            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc590;
            sVar14 = (*pcVar5)(plVar36);
            lVar20 = lStack_1b18;
            if ((sVar14 == 8) && (plVar36[6] - plVar36[5] >> 2 != 0)) {
              uVar37 = 0;
              puVar27 = *(undefined8 **)
                         (*(longlong *)(lStack_1b18 + 0x68) + (longlong)*(int *)plVar36[5] * 8);
              pcVar5 = *(code **)*puVar27;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc5cc;
              sVar14 = (*pcVar5)(puVar27);
              if (sVar14 == 1) {
                if (*(int *)(puVar27 + 10) == 1) goto LAB_1413fc609;
              }
              else {
                pcVar5 = *(code **)*puVar27;
                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc5e6;
                sVar14 = (*pcVar5)(puVar27);
                if (sVar14 == 3) {
                  if (*(int *)(puVar27 + 10) == 6) {
                    uVar37 = *(uint *)(puVar27 + 0xf);
                  }
                  else {
                    uVar37 = 0;
                    if (1 < *(int *)(puVar27 + 10) - 4U) goto LAB_1413fe1ee;
                  }
LAB_1413fc609:
                  auStack_1b04[0] = 0x8ad0;
                  if ((*(uint *)(plStack_1b88 + 0x22) & 0x2000000) == 0) {
                    auStack_1b04[0] = (undefined2)plStack_1b88[0x15];
                    auStack_1af0[0] = *(undefined2 *)((longlong)plStack_1b88 + 0xaa);
                    auStack_1aec[0] = *(undefined2 *)((longlong)plStack_1b88 + 0xac);
                  }
                  else {
                    puVar29 = (undefined8 *)plStack_1b88[0x3c];
                    for (puVar27 = (undefined8 *)plStack_1b88[0x3b]; puVar27 < puVar29;
                        puVar27 = puVar27 + 1) {
                      pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x10);
                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc63e;
                      iVar16 = (*pcVar5)();
                      if (iVar16 == 0xb) {
                        pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x18);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc64c;
                        lVar20 = (*pcVar5)();
                        if (lVar20 != 0) {
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc66b;
                          FUN_140ca3790(lVar20,auStack_1b04,auStack_1af0,auStack_1aec);
                          break;
                        }
                      }
                    }
                  }
                  plVar35 = plStack_1b88;
                  if (0 < (int)uVar37) {
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc6a1;
                    FUN_140a4ead0(plStack_1b88,uVar37 & 0xffff);
                    if (0 < _DAT_142153e80) {
                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc6b0;
                      iVar16 = FUN_140073560();
                      lVar20 = (longlong)iVar16 * 0xc;
                      auStack_1b04[0] = *(undefined2 *)(&DAT_141bd5a80 + lVar20);
                      auStack_1af0[0] = *(undefined2 *)(&DAT_141bd5a82 + lVar20);
                      auStack_1aec[0] = *(undefined2 *)(&DAT_141bd5a84 + lVar20);
                    }
                  }
                  lVar20 = lStack_1b98;
                  if ((&stack0x00000030)[lVar18] == '\0') {
                    if (_DAT_1418be238 == 0) {
                      bVar9 = DAT_1423b3370 & 0x70;
                    }
                    else {
                      bVar9 = DAT_1423b3370 & 8;
                    }
                    if ((bVar9 != 0) && (*(longlong *)(lStack_1b98 + 0x108) != 0)) {
                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc8a8;
                      cVar12 = FUN_141394660(plVar35);
                      if (cVar12 == '\0') {
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc8bc;
                        func_0x000140070cc0(&pppppuStack_19e0);
                        (&stack0xffffffffffffffe0)[lVar18] = 1;
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc8da;
                        FUN_141346d40(plVar35,&pppppuStack_19e0,1,1);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc8e6;
                        func_0x000140070cc0(&pppppuStack_19a0);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc8fa;
                        FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc90d;
                        func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                        if ((_DAT_1418be238 != 1) ||
                           (lVar22 = lVar20 + 0xf8, plVar35 != _DAT_142407590)) {
                          lVar22 = lVar20 + 0x118;
                        }
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc939;
                        func_0x0001400bb340(&pppppuStack_19a0,lVar22);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc94c;
                        func_0x000140070b90(&pppppuStack_19a0,&DAT_1416096b8);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc955;
                        func_0x00014007f210(&uStack_1b68);
                        uStack_1b68 = 0x30094;
                        uStack_1b64 = 1;
                        uStack_1b4c = 2000;
                        uStack_1b62 = (undefined2)plVar35[0x15];
                        uStack_1b60 = *(undefined2 *)((longlong)plVar35 + 0xaa);
                        uStack_1b5e = *(undefined2 *)((longlong)plVar35 + 0xac);
                        plStack_1b48 = plVar35;
                        plStack_1b40 = (longlong *)0x0;
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc9ad;
                        FUN_1400e5250(0x142505cd0,&pppppuStack_19a0,&uStack_1b68);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc9ba;
                        FUN_140070e80(&pppppuStack_19a0);
                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc9c7;
                        FUN_140070e80(&pppppuStack_19e0);
                      }
                    }
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc71d;
                    alert_producer_13fe660(plVar35,lVar20,0);
                    (&stack0x00000030)[lVar18] = 1;
                  }
                  *(undefined2 *)(&stack0xfffffffffffffff0 + lVar18) = auStack_1aec[0];
                  *(undefined2 *)(&stack0xffffffffffffffe8 + lVar18) = auStack_1af0[0];
                  *(undefined2 *)(&stack0xffffffffffffffe0 + lVar18) = auStack_1b04[0];
                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc756;
                  FUN_1406305e0(&DAT_1423f3970,plVar35,plVar36,piStack_1a50);
                  (&stack0x00000031)[lVar18] = 1;
                  goto LAB_1413fc75b;
                }
              }
            }
            else {
LAB_1413fc75b:
              pcVar5 = *(code **)*plVar36;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc764;
              sVar14 = (*pcVar5)(plVar36);
              plVar35 = plStack_1b88;
              lVar20 = lStack_1b98;
              if ((sVar14 == 0xb) &&
                 (plVar34 = (longlong *)plVar36[5], plStack_1ba0 = plVar34,
                 plVar36[6] - (longlong)plVar34 >> 2 != 0)) {
                plVar30 = (longlong *)plVar36[6];
                plStack_1b90 = plVar30;
                for (; lVar22 = lStack_1b18, plVar28 = plStack_1a80, plVar32 = plStack_1ad0,
                    plStack_1ba0 = plVar34, plVar34 < plVar30;
                    plVar34 = (longlong *)((longlong)plVar34 + 4)) {
                  pcVar5 = *(code **)**(undefined8 **)
                                       (*(longlong *)(lStack_1b18 + 0x68) +
                                       (longlong)(int)*plVar34 * 8);
                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc7bd;
                  sVar14 = (*pcVar5)();
                  if ((sVar14 == 1) &&
                     (plVar32 = *(longlong **)
                                 (*(longlong *)(lVar22 + 0x68) + (longlong)(int)*plVar34 * 8),
                     plStack_1ba8 = plVar32, (int)plVar32[10] == 1)) {
                    plStack_1b78 = alStack_1968;
                    plStack_1b00 = alStack_6a8;
                    iVar16 = 0;
                    *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                    if (0 < iStack_68) {
                      cVar12 = (&stack0x00000030)[lVar18];
                      do {
                        if (((longlong *)*plStack_1b00 == plVar32) && ((int)*plStack_1b78 == 1)) {
                          plVar32 = (longlong *)plStack_1b78[1];
                          auStack_1ad8[0] = 0x8ad0;
                          if ((*(uint *)(plVar32 + 0x22) & 0x2000000) == 0) {
                            auStack_1ad8[0] = (undefined2)plVar32[0x15];
                            auStack_1a90[0] = *(undefined2 *)((longlong)plVar32 + 0xaa);
                            uStack_1a8c = *(undefined2 *)((longlong)plVar32 + 0xac);
                          }
                          else {
                            puVar29 = (undefined8 *)plVar32[0x3c];
                            for (puVar27 = (undefined8 *)plVar32[0x3b]; puVar27 < puVar29;
                                puVar27 = puVar27 + 1) {
                              pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x10);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc864;
                              iVar16 = (*pcVar5)();
                              if (iVar16 == 0xb) {
                                pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x18);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc872;
                                lVar22 = (*pcVar5)();
                                if (lVar22 != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fc9e6;
                                  FUN_140ca3790(lVar22,auStack_1ad8,auStack_1a90);
                                  break;
                                }
                              }
                            }
                          }
                          if (cVar12 == '\0') {
                            if (_DAT_1418be238 == 0) {
                              bVar9 = DAT_1423b3370 & 0x70;
                            }
                            else {
                              bVar9 = DAT_1423b3370 & 8;
                            }
                            if ((bVar9 != 0) && (*(longlong *)(lVar20 + 0x108) != 0)) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fca55;
                              cVar12 = FUN_141394660(plVar35);
                              if (cVar12 == '\0') {
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fca69;
                                func_0x000140070cc0(&pppppuStack_19e0);
                                (&stack0xffffffffffffffe0)[lVar18] = 1;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fca84;
                                FUN_141346d40(plVar35,&pppppuStack_19e0,1);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fca90;
                                func_0x000140070cc0(&pppppuStack_19a0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcaa4;
                                FUN_140070bd0(&pppppuStack_19a0,&pppppuStack_19e0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcab7;
                                func_0x000140070b90(&pppppuStack_19a0,&UNK_1416039f0);
                                if ((_DAT_1418be238 != 1) ||
                                   (lVar22 = lVar20 + 0xf8, plVar35 != _DAT_142407590)) {
                                  lVar22 = lVar20 + 0x118;
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcae3;
                                func_0x0001400bb340(&pppppuStack_19a0,lVar22);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcaf6;
                                func_0x000140070b90(&pppppuStack_19a0,&DAT_1416096b8);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcaff;
                                func_0x00014007f210(&uStack_1b68);
                                uStack_1b68 = 0x30094;
                                uStack_1b64 = 1;
                                uStack_1b4c = 2000;
                                uStack_1b62 = (undefined2)plVar35[0x15];
                                uStack_1b60 = *(undefined2 *)((longlong)plVar35 + 0xaa);
                                uStack_1b5e = *(undefined2 *)((longlong)plVar35 + 0xac);
                                plStack_1b48 = plVar35;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcb59;
                                plStack_1b40 = plVar32;
                                FUN_1400e5250(0x142505cd0,&pppppuStack_19a0,&uStack_1b68);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcb66;
                                FUN_140070e80(&pppppuStack_19a0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcb73;
                                FUN_140070e80(&pppppuStack_19e0);
                              }
                            }
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcb81;
                            alert_producer_13fe660(plVar35,lVar20,plVar32);
                            cVar12 = '\x01';
                          }
                          if (_DAT_1418be238 == 0) {
                            bVar9 = DAT_1423b3374 & 0x70;
                          }
                          else {
                            bVar9 = DAT_1423b3374 & 8;
                          }
                          if ((bVar9 != 0) && (*(longlong *)(lVar20 + 0x1c8) != 0)) {
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcbbe;
                            cVar13 = FUN_141394660(plVar32);
                            if (cVar13 == '\0') {
                              uStack_19d8 = 0;
                              uStack_19d0 = 0;
                              uStack_19c8 = 0xf;
                              pppppuStack_19e0 = (undefined8 ******)0x0;
                              (&stack0xffffffffffffffe0)[lVar18] = 1;
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcc06;
                              FUN_141346d40(plVar32,&pppppuStack_19e0,1);
                              puStack_19b8 = (undefined8 *)0x0;
                              puStack_19b0 = (undefined8 *)0x0;
                              uStack_19a8 = 0xf;
                              puStack_19c0 = (undefined8 *)0x0;
                              ppppppuVar23 = &pppppuStack_19e0;
                              if (0xf < uStack_19c8) {
                                ppppppuVar23 = (undefined8 ******)pppppuStack_19e0;
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcc57;
                              FUN_140070f00(&puStack_19c0,ppppppuVar23,uStack_19d0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcc6d;
                              FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                              if ((_DAT_1418be238 != 1) ||
                                 (lVar22 = lVar20 + 0x198, plVar32 != _DAT_142407590)) {
                                lVar22 = lVar20 + 0x1b8;
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcc99;
                              func_0x0001400bb340(&puStack_19c0,lVar22);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fccac;
                              func_0x000140070b90(&puStack_19c0,&DAT_1416096b8);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fccb5;
                              func_0x00014007f210(&uStack_1b68);
                              uStack_1b68 = 0x30095;
                              uStack_1b64 = 1;
                              uStack_1b4c = 2000;
                              uStack_1b62 = auStack_1ad8[0];
                              uStack_1b60 = auStack_1a90[0];
                              uStack_1b5e = uStack_1a8c;
                              plStack_1b48 = plVar35;
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcd06;
                              plStack_1b40 = plVar32;
                              FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcd13;
                              FUN_140070e80(&puStack_19c0);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcd20;
                              FUN_140070e80(&pppppuStack_19e0);
                            }
                          }
                          asStack_1b08[0] = -30000;
                          if ((*(uint *)(plVar32 + 0x22) & 0x2000000) == 0) {
                            asStack_1b08[0] = (short)plVar32[0x15];
                            auStack_1a84[0] = *(ushort *)((longlong)plVar32 + 0xaa);
                            uStack_1a88 = *(undefined2 *)((longlong)plVar32 + 0xac);
                          }
                          else {
                            puVar29 = (undefined8 *)plVar32[0x3c];
                            for (puVar27 = (undefined8 *)plVar32[0x3b]; puVar27 < puVar29;
                                puVar27 = puVar27 + 1) {
                              pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x10);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcd52;
                              iVar16 = (*pcVar5)();
                              if (iVar16 == 0xb) {
                                pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x18);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcd60;
                                lVar22 = (*pcVar5)();
                                if (lVar22 != 0) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcd85;
                                  FUN_140ca3790(lVar22,asStack_1b08,auStack_1a84);
                                  break;
                                }
                              }
                            }
                          }
                          plVar36 = plStack_1b10;
                          if (asStack_1b08[0] != -30000) {
                            *(undefined2 *)(&stack0xffffffffffffffe0 + lVar18) = uStack_1a88;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcde9;
                            FUN_14062f060(&DAT_1423f3970,plStack_1b10);
                          }
                          (&stack0x00000031)[lVar18] = 1;
                          iVar16 = *(int *)(&stack0x00000034 + lVar18);
                          plVar32 = plStack_1ba8;
                        }
                        iVar16 = iVar16 + 1;
                        *(int *)(&stack0x00000034 + lVar18) = iVar16;
                        plStack_1b78 = plStack_1b78 + 3;
                        plStack_1b00 = plStack_1b00 + 1;
                      } while (iVar16 < iStack_68);
                      (&stack0x00000030)[lVar18] = cVar12;
                      plVar34 = plStack_1ba0;
                      plVar30 = plStack_1b90;
                    }
                  }
                }
              }
              pcVar5 = *(code **)*plVar36;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fce4e;
              sVar14 = (*pcVar5)(plVar36);
              if (sVar14 == 0xc) {
                piVar7 = (int *)plVar36[6];
                piVar31 = (int *)plVar36[5];
                if ((longlong)piVar7 - (longlong)piVar31 >> 2 != 0) {
                  for (; lVar20 = lStack_1b18, piVar31 < piVar7; piVar31 = piVar31 + 1) {
                    pcVar5 = *(code **)**(undefined8 **)
                                         (*(longlong *)(lStack_1b18 + 0x68) + (longlong)*piVar31 * 8
                                         );
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fce90;
                    sVar14 = (*pcVar5)();
                    if ((sVar14 == 1) &&
                       (plVar35 = *(longlong **)
                                   (*(longlong *)(lVar20 + 0x68) + (longlong)*piVar31 * 8),
                       plStack_1ba0 = plVar35, (int)plVar35[10] == 1)) {
                      plStack_1b78 = alStack_1968;
                      plStack_1b00 = alStack_6a8;
                      iVar16 = 0;
                      *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                      iVar17 = iStack_68;
                      if (0 < iStack_68) {
                        do {
                          if (((longlong *)*plStack_1b00 == plVar35) && ((int)*plStack_1b78 == 1)) {
                            plVar35 = (longlong *)plStack_1b78[1];
                            auStack_1adc[0] = 0x8ad0;
                            if ((*(uint *)(plVar35 + 0x22) & 0x2000000) == 0) {
                              auStack_1adc[0] = (undefined2)plVar35[0x15];
                              auStack_1ac8[0] = *(undefined2 *)((longlong)plVar35 + 0xaa);
                              auStack_1ac4[0] = *(undefined2 *)((longlong)plVar35 + 0xac);
                            }
                            else {
                              puVar29 = (undefined8 *)plVar35[0x3c];
                              for (puVar27 = (undefined8 *)plVar35[0x3b]; puVar27 < puVar29;
                                  puVar27 = puVar27 + 1) {
                                pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x10);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcf2e;
                                iVar16 = (*pcVar5)();
                                if (iVar16 == 0xb) {
                                  pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x18);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcf3c;
                                  lVar20 = (*pcVar5)();
                                  if (lVar20 != 0) {
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcf61;
                                    FUN_140ca3790(lVar20,auStack_1adc,auStack_1ac8,auStack_1ac4);
                                    break;
                                  }
                                }
                              }
                            }
                            plVar36 = plStack_1b88;
                            lVar20 = lStack_1b98;
                            if ((&stack0x00000030)[lVar18] == '\0') {
                              if (_DAT_1418be238 == 0) {
                                bVar9 = DAT_1423b3370 & 0x70;
                              }
                              else {
                                bVar9 = DAT_1423b3370 & 8;
                              }
                              if ((bVar9 != 0) && (*(longlong *)(lStack_1b98 + 0x108) != 0)) {
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcfed;
                                cVar12 = FUN_141394660(plStack_1b88);
                                if (cVar12 == '\0') {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcffd;
                                  func_0x000140070cc0(&pppppuStack_19a0);
                                  (&stack0xffffffffffffffe0)[lVar18] = 1;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd01b;
                                  FUN_141346d40(plVar36,&pppppuStack_19a0,1,1);
                                  puStack_19b8 = (undefined8 *)0x0;
                                  puStack_19b0 = (undefined8 *)0x0;
                                  uStack_19a8 = 0xf;
                                  puStack_19c0 = (undefined8 *)0x0;
                                  ppppppuVar23 = &pppppuStack_19a0;
                                  if (0xf < uStack_1988) {
                                    ppppppuVar23 = (undefined8 ******)pppppuStack_19a0;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd06c;
                                  FUN_140070f00(&puStack_19c0,ppppppuVar23,uStack_1990);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd085;
                                  FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                                  if ((_DAT_1418be238 != 1) ||
                                     (lVar22 = lVar20 + 0xf8, plVar36 != _DAT_142407590)) {
                                    lVar22 = lVar20 + 0x118;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd0b1;
                                  func_0x0001400bb340(&puStack_19c0,lVar22);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd0ca;
                                  FUN_140071040(&puStack_19c0,&DAT_1416096b8,1);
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
                                  uStack_1b62 = (undefined2)plVar36[0x15];
                                  uStack_1b60 = *(undefined2 *)((longlong)plVar36 + 0xaa);
                                  uStack_1b5e = *(undefined2 *)((longlong)plVar36 + 0xac);
                                  plStack_1b48 = plVar36;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd14c;
                                  plStack_1b40 = plVar35;
                                  FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd159;
                                  FUN_140070e80(&puStack_19c0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd166;
                                  FUN_140070e80(&pppppuStack_19a0);
                                }
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fcfc0;
                              alert_producer_13fe660(plVar36,lVar20,plVar35);
                              (&stack0x00000030)[lVar18] = 1;
                            }
                            if (_DAT_1418be238 == 0) {
                              bVar9 = DAT_1423b3374 & 0x70;
                            }
                            else {
                              bVar9 = DAT_1423b3374 & 8;
                            }
                            if ((bVar9 != 0) && (*(longlong *)(lVar20 + 0x1c8) != 0)) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd1ad;
                              cVar12 = FUN_141394660(plVar35);
                              if (cVar12 == '\0') {
                                uStack_19d8 = 0;
                                uStack_19d0 = 0;
                                uStack_19c8 = 0xf;
                                pppppuStack_19e0 = (undefined8 ******)0x0;
                                (&stack0xffffffffffffffe0)[lVar18] = 1;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd1f8;
                                FUN_141346d40(plVar35,&pppppuStack_19e0,1,1);
                                puStack_19b8 = (undefined8 *)0x0;
                                puStack_19b0 = (undefined8 *)0x0;
                                uStack_19a8 = 0xf;
                                puStack_19c0 = (undefined8 *)0x0;
                                ppppppuVar23 = &pppppuStack_19e0;
                                if (0xf < uStack_19c8) {
                                  ppppppuVar23 = (undefined8 ******)pppppuStack_19e0;
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd249;
                                FUN_140070f00(&puStack_19c0,ppppppuVar23,uStack_19d0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd262;
                                FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                                if ((_DAT_1418be238 == 1) && (plVar35 == _DAT_142407590)) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd287;
                                  func_0x0001400bb340(&puStack_19c0,lVar20 + 0x198);
                                }
                                else {
                                  plVar34 = (longlong *)(lVar20 + 0x1b8);
                                  uVar8 = *(undefined8 *)(lVar20 + 0x1c8);
                                  if (0xf < *(ulonglong *)(lVar20 + 0x1d0)) {
                                    plVar34 = (longlong *)*plVar34;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd2aa;
                                  FUN_140071040(&puStack_19c0,plVar34,uVar8);
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd2c3;
                                FUN_140071040(&puStack_19c0,&DAT_1416096b8,1);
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
                                plStack_1b48 = plVar36;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd342;
                                plStack_1b40 = plVar35;
                                FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                                if (0xf < uStack_19a8) {
                                  if (uStack_19a8 + 1 < 0x1000) {
LAB_1413fd37f:
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd384;
                                    func_0x0001415530d0();
                                    goto LAB_1413fd384;
                                  }
                                  lVar20 = puStack_19c0[-1];
                                  if ((ulonglong)((longlong)puStack_19c0 + (-8 - lVar20)) < 0x20)
                                  goto LAB_1413fd37f;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe203;
                                  _invalid_parameter_noinfo_noreturn(lVar20,uStack_19a8 + 0x28);
LAB_1413fe204:
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe20a;
                                  _invalid_parameter_noinfo_noreturn();
                                  goto LAB_1413fe20b;
                                }
LAB_1413fd384:
                                puStack_19b0 = (undefined8 *)0x0;
                                uStack_19a8 = 0xf;
                                puStack_19c0 = (undefined8 *)
                                               ((ulonglong)puStack_19c0 & 0xffffffffffffff00);
                                if (0xf < uStack_19c8) {
                                  uVar26 = uStack_19c8 + 1;
                                  ppppppuVar23 = (undefined8 ******)pppppuStack_19e0;
                                  if (0xfff < uVar26) {
                                    uVar26 = uStack_19c8 + 0x28;
                                    ppppppuVar23 = (undefined8 ******)pppppuStack_19e0[-1];
                                    if (0x1f < (ulonglong)
                                               ((longlong)pppppuStack_19e0 +
                                               (-8 - (longlong)ppppppuVar23))) goto LAB_1413fe204;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd3de;
                                  func_0x0001415530d0(ppppppuVar23,uVar26);
                                }
                              }
                            }
                            plVar36 = plStack_1b10;
                            puVar29 = (undefined8 *)plVar35[0x82];
                            for (puVar27 = (undefined8 *)plVar35[0x81]; puVar27 < puVar29;
                                puVar27 = puVar27 + 1) {
                              uVar8 = *(undefined8 *)*puVar27;
                              pcVar5 = *(code **)(*plVar36 + 0x28);
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd405;
                              (*pcVar5)(plVar36,uVar8);
                            }
                            (&stack0x00000031)[lVar18] = 1;
                            iVar16 = *(int *)(&stack0x00000034 + lVar18);
                            plVar35 = plStack_1ba0;
                            iVar17 = iStack_68;
                          }
                          iVar16 = iVar16 + 1;
                          *(int *)(&stack0x00000034 + lVar18) = iVar16;
                          plStack_1b78 = plStack_1b78 + 3;
                          plStack_1b00 = plStack_1b00 + 1;
                        } while (iVar16 < iVar17);
                      }
                    }
                  }
                }
              }
              pcVar5 = *(code **)*plVar36;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd45a;
              sVar14 = (*pcVar5)(plVar36);
              if (sVar14 == 1) {
                piVar7 = (int *)plVar36[6];
                piVar31 = (int *)plVar36[5];
                if ((longlong)piVar7 - (longlong)piVar31 >> 2 != 0) {
                  for (; lVar20 = lStack_1b18, plVar36 = plStack_1b10, piVar31 < piVar7;
                      piVar31 = piVar31 + 1) {
                    pcVar5 = *(code **)**(undefined8 **)
                                         (*(longlong *)(lStack_1b18 + 0x68) + (longlong)*piVar31 * 8
                                         );
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd49d;
                    sVar14 = (*pcVar5)();
                    if ((sVar14 == 1) &&
                       (plVar36 = *(longlong **)
                                   (*(longlong *)(lVar20 + 0x68) + (longlong)*piVar31 * 8),
                       plStack_1b78 = plVar36, (int)plVar36[10] == 1)) {
                      plVar35 = alStack_1968;
                      plVar34 = alStack_6a8;
                      iVar16 = 0;
                      *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                      iVar17 = iStack_68;
                      plStack_1ba8 = plVar35;
                      plStack_1b90 = plVar34;
                      if (0 < iStack_68) {
                        do {
                          if (((longlong *)*plVar34 == plVar36) && ((int)*plVar35 == 1)) {
                            plVar36 = (longlong *)plVar35[1];
                            auStack_1af8[0] = 0x8ad0;
                            plStack_1ba8 = plVar35;
                            plStack_1b90 = plVar34;
                            if ((*(uint *)(plVar36 + 0x22) & 0x2000000) == 0) {
                              auStack_1af8[0] = (undefined2)plVar36[0x15];
                              auStack_1ac0[0] = *(undefined2 *)((longlong)plVar36 + 0xaa);
                              uStack_1abc = *(undefined2 *)((longlong)plVar36 + 0xac);
                            }
                            else {
                              puVar29 = (undefined8 *)plVar36[0x3c];
                              for (puVar27 = (undefined8 *)plVar36[0x3b]; puVar27 < puVar29;
                                  puVar27 = puVar27 + 1) {
                                pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x10);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd53e;
                                iVar16 = (*pcVar5)();
                                if (iVar16 == 0xb) {
                                  pcVar5 = *(code **)(*(longlong *)*puVar27 + 0x18);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd54c;
                                  lVar20 = (*pcVar5)();
                                  if (lVar20 != 0) {
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd571;
                                    FUN_140ca3790(lVar20,auStack_1af8,auStack_1ac0);
                                    break;
                                  }
                                }
                              }
                            }
                            plVar34 = plStack_1b90;
                            plVar35 = plStack_1ba8;
                            if ((&stack0x00000030)[lVar18] == '\0') {
                              if (_DAT_1418be238 == 0) {
                                bVar9 = DAT_1423b3370 & 0x70;
                              }
                              else {
                                bVar9 = DAT_1423b3370 & 8;
                              }
                              if ((bVar9 != 0) && (*(longlong *)(lStack_1b98 + 0x108) != 0)) {
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd5ef;
                                cVar12 = FUN_141394660(plStack_1b88);
                                if (cVar12 == '\0') {
                                  uStack_19d8 = 0;
                                  uStack_19d0 = 0;
                                  uStack_19c8 = 0xf;
                                  pppppuStack_19e0 = (undefined8 ******)0x0;
                                  (&stack0xffffffffffffffe0)[lVar18] = 1;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd63b;
                                  FUN_141346d40(plStack_1b88,&pppppuStack_19e0,1);
                                  puStack_19b8 = (undefined8 *)0x0;
                                  puStack_19b0 = (undefined8 *)0x0;
                                  uStack_19a8 = 0xf;
                                  puStack_19c0 = (undefined8 *)0x0;
                                  ppppppuVar23 = &pppppuStack_19e0;
                                  if (0xf < uStack_19c8) {
                                    ppppppuVar23 = (undefined8 ******)pppppuStack_19e0;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd68c;
                                  FUN_140070f00(&puStack_19c0,ppppppuVar23,uStack_19d0);
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd6a5;
                                  FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                                  if ((_DAT_1418be238 == 1) && (plStack_1b88 == _DAT_142407590)) {
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd6d2;
                                    func_0x0001400bb340(&puStack_19c0,lStack_1b98 + 0xf8);
                                  }
                                  else {
                                    puVar27 = (undefined8 *)(lStack_1b98 + 0x118);
                                    uVar8 = *(undefined8 *)(lStack_1b98 + 0x128);
                                    if (0xf < *(ulonglong *)(lStack_1b98 + 0x130)) {
                                      puVar27 = (undefined8 *)*puVar27;
                                    }
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd6f9;
                                    FUN_140071040(&puStack_19c0,puVar27,uVar8);
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd712;
                                  FUN_140071040(&puStack_19c0,&DAT_1416096b8,1);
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
                                  uStack_1b62 = (undefined2)plStack_1b88[0x15];
                                  uStack_1b60 = *(undefined2 *)((longlong)plStack_1b88 + 0xaa);
                                  uStack_1b5e = *(undefined2 *)((longlong)plStack_1b88 + 0xac);
                                  plStack_1b48 = plStack_1b88;
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd798;
                                  plStack_1b40 = plVar36;
                                  FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                                  if (0xf < uStack_19a8) {
                                    uVar26 = uStack_19a8 + 1;
                                    puVar27 = puStack_19c0;
                                    if (0xfff < uVar26) {
                                      uVar26 = uStack_19a8 + 0x28;
                                      puVar27 = (undefined8 *)puStack_19c0[-1];
                                      if (0x1f < (ulonglong)
                                                 ((longlong)puStack_19c0 + (-8 - (longlong)puVar27))
                                         ) goto LAB_1413fe20b;
                                    }
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd7da;
                                    func_0x0001415530d0(puVar27,uVar26);
                                  }
                                  puStack_19b0 = (undefined8 *)0x0;
                                  uStack_19a8 = 0xf;
                                  puStack_19c0 = (undefined8 *)
                                                 ((ulonglong)puStack_19c0 & 0xffffffffffffff00);
                                  if (0xf < uStack_19c8) {
                                    uVar26 = uStack_19c8 + 1;
                                    ppppppuVar23 = (undefined8 ******)pppppuStack_19e0;
                                    if (0xfff < uVar26) {
                                      uVar26 = uStack_19c8 + 0x28;
                                      ppppppuVar23 = (undefined8 ******)pppppuStack_19e0[-1];
                                      if (0x1f < (ulonglong)
                                                 ((longlong)pppppuStack_19e0 +
                                                 (-8 - (longlong)ppppppuVar23))) goto LAB_1413fe212;
                                    }
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd838;
                                    func_0x0001415530d0(ppppppuVar23,uVar26);
                                  }
                                }
                              }
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd848;
                              alert_producer_13fe660(plStack_1b88,lStack_1b98,plVar36);
                              (&stack0x00000030)[lVar18] = 1;
                            }
                            if (_DAT_1418be238 == 0) {
                              bVar9 = DAT_1423b3374 & 0x70;
                            }
                            else {
                              bVar9 = DAT_1423b3374 & 8;
                            }
                            if ((bVar9 != 0) && (*(longlong *)(lStack_1b98 + 0x1c8) != 0)) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd88b;
                              cVar12 = FUN_141394660(plVar36);
                              if (cVar12 == '\0') {
                                uStack_19d8 = 0;
                                uStack_19d0 = 0;
                                uStack_19c8 = 0xf;
                                pppppuStack_19e0 = (undefined8 ******)0x0;
                                (&stack0xffffffffffffffe0)[lVar18] = 1;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd8d6;
                                FUN_141346d40(plVar36,&pppppuStack_19e0,1);
                                puStack_19b8 = (undefined8 *)0x0;
                                puStack_19b0 = (undefined8 *)0x0;
                                uStack_19a8 = 0xf;
                                puStack_19c0 = (undefined8 *)0x0;
                                ppppppuVar23 = &pppppuStack_19e0;
                                if (0xf < uStack_19c8) {
                                  ppppppuVar23 = (undefined8 ******)pppppuStack_19e0;
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd927;
                                FUN_140070f00(&puStack_19c0,ppppppuVar23,uStack_19d0);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd940;
                                FUN_140071040(&puStack_19c0,&UNK_1416039f0,1);
                                if ((_DAT_1418be238 == 1) && (plVar36 == _DAT_142407590)) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd969;
                                  func_0x0001400bb340(&puStack_19c0,lStack_1b98 + 0x198);
                                }
                                else {
                                  puVar27 = (undefined8 *)(lStack_1b98 + 0x1b8);
                                  uVar8 = *(undefined8 *)(lStack_1b98 + 0x1c8);
                                  if (0xf < *(ulonglong *)(lStack_1b98 + 0x1d0)) {
                                    puVar27 = (undefined8 *)*puVar27;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd990;
                                  FUN_140071040(&puStack_19c0,puVar27,uVar8);
                                }
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fd9a9;
                                FUN_140071040(&puStack_19c0,&DAT_1416096b8,1);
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
                                plStack_1b48 = plStack_1b88;
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fda2c;
                                plStack_1b40 = plVar36;
                                FUN_1400e5250(0x142505cd0,&puStack_19c0,&uStack_1b68);
                                if (0xf < uStack_19a8) {
                                  uVar26 = uStack_19a8 + 1;
                                  puVar27 = puStack_19c0;
                                  if (0xfff < uVar26) {
                                    uVar26 = uStack_19a8 + 0x28;
                                    puVar27 = (undefined8 *)puStack_19c0[-1];
                                    if (0x1f < (ulonglong)
                                               ((longlong)puStack_19c0 + (-8 - (longlong)puVar27)))
                                    goto LAB_1413fe219;
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fda6e;
                                  func_0x0001415530d0(puVar27,uVar26);
                                }
                                puStack_19b0 = (undefined8 *)0x0;
                                uStack_19a8 = 0xf;
                                puStack_19c0 = (undefined8 *)
                                               ((ulonglong)puStack_19c0 & 0xffffffffffffff00);
                                *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fda97;
                                FUN_140070e80(&pppppuStack_19e0);
                              }
                            }
                            uVar10 = uStack_1a04;
                            uVar37 = uStack_1a0c;
                            uStack_1a0c = uStack_1a0c & 0xffffff00;
                            uStack_1a04 = uStack_1a04 & 0xffffff00;
                            lVar20 = *plStack_1b10;
                            *(ulonglong *)(&stack0xffffffffffffffe8 + lVar18) =
                                 CONCAT44(uVar37,uStack_1a10) & 0xffffff00ffffffff;
                            *(ulonglong *)(&stack0xffffffffffffffe0 + lVar18) =
                                 CONCAT44(uVar10,uStack_1a08) & 0xffffff00ffffffff;
                            pcVar5 = *(code **)(lVar20 + 0x20);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdad1;
                            (*pcVar5)(plStack_1b10,plVar36,0);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdae0;
                            alert_producer_136b830(plVar36,1);
                            (&stack0x00000031)[lVar18] = 1;
                            iVar16 = *(int *)(&stack0x00000034 + lVar18);
                            plVar36 = plStack_1b78;
                            iVar17 = iStack_68;
                          }
                          iVar16 = iVar16 + 1;
                          *(int *)(&stack0x00000034 + lVar18) = iVar16;
                          plVar35 = plVar35 + 3;
                          plVar34 = plVar34 + 1;
                          plStack_1ba8 = plVar35;
                          plStack_1b90 = plVar34;
                        } while (iVar16 < iVar17);
                      }
                    }
                  }
                }
              }
              pcVar5 = *(code **)*plVar36;
              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdb27;
              sVar14 = (*pcVar5)(plVar36);
              lVar20 = lStack_1b18;
              if (sVar14 == 0) {
                plVar35 = (longlong *)plVar36[6];
                plVar36 = (longlong *)plVar36[5];
                plVar34 = plStack_1b88;
                plStack_1b78 = plVar36;
                plStack_1b00 = plVar35;
                if ((longlong)plVar35 - (longlong)plVar36 >> 2 != 0) {
                  for (; lVar20 = lStack_1b18, plVar28 = plStack_1a80, plVar32 = plStack_1ad0,
                      plStack_1b78 = plVar36, plVar36 < plVar35;
                      plVar36 = (longlong *)((longlong)plVar36 + 4)) {
                    pcVar5 = *(code **)**(undefined8 **)
                                         (*(longlong *)(lStack_1b18 + 0x68) +
                                         (longlong)(int)*plVar36 * 8);
                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdb74;
                    sVar14 = (*pcVar5)();
                    lVar22 = lStack_1b98;
                    if (sVar14 == 0) {
                      puStack_19c0 = (undefined8 *)0x0;
                      puStack_19b8 = (undefined8 *)0x0;
                      puVar21 = (undefined8 *)0x0;
                      puStack_19b0 = (undefined8 *)0x0;
                      plVar35 = *(longlong **)
                                 (*(longlong *)(lVar20 + 0x68) + (longlong)(int)*plVar36 * 8);
                      plVar32 = alStack_1968;
                      plVar28 = alStack_6a8;
                      *(undefined4 *)(&stack0x00000034 + lVar18) = 0;
                      puVar27 = (undefined8 *)0x0;
                      puVar29 = puStack_19c0;
                      puVar38 = puVar21;
                      plStack_1bb0 = plVar28;
                      plStack_1ba8 = plVar32;
                      plStack_1b90 = plVar35;
                      if (0 < iStack_68) {
                        do {
                          iVar16 = (int)puVar21;
                          if (((longlong *)*plVar28 == plVar35) && ((int)*plVar32 == 4)) {
                            plVar36 = (longlong *)plVar32[1];
                            pcVar5 = *(code **)*plVar36;
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdbff;
                            plStack_1bb0 = plVar28;
                            plStack_1ba8 = plVar32;
                            sVar14 = (*pcVar5)(plVar36);
                            if (sVar14 == 0x17) {
LAB_1413fdc18:
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdc2a;
                              plStack_1ba0 = (longlong *)
                                             FUN_140cdf2f0(plVar36,plVar34,plStack_1b10,0);
                              plVar28 = plStack_1bb0;
                              if (plStack_1ba0 != (longlong *)0x0) {
                                uStack_1af4 = 0x8ad0;
                                if ((*(uint *)(plStack_1ba0 + 0x22) & 0x2000000) == 0) {
                                  uStack_1af4 = (undefined2)plStack_1ba0[0x15];
                                  uStack_1ab8 = *(undefined2 *)((longlong)plStack_1ba0 + 0xaa);
                                  uStack_1ab4 = *(undefined2 *)((longlong)plStack_1ba0 + 0xac);
                                  plVar35 = plStack_1ba0;
                                }
                                else {
                                  puVar21 = (undefined8 *)plStack_1ba0[0x3c];
                                  for (puVar29 = (undefined8 *)plStack_1ba0[0x3b];
                                      plVar32 = plStack_1ba8, plVar35 = plStack_1ba0,
                                      puVar29 < puVar21; puVar29 = puVar29 + 1) {
                                    pcVar5 = *(code **)(*(longlong *)*puVar29 + 0x10);
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdc6e;
                                    iVar16 = (*pcVar5)();
                                    if (iVar16 == 0xb) {
                                      pcVar5 = *(code **)(*(longlong *)*puVar29 + 0x18);
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdc7c;
                                      lVar20 = (*pcVar5)();
                                      if (lVar20 != 0) {
                                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdca1
                                        ;
                                        FUN_140ca3790(lVar20);
                                        plVar32 = plStack_1ba8;
                                        plVar35 = plStack_1ba0;
                                        break;
                                      }
                                    }
                                  }
                                }
                                plStack_1ba0 = plVar36;
                                if (puVar27 == puVar38) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdcff;
                                  FUN_1400bc360(&puStack_19c0);
                                  puVar38 = puStack_19b0;
                                }
                                else {
                                  *puVar27 = plVar36;
                                  puStack_19b8 = puVar27 + 1;
                                }
                                puVar27 = puStack_19b8;
                                *(int *)plVar32 = 0xc;
                                (&stack0x00000031)[lVar18] = 1;
                                if ((&stack0x00000030)[lVar18] == '\0') {
                                  if (_DAT_1418be238 == 0) {
                                    bVar9 = DAT_1423b3370 & 0x70;
                                  }
                                  else {
                                    bVar9 = DAT_1423b3370 & 8;
                                  }
                                  if ((bVar9 != 0) && (*(longlong *)(lVar22 + 0x108) != 0)) {
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdd5d;
                                    cVar12 = FUN_141394660(plVar34);
                                    if (cVar12 == '\0') {
                                      uStack_1998 = 0;
                                      uStack_1990 = 0;
                                      uStack_1988 = 0xf;
                                      pppppuStack_19a0 = (undefined8 ******)0x0;
                                      (&stack0xffffffffffffffe0)[lVar18] = 1;
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fddab;
                                      FUN_141346d40(plVar34,&pppppuStack_19a0,1);
                                      uStack_19d8 = 0;
                                      uStack_19d0 = 0;
                                      uStack_19c8 = 0xf;
                                      pppppuStack_19e0 = (undefined8 ******)0x0;
                                      ppppppuVar23 = &pppppuStack_19a0;
                                      if (0xf < uStack_1988) {
                                        ppppppuVar23 = (undefined8 ******)pppppuStack_19a0;
                                      }
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fddfc;
                                      FUN_140070f00(&pppppuStack_19e0,ppppppuVar23,uStack_1990);
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fde12;
                                      FUN_140071040(&pppppuStack_19e0,&UNK_1416039f0,1);
                                      if ((_DAT_1418be238 == 1) && (plVar34 == _DAT_142407590)) {
                                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fde37
                                        ;
                                        func_0x0001400bb340(&pppppuStack_19e0,lVar22 + 0xf8);
                                      }
                                      else {
                                        plVar28 = (longlong *)(lVar22 + 0x118);
                                        uVar8 = *(undefined8 *)(lVar22 + 0x128);
                                        if (0xf < *(ulonglong *)(lVar22 + 0x130)) {
                                          plVar28 = (longlong *)*plVar28;
                                        }
                                        *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fde5a
                                        ;
                                        FUN_140071040(&pppppuStack_19e0,plVar28,uVar8);
                                      }
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fde70;
                                      FUN_140071040(&pppppuStack_19e0,&DAT_1416096b8,1);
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
                                      uStack_1b62 = (undefined2)plVar34[0x15];
                                      uStack_1b60 = *(undefined2 *)((longlong)plVar34 + 0xaa);
                                      uStack_1b5e = *(undefined2 *)((longlong)plVar34 + 0xac);
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdef5;
                                      plStack_1b48 = plVar34;
                                      plStack_1b40 = plVar35;
                                      FUN_1400e5250(0x142505cd0,&pppppuStack_19e0,&uStack_1b68);
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdf02;
                                      FUN_140070e80(&pppppuStack_19e0);
                                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdf0f;
                                      FUN_140070e80(&pppppuStack_19a0);
                                    }
                                  }
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdf1d;
                                  alert_producer_13fe660(plVar34);
                                  (&stack0x00000030)[lVar18] = 1;
                                }
                                if (_DAT_1418be238 == 0) {
                                  bVar9 = DAT_1423b3374 & 0x70;
                                }
                                else {
                                  bVar9 = DAT_1423b3374 & 8;
                                }
                                plVar28 = plStack_1bb0;
                                if ((bVar9 != 0) && (*(longlong *)(lVar22 + 0x1c8) != 0)) {
                                  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdf5c;
                                  cVar12 = FUN_141394660(plVar35);
                                  plVar28 = plStack_1bb0;
                                  if (cVar12 == '\0') {
                                    uStack_1998 = 0;
                                    uStack_1990 = 0;
                                    uStack_1988 = 0xf;
                                    pppppuStack_19a0 = (undefined8 ******)0x0;
                                    (&stack0xffffffffffffffe0)[lVar18] = 1;
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdfaa;
                                    FUN_141346d40(plVar35,&pppppuStack_19a0,1);
                                    uStack_19d8 = 0;
                                    uStack_19d0 = 0;
                                    uStack_19c8 = 0xf;
                                    pppppuStack_19e0 = (undefined8 ******)0x0;
                                    ppppppuVar23 = &pppppuStack_19a0;
                                    if (0xf < uStack_1988) {
                                      ppppppuVar23 = (undefined8 ******)pppppuStack_19a0;
                                    }
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdffb;
                                    FUN_140070f00(&pppppuStack_19e0,ppppppuVar23,uStack_1990);
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe011;
                                    FUN_140071040(&pppppuStack_19e0,&UNK_1416039f0,1);
                                    if ((_DAT_1418be238 != 1) ||
                                       (puVar29 = (undefined8 *)(lVar22 + 0x198),
                                       plVar35 != _DAT_142407590)) {
                                      puVar29 = (undefined8 *)(lVar22 + 0x1b8);
                                    }
                                    uVar8 = puVar29[2];
                                    if (0xf < (ulonglong)puVar29[3]) {
                                      puVar29 = (undefined8 *)*puVar29;
                                    }
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe04b;
                                    FUN_140071040(&pppppuStack_19e0,puVar29,uVar8);
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe061;
                                    FUN_140071040(&pppppuStack_19e0,&DAT_1416096b8,1);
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
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe0e4;
                                    plStack_1b48 = plVar34;
                                    plStack_1b40 = plVar35;
                                    FUN_1400e5250(0x142505cd0);
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe0f1;
                                    FUN_140070e80(&pppppuStack_19e0);
                                    *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe0fe;
                                    FUN_140070e80(&pppppuStack_19a0);
                                    plVar28 = plStack_1bb0;
                                  }
                                }
                              }
                            }
                            else {
                              pcVar5 = *(code **)*plVar36;
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fdc0e;
                              sVar14 = (*pcVar5)(plVar36);
                              if (sVar14 == 0x2e) goto LAB_1413fdc18;
                            }
                            iVar16 = *(int *)(&stack0x00000034 + lVar18);
                            plVar35 = plStack_1b90;
                          }
                          uVar37 = iVar16 + 1;
                          puVar21 = (undefined8 *)(ulonglong)uVar37;
                          *(uint *)(&stack0x00000034 + lVar18) = uVar37;
                          plVar32 = plVar32 + 3;
                          plVar28 = plVar28 + 1;
                          puVar29 = puStack_19c0;
                          plStack_1bb0 = plVar28;
                          plStack_1ba8 = plVar32;
                          plVar36 = plStack_1b78;
                        } while ((int)uVar37 < iStack_68);
                      }
                      for (; puVar29 != puVar27; puVar29 = puVar29 + 1) {
                        cVar12 = '\x01';
                        if (puVar29 < puVar27) {
                          cVar12 = -1;
                        }
                        if (-1 < cVar12) break;
                        plVar32 = (longlong *)*puVar29;
                        plStack_1b78 = plVar32;
                        if (plVar32 != (longlong *)0x0) {
                          if ((*(uint *)(plVar32 + 2) & 0x100000) == 0) {
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe172;
                            FUN_140c7b1e0(plVar32,0);
                            if ((int)plVar32[10] != -1) {
                              *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe180;
                              FUN_140ce00d0(plVar32);
                            }
                            *(uint *)(plVar32 + 2) = *(uint *)(plVar32 + 2) & 0x7fffffff;
                            pcVar5 = *(code **)(*plVar32 + 0x330);
                            *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe193;
                            (*pcVar5)(plVar32);
                          }
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe1aa;
                          FUN_140288d60(0x1424085c0);
                          *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe1b3;
                          FUN_140c7f280(plStack_1b78);
                        }
                      }
                      *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe1c5;
                      FUN_1400681a0(&puStack_19c0);
                      plVar35 = plStack_1b00;
                      plVar34 = plStack_1b88;
                    }
                  }
                }
              }
            }
          }
LAB_1413fe1ee:
          plVar32 = plVar32 + 1;
        }
      }
    }
  }
  goto LAB_1413fe228;
LAB_1413fe20b:
  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe211;
  _invalid_parameter_noinfo_noreturn();
LAB_1413fe212:
  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe218;
  _invalid_parameter_noinfo_noreturn();
LAB_1413fe219:
  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe21f;
  _invalid_parameter_noinfo_noreturn();
LAB_1413fe228:
  *(undefined8 *)((longlong)&uStack_48 + lVar18) = 0x1413fe237;
  FUN_1415530b0(uStack_58 ^ (ulonglong)(&stack0xffffffffffffffc0 + lVar18));
  return;
}

