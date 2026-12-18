/* Actual Ghidra decompilation; Steam	create	0x140c3b8c0	0x140c438f0	0x140c43bc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140c3b8c0(longlong *param_1,uint param_2,int param_3,undefined8 param_4,int *param_5)

{
  char *pcVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint uVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined8 *puVar25;
  short *psVar26;
  longlong lVar27;
  int *piVar28;
  undefined4 *puVar29;
  longlong *plVar30;
  int *piVar31;
  undefined8 uVar32;
  longlong *plVar33;
  longlong lVar34;
  uint uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  bool *pbVar39;
  ulonglong uVar40;
  longlong lVar41;
  longlong unaff_GS_OFFSET;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  undefined2 auStackX_8 [4];
  int aiStackX_10 [4];
  char acStackX_20 [4];
  int iStackX_24;
  undefined1 auStack_31e8 [8];
  undefined4 *puStack_31e0;
  undefined1 auStack_31d8 [8];
  uint auStack_31d0 [2];
  ulonglong uStack_31c8;
  undefined1 auStack_31c0 [8];
  undefined1 auStack_31b8 [8];
  longlong *plStack_31b0;
  undefined1 auStack_31a8 [8];
  longlong *plStack_31a0;
  longlong *plStack_3198;
  undefined1 auStack_3190 [8];
  longlong *plStack_3188;
  bool abStack_3180 [24];
  undefined1 auStack_3168 [4];
  undefined1 uStack_3164;
  undefined2 uStack_3163;
  undefined1 uStack_3161;
  ulonglong uStack_3160;
  undefined8 uStack_3158;
  undefined1 uStack_3150;
  undefined1 uStack_314f;
  undefined1 uStack_314e;
  undefined1 auStack_314d [5];
  longlong *plStack_3148;
  short asStack_3140 [12];
  int aiStack_3128 [2];
  undefined1 auStack_3120 [8];
  undefined1 auStack_3118 [8];
  undefined1 auStack_3110 [8];
  longlong *plStack_3108;
  undefined1 auStack_3100 [24];
  undefined1 auStack_30e8 [8];
  longlong *plStack_30e0;
  undefined8 auStack_30d8 [3];
  undefined1 auStack_30c0 [8];
  undefined1 auStack_30b8 [8];
  undefined1 auStack_30b0 [8];
  undefined1 auStack_30a8 [8];
  undefined1 auStack_30a0 [8];
  undefined1 auStack_3098 [8];
  undefined1 auStack_3090 [8];
  undefined1 auStack_3088 [8];
  undefined1 auStack_3080 [8];
  undefined1 auStack_3078 [8];
  undefined1 auStack_3070 [24];
  short asStack_3058 [12];
  longlong *plStack_3040;
  longlong *plStack_3038;
  undefined1 auStack_3030 [8];
  undefined1 auStack_3028 [8];
  undefined1 auStack_3020 [8];
  undefined1 auStack_3018 [8];
  undefined1 auStack_3010 [8];
  undefined1 auStack_3008 [8];
  undefined1 auStack_3000 [8];
  undefined1 auStack_2ff8 [8];
  undefined1 auStack_2ff0 [8];
  undefined1 auStack_2fe8 [8];
  undefined1 auStack_2fe0 [8];
  undefined1 auStack_2fd8 [16];
  undefined1 auStack_2fc8 [32];
  undefined1 auStack_2fa8 [24];
  undefined1 auStack_2f90 [24];
  undefined1 auStack_2f78 [24];
  short asStack_2f60 [16];
  undefined1 auStack_2f40 [28];
  int iStack_2f24;
  undefined8 uStack_2f20;
  undefined8 uStack_2f18;
  undefined4 uStack_2f10;
  int iStack_2f0c;
  undefined8 uStack_2f08;
  undefined8 uStack_2f00;
  undefined4 uStack_2ef8;
  int iStack_2ef4;
  undefined8 uStack_2ef0;
  undefined8 uStack_2ee8;
  undefined4 uStack_2ee0;
  int iStack_2edc;
  undefined8 uStack_2ed8;
  undefined8 uStack_2ed0;
  undefined4 uStack_2ec8;
  int iStack_2ec4;
  undefined8 uStack_2ec0;
  undefined8 uStack_2eb8;
  undefined8 uStack_2eb0;
  undefined8 uStack_2ea8;
  undefined4 uStack_2ea0;
  undefined4 uStack_2e9c;
  int aiStack_2e98 [100];
  uint auStack_2d08 [100];
  int aiStack_2b78 [256];
  int aiStack_2778 [104];
  uint auStack_25d8 [2000];
  longlong alStack_698 [100];
  longlong alStack_378 [100];
  ulonglong uStack_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x140c3b8df;
  lVar21 = FUN_141558d30();
  lVar21 = -lVar21;
  uStack_58 = _DAT_1418c4040 ^ (ulonglong)(&stack0xffffffffffffffc0 + lVar21);
  *(undefined8 *)(&stack0x00000038 + lVar21) = param_4;
  plStack_31a0 = param_1;
  if ((param_1[0x26] == 0) || (*(longlong *)(param_1[0x26] + 0x40) == 0)) goto LAB_140c438cc;
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3b927;
  FUN_140bdb6c0();
  auStack_31d0[0] = param_2;
  aiStack_3128[0] = param_3;
  if (param_2 == 0xffffffff) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3b942;
    FUN_140be7130(param_1,auStack_31d0,aiStack_3128);
  }
  piVar28 = param_5;
  uVar37 = 0;
  iVar16 = 0;
  plStack_3040 = (longlong *)0x0;
  plStack_3038 = (longlong *)0x0;
  if (*param_5 == 0) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3b96a;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)(&stack0x00000030 + lVar21) = uVar22;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3b977;
    plStack_3038 = (longlong *)supplier_0x140073990(uVar22);
    *(int *)(plStack_3038 + 1) = piVar28[1];
    *(int *)((longlong)plStack_3038 + 0xc) = piVar28[2];
  }
  plVar33 = plStack_3038;
  abStack_3180[0] = false;
  abStack_3180[1] = false;
  abStack_3180[3] = false;
  abStack_3180[4] = false;
  abStack_3180[5] = false;
  abStack_3180[6] = false;
  abStack_3180[7] = false;
  abStack_3180[8] = false;
  abStack_3180[9] = false;
  abStack_3180[10] = false;
  abStack_3180[0xb] = false;
  abStack_3180[0xc] = false;
  abStack_3180[0xd] = false;
  abStack_3180[0xe] = false;
  abStack_3180[0xf] = false;
  abStack_3180[0x10] = false;
  abStack_3180[0x11] = false;
  abStack_3180[0x12] = false;
  abStack_3180[0x13] = false;
  abStack_3180[0x14] = false;
  abStack_3180[0x15] = false;
  abStack_3180[0x16] = false;
  abStack_3180[0x17] = false;
  _auStack_3168 = 0;
  uVar38 = uStack_3160 >> 8;
  uStack_3160 = uStack_3160 & 0xffffffffffffff00;
  acStackX_20[lVar21] = '\0';
  puVar6 = *(uint **)(*(longlong *)(param_1[0x26] + 0x40) + 0x140);
  if ((puVar6 != (uint *)0x0) && ((uVar17 = *puVar6, uVar17 != 0 || (puVar6[1] != 0)))) {
    bVar44 = (uVar17 & 0x100) != 0;
    if (bVar44) {
      _auStack_3168 = 0x1010000;
    }
    acStackX_20[lVar21] = (uVar17 & 0x100) != 0;
    bVar42 = (uVar17 >> 9 & 1) != 0;
    if (bVar42) {
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[5] = (uVar17 & 0xc00) != 0;
    if (abStack_3180[5]) {
      uStack_3160 = CONCAT71((int7)uVar38,1);
      acStackX_20[lVar21] = '\x01';
    }
    if ((uVar17 & 0x3af000) != 0) {
      uStack_3160 = CONCAT71(uStack_3160._1_7_,1);
      acStackX_20[lVar21] = '\x01';
    }
    bVar43 = (uVar17 >> 0x10 & 1) != 0;
    if (bVar43) {
      uStack_3160 = CONCAT71(uStack_3160._1_7_,1);
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[0xf] = bVar43 || bVar44;
    bVar43 = (uVar17 >> 0x12 & 1) != 0;
    if (bVar43) {
      uStack_3160 = CONCAT71(uStack_3160._1_7_,1);
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[0xd] = bVar43 || bVar44;
    abStack_3180[0x15] = (uVar17 >> 0x16 & 1) != 0;
    if (abStack_3180[0x15]) {
      _auStack_3168 = CONCAT17(1,_auStack_3168);
      _auStack_3168 = CONCAT53(stack0xffffffffffffce9b,0x10000);
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[0x10] = abStack_3180[0x15] || bVar44;
    abStack_3180[0xe] = abStack_3180[0x15] || bVar44;
    abStack_3180[10] = abStack_3180[0x15] || bVar42;
    abStack_3180[4] = abStack_3180[0x15] || bVar42;
    abStack_3180[3] = (uVar17 >> 0x17 & 1) != 0;
    if (abStack_3180[3]) {
      abStack_3180[0xd] = true;
      _auStack_3168 = CONCAT62(stack0xffffffffffffce9a,0x100);
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[0x13] = abStack_3180[3] || bVar44;
    abStack_3180[0x12] = abStack_3180[3] || bVar42;
    abStack_3180[0xc] = abStack_3180[3] || bVar43;
    abStack_3180[1] = abStack_3180[3] || bVar42;
    abStack_3180[0] = (uVar17 >> 0x18 & 1) != 0;
    if (abStack_3180[0]) {
      abStack_3180[10] = true;
      abStack_3180[0x12] = true;
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[8] = abStack_3180[0] || abStack_3180[3];
    bVar42 = (uVar17 >> 0x19 & 1) != 0;
    if (bVar42) {
      abStack_3180[0xc] = true;
      abStack_3180[10] = true;
      _auStack_3168 = CONCAT53(stack0xffffffffffffce9b,0x10100);
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[0x17] = bVar42 || bVar44;
    abStack_3180[0x16] = bVar42 || bVar44;
    abStack_3180[0x14] = bVar42 || bVar44;
    bVar42 = (uVar17 >> 0x1c & 1) != 0;
    if (bVar42) {
      abStack_3180[0xc] = true;
      abStack_3180[0xd] = true;
      abStack_3180[8] = true;
      abStack_3180[4] = true;
      _auStack_3168 = CONCAT17(1,_auStack_3168);
      abStack_3180[0x12] = true;
      _auStack_3168 = CONCAT62(stack0xffffffffffffce9a,0x100);
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[9] = bVar42 || abStack_3180[3];
    abStack_3180[7] = bVar42 || abStack_3180[3];
    abStack_3180[6] = bVar42 || abStack_3180[0x15];
    if ((uVar17 >> 0x1d & 1) != 0) {
      abStack_3180[0xc] = true;
      abStack_3180[0xd] = true;
      abStack_3180[10] = true;
      abStack_3180[8] = true;
      abStack_3180[4] = true;
      _auStack_3168 = CONCAT17(1,_auStack_3168);
      abStack_3180[0x12] = true;
      _auStack_3168 = CONCAT62(stack0xffffffffffffce9a,0x100);
      acStackX_20[lVar21] = '\x01';
    }
    uVar22 = _auStack_3168;
    if ((uVar17 >> 0x1e & 1) != 0) {
      _auStack_3168 = CONCAT14(1,auStack_3168);
      abStack_3180[8] = true;
      uStack_3161 = SUB81(uVar22,7);
      _auStack_3168 = (uint6)_auStack_3168;
      _auStack_3168 = CONCAT16(1,_auStack_3168);
      abStack_3180[0x12] = true;
      abStack_3180[0x14] = true;
      abStack_3180[0x17] = true;
      _auStack_3168 = CONCAT62(stack0xffffffffffffce9a,0x100);
      acStackX_20[lVar21] = '\x01';
    }
    if ((int)uVar17 < 0) {
      abStack_3180[0xc] = true;
      _auStack_3168 = CONCAT71(stack0xffffffffffffce99,1);
      abStack_3180[8] = true;
      abStack_3180[0x12] = true;
      acStackX_20[lVar21] = '\x01';
    }
    abStack_3180[0x11] = (int)uVar17 < 0 || bVar44;
    uVar17 = puVar6[1];
    if ((uVar17 & 4) != 0) {
      _auStack_3168 = CONCAT25(0x101,_auStack_3168);
      abStack_3180[0x12] = true;
      acStackX_20[lVar21] = '\x01';
    }
    if ((uVar17 & 8) != 0) {
      abStack_3180[0xf] = true;
      auStack_3168 = (undefined1  [4])CONCAT13(1,auStack_3168._0_3_);
      abStack_3180[0x13] = true;
      abStack_3180[0x14] = true;
      abStack_3180[0xb] = true;
      abStack_3180[0x16] = true;
      acStackX_20[lVar21] = '\x01';
    }
  }
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bbd3;
  abStack_3180[2] = abStack_3180[3];
  plStack_3040 = plStack_3038;
  puVar23 = (undefined4 *)FUN_140b62a00();
  puStack_31e0 = puVar23;
  if (plStack_3040 != (longlong *)0x0) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bbf4;
    supplier_0x1400baf40(puVar23 + 0xc,&plStack_3040);
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bc06;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    goto LAB_140c410d4;
  }
  lVar27 = param_1[0x26];
  if (lVar27 == 0) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bc21;
    uVar22 = FUN_141557600(0x68);
    *(undefined8 *)(&stack0x00000030 + lVar21) = uVar22;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bc2e;
    lVar27 = supplier_0x140076640(uVar22);
    param_1[0x26] = lVar27;
  }
  if (*(longlong *)(lVar27 + 0x20) == 0) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bc47;
    uVar22 = FUN_141557600(0x1f8);
    *(undefined8 *)(&stack0x00000030 + lVar21) = uVar22;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bc54;
    uVar22 = supplier_0x140b645e0(uVar22);
    *(undefined8 *)(param_1[0x26] + 0x20) = uVar22;
  }
  *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
  lVar27 = *(longlong *)(param_1[0x26] + 0x40);
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bc7e;
  iVar12 = supplier_0x140070930(lVar27 + 0x128);
  lVar27 = *(longlong *)(param_1[0x26] + 0x40);
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bc98;
  iVar13 = supplier_0x140070930(lVar27 + 0x110);
  lVar27 = *(longlong *)(param_1[0x26] + 0x40);
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bcb2;
  iVar14 = supplier_0x140070930(lVar27 + 0xf8);
  uVar17 = iVar12 + iVar13 + iVar14;
  uStack_31c8 = (ulonglong)uVar17;
  bVar44 = false;
  lVar27 = *(longlong *)(param_1[0x26] + 0x40);
  piVar28 = *(int **)(lVar27 + 0x140);
  if ((piVar28 != (int *)0x0) &&
     (((((((*piVar28 != 0 || (piVar28[1] != 0)) || (piVar28[2] != 0)) ||
         ((piVar28[3] != 0 || (piVar28[4] != 0)))) || (piVar28[5] != 0)) ||
       (((piVar28[6] != 0 || (piVar28[7] != 0)) ||
        ((piVar28[8] != 0 || (((piVar28[9] != 0 || (piVar28[10] != 0)) || (piVar28[0xb] != 0))))))))
      || ((piVar28[0xc] != 0 || (piVar28[0xd] != 0)))))) {
    bVar44 = true;
  }
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bd2a;
  supplier_0x140070800(lVar27,auStack_30c0);
  uVar22 = *(undefined8 *)(param_1[0x26] + 0x40);
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bd41;
  supplier_0x1400707f0(uVar22,auStack_3030);
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bd59;
  puVar24 = (undefined1 *)
            supplier_0x1400703e0(auStack_30c0,(longlong)&param_5 + lVar21 + 1,auStack_3030);
  uVar2 = *puVar24;
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bd63;
  cVar10 = supplier_0x140066d70(uVar2,0);
  uVar38 = uVar37;
  if (cVar10 != '\0') {
    do {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bd7c;
      plVar33 = (longlong *)supplier_0x1400703d0(auStack_30c0);
      lVar27 = *plVar33;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bd8c;
      supplier_0x140070800(lVar27 + 0x50,auStack_3190);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bd99;
      supplier_0x1400707f0(lVar27 + 0x50,auStack_31a8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bdaa;
      puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_3190,auStack_31e8,auStack_31a8);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bdb4;
      cVar10 = supplier_0x140066d70(uVar2,0);
      while (cVar10 != '\0') {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bdc9;
        plVar33 = (longlong *)supplier_0x1400703d0(auStack_3190);
        puVar25 = (undefined8 *)*plVar33;
        pcVar8 = *(code **)*puVar25;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bdd4;
        sVar11 = (*pcVar8)(puVar25);
        if ((sVar11 == 1) && ((*(byte *)(puVar25 + 0x1a) & 4) != 0)) {
          if ((longlong)uVar37 < 100) {
            alStack_698[uVar37] = lVar27;
            alStack_378[uVar37] = (longlong)puVar25;
            uVar38 = (ulonglong)((int)uVar38 + 1);
            uVar37 = uVar37 + 1;
          }
          break;
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bdec;
        supplier_0x1400703c0(auStack_3190);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bdfd;
        puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_3190,auStack_31e8,auStack_31a8);
        uVar2 = *puVar24;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3be07;
        cVar10 = supplier_0x140066d70(uVar2,0);
      }
      iVar16 = (int)uVar38;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3be35;
      supplier_0x1400703c0(auStack_30c0);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3be4d;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_30c0,(longlong)&param_5 + lVar21 + 1,auStack_3030);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3be57;
      cVar10 = supplier_0x140066d70(uVar2,0);
    } while (cVar10 != '\0');
    *(int *)((longlong)&iStackX_24 + lVar21) = iVar16;
  }
  if (*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 500) == -1) {
    if (*(int *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x130) < _DAT_1426c4f08) {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bea4;
      FUN_141557efc(&DAT_1426c4f08);
      if (_DAT_1426c4f08 == -1) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3beb9;
        FUN_141557934(FUN_1416020f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bec5;
        FUN_141557e90(&DAT_1426c4f08);
      }
    }
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bed1;
    uVar22 = supplier_0x140070410(0x142522b18);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bee0;
    FUN_140c4c8b0(0x1426c4d78,uVar22);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bef1;
    cVar10 = supplier_0x140073550(0x1423b9ae8,0x14);
    if (cVar10 == '\0') {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf65;
      puVar25 = (undefined8 *)supplier_0x140070d00(&stack0x00000030 + lVar21,param_1);
      uVar22 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf78;
      puVar25 = (undefined8 *)supplier_0x140070800(0x1426c4d78,&plStack_3148);
      uVar32 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf8b;
      puVar25 = (undefined8 *)supplier_0x1400707f0(0x142522b18,auStack_3118);
      uVar7 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bfa1;
      puVar25 = (undefined8 *)supplier_0x140070800(0x142522b18,auStack_30e8);
      *(undefined8 *)(&stack0xffffffffffffffe8 + lVar21) = uVar22;
      *(undefined8 *)(&stack0xffffffffffffffe0 + lVar21) = uVar32;
      uVar22 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bfc1;
      FUN_140c4d310(&plStack_31b0,&UNK_1416fde38,uVar22,uVar7);
    }
    else {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf02;
      puVar25 = (undefined8 *)supplier_0x140070d00(&stack0x00000030 + lVar21,param_1);
      uVar22 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf15;
      puVar25 = (undefined8 *)supplier_0x140070800(0x1426c4d78,&plStack_3148);
      uVar32 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf28;
      puVar25 = (undefined8 *)supplier_0x1400707f0(0x142522b18,auStack_3118);
      uVar7 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf3e;
      puVar25 = (undefined8 *)supplier_0x140070800(0x142522b18,auStack_30e8);
      *(undefined8 *)(&stack0xffffffffffffffe8 + lVar21) = uVar22;
      *(undefined8 *)(&stack0xffffffffffffffe0 + lVar21) = uVar32;
      uVar22 = *puVar25;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bf5e;
      FUN_140c4d130(&plStack_31b0,&UNK_14164f4d0,uVar22,uVar7);
    }
    *(undefined8 *)(&stack0x00000030 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bfdb;
    FUN_140c4d3b0(0x1426c4d78,&stack0x00000030 + lVar21);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bfeb;
    supplier_0x140070800(0x1426c4d78,auStack_31d8);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3bffb;
    supplier_0x1400707f0(0x1426c4d78,auStack_31a8);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c00d;
    puVar24 = (undefined1 *)
              supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
    uVar2 = *puVar24;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c017;
    cVar10 = supplier_0x140066d70(uVar2,0);
    while (cVar10 != '\0') {
      if (*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0) < 100) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c03d;
        plVar33 = (longlong *)supplier_0x1400703d0(auStack_31d8);
        *(undefined4 *)
         (*(longlong *)(param_1[0x26] + 0x20) + 0x60 +
         (longlong)*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0) * 4) =
             *(undefined4 *)(*plVar33 + 0x20);
        piVar28 = (int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *piVar28 = *piVar28 + 1;
      }
      else {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c074;
        plVar33 = (longlong *)supplier_0x1400703d0(auStack_31d8);
        lVar27 = (longlong)(*(int *)(*plVar33 + 0x20) % 100) * 4 + 0x60;
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + lVar27);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c0b8;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c0c9;
          puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_31d8);
          pcVar8 = *(code **)(*(longlong *)*puVar25 + 0xe8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c0d5;
          iVar12 = (*pcVar8)();
          pcVar8 = *(code **)(*plVar33 + 0xe8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c0e3;
          iVar13 = (*pcVar8)(plVar33);
          if (iVar12 <= iVar13) goto LAB_140c3c104;
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c0f0;
        plVar33 = (longlong *)supplier_0x1400703d0(auStack_31d8);
        *(undefined4 *)(lVar27 + *(longlong *)(param_1[0x26] + 0x20)) =
             *(undefined4 *)(*plVar33 + 0x20);
      }
LAB_140c3c104:
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c10d;
      supplier_0x1400703c0(auStack_31d8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c11f;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c129;
      cVar10 = supplier_0x140066d70(uVar2,0);
    }
  }
  else {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c142;
    iVar12 = supplier_0x140070410(0x142522b18);
    iVar13 = *(int *)(*(longlong *)(param_1[0x26] + 0x20) + 500) + 1;
    if (iVar13 < iVar12 + -1) {
      lVar27 = (longlong)iVar13;
      uVar37 = (ulonglong)(uint)((iVar12 + -1) - iVar13);
      do {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c17f;
        puVar25 = (undefined8 *)supplier_0x1400707e0(0x142522b18,lVar27);
        plVar33 = (longlong *)*puVar25;
        lVar34 = param_1[0x1c];
        pcVar8 = *(code **)(*plVar33 + 0x88);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c192;
        cVar10 = (*pcVar8)(plVar33,(int)lVar34);
        if (cVar10 != '\0') {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c1a9;
          plVar33 = (longlong *)supplier_0x1400707e0(0x142522b18,lVar27);
          plVar33 = (longlong *)*plVar33;
          lVar34 = *(longlong *)(param_1[0x26] + 0x20);
          if (*(int *)(lVar34 + 0x1f0) < 100) {
            *(int *)(lVar34 + 0x60 + (longlong)*(int *)(lVar34 + 0x1f0) * 4) = (int)plVar33[4];
            piVar28 = (int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
            *piVar28 = *piVar28 + 1;
          }
          else {
            lVar41 = (longlong)((int)plVar33[4] % 100) * 4 + 0x60;
            uVar18 = *(undefined4 *)(lVar41 + lVar34);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c20f;
            plVar30 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
            if (plVar30 != (longlong *)0x0) {
              pcVar8 = *(code **)(*plVar30 + 0xe8);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c220;
              iVar16 = (*pcVar8)(plVar30);
              pcVar8 = *(code **)(*plVar33 + 0xe8);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c22e;
              iVar12 = (*pcVar8)(plVar33);
              if (iVar12 <= iVar16) goto LAB_140c3c244;
            }
            *(int *)(lVar41 + *(longlong *)(param_1[0x26] + 0x20)) = (int)plVar33[4];
          }
        }
LAB_140c3c244:
        lVar27 = lVar27 + 1;
        uVar37 = uVar37 - 1;
      } while (uVar37 != 0);
      iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
      uVar17 = (uint)uStack_31c8;
    }
  }
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c266;
  iVar12 = supplier_0x140070410(0x142522b18);
  *(int *)(*(longlong *)(param_1[0x26] + 0x20) + 500) = iVar12 + -1;
  iVar14 = 0;
  iVar13 = 0;
  iVar12 = iVar13;
  if (bVar44) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c28e;
    iVar15 = FUN_1400734f0(0x32);
    if ((iVar15 == 0) ||
       (((iVar16 < 1 && (*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0) < 1)) &&
        ((int)uVar17 < 1)))) {
      uVar37 = 0;
      lVar27 = param_1[0x26];
      piVar28 = *(int **)(*(longlong *)(lVar27 + 0x40) + 0x140);
      if ((*piVar28 != 0) || (lVar34 = lVar27, piVar28[1] != 0)) {
        asStack_2f60[0] = 0x76;
        uVar37 = 1;
        lVar34 = param_1[0x26];
      }
      if ((piVar28[2] != 0) || (lVar41 = lVar27, piVar28[3] != 0)) {
        asStack_2f60[uVar37] = 0x77;
        uVar37 = (ulonglong)((int)uVar37 + 1);
        lVar41 = lVar34;
      }
      lVar34 = lVar27;
      if (piVar28[4] != 0) {
        asStack_2f60[uVar37] = 0x78;
        uVar37 = (ulonglong)((int)uVar37 + 1);
        lVar34 = lVar41;
      }
      if (piVar28[5] != 0) {
        asStack_2f60[uVar37] = 0x79;
        uVar37 = (ulonglong)((int)uVar37 + 1);
        lVar27 = lVar34;
      }
      lVar34 = *(longlong *)(*(longlong *)(lVar27 + 0x40) + 0x140);
      if (*(int *)(lVar34 + 0x18) != 0) {
        asStack_2f60[uVar37] = 0x7a;
        uVar37 = (ulonglong)((int)uVar37 + 1);
      }
      if (*(int *)(lVar34 + 0x1c) != 0) {
        asStack_2f60[uVar37] = 0x7b;
        uVar37 = (ulonglong)((int)uVar37 + 1);
      }
      iVar16 = (int)uVar37;
      if (*(int *)(lVar34 + 0x20) != 0) {
        asStack_2f60[iVar16] = 0x7c;
        iVar16 = iVar16 + 1;
      }
      if (((*(int *)(lVar34 + 0x24) != 0) || (*(int *)(lVar34 + 0x28) != 0)) ||
         (*(int *)(lVar34 + 0x2c) != 0)) {
        asStack_2f60[iVar16] = 0x45;
        iVar16 = iVar16 + 1;
      }
      lVar27 = *(longlong *)(*(longlong *)(lVar27 + 0x40) + 0x140);
      if ((*(int *)(lVar27 + 0x30) != 0) || (*(int *)(lVar27 + 0x34) != 0)) {
        asStack_2f60[iVar16] = 0x3d;
        iVar16 = iVar16 + 1;
      }
      iVar12 = iVar14;
      if (iVar16 != 0) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3c404;
        iVar16 = FUN_1400734f0();
        if ((int)asStack_2f60[iVar16] - 0x3dU < 0x40) {
          iVar12 = iVar13;
                    /* WARNING: Switch is manually overridden */
          switch((&UNK_140c43918)[(int)((int)asStack_2f60[iVar16] - 0x3dU)]) {
          case 0:
            lVar27 = *(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140);
            uVar17 = *(uint *)(lVar27 + 0x30);
            if ((uVar17 != 0) || (*(int *)(lVar27 + 0x34) != 0)) {
              uVar19 = *(uint *)(lVar27 + 0x34);
              uVar20 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar20) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar20;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar20) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar20;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 1;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 2;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 3;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 4;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 5;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 6;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 7;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 8;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 9;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 10;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xb;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xc;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xd;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xe;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xf;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xc;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xd;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar20 = uVar20 << 0x10 | uVar20 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 1:
            lVar27 = *(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140);
            uVar17 = *(uint *)(lVar27 + 0x24);
            if (((uVar17 != 0) || (*(int *)(lVar27 + 0x28) != 0)) || (*(int *)(lVar27 + 0x2c) != 0))
            {
              uVar19 = *(uint *)(lVar27 + 0x28);
              uVar20 = *(uint *)(lVar27 + 0x2c);
              uVar35 = 1;
              lVar27 = 4;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar35 << 1;
                if (((uVar17 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar35 << 2;
                if (((uVar17 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar35 << 3;
                if (((uVar17 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar35 << 4;
                if (((uVar17 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar35 << 5;
                if (((uVar17 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar35 << 6;
                if (((uVar17 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar35 << 7;
                if (((uVar17 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 9;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 10;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar20 & uVar9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0xb;
                  auStack_25d8[iVar12] = uVar9;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar35 << 8 | uVar35 >> 0x18;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 2:
            puVar6 = *(uint **)(*(longlong *)(param_1[0x26] + 0x40) + 0x140);
            uVar17 = *puVar6;
            if ((uVar17 != 0) || (puVar6[1] != 0)) {
              uVar19 = puVar6[1];
              uVar20 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar20) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar20;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar20) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar20;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 1;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 2;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 3;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 4;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 5;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 6;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 7;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 8;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 9;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 10;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xb;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xc;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xd;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xe;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xf;
                if (((uVar35 & uVar17) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 0;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar35 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 1;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar20 = uVar20 << 0x10 | uVar20 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 3:
            lVar27 = *(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140);
            uVar17 = *(uint *)(lVar27 + 8);
            if ((uVar17 != 0) || (*(int *)(lVar27 + 0xc) != 0)) {
              uVar19 = *(uint *)(lVar27 + 0xc);
              uVar20 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar20) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar20;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar20) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar20;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 1;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 2;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 3;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 4;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 5;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 6;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 7;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 8;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 9;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 10;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xb;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xc;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xd;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xe;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar35 = uVar20 << 0xf;
                if (((uVar17 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 2;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar19 & uVar35) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 3;
                  auStack_25d8[iVar12] = uVar35;
                  iVar12 = iVar12 + 1;
                }
                uVar20 = uVar20 << 0x10 | uVar20 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 4:
            uVar17 = *(uint *)(*(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140) + 0x10);
            if (uVar17 != 0) {
              uVar19 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 1) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 1;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 2) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 2;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 3) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 3;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 4) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 4;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 5) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 5;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 6) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 6;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 7) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 7;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 8) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 8;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 10) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 10;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xb) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 0xb;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xc) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 0xc;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xd) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 0xd;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xe) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 0xe;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xf) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 4;
                  auStack_25d8[iVar12] = uVar19 << 0xf;
                  iVar12 = iVar12 + 1;
                }
                uVar19 = uVar19 << 0x10 | uVar19 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 5:
            uVar17 = *(uint *)(*(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140) + 0x14);
            if (uVar17 != 0) {
              uVar19 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 1) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 1;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 2) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 2;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 3) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 3;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 4) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 4;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 5) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 5;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 6) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 6;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 7) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 7;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 8) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 8;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 10) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 10;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xb) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 0xb;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xc) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 0xc;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xd) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 0xd;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xe) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 0xe;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xf) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 5;
                  auStack_25d8[iVar12] = uVar19 << 0xf;
                  iVar12 = iVar12 + 1;
                }
                uVar19 = uVar19 << 0x10 | uVar19 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 6:
            uVar17 = *(uint *)(*(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140) + 0x18);
            if (uVar17 != 0) {
              uVar19 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 1) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 1;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 2) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 2;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 3) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 3;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 4) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 4;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 5) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 5;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 6) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 6;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 7) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 7;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 8) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 8;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 10) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 10;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xb) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 0xb;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xc) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 0xc;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xd) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 0xd;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xe) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 0xe;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xf) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 6;
                  auStack_25d8[iVar12] = uVar19 << 0xf;
                  iVar12 = iVar12 + 1;
                }
                uVar19 = uVar19 << 0x10 | uVar19 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 7:
            uVar17 = *(uint *)(*(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140) + 0x1c);
            if (uVar17 != 0) {
              uVar19 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 1) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 1;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 2) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 2;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 3) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 3;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 4) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 4;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 5) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 5;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 6) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 6;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 7) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 7;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 8) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 8;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 10) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 10;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xb) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 0xb;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xc) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 0xc;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xd) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 0xd;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xe) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 0xe;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xf) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 7;
                  auStack_25d8[iVar12] = uVar19 << 0xf;
                  iVar12 = iVar12 + 1;
                }
                uVar19 = uVar19 << 0x10 | uVar19 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
            break;
          case 8:
            uVar17 = *(uint *)(*(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140) + 0x20);
            if (uVar17 != 0) {
              uVar19 = 1;
              lVar27 = 2;
              iVar12 = iVar14;
              do {
                if (((uVar17 & uVar19) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 1) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 1;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 2) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 2;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 3) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 3;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 4) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 4;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 5) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 5;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 6) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 6;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 7) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 7;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 8) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 8;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 9) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 9;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 10) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 10;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xb) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 0xb;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xc) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 0xc;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xd) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 0xd;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xe) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 0xe;
                  iVar12 = iVar12 + 1;
                }
                if (((uVar17 & uVar19 << 0xf) != 0) && (iVar12 < 0x100)) {
                  aiStack_2b78[iVar12] = 8;
                  auStack_25d8[iVar12] = uVar19 << 0xf;
                  iVar12 = iVar12 + 1;
                }
                uVar19 = uVar19 << 0x10 | uVar19 >> 0x10;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
            }
          }
        }
      }
    }
  }
  uVar37 = 0;
  uVar19 = 0;
  uVar17 = uVar19;
  if (0x18 < auStack_31d0[0] - 1) goto override_jmp_140c3e588_case_2;
                    /* WARNING: Switch is manually overridden */
  switch(auStack_31d0[0] - 1) {
  case 0:
    lVar27 = param_1[0x26];
    uVar38 = uVar37;
    uVar36 = uVar37;
    if (0 < *(int *)(*(longlong *)(lVar27 + 0x20) + 0x1f0)) {
      do {
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40116;
        iVar16 = FUN_1400734f0(uVar18);
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40134;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40149;
          supplier_0x1400670c0(asStack_3140);
          pcVar8 = *(code **)(*plVar33 + 0x58);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4015b;
          (*pcVar8)(plVar33,asStack_3140);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40164;
          lVar27 = supplier_0x140070930(asStack_3140);
          if (lVar27 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4017a;
            supplier_0x140070800(asStack_3140,auStack_31c0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40188;
            supplier_0x1400707f0(asStack_3140,&stack0x00000030 + lVar21);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4019b;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0
                                (auStack_31c0,(longlong)&param_5 + lVar21,&stack0x00000030 + lVar21)
            ;
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c401a5;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c401b9;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31c0);
              if ((*piVar28 != (int)param_1[0x1c]) && ((longlong)uVar37 < 100)) {
                auStack_2d08[uVar37] = 0x33;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c401de;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31c0);
                aiStack_2e98[uVar37] = *piVar28;
                uVar38 = (ulonglong)((int)uVar38 + 1);
                uVar37 = uVar37 + 1;
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c401f6;
              supplier_0x140070910(auStack_31c0);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40209;
              puVar24 = (undefined1 *)
                        supplier_0x1400703e0
                                  (auStack_31c0,(longlong)&param_5 + lVar21,
                                   &stack0x00000030 + lVar21);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40213;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
            if (0 < (longlong)uVar37) {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4023d;
              supplier_0x1400670e0(asStack_3140);
              break;
            }
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40225;
          supplier_0x1400670e0(asStack_3140);
        }
        uVar17 = (int)uVar36 + 1;
        uVar36 = (ulonglong)uVar17;
      } while ((int)uVar17 < 10);
      uVar17 = (uint)uVar38;
      if (99 < (int)(uint)uVar38) break;
      lVar27 = param_1[0x26];
    }
    uVar17 = (uint)uVar38;
    if ((*(longlong *)(lVar27 + 0x28) != 0) &&
       (iVar16 = *(int *)(*(longlong *)(lVar27 + 0x28) + 4), iVar16 != -1)) {
      auStack_2d08[(int)uVar17] = 0x33;
      aiStack_2e98[(int)uVar17] = iVar16;
      uVar17 = uVar17 + 1;
    }
    break;
  case 1:
    lVar27 = param_1[0x26];
    uVar38 = uVar37;
    uVar36 = uVar37;
    uVar40 = uVar37;
    if (*(int *)(*(longlong *)(lVar27 + 0x20) + 0x1f0) < 1) {
LAB_140c403ea:
      if ((*(longlong *)(lVar27 + 0x28) != 0) &&
         (iVar16 = *(int *)(*(longlong *)(lVar27 + 0x28) + 4), iVar16 != -1)) {
        iVar13 = (int)uVar36;
        auStack_2d08[iVar13] = 0x33;
        aiStack_2e98[iVar13] = iVar16;
        uVar36 = (ulonglong)(iVar13 + 1);
      }
    }
    else {
      do {
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c402b6;
        iVar16 = FUN_1400734f0(uVar18);
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c402d4;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c402e9;
          supplier_0x1400670c0(asStack_3140);
          pcVar8 = *(code **)(*plVar33 + 0x58);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c402fb;
          (*pcVar8)(plVar33,asStack_3140);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40304;
          lVar27 = supplier_0x140070930(asStack_3140);
          if (lVar27 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4031a;
            supplier_0x140070800(asStack_3140,auStack_31c0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40328;
            supplier_0x1400707f0(asStack_3140,&stack0x00000030 + lVar21);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4033b;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0
                                (auStack_31c0,(longlong)&param_5 + lVar21,&stack0x00000030 + lVar21)
            ;
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40345;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40359;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31c0);
              if ((*piVar28 != (int)param_1[0x1c]) && ((longlong)uVar38 < 100)) {
                auStack_2d08[uVar38] = 0x33;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4037e;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31c0);
                aiStack_2e98[uVar38] = *piVar28;
                uVar36 = (ulonglong)((int)uVar36 + 1);
                uVar38 = uVar38 + 1;
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40396;
              supplier_0x140070910(auStack_31c0);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c403a9;
              puVar24 = (undefined1 *)
                        supplier_0x1400703e0
                                  (auStack_31c0,(longlong)&param_5 + lVar21,
                                   &stack0x00000030 + lVar21);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c403b3;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
            if (0 < (longlong)uVar38) {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c403dd;
              supplier_0x1400670e0(asStack_3140);
              break;
            }
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c403c5;
          supplier_0x1400670e0(asStack_3140);
        }
        uVar17 = (int)uVar40 + 1;
        uVar40 = (ulonglong)uVar17;
      } while ((int)uVar17 < 10);
      if ((int)uVar36 < 100) {
        lVar27 = param_1[0x26];
        goto LAB_140c403ea;
      }
    }
    uVar17 = (uint)uVar36;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4041f;
    supplier_0x1400670c0(asStack_3058);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40433;
    supplier_0x140070800(param_1 + 0x1d,auStack_3120);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40443;
    supplier_0x1400707f0(param_1 + 0x1d,&plStack_3148);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40454;
    puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_3120,auStack_31b8,&plStack_3148);
    uVar2 = *puVar24;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4045e;
    cVar10 = supplier_0x140066d70(uVar2,0);
    while (cVar10 != '\0') {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4046f;
      plVar33 = (longlong *)supplier_0x1400703d0(auStack_3120);
      uVar18 = *(undefined4 *)(*plVar33 + 8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40481;
      lVar27 = supplier_0x14007f0b0(&DAT_1423fa658,uVar18);
      if (lVar27 != 0) {
        if (99 < (int)uVar37) break;
        uVar18 = *(undefined4 *)(lVar27 + 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c404a5;
        FUN_1400bb430(uVar18,asStack_3058);
        uVar37 = (ulonglong)((int)uVar37 + 1);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c404b7;
        supplier_0x140070800(lVar27 + 0x1028,&plStack_3198);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c404c8;
        supplier_0x1400707f0(lVar27 + 0x1028,&stack0x00000030 + lVar21);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c404db;
        puVar24 = (undefined1 *)
                  supplier_0x1400703e0
                            (&plStack_3198,(longlong)&param_5 + lVar21,&stack0x00000030 + lVar21);
        uVar2 = *puVar24;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c404e5;
        cVar10 = supplier_0x140066d70(uVar2,0);
        while (cVar10 != '\0') {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c404f9;
          puVar25 = (undefined8 *)supplier_0x1400703d0(&plStack_3198);
          uVar18 = *(undefined4 *)*puVar25;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4050a;
          lVar27 = supplier_0x14007f0b0(&DAT_1423fa658,uVar18);
          if ((lVar27 != 0) && ((int)uVar37 < 100)) {
            uVar18 = *(undefined4 *)(lVar27 + 4);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40523;
            FUN_1400bb430(uVar18,asStack_3058);
            uVar37 = (ulonglong)((int)uVar37 + 1);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4052e;
          supplier_0x1400703c0(&plStack_3198);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40541;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0
                              (&plStack_3198,(longlong)&param_5 + lVar21,&stack0x00000030 + lVar21);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4054b;
          cVar10 = supplier_0x140066d70(uVar2,0);
        }
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40558;
      supplier_0x1400703c0(auStack_3120);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40569;
      puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_3120,auStack_31b8,&plStack_3148);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40573;
      cVar10 = supplier_0x140066d70(uVar2,0);
    }
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4058b;
    supplier_0x140070800(asStack_3058,auStack_3110);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4059b;
    supplier_0x1400707f0(asStack_3058,auStack_3118);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c405ad;
    puVar24 = (undefined1 *)
              supplier_0x1400703e0(auStack_3110,(longlong)&param_5 + lVar21,auStack_3118);
    uVar2 = *puVar24;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c405b7;
    cVar10 = supplier_0x140066d70(uVar2,0);
    if (cVar10 != '\0') {
      lVar27 = (longlong)(int)uVar17;
      do {
        if (lVar27 < 100) {
          auStack_2d08[lVar27] = 0x2a;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c405da;
          piVar28 = (int *)supplier_0x1400703d0(auStack_3110);
          aiStack_2e98[lVar27] = *piVar28;
          uVar36 = (ulonglong)((int)uVar36 + 1);
          lVar27 = lVar27 + 1;
        }
        uVar17 = (uint)uVar36;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c405f2;
        supplier_0x140070910(auStack_3110);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40604;
        puVar24 = (undefined1 *)
                  supplier_0x1400703e0(auStack_3110,(longlong)&param_5 + lVar21,auStack_3118);
        uVar2 = *puVar24;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4060e;
        cVar10 = supplier_0x140066d70(uVar2,0);
      } while (cVar10 != '\0');
    }
    psVar26 = asStack_3058;
    goto LAB_140c40619;
  case 4:
    uVar38 = uVar37;
    uVar36 = uVar37;
    if (*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0) != 0) {
      do {
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e5bb;
        iVar16 = FUN_1400734f0(uVar18);
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e5d9;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e5f1;
          supplier_0x1400670c0(auStack_30d8);
          pcVar8 = *(code **)(*plVar33 + 0x50);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e606;
          (*pcVar8)(plVar33,auStack_30d8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e612;
          lVar27 = supplier_0x140070930(auStack_30d8);
          if (lVar27 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e62b;
            supplier_0x140070800(auStack_30d8,auStack_31d8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e63b;
            supplier_0x1400707f0(auStack_30d8,auStack_31a8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e64d;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0
                                (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e657;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (uVar17 = (uint)uVar38, cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e669;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
              if ((*piVar28 != (int)param_1[0x1c]) && ((longlong)uVar37 < 100)) {
                auStack_2d08[uVar37] = 0x36;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e68e;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
                aiStack_2e98[uVar37] = *piVar28;
                uVar38 = (ulonglong)(uVar17 + 1);
                uVar37 = uVar37 + 1;
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e6a6;
              supplier_0x140070910(auStack_31d8);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e6b8;
              puVar24 = (undefined1 *)
                        supplier_0x1400703e0
                                  (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e6c2;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
            if (0 < (longlong)uVar37) {
              psVar26 = (short *)auStack_30d8;
              goto LAB_140c40619;
            }
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e6d7;
          supplier_0x1400670e0(auStack_30d8);
        }
        uVar17 = (uint)uVar38;
        uVar19 = (int)uVar36 + 1;
        uVar36 = (ulonglong)uVar19;
      } while ((int)uVar19 < 10);
    }
    break;
  case 0xd:
  case 0xe:
    if (*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0) != 0) {
      lVar27 = 10;
      uVar38 = uVar37;
      uVar36 = uVar37;
      do {
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e729;
        iVar16 = FUN_1400734f0(uVar18);
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e747;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e75c;
          supplier_0x1400670c0(asStack_3140);
          pcVar8 = *(code **)(*plVar33 + 0x50);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e76e;
          (*pcVar8)(plVar33,asStack_3140);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e777;
          lVar34 = supplier_0x140070930(asStack_3140);
          if (lVar34 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e78d;
            supplier_0x140070800(asStack_3140,auStack_31d8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e79a;
            supplier_0x1400707f0(asStack_3140,auStack_31a8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e7ac;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0
                                (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e7b6;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e7c9;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
              if ((*piVar28 != (int)param_1[0x1c]) && ((longlong)uVar38 < 100)) {
                uVar40 = uVar37;
                if (0 < (longlong)uVar38) {
                  do {
                    if (auStack_2d08[uVar40] == 0x36) {
                      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e7f5;
                      piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
                      if (aiStack_2e98[uVar40] == *piVar28) goto LAB_140c3e82b;
                    }
                    uVar40 = uVar40 + 1;
                  } while ((longlong)uVar40 < (longlong)uVar38);
                }
                auStack_2d08[uVar38] = 0x36;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e81c;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
                aiStack_2e98[uVar38] = *piVar28;
                uVar36 = (ulonglong)((int)uVar36 + 1);
                uVar38 = uVar38 + 1;
              }
LAB_140c3e82b:
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e834;
              supplier_0x140070910(auStack_31d8);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e846;
              puVar24 = (undefined1 *)
                        supplier_0x1400703e0
                                  (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e850;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e861;
          supplier_0x1400670e0(asStack_3140);
        }
        uVar17 = (uint)uVar36;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
    }
    break;
  case 0xf:
    uVar38 = uVar37;
    uVar36 = uVar37;
    uVar40 = uVar37;
    if (*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0) != 0) {
      do {
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e8a6;
        iVar16 = FUN_1400734f0(uVar18);
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e8c4;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e8dc;
          supplier_0x1400670c0(auStack_30d8);
          pcVar8 = *(code **)(*plVar33 + 0x50);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e8f1;
          (*pcVar8)(plVar33,auStack_30d8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e8fd;
          lVar27 = supplier_0x140070930(auStack_30d8);
          if (lVar27 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e916;
            supplier_0x140070800(auStack_30d8,auStack_31d8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e926;
            supplier_0x1400707f0(auStack_30d8,auStack_31a8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e938;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0
                                (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e942;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e94f;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
              if ((*piVar28 != (int)param_1[0x1c]) && ((longlong)uVar38 < 100)) {
                auStack_2d08[uVar38] = 0x36;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e974;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
                aiStack_2e98[uVar38] = *piVar28;
                uVar36 = (ulonglong)((int)uVar36 + 1);
                uVar38 = uVar38 + 1;
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e98c;
              supplier_0x140070910(auStack_31d8);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e99e;
              puVar24 = (undefined1 *)
                        supplier_0x1400703e0
                                  (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e9a8;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
            if (0 < (longlong)uVar38) {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e9d8;
              supplier_0x1400670e0(auStack_30d8);
              break;
            }
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e9bd;
          supplier_0x1400670e0(auStack_30d8);
        }
        uVar17 = (int)uVar40 + 1;
        uVar40 = (ulonglong)uVar17;
      } while ((int)uVar17 < 10);
      uVar17 = (uint)uVar36;
      if (0 < (int)(uint)uVar36) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3e9f3;
        lVar27 = FUN_140069380(0x142522b18,aiStack_2e98[0]);
        uVar17 = uVar19;
        if (lVar27 != 0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea07;
          supplier_0x1400670c0(asStack_2f60);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea14;
          supplier_0x1400670c0(auStack_2f40);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea21;
          supplier_0x1400bd200(auStack_2fc8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea3f;
          FUN_140bce520(lVar27,asStack_2f60,auStack_2f40,auStack_2fc8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea4b;
          lVar27 = supplier_0x140070930(asStack_2f60);
          if (lVar27 == 0) {
            uVar36 = uVar37;
          }
          uVar17 = (uint)uVar36;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea5e;
          supplier_0x1400670e0(auStack_2fc8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea6b;
          supplier_0x1400675a0(auStack_2f40);
          psVar26 = asStack_2f60;
          goto LAB_140c40619;
        }
      }
    }
    break;
  case 0x10:
    if (0 < *(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0)) {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f502;
      supplier_0x1400670c0(asStack_2f60);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f50f;
      supplier_0x1400670c0(auStack_2f40);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f51c;
      supplier_0x1400670c0(auStack_2fc8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f529;
      supplier_0x1400670c0(auStack_2f78);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f536;
      supplier_0x1400670c0(auStack_2f90);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f543;
      supplier_0x1400670c0(auStack_2fa8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f54d;
      supplier_0x1400670c0(asStack_3140);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f55a;
      supplier_0x1400670c0(asStack_3058);
      lVar27 = 10;
      do {
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f577;
        iVar16 = FUN_1400734f0(uVar18);
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f595;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f5ad;
          supplier_0x1400670c0(auStack_3070);
          pcVar8 = *(code **)(*plVar33 + 0x50);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f5c2;
          (*pcVar8)(plVar33,auStack_3070);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f5d2;
          supplier_0x140070800(auStack_3070,auStack_3190);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f5e5;
          supplier_0x1400707f0(auStack_3070,auStack_3028);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f5fa;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3190,(longlong)&param_5 + lVar21 + 1,auStack_3028);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f604;
          cVar10 = supplier_0x140066d70(uVar2,0);
          while (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f619;
            puVar23 = (undefined4 *)supplier_0x1400703d0(auStack_3190);
            uVar18 = *puVar23;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f627;
            FUN_1400bb430(uVar18,asStack_2f60);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f630;
            supplier_0x140070910(auStack_3190);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f645;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0
                                (auStack_3190,(longlong)&param_5 + lVar21 + 1,auStack_3028);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f64f;
            cVar10 = supplier_0x140066d70(uVar2,0);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f65f;
          supplier_0x1400670e0(auStack_3070);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f66b;
          supplier_0x1400670c0(auStack_3070);
          pcVar8 = *(code **)(*plVar33 + 0x58);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f67c;
          (*pcVar8)(plVar33,auStack_3070);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f68c;
          supplier_0x140070800(auStack_3070,auStack_31d8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f69f;
          supplier_0x1400707f0(auStack_3070,auStack_3020);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f6b3;
          puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31d8,auStack_31e8,auStack_3020);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f6bd;
          cVar10 = supplier_0x140066d70(uVar2,0);
          while (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f6ca;
            puVar23 = (undefined4 *)supplier_0x1400703d0(auStack_31d8);
            uVar18 = *puVar23;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f6d8;
            FUN_1400bb430(uVar18,auStack_2f40);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f6e1;
            supplier_0x140070910(auStack_31d8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f6f5;
            puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31d8,auStack_31e8,auStack_3020);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f6ff;
            cVar10 = supplier_0x140066d70(uVar2,0);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f70f;
          supplier_0x1400670e0(auStack_3070);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f718;
          supplier_0x1400670c0(auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f725;
          supplier_0x1400670c0(auStack_3070);
          pcVar8 = *(code **)(*plVar33 + 0x60);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f73a;
          (*pcVar8)(plVar33,auStack_3100,auStack_3070);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f747;
          supplier_0x140070800(auStack_3100,auStack_31c0);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f757;
          supplier_0x1400707f0(auStack_3100,auStack_3010);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f767;
          supplier_0x140070800(auStack_3070,auStack_31a8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f77a;
          supplier_0x1400707f0(auStack_3070,auStack_2fd8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f78e;
          puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,&uStack_314f,auStack_3010);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f798;
          cVar10 = supplier_0x140066d70(uVar2,0);
          while (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f7b0;
            supplier_0x140070800(asStack_3140,auStack_30b8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f7c0;
            supplier_0x1400707f0(asStack_3140,auStack_3008);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f7d3;
            supplier_0x140070800(asStack_3058,auStack_3018);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f7e6;
            supplier_0x1400707f0(asStack_3058,auStack_30d8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f7fd;
            puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30b8,&uStack_3150,auStack_3008);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f807;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f81c;
              piVar28 = (int *)supplier_0x1400703d0(auStack_30b8);
              iVar16 = *piVar28;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f827;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31c0);
              if (iVar16 == *piVar28) {
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f837;
                piVar28 = (int *)supplier_0x1400703d0(auStack_3018);
                iVar16 = *piVar28;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f842;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31a8);
                if (iVar16 == *piVar28) goto LAB_140c3f8b0;
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f852;
              supplier_0x140070910(auStack_30b8);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f85e;
              supplier_0x140070910(auStack_3018);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f875;
              puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30b8,&uStack_3150,auStack_3008);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f87f;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f88c;
            uVar22 = supplier_0x1400703d0(auStack_31c0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f898;
            supplier_0x1400709d0(asStack_3140,uVar22);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8a1;
            uVar22 = supplier_0x1400703d0(auStack_31a8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8b0;
            supplier_0x1400709d0(asStack_3058,uVar22);
LAB_140c3f8b0:
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8b9;
            supplier_0x140070910(auStack_31c0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8c2;
            supplier_0x140070910(auStack_31a8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8d6;
            puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,&uStack_314f,auStack_3010);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8e0;
            cVar10 = supplier_0x140066d70(uVar2,0);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8f4;
          supplier_0x1400670e0(auStack_3070);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f8fe;
          supplier_0x1400670e0(auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f907;
          supplier_0x1400670c0(auStack_3100);
          pcVar8 = *(code **)(*plVar33 + 0x68);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f915;
          (*pcVar8)(plVar33,auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f925;
          supplier_0x140070800(auStack_3100,auStack_30b0);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f935;
          supplier_0x1400707f0(auStack_3100,auStack_2fe0);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f94c;
          puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30b0,&uStack_314e,auStack_2fe0);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f956;
          cVar10 = supplier_0x140066d70(uVar2,0);
          while (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f96c;
            puVar23 = (undefined4 *)supplier_0x1400703d0(auStack_30b0);
            uVar18 = *puVar23;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f97a;
            FUN_1400bb430(uVar18,auStack_2fc8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f986;
            supplier_0x140070910(auStack_30b0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f99d;
            puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30b0,&uStack_314e,auStack_2fe0);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f9a7;
            cVar10 = supplier_0x140066d70(uVar2,0);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f9b4;
          supplier_0x1400670e0(auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f9bd;
          supplier_0x1400670c0(auStack_3100);
          pcVar8 = *(code **)(*plVar33 + 0x70);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f9cb;
          (*pcVar8)(plVar33,auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f9db;
          supplier_0x140070800(auStack_3100,auStack_30a8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f9eb;
          supplier_0x1400707f0(auStack_3100,auStack_3000);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa02;
          puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30a8,auStack_314d,auStack_3000);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa0c;
          cVar10 = supplier_0x140066d70(uVar2,0);
          while (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa1c;
            puVar23 = (undefined4 *)supplier_0x1400703d0(auStack_30a8);
            uVar18 = *puVar23;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa2a;
            FUN_1400bb430(uVar18,auStack_2f78);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa36;
            supplier_0x140070910(auStack_30a8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa4d;
            puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30a8,auStack_314d,auStack_3000);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa57;
            cVar10 = supplier_0x140066d70(uVar2,0);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa64;
          supplier_0x1400670e0(auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa6d;
          supplier_0x1400670c0(auStack_3100);
          pcVar8 = *(code **)(*plVar33 + 0x80);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa7e;
          (*pcVar8)(plVar33,auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa8e;
          supplier_0x140070800(auStack_3100,auStack_30a0);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fa9e;
          supplier_0x1400707f0(auStack_3100,auStack_2ff8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fab5;
          puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30a0,auStack_31b8,auStack_2ff8);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fabf;
          cVar10 = supplier_0x140066d70(uVar2,0);
          while (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3facf;
            puVar23 = (undefined4 *)supplier_0x1400703d0(auStack_30a0);
            uVar18 = *puVar23;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fadd;
            FUN_1400bb430(uVar18,auStack_2f90);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fae9;
            supplier_0x140070910(auStack_30a0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb00;
            puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_30a0,auStack_31b8,auStack_2ff8);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb0a;
            cVar10 = supplier_0x140066d70(uVar2,0);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb17;
          supplier_0x1400670e0(auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb20;
          supplier_0x1400670c0(auStack_3100);
          pcVar8 = *(code **)(*plVar33 + 0x78);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb2e;
          (*pcVar8)(plVar33,auStack_3100);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb3e;
          supplier_0x140070800(auStack_3100,auStack_3098);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb4e;
          supplier_0x1400707f0(auStack_3100,auStack_2ff0);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb66;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3098,(longlong)&param_5 + lVar21,auStack_2ff0);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb70;
          cVar10 = supplier_0x140066d70(uVar2,0);
          while (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb80;
            puVar23 = (undefined4 *)supplier_0x1400703d0(auStack_3098);
            uVar18 = *puVar23;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb8e;
            FUN_1400bb430(uVar18,auStack_2fa8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fb9a;
            supplier_0x140070910(auStack_3098);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fbb2;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0(auStack_3098,(longlong)&param_5 + lVar21,auStack_2ff0);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fbbc;
            cVar10 = supplier_0x140066d70(uVar2,0);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fbc9;
          supplier_0x1400670e0(auStack_3100);
        }
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fbe6;
      supplier_0x140070800(asStack_2f60,auStack_3090);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fbf9;
      supplier_0x1400707f0(asStack_2f60,auStack_2fe8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fc11;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_3090,(longlong)&param_5 + lVar21,auStack_2fe8);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fc1b;
      cVar10 = supplier_0x140066d70(uVar2,0);
      uVar38 = uVar37;
      while (cVar10 != '\0') {
        if ((longlong)uVar37 < 100) {
          auStack_2d08[uVar37] = 0x36;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fc3d;
          piVar28 = (int *)supplier_0x1400703d0(auStack_3090);
          aiStack_2e98[uVar37] = *piVar28;
          uVar38 = (ulonglong)((int)uVar38 + 1);
          uVar37 = uVar37 + 1;
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fc58;
        supplier_0x140070910(auStack_3090);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fc70;
        puVar24 = (undefined1 *)
                  supplier_0x1400703e0(auStack_3090,(longlong)&param_5 + lVar21,auStack_2fe8);
        uVar2 = *puVar24;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fc7a;
        cVar10 = supplier_0x140066d70(uVar2,0);
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fc91;
      supplier_0x140070800(auStack_2f40,auStack_3088);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fca1;
      supplier_0x1400707f0(auStack_2f40,&plStack_3108);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fcb6;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_3088,(longlong)&param_5 + lVar21,&plStack_3108);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fcc0;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = (longlong)(int)uVar38;
        do {
          if (lVar27 < 100) {
            auStack_2d08[lVar27] = 0x33;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fce4;
            piVar28 = (int *)supplier_0x1400703d0(auStack_3088);
            aiStack_2e98[lVar27] = *piVar28;
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar27 = lVar27 + 1;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fcff;
          supplier_0x140070910(auStack_3088);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fd14;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3088,(longlong)&param_5 + lVar21,&plStack_3108);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fd1e;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fd35;
      supplier_0x140070800(auStack_2fc8,auStack_3080);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fd48;
      supplier_0x1400707f0(auStack_2fc8,&plStack_30e0);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fd60;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_3080,(longlong)&param_5 + lVar21,&plStack_30e0);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fd6a;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = (longlong)(int)uVar38;
        do {
          if (lVar27 < 100) {
            auStack_2d08[lVar27] = 0;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fd8e;
            piVar28 = (int *)supplier_0x1400703d0(auStack_3080);
            aiStack_2e98[lVar27] = *piVar28;
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar27 = lVar27 + 1;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fda9;
          supplier_0x140070910(auStack_3080);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fdc1;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3080,(longlong)&param_5 + lVar21,&plStack_30e0);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fdcb;
          cVar10 = supplier_0x140066d70(uVar2,0);
          param_1 = plStack_31a0;
        } while (cVar10 != '\0');
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fde6;
      supplier_0x140070800(auStack_2f78,auStack_3078);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fdf6;
      supplier_0x1400707f0(auStack_2f78,&plStack_31b0);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe0b;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_3078,(longlong)&param_5 + lVar21,&plStack_31b0);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe15;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = (longlong)(int)uVar38;
        do {
          if (lVar27 < 100) {
            auStack_2d08[lVar27] = 0x34;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe3d;
            piVar28 = (int *)supplier_0x1400703d0(auStack_3078);
            aiStack_2e98[lVar27] = *piVar28;
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar27 = lVar27 + 1;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe58;
          supplier_0x140070910(auStack_3078);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe6d;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3078,(longlong)&param_5 + lVar21,&plStack_31b0);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe77;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe8b;
      supplier_0x140070800(auStack_2f90,auStack_3110);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fe9e;
      supplier_0x1400707f0(auStack_2f90,auStack_30e8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3feb3;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_3110,(longlong)&param_5 + lVar21,auStack_30e8);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3febd;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = (longlong)(int)uVar38;
        do {
          if (lVar27 < 100) {
            auStack_2d08[lVar27] = 0x2a;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fede;
            piVar28 = (int *)supplier_0x1400703d0(auStack_3110);
            aiStack_2e98[lVar27] = *piVar28;
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar27 = lVar27 + 1;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3fef6;
          supplier_0x140070910(auStack_3110);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff0b;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3110,(longlong)&param_5 + lVar21,auStack_30e8);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff15;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff29;
      supplier_0x140070800(auStack_2fa8,auStack_3120);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff39;
      supplier_0x1400707f0(auStack_2fa8,auStack_3118);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff4b;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_3120,(longlong)&param_5 + lVar21,auStack_3118);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff55;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = (longlong)(int)uVar38;
        do {
          if (lVar27 < 100) {
            auStack_2d08[lVar27] = 0x35;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff7a;
            piVar28 = (int *)supplier_0x1400703d0(auStack_3120);
            aiStack_2e98[lVar27] = *piVar28;
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar27 = lVar27 + 1;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ff92;
          supplier_0x140070910(auStack_3120);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ffa4;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3120,(longlong)&param_5 + lVar21,auStack_3118);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ffae;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
      }
      uVar17 = (uint)uVar38;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ffbf;
      supplier_0x140070800(asStack_3140,&plStack_3198);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ffcd;
      supplier_0x1400707f0(asStack_3140,&stack0x00000030 + lVar21);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ffdd;
      supplier_0x140070800(asStack_3058,&plStack_3148);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ffed;
      supplier_0x1400707f0(asStack_3058,&plStack_3188);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40000;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0
                          (&plStack_3198,(longlong)&param_5 + lVar21,&stack0x00000030 + lVar21);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4000a;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = (longlong)(int)uVar17;
        do {
          if (lVar27 < 100) {
            auStack_2d08[lVar27] = 0x30;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4002b;
            piVar28 = (int *)supplier_0x1400703d0(&plStack_3198);
            aiStack_2e98[lVar27] = *piVar28;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4003d;
            piVar28 = (int *)supplier_0x1400703d0(&plStack_3148);
            aiStack_2778[lVar27] = *piVar28;
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar27 = lVar27 + 1;
          }
          uVar17 = (uint)uVar38;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40055;
          supplier_0x140070910(&plStack_3198);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4005e;
          supplier_0x140070910(&plStack_3148);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40071;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0
                              (&plStack_3198,(longlong)&param_5 + lVar21,&stack0x00000030 + lVar21);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4007b;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4008b;
      supplier_0x1400670e0(asStack_3058);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40095;
      supplier_0x1400670e0(asStack_3140);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c400a2;
      supplier_0x1400670e0(auStack_2fa8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c400af;
      supplier_0x1400670e0(auStack_2f90);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c400bc;
      supplier_0x1400670e0(auStack_2f78);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c400c9;
      supplier_0x1400670e0(auStack_2fc8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c400d6;
      supplier_0x1400670e0(auStack_2f40);
      psVar26 = asStack_2f60;
      goto LAB_140c40619;
    }
    break;
  case 0x11:
  case 0x12:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ebe2;
    supplier_0x1400670c0(asStack_3140);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ebf6;
    supplier_0x140070800(param_1 + 0x1d,auStack_31c0);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec06;
    supplier_0x1400707f0(param_1 + 0x1d,&plStack_3198);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec17;
    puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,auStack_31e8,&plStack_3198);
    uVar2 = *puVar24;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec21;
    cVar10 = supplier_0x140066d70(uVar2,0);
    uVar38 = uVar37;
    while (cVar10 != '\0') {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec39;
      plVar33 = (longlong *)supplier_0x1400703d0(auStack_31c0);
      uVar18 = *(undefined4 *)(*plVar33 + 8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec4b;
      psVar26 = (short *)supplier_0x14007f0b0(&DAT_1423fa658,uVar18);
      if ((psVar26 != (short *)0x0) && (*psVar26 == 0)) {
        if (99 < (int)uVar38) break;
        uVar18 = *(undefined4 *)(psVar26 + 2);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec77;
        FUN_1400bb430(uVar18,asStack_3140);
        uVar38 = (ulonglong)((int)uVar38 + 1);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec8a;
        supplier_0x140070800(psVar26 + 0x814,auStack_3190);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ec9a;
        supplier_0x1400707f0(psVar26 + 0x814,auStack_31a8);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ecac;
        puVar24 = (undefined1 *)
                  supplier_0x1400703e0(auStack_3190,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
        uVar2 = *puVar24;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ecb6;
        cVar10 = supplier_0x140066d70(uVar2,0);
        while (cVar10 != '\0') {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ecc9;
          puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_3190);
          uVar18 = *(undefined4 *)*puVar25;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ecda;
          psVar26 = (short *)supplier_0x14007f0b0(&DAT_1423fa658,uVar18);
          if (((psVar26 != (short *)0x0) && (*psVar26 == 0)) && ((int)uVar38 < 100)) {
            uVar18 = *(undefined4 *)(psVar26 + 2);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ecf7;
            FUN_1400bb430(uVar18,asStack_3140);
            uVar38 = (ulonglong)((int)uVar38 + 1);
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed03;
          supplier_0x1400703c0(auStack_3190);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed15;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_3190,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed1f;
          cVar10 = supplier_0x140066d70(uVar2,0);
        }
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed2c;
      supplier_0x1400703c0(auStack_31c0);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed3d;
      puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,auStack_31e8,&plStack_3198);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed47;
      cVar10 = supplier_0x140066d70(uVar2,0);
    }
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed5c;
    supplier_0x140070800(asStack_3140,auStack_31d8);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed69;
    supplier_0x1400707f0(asStack_3140,auStack_3120);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed7b;
    puVar24 = (undefined1 *)
              supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_3120);
    uVar2 = *puVar24;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ed85;
    cVar10 = supplier_0x140066d70(uVar2,0);
    uVar38 = uVar37;
    while (uVar17 = (uint)uVar38, cVar10 != '\0') {
      if ((longlong)uVar37 < 100) {
        auStack_2d08[uVar37] = 0x2a;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3edaa;
        piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
        aiStack_2e98[uVar37] = *piVar28;
        uVar38 = (ulonglong)(uVar17 + 1);
        uVar37 = uVar37 + 1;
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3edc2;
      supplier_0x140070910(auStack_31d8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3edd4;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_3120);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3edde;
      cVar10 = supplier_0x140066d70(uVar2,0);
    }
    psVar26 = asStack_3140;
LAB_140c40619:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4061e;
    supplier_0x1400670e0(psVar26);
    break;
  case 0x13:
    uVar38 = uVar37;
    if ((int)param_1[0x16] != -1) {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3ea9e;
      supplier_0x140070800(0x142522b18,auStack_31d8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eaae;
      supplier_0x1400707f0(0x142522b18,auStack_31a8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eac0;
      puVar24 = (undefined1 *)
                supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eaca;
      cVar10 = supplier_0x140066d70(uVar2,0);
      uVar36 = uVar37;
      if (cVar10 != '\0') {
        do {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eadb;
          puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_31d8);
          plVar33 = (longlong *)*puVar25;
          lVar27 = param_1[0x16];
          pcVar8 = *(code **)(*plVar33 + 0xc0);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eaee;
          cVar10 = (*pcVar8)(plVar33,(int)lVar27);
          if ((cVar10 != '\0') && ((longlong)uVar36 < 100)) {
            auStack_2d08[uVar36] = 0x31;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eb0c;
            plVar33 = (longlong *)supplier_0x1400703d0(auStack_31d8);
            aiStack_2e98[uVar36] = *(int *)(*plVar33 + 0x20);
            uVar38 = (ulonglong)((int)uVar38 + 1);
            uVar36 = uVar36 + 1;
            if (99 < (longlong)uVar36) break;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eb2e;
          supplier_0x1400703c0(auStack_31d8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eb40;
          puVar24 = (undefined1 *)
                    supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eb4a;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
        uVar17 = (uint)uVar38;
        if (99 < (int)(uint)uVar38) break;
      }
    }
    lVar27 = param_1[0x26];
    uVar17 = (uint)uVar38;
    if (0 < *(int *)(*(longlong *)(lVar27 + 0x20) + 0x1f0)) {
      lVar41 = (longlong)(int)(uint)uVar38;
      lVar34 = 0x60;
      do {
        if (lVar41 < 100) {
          uVar18 = *(undefined4 *)(*(longlong *)(lVar27 + 0x20) + lVar34);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3eb99;
          lVar27 = FUN_14007eff0(0x142522b18,uVar18);
          if (lVar27 != 0) {
            auStack_2d08[lVar41] = 0x31;
            aiStack_2e98[lVar41] = *(int *)(lVar27 + 0x20);
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar41 = lVar41 + 1;
          }
        }
        uVar19 = (int)uVar37 + 1;
        uVar37 = (ulonglong)uVar19;
        lVar34 = lVar34 + 4;
        lVar27 = param_1[0x26];
        uVar17 = (uint)uVar38;
      } while ((int)uVar19 < *(int *)(*(longlong *)(lVar27 + 0x20) + 0x1f0));
    }
    break;
  case 0x14:
    lVar27 = *(longlong *)(*(longlong *)(param_1[0x26] + 0x40) + 0x140);
    if ((lVar27 != 0) &&
       ((uVar19 = *(uint *)(lVar27 + 0x30), uVar19 != 0 || (*(int *)(lVar27 + 0x34) != 0)))) {
      uVar20 = *(uint *)(lVar27 + 0x34);
      iVar16 = 2;
      lVar27 = 4;
      uVar35 = 1;
      do {
        if (((uVar19 & uVar35) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16 + -2;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar20 & uVar35) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16 + -2;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 1 & uVar19) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16 + -1;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar20 & uVar35 << 1) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16 + -1;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 2 & uVar19) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 2 & uVar20) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 3 & uVar19) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16 + 1;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 3 & uVar20) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16 + 1;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 4 & uVar19) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16 + 2;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 4 & uVar20) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16 + 2;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 5 & uVar19) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16 + 3;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 5 & uVar20) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16 + 3;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 6 & uVar19) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16 + 4;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar20 & uVar35 << 6) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16 + 4;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 7 & uVar19) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xc;
          aiStack_2778[iVar13] = iVar16 + 5;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        if (((uVar35 << 7 & uVar20) != 0) && (iVar13 = (int)uVar37, iVar13 < 100)) {
          auStack_2d08[iVar13] = 0x3c;
          aiStack_2e98[iVar13] = 0xd;
          aiStack_2778[iVar13] = iVar16 + 5;
          uVar37 = (ulonglong)(iVar13 + 1);
        }
        iVar16 = iVar16 + 8;
        uVar35 = uVar35 << 8 | uVar35 >> 0x18;
        lVar27 = lVar27 + -1;
        uVar17 = (uint)uVar37;
      } while (lVar27 != 0);
    }
    break;
  case 0x15:
    iVar16 = *(int *)((longlong)param_1 + 0xa4);
    if (iVar16 != -1) {
      auStack_2d08[0] = 0x3f;
      aiStack_2e98[0] = iVar16;
    }
    uVar17 = (uint)(iVar16 != -1);
    break;
  case 0x18:
    uVar38 = uVar37;
    if (0 < *(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0)) {
      lVar27 = 10;
      do {
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f248;
        iVar16 = FUN_1400734f0(uVar18);
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f266;
        plVar33 = (longlong *)FUN_14007eff0(0x142522b18,uVar18);
        if (plVar33 != (longlong *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f27b;
          supplier_0x1400670c0(asStack_3140);
          pcVar8 = *(code **)(*plVar33 + 0x70);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f28d;
          (*pcVar8)(plVar33,asStack_3140);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f296;
          lVar34 = supplier_0x140070930(asStack_3140);
          if (lVar34 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f2ac;
            supplier_0x140070800(asStack_3140,auStack_31d8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f2b9;
            supplier_0x1400707f0(asStack_3140,auStack_31a8);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f2cb;
            puVar24 = (undefined1 *)
                      supplier_0x1400703e0
                                (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f2d5;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f2e9;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
              if ((*piVar28 != (int)param_1[0x1c]) && ((longlong)uVar37 < 100)) {
                auStack_2d08[uVar37] = 0x34;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f30e;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31d8);
                aiStack_2e98[uVar37] = *piVar28;
                uVar38 = (ulonglong)((int)uVar38 + 1);
                uVar37 = uVar37 + 1;
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f326;
              supplier_0x140070910(auStack_31d8);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f338;
              puVar24 = (undefined1 *)
                        supplier_0x1400703e0
                                  (auStack_31d8,(longlong)&param_5 + lVar21 + 1,auStack_31a8);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f342;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f34f;
          supplier_0x1400670e0(asStack_3140);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f358;
          supplier_0x1400670c0(asStack_3140);
          pcVar8 = *(code **)(*plVar33 + 0x78);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f366;
          (*pcVar8)(plVar33,asStack_3140);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f36f;
          lVar34 = supplier_0x140070930(asStack_3140);
          if (lVar34 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f385;
            supplier_0x140070800(asStack_3140,auStack_31c0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f392;
            supplier_0x1400707f0(asStack_3140,&plStack_3198);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f3a3;
            puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,auStack_31e8,&plStack_3198);
            uVar2 = *puVar24;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f3ad;
            cVar10 = supplier_0x140066d70(uVar2,0);
            while (cVar10 != '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f3ba;
              piVar28 = (int *)supplier_0x1400703d0(auStack_31c0);
              if ((*piVar28 != (int)param_1[0x1c]) && ((longlong)uVar37 < 100)) {
                auStack_2d08[uVar37] = 0x35;
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f3df;
                piVar28 = (int *)supplier_0x1400703d0(auStack_31c0);
                aiStack_2e98[uVar37] = *piVar28;
                uVar38 = (ulonglong)((int)uVar38 + 1);
                uVar37 = uVar37 + 1;
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f3f7;
              supplier_0x140070910(auStack_31c0);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f408;
              puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,auStack_31e8,&plStack_3198);
              uVar2 = *puVar24;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f412;
              cVar10 = supplier_0x140066d70(uVar2,0);
            }
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f41f;
          supplier_0x1400670e0(asStack_3140);
        }
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
    }
    uVar17 = (uint)uVar38;
    if (*(longlong *)(param_1[0x26] + 0x28) != 0) {
      if (*(int *)(*(longlong *)(param_1[0x26] + 0x28) + 4) != -1) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f451;
        lVar27 = FUN_14007f0e0(_DAT_1425149b8);
        if ((lVar27 != 0) && (*(int *)(lVar27 + 0x348) == 0)) {
          sVar11 = *(short *)(lVar27 + 0x84);
          sVar3 = *(short *)(lVar27 + 0x82);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c3f47a;
          lVar27 = supplier_0x1401beb10(_DAT_1425149b8,(int)sVar3,(int)sVar11);
          if ((lVar27 != 0) && ((int)uVar17 < 100)) {
            auStack_2d08[(int)uVar17] = 0x34;
            aiStack_2e98[(int)uVar17] = *(int *)(lVar27 + 0x78);
            uVar17 = uVar17 + 1;
          }
        }
      }
      iVar16 = *(int *)(*(longlong *)(param_1[0x26] + 0x28) + 8);
      if ((iVar16 != -1) && ((int)uVar17 < 100)) {
        auStack_2d08[(int)uVar17] = 0x34;
        aiStack_2e98[(int)uVar17] = iVar16;
        uVar17 = uVar17 + 1;
      }
    }
  }
override_jmp_140c3e588_case_2:
  plVar33 = plStack_3038;
  puVar23 = puStack_31e0;
  if (auStack_31d0[0] < 0x1a) {
                    /* WARNING: Switch is manually overridden */
    switch(auStack_31d0[0]) {
    case 0:
      iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
      if ((iVar16 == 0) && (iVar12 == 0)) {
        cVar10 = acStackX_20[lVar21];
        if ((int)uStack_31c8 == 0) {
          auStack_31d0[0] = 10;
        }
        break;
      }
      goto LAB_140c4071d;
    case 1:
    case 2:
    case 5:
      iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
      cVar10 = acStackX_20[lVar21];
      if (uVar17 == 0) {
        auStack_31d0[0] = 10;
      }
      break;
    default:
      goto override_jmp_140c4063d_case_2;
    case 6:
      iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
      cVar10 = acStackX_20[lVar21];
      if (*(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0) == 0) {
        auStack_31d0[0] = 10;
      }
      break;
    case 0xb:
      cVar10 = acStackX_20[lVar21];
      iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
      if (cVar10 == '\0') {
        auStack_31d0[0] = 10;
      }
      break;
    case 0xe:
      iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
      cVar10 = acStackX_20[lVar21];
      if ((int)uVar17 < 2) {
        auStack_31d0[0] = 10;
      }
      break;
    case 0xf:
      iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
      cVar10 = acStackX_20[lVar21];
      if ((int)uVar17 < 3) {
        auStack_31d0[0] = 10;
      }
    }
  }
  else {
override_jmp_140c4063d_case_2:
    iVar16 = *(int *)((longlong)&iStackX_24 + lVar21);
LAB_140c4071d:
    cVar10 = acStackX_20[lVar21];
  }
  if (0x19 < auStack_31d0[0]) goto override_jmp_140c40748_case_6;
  lVar27 = (longlong)(int)uVar17;
                    /* WARNING: Switch is manually overridden */
  switch(auStack_31d0[0]) {
  case 0:
    if ((int)uStack_31c8 < 1) {
LAB_140c40907:
      if (iVar16 == 0) {
        if (iVar12 == 0) goto LAB_140c40917;
LAB_140c40ad6:
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40add;
        iVar16 = FUN_1400734f0(iVar12);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40aea;
        plStack_3188 = (longlong *)FUN_141557600(0x10);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40af6;
        plVar33 = (longlong *)supplier_0x140073990(plStack_3188);
        *(int *)(plVar33 + 1) = aiStack_2b78[iVar16];
        uVar17 = auStack_25d8[iVar16];
        goto LAB_140c40856;
      }
      if (iVar16 < 1) {
LAB_140c40a82:
        if (iVar12 != 0) goto LAB_140c40ad6;
      }
      else {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a7e;
        iVar13 = FUN_1400734f0(2);
        if (iVar13 == 0) goto LAB_140c40a82;
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a8d;
      iVar16 = FUN_1400734f0(iVar16);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a9a;
      plStack_3188 = (longlong *)FUN_141557600(0x18);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40aa6;
      plVar33 = (longlong *)supplier_0x140b60d90(plStack_3188);
      *(int *)(plVar33 + 1) = *(int *)(alStack_698[iVar16] + 0x20);
      *(int *)((longlong)plVar33 + 0xc) = *(int *)(alStack_378[iVar16] + 8);
      goto LAB_140c4085b;
    }
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40903;
    iVar13 = FUN_1400734f0(3);
    if (iVar13 != 0) goto LAB_140c40907;
LAB_140c40917:
    lVar27 = *(longlong *)(param_1[0x26] + 0x40);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4092e;
    iVar16 = supplier_0x140070930(lVar27 + 0xf8);
    lVar27 = *(longlong *)(param_1[0x26] + 0x40);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40948;
    iVar12 = supplier_0x140070930(lVar27 + 0x110);
    lVar27 = *(longlong *)(param_1[0x26] + 0x40);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40962;
    supplier_0x140070930(lVar27 + 0x128);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4096a;
    iVar13 = FUN_1400734f0(uStack_31c8 & 0xffffffff);
    puVar23 = puStack_31e0 + 0xc;
    puVar29 = puStack_31e0 + 0x12;
    if (iVar13 < iVar16) {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40987;
      plStack_3188 = (longlong *)FUN_141557600(0x10);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40993;
      plVar33 = (longlong *)supplier_0x140b60eb0(plStack_3188);
      lVar27 = *(longlong *)(param_1[0x26] + 0x40);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c409b0;
      piVar28 = (int *)supplier_0x140070920(lVar27 + 0xf8,(longlong)iVar13);
      *(int *)(plVar33 + 1) = *piVar28;
      *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c409c9;
      supplier_0x1400baf40(puVar23,&stack0x00000030 + lVar21);
      *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c409dc;
      supplier_0x1400709d0(puVar29,(longlong)&iStackX_24 + lVar21);
    }
    else {
      iVar13 = iVar13 - iVar16;
      if (iVar13 < iVar12) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c409ed;
        plStack_3188 = (longlong *)FUN_141557600(0x10);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c409f9;
        plVar33 = (longlong *)supplier_0x140b60f10(plStack_3188);
        lVar27 = *(longlong *)(param_1[0x26] + 0x40) + 0x110;
      }
      else {
        iVar13 = iVar13 - iVar12;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a4f;
        plStack_3188 = (longlong *)FUN_141557600(0x10);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a5b;
        plVar33 = (longlong *)supplier_0x140b60f70(plStack_3188);
        lVar27 = *(longlong *)(param_1[0x26] + 0x40) + 0x128;
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a16;
      piVar28 = (int *)supplier_0x140070920(lVar27,(longlong)iVar13);
      *(int *)(plVar33 + 1) = *piVar28;
      *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a2f;
      supplier_0x1400baf40(puVar23,&stack0x00000030 + lVar21);
      *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40a42;
      supplier_0x1400709d0(puVar29,(longlong)&iStackX_24 + lVar21);
    }
    break;
  case 1:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41977;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4197f;
    plVar33 = (longlong *)supplier_0x140b61040(uVar22);
    goto LAB_140c4134a;
  case 2:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4198c;
    iVar16 = FUN_1400734f0(uVar17);
    if (auStack_2d08[iVar16] == 0x2a) {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41c3a;
      uVar22 = FUN_141557600(0x10);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41c42;
      plVar33 = (longlong *)supplier_0x140b61140(uVar22);
      puVar23 = puStack_31e0;
      *(int *)(plVar33 + 1) = aiStack_2e98[iVar16];
      *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41c68;
      supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
      iVar16 = 0;
      *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41c7c;
      supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
      uVar17 = 0;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41c8e;
      supplier_0x140070800(0x142522b18,auStack_3190);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41ca1;
      supplier_0x1400707f0(0x142522b18,auStack_30e8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41cb6;
      puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_3190,(longlong)&param_5 + lVar21);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41cc0;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = 0;
        do {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41cd9;
          puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_3190);
          plVar30 = (longlong *)*puVar25;
          lVar34 = plVar33[1];
          pcVar8 = *(code **)(*plVar30 + 0xc0);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41cea;
          cVar10 = (*pcVar8)(plVar30,(int)lVar34);
          if (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41cf7;
            puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_3190);
            *(undefined8 *)(auStack_25d8 + lVar27 * 2) = *puVar25;
            uVar17 = uVar17 + 1;
            lVar27 = lVar27 + 1;
            if (999 < lVar27) break;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41d19;
          supplier_0x1400703c0(auStack_3190);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41d2e;
          puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_3190,(longlong)&param_5 + lVar21);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41d38;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
        if (0 < (int)uVar17) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41d4e;
          iVar12 = FUN_1400734f0(5);
          uStack_2ed8 = 0x100000000;
          uStack_2ed0 = 0x300000002;
          uStack_2ec8 = 4;
          lVar27 = 0;
          uVar19 = uVar17;
          if ((int)(iVar12 + 1U) <= (int)uVar17) {
            uVar19 = iVar12 + 1U;
          }
          if (0 < (int)uVar19) {
LAB_140c41d83:
            do {
              if (uVar17 < 2) {
                uVar20 = 0;
              }
              else {
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41d92;
                uVar20 = FUN_140ed1c30();
                uVar20 = (uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / ((int)(0x7fffffff / (ulonglong)uVar17) + 1U);
              }
              lVar34 = 0;
              *(uint *)((longlong)&uStack_2ed8 + lVar27 * 4) = uVar20;
              if (0 < lVar27) {
                do {
                  if (*(uint *)((longlong)&uStack_2ed8 + lVar34 * 4) == uVar20) goto LAB_140c41d83;
                  lVar34 = lVar34 + 1;
                } while (lVar34 < lVar27);
              }
              if ((0 < iVar16) && (lVar34 = lVar27, (int)uVar20 < (&iStack_2edc)[lVar27])) {
                do {
                  iVar12 = (&iStack_2edc)[lVar34];
                  (&iStack_2edc)[lVar34] = *(int *)((longlong)&uStack_2ed8 + lVar34 * 4);
                  *(int *)((longlong)&uStack_2ed8 + lVar34 * 4) = iVar12;
                  lVar34 = lVar34 + -1;
                  if (lVar34 == 0) break;
                } while (*(int *)((longlong)&uStack_2ed8 + lVar34 * 4) < (&iStack_2edc)[lVar34]);
              }
              lVar34 = 0;
              iVar16 = iVar16 + 1;
              lVar27 = lVar27 + 1;
            } while (lVar27 < (int)uVar19);
            do {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41e4c;
              uVar22 = FUN_141557600(0x10);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41e54;
              lVar27 = supplier_0x140b61000(uVar22);
              *(undefined4 *)(lVar27 + 8) =
                   *(undefined4 *)
                    (*(longlong *)
                      (auStack_25d8 + (longlong)*(int *)((longlong)&uStack_2ed8 + lVar34 * 4) * 2) +
                    0x20);
              *(longlong *)(&stack0x00000030 + lVar21) = lVar27;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41e7d;
              supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
              *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 5;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41e93;
              supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
              lVar34 = lVar34 + 1;
            } while (lVar34 < (int)uVar19);
          }
        }
      }
    }
    else {
      if (auStack_2d08[iVar16] != 0x33) break;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c419ba;
      uVar22 = FUN_141557600(0x10);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c419c2;
      plVar33 = (longlong *)supplier_0x140b61040(uVar22);
      puVar23 = puStack_31e0;
      *(int *)(plVar33 + 1) = aiStack_2e98[iVar16];
      *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c419e8;
      supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
      iVar16 = 0;
      *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c419fc;
      supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
      uVar17 = 0;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a0e;
      supplier_0x140070800(0x142522b18,&uStack_31c8);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a1e;
      supplier_0x1400707f0(0x142522b18,auStack_3118);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a30;
      puVar24 = (undefined1 *)supplier_0x1400703e0(&uStack_31c8,(longlong)&param_5 + lVar21);
      uVar2 = *puVar24;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a3a;
      cVar10 = supplier_0x140066d70(uVar2,0);
      if (cVar10 != '\0') {
        lVar27 = 0;
        do {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a4d;
          puVar25 = (undefined8 *)supplier_0x1400703d0(&uStack_31c8);
          plVar30 = (longlong *)*puVar25;
          lVar34 = plVar33[1];
          pcVar8 = *(code **)(*plVar30 + 0x90);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a5e;
          cVar10 = (*pcVar8)(plVar30,(int)lVar34);
          if (cVar10 != '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a6b;
            puVar25 = (undefined8 *)supplier_0x1400703d0(&uStack_31c8);
            *(undefined8 *)(auStack_25d8 + lVar27 * 2) = *puVar25;
            uVar17 = uVar17 + 1;
            lVar27 = lVar27 + 1;
            if (999 < lVar27) break;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a8d;
          supplier_0x1400703c0(&uStack_31c8);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41a9f;
          puVar24 = (undefined1 *)supplier_0x1400703e0(&uStack_31c8,(longlong)&param_5 + lVar21);
          uVar2 = *puVar24;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41aa9;
          cVar10 = supplier_0x140066d70(uVar2,0);
        } while (cVar10 != '\0');
        if (0 < (int)uVar17) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41abf;
          iVar12 = FUN_1400734f0(5);
          uStack_2ec0 = 0x100000000;
          uStack_2eb8 = 0x300000002;
          uStack_2eb0 = 0x500000004;
          uStack_2ea8 = 0x700000006;
          uStack_2ea0 = 8;
          uStack_2e9c = 9;
          lVar27 = 0;
          uVar19 = uVar17;
          if ((int)(iVar12 + 5U) <= (int)uVar17) {
            uVar19 = iVar12 + 5U;
          }
          if (0 < (int)uVar19) {
LAB_140c41b10:
            do {
              if (uVar17 < 2) {
                uVar20 = 0;
              }
              else {
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41b1f;
                uVar20 = FUN_140ed1c30();
                uVar20 = (uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) *
                                   0x7fffffff) / ((int)(0x7fffffff / (ulonglong)uVar17) + 1U);
              }
              lVar34 = 0;
              *(uint *)((longlong)&uStack_2ec0 + lVar27 * 4) = uVar20;
              if (0 < lVar27) {
                do {
                  if (*(uint *)((longlong)&uStack_2ec0 + lVar34 * 4) == uVar20) goto LAB_140c41b10;
                  lVar34 = lVar34 + 1;
                } while (lVar34 < lVar27);
              }
              if ((0 < iVar16) && (lVar34 = lVar27, (int)uVar20 < (&iStack_2ec4)[lVar27])) {
                do {
                  iVar12 = (&iStack_2ec4)[lVar34];
                  (&iStack_2ec4)[lVar34] = *(int *)((longlong)&uStack_2ec0 + lVar34 * 4);
                  *(int *)((longlong)&uStack_2ec0 + lVar34 * 4) = iVar12;
                  lVar34 = lVar34 + -1;
                  if (lVar34 == 0) break;
                } while (*(int *)((longlong)&uStack_2ec0 + lVar34 * 4) < (&iStack_2ec4)[lVar34]);
              }
              lVar34 = 0;
              iVar16 = iVar16 + 1;
              lVar27 = lVar27 + 1;
            } while (lVar27 < (int)uVar19);
            do {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41bdc;
              uVar22 = FUN_141557600(0x10);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41be4;
              lVar27 = supplier_0x140b61000(uVar22);
              *(undefined4 *)(lVar27 + 8) =
                   *(undefined4 *)
                    (*(longlong *)
                      (auStack_25d8 + (longlong)*(int *)((longlong)&uStack_2ec0 + lVar34 * 4) * 2) +
                    0x20);
              *(longlong *)(&stack0x00000030 + lVar21) = lVar27;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41c0d;
              supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
              *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 5;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41c23;
              supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
              lVar34 = lVar34 + 1;
            } while (lVar34 < (int)uVar19);
          }
        }
      }
    }
    goto LAB_140c410ca;
  case 3:
  case 4:
  case 8:
  case 9:
    if (cVar10 != '\0') {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41fbe;
      iVar16 = FUN_1400734f0(2);
      if (iVar16 != 0) {
        iVar12 = 0;
        iVar16 = 0;
        pbVar39 = abStack_3180;
        lVar27 = 0;
        do {
          if (*pbVar39 != false) {
            *(int *)((longlong)aiStack_2e98 + lVar27) = iVar16;
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41ff1;
            uVar18 = FUN_140e33920(uVar22,iVar16);
            *(undefined4 *)((longlong)auStack_2d08 + lVar27) = uVar18;
            iVar12 = iVar12 + 1;
            lVar27 = lVar27 + 4;
          }
          iVar16 = iVar16 + 1;
          pbVar39 = pbVar39 + 1;
        } while (iVar16 < 0x21);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42011;
        iVar13 = FUN_1400734f0(iVar12);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4201c;
        iVar14 = FUN_1400734f0(iVar12);
        iVar16 = iVar14;
        if (iVar13 != -1) {
          uVar17 = -auStack_2d08[iVar14];
          if ((int)-auStack_2d08[iVar14] < 0) {
            uVar17 = auStack_2d08[iVar14];
          }
          uVar19 = -auStack_2d08[iVar13];
          if ((int)-auStack_2d08[iVar13] < 0) {
            uVar19 = auStack_2d08[iVar13];
          }
          iVar16 = iVar13;
          if ((int)uVar19 < (int)uVar17) {
            iVar16 = iVar14;
          }
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42055;
        iVar13 = FUN_1400734f0(iVar12);
        iVar12 = iVar13;
        if (iVar16 != -1) {
          uVar17 = -auStack_2d08[iVar13];
          if ((int)-auStack_2d08[iVar13] < 0) {
            uVar17 = auStack_2d08[iVar13];
          }
          uVar19 = -auStack_2d08[iVar16];
          if ((int)-auStack_2d08[iVar16] < 0) {
            uVar19 = auStack_2d08[iVar16];
          }
          iVar12 = iVar16;
          if ((int)uVar19 < (int)uVar17) {
            iVar12 = iVar13;
          }
        }
        if (iVar12 != -1) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4209c;
          plStack_3188 = (longlong *)FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c420a8;
          plVar33 = (longlong *)supplier_0x140073a40(plStack_3188);
          *(int *)(plVar33 + 1) = aiStack_2e98[iVar12];
          uVar17 = auStack_2d08[iVar12];
          goto LAB_140c40856;
        }
      }
    }
    break;
  case 5:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40d46;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40d4e;
    plVar33 = (longlong *)supplier_0x140b61100(uVar22);
    puVar23 = puStack_31e0;
    *(int *)(plVar33 + 1) = aiStack_2e98[0];
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40d71;
    plStack_3148 = plVar33;
    supplier_0x1400baf40(puStack_31e0 + 0xc,&plStack_3148);
    iVar16 = 0;
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40d85;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    uVar17 = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40d97;
    supplier_0x140070800(0x142522b18,auStack_31c0);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40da8;
    supplier_0x1400707f0(0x142522b18,&stack0x00000030 + lVar21);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40dbb;
    puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,(longlong)&param_5 + lVar21);
    uVar2 = *puVar24;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40dc5;
    cVar10 = supplier_0x140066d70(uVar2,0);
    if (cVar10 != '\0') {
      lVar27 = 0;
      do {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40dd9;
        puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_31c0);
        plVar30 = (longlong *)*puVar25;
        lVar34 = plVar33[1];
        pcVar8 = *(code **)(*plVar30 + 0x88);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40dea;
        cVar10 = (*pcVar8)(plVar30,(int)lVar34);
        if (cVar10 != '\0') {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40df7;
          puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_31c0);
          *(undefined8 *)(auStack_25d8 + lVar27 * 2) = *puVar25;
          uVar17 = uVar17 + 1;
          lVar27 = lVar27 + 1;
          if (999 < lVar27) break;
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40e19;
        supplier_0x1400703c0(auStack_31c0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40e2c;
        puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31c0,(longlong)&param_5 + lVar21);
        uVar2 = *puVar24;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40e36;
        cVar10 = supplier_0x140066d70(uVar2,0);
      } while (cVar10 != '\0');
      if (0 < (int)uVar17) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40e4c;
        iVar12 = FUN_1400734f0(5);
        uStack_2f08 = 0x100000000;
        uStack_2f00 = 0x300000002;
        uStack_2ef8 = 4;
        lVar27 = 0;
        uVar19 = uVar17;
        if ((int)(iVar12 + 1U) <= (int)uVar17) {
          uVar19 = iVar12 + 1U;
        }
        if (0 < (int)uVar19) {
LAB_140c40e81:
          do {
            if (uVar17 < 2) {
              uVar20 = 0;
            }
            else {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40e90;
              uVar20 = FUN_140ed1c30();
              uVar20 = (uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / ((int)(0x7fffffff / (ulonglong)uVar17) + 1U);
            }
            lVar34 = 0;
            *(uint *)((longlong)&uStack_2f08 + lVar27 * 4) = uVar20;
            if (0 < lVar27) {
              do {
                if (*(uint *)((longlong)&uStack_2f08 + lVar34 * 4) == uVar20) goto LAB_140c40e81;
                lVar34 = lVar34 + 1;
              } while (lVar34 < lVar27);
            }
            if ((0 < iVar16) && (lVar34 = lVar27, (int)uVar20 < (&iStack_2f0c)[lVar27])) {
              do {
                iVar12 = (&iStack_2f0c)[lVar34];
                (&iStack_2f0c)[lVar34] = *(int *)((longlong)&uStack_2f08 + lVar34 * 4);
                *(int *)((longlong)&uStack_2f08 + lVar34 * 4) = iVar12;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
              } while (*(int *)((longlong)&uStack_2f08 + lVar34 * 4) < (&iStack_2f0c)[lVar34]);
            }
            lVar34 = 0;
            iVar16 = iVar16 + 1;
            lVar27 = lVar27 + 1;
          } while (lVar27 < (int)uVar19);
          puVar23 = puStack_31e0 + 0xc;
          puVar29 = puStack_31e0 + 0x12;
          do {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40f5f;
            plStack_3148 = (longlong *)FUN_141557600(0x10);
            *plStack_3148 = (longlong)&UNK_1416fb540;
            *(int *)(plStack_3148 + 1) =
                 *(int *)(*(longlong *)
                           (auStack_25d8 +
                           (longlong)*(int *)((longlong)&uStack_2f08 + lVar34 * 4) * 2) + 0x20);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40f88;
            supplier_0x1400bbe40(puVar23,&plStack_3148);
            *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 5;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40f9d;
            supplier_0x140071a50(puVar29,(longlong)&iStackX_24 + lVar21);
            lVar34 = lVar34 + 1;
          } while (lVar34 < (int)uVar19);
        }
        break;
      }
    }
    goto LAB_140c410ca;
  case 6:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40b23;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40b2b;
    plVar33 = (longlong *)supplier_0x140b61100(uVar22);
    puVar23 = puStack_31e0;
    *(int *)(plVar33 + 1) = (int)param_1[0x1c];
    *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40b51;
    supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40b65;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40b6f;
    iVar16 = FUN_1400734f0(5);
    uVar19 = iVar16 + 1;
    uVar37 = (ulonglong)uVar19;
    uVar17 = *(uint *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0);
    uStack_2f20 = 0x100000000;
    uStack_2f18 = 0x300000002;
    uStack_2f10 = 4;
    uVar38 = 0;
    if ((int)uVar19 <= (int)uVar17) {
      uVar17 = uVar19;
    }
    uVar36 = uVar38;
    if (0 < (int)uVar17) {
LAB_140c40bc0:
      do {
        lVar27 = *(longlong *)(param_1[0x26] + 0x20);
        uVar19 = *(uint *)(lVar27 + 0x1f0);
        if (uVar19 < 2) {
          uVar35 = 0;
        }
        else {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40be0;
          uVar20 = FUN_140ed1c30(lVar27,uVar37);
          uVar20 = uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) * 0x7fffffff;
          uVar19 = (int)(0x7fffffff / (ulonglong)uVar19) + 1;
          uVar35 = uVar20 / uVar19;
          uVar37 = (ulonglong)uVar20 % (ulonglong)uVar19;
        }
        lVar27 = 0;
        *(uint *)((longlong)&uStack_2f20 + uVar38 * 4) = uVar35;
        if (0 < (longlong)uVar38) {
          do {
            if (*(uint *)((longlong)&uStack_2f20 + lVar27 * 4) == uVar35) goto LAB_140c40bc0;
            lVar27 = lVar27 + 1;
          } while (lVar27 < (longlong)uVar38);
        }
        if ((0 < (int)uVar36) &&
           (lVar27 = *(longlong *)(param_1[0x26] + 0x20), uVar37 = uVar38,
           *(int *)(lVar27 + 0x60 + (longlong)(int)uVar35 * 4) <
           *(int *)(lVar27 + 0x60 + (longlong)(&iStack_2f24)[uVar38] * 4))) {
          do {
            iVar16 = (&iStack_2f24)[uVar37];
            (&iStack_2f24)[uVar37] = *(int *)((longlong)&uStack_2f20 + uVar37 * 4);
            *(int *)((longlong)&uStack_2f20 + uVar37 * 4) = iVar16;
            uVar37 = uVar37 - 1;
            if (uVar37 == 0) break;
          } while (*(int *)(lVar27 + 0x60 +
                           (longlong)*(int *)((longlong)&uStack_2f20 + uVar37 * 4) * 4) <
                   *(int *)(lVar27 + 0x60 + (longlong)(&iStack_2f24)[uVar37] * 4));
        }
        lVar27 = 0;
        uVar38 = uVar38 + 1;
        uVar36 = (ulonglong)((int)uVar36 + 1);
      } while ((longlong)uVar38 < (longlong)(int)uVar17);
      do {
        uVar18 = *(undefined4 *)
                  (*(longlong *)(param_1[0x26] + 0x20) + 0x60 +
                  (longlong)*(int *)((longlong)&uStack_2f20 + lVar27 * 4) * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40ce3;
        lVar34 = FUN_14007eff0(0x142522b18,uVar18);
        if (lVar34 != 0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40cf5;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40cfd;
          lVar41 = supplier_0x140b61000(uVar22);
          *(undefined4 *)(lVar41 + 8) = *(undefined4 *)(lVar34 + 0x20);
          *(longlong *)(&stack0x00000030 + lVar21) = lVar41;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40d16;
          supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
          *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 5;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40d2c;
          supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
        }
        lVar27 = lVar27 + 1;
      } while (lVar27 < (int)uVar17);
    }
    goto LAB_140c410ca;
  case 10:
    if (cVar10 == '\0') {
      if (0 < *(int *)(*(longlong *)(param_1[0x26] + 0x20) + 0x1f0)) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c408a9;
        iVar16 = FUN_1400734f0();
        uVar18 = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x20) + 0x60 + (longlong)iVar16 * 4);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c408c7;
        lVar27 = FUN_14007eff0(0x142522b18,uVar18);
        if (lVar27 != 0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c408dd;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c408e5;
          plVar33 = (longlong *)supplier_0x140b61000(uVar22);
          *(int *)(plVar33 + 1) = *(int *)(lVar27 + 0x20);
          goto LAB_140c4085b;
        }
      }
    }
    else {
      iVar12 = 0;
      iVar16 = 0;
      pbVar39 = abStack_3180;
      lVar27 = 0;
      do {
        if (*pbVar39 != false) {
          *(int *)((longlong)aiStack_2e98 + lVar27) = iVar16;
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4077e;
          uVar18 = FUN_140e33920(uVar22,iVar16);
          *(undefined4 *)((longlong)auStack_2d08 + lVar27) = uVar18;
          iVar12 = iVar12 + 1;
          lVar27 = lVar27 + 4;
        }
        iVar16 = iVar16 + 1;
        pbVar39 = pbVar39 + 1;
      } while (iVar16 < 0x21);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4079e;
      iVar13 = FUN_1400734f0(iVar12);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c407a9;
      iVar14 = FUN_1400734f0(iVar12);
      iVar16 = iVar14;
      if (iVar13 != -1) {
        uVar17 = -auStack_2d08[iVar14];
        if ((int)-auStack_2d08[iVar14] < 0) {
          uVar17 = auStack_2d08[iVar14];
        }
        uVar19 = -auStack_2d08[iVar13];
        if ((int)-auStack_2d08[iVar13] < 0) {
          uVar19 = auStack_2d08[iVar13];
        }
        iVar16 = iVar13;
        if ((int)uVar19 < (int)uVar17) {
          iVar16 = iVar14;
        }
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c407e2;
      iVar13 = FUN_1400734f0(iVar12);
      iVar12 = iVar13;
      if (iVar16 != -1) {
        uVar17 = -auStack_2d08[iVar13];
        if ((int)-auStack_2d08[iVar13] < 0) {
          uVar17 = auStack_2d08[iVar13];
        }
        uVar19 = -auStack_2d08[iVar16];
        if ((int)-auStack_2d08[iVar16] < 0) {
          uVar19 = auStack_2d08[iVar16];
        }
        iVar12 = iVar16;
        if ((int)uVar19 < (int)uVar17) {
          iVar12 = iVar13;
        }
      }
      if (iVar12 != -1) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40829;
        plStack_3188 = (longlong *)FUN_141557600(0x10);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40835;
        plVar33 = (longlong *)supplier_0x140073a40(plStack_3188);
        *(int *)(plVar33 + 1) = aiStack_2e98[iVar12];
        uVar17 = auStack_2d08[iVar12];
        goto LAB_140c40856;
      }
    }
    break;
  case 0xb:
    iVar12 = 0;
    iVar16 = 0;
    pbVar39 = abStack_3180;
    lVar27 = 0;
    do {
      if (*pbVar39 != false) {
        *(int *)((longlong)aiStack_2e98 + lVar27) = iVar16;
        uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41ece;
        uVar18 = FUN_140e33920(uVar22,iVar16);
        *(undefined4 *)((longlong)auStack_2d08 + lVar27) = uVar18;
        iVar12 = iVar12 + 1;
        lVar27 = lVar27 + 4;
      }
      iVar16 = iVar16 + 1;
      pbVar39 = pbVar39 + 1;
    } while (iVar16 < 0x21);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41eee;
    iVar13 = FUN_1400734f0(iVar12);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41ef9;
    iVar14 = FUN_1400734f0(iVar12);
    iVar16 = iVar14;
    if (iVar13 != -1) {
      uVar17 = -auStack_2d08[iVar14];
      if ((int)-auStack_2d08[iVar14] < 0) {
        uVar17 = auStack_2d08[iVar14];
      }
      uVar19 = -auStack_2d08[iVar13];
      if ((int)-auStack_2d08[iVar13] < 0) {
        uVar19 = auStack_2d08[iVar13];
      }
      iVar16 = iVar13;
      if ((int)uVar19 < (int)uVar17) {
        iVar16 = iVar14;
      }
    }
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41f32;
    iVar13 = FUN_1400734f0(iVar12);
    iVar12 = iVar13;
    if (iVar16 != -1) {
      uVar17 = -auStack_2d08[iVar13];
      if ((int)-auStack_2d08[iVar13] < 0) {
        uVar17 = auStack_2d08[iVar13];
      }
      uVar19 = -auStack_2d08[iVar16];
      if ((int)-auStack_2d08[iVar16] < 0) {
        uVar19 = auStack_2d08[iVar16];
      }
      iVar12 = iVar16;
      if ((int)uVar19 < (int)uVar17) {
        iVar12 = iVar13;
      }
    }
    if (iVar12 != -1) {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41f79;
      plStack_3188 = (longlong *)FUN_141557600(0x10);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41f85;
      plVar33 = (longlong *)supplier_0x140073a40(plStack_3188);
      *(int *)(plVar33 + 1) = aiStack_2e98[iVar12];
      uVar17 = auStack_2d08[iVar12];
LAB_140c40856:
      *(uint *)((longlong)plVar33 + 0xc) = uVar17;
      goto LAB_140c4085b;
    }
    break;
  case 0xe:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40fb2;
    iVar16 = FUN_1400734f0(uVar17);
    do {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40fbd;
      iVar12 = FUN_1400734f0(uVar17);
    } while (iVar16 == iVar12);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40fce;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40fd6;
    plVar33 = (longlong *)supplier_0x140b61100(uVar22);
    puVar23 = puStack_31e0;
    *(int *)(plVar33 + 1) = aiStack_2e98[iVar16];
    *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40ffa;
    supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41010;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4101a;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41022;
    lVar27 = supplier_0x140b61100(uVar22);
    goto LAB_140c41022;
  case 0xf:
    lVar34 = 0;
    if (0 < (int)uVar17) {
      puVar23 = puStack_31e0 + 0xc;
      puVar29 = puStack_31e0 + 0x12;
      do {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4107a;
        uVar22 = FUN_141557600(0x10);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41082;
        plVar30 = (longlong *)supplier_0x140b61100(uVar22);
        *(int *)(plVar30 + 1) = aiStack_2e98[lVar34];
        *(longlong **)(&stack0x00000030 + lVar21) = plVar30;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c410a1;
        supplier_0x1400baf40(puVar23,&stack0x00000030 + lVar21);
        *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c410b3;
        supplier_0x1400709d0(puVar29,(longlong)&iStackX_24 + lVar21);
        if (lVar34 == 0) {
          plVar33 = plVar30;
        }
        lVar34 = lVar34 + 1;
        param_1 = plStack_31a0;
      } while (lVar34 < lVar27);
    }
    break;
  case 0x10:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4131d;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41325;
    plVar33 = (longlong *)supplier_0x140b61100(uVar22);
    *(int *)(plVar33 + 1) = aiStack_2e98[0];
    goto LAB_140c4085b;
  case 0x11:
    lVar34 = 0;
    if (0 < lVar27) {
      do {
        if (0x36 < auStack_2d08[lVar34]) goto override_jmp_140c41829_case_7;
                    /* WARNING: Switch is manually overridden */
        switch((&UNK_140c43aac)[(int)auStack_2d08[lVar34]]) {
        case 0:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41835;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4183d;
          plVar30 = (longlong *)supplier_0x140b60c20(uVar22);
          break;
        case 1:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41892;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4189a;
          plVar30 = (longlong *)supplier_0x140b61140(uVar22);
          break;
        case 2:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c418a6;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c418ae;
          plVar30 = (longlong *)supplier_0x140b60fc0(uVar22);
          *(int *)(plVar30 + 1) = aiStack_2e98[lVar34];
          *(int *)((longlong)plVar30 + 0xc) = aiStack_2778[lVar34];
          goto LAB_140c41847;
        case 3:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c418ce;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c418d6;
          plVar30 = (longlong *)supplier_0x140b61040(uVar22);
          break;
        case 4:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c418e5;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c418ed;
          plVar30 = (longlong *)supplier_0x140b61080(uVar22);
          break;
        case 5:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c418fc;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41904;
          plVar30 = (longlong *)supplier_0x140b610c0(uVar22);
          break;
        case 6:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41913;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4191b;
          plVar30 = (longlong *)supplier_0x140b61100(uVar22);
          *(int *)(plVar30 + 1) = aiStack_2e98[lVar34];
          *(longlong **)(&stack0x00000030 + lVar21) = plVar30;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4193b;
          supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
          *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4194e;
          supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
          if (lVar34 == 0) {
            plVar33 = plVar30;
          }
        case 7:
          goto override_jmp_140c41829_case_7;
        }
        *(int *)(plVar30 + 1) = aiStack_2e98[lVar34];
LAB_140c41847:
        *(longlong **)(&stack0x00000030 + lVar21) = plVar30;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4185d;
        supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
        *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41870;
        supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
        if (lVar34 == 0) {
          plVar33 = plVar30;
        }
override_jmp_140c41829_case_7:
        lVar34 = lVar34 + 1;
        param_1 = plStack_31a0;
      } while (lVar34 < lVar27);
    }
    break;
  case 0x12:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41373;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4137b;
    plVar33 = (longlong *)supplier_0x140b61140(uVar22);
    puVar23 = puStack_31e0;
    *(int *)(plVar33 + 1) = aiStack_2e98[0];
    *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c413a0;
    supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
    iVar16 = 0;
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c413b4;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    uVar17 = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c413c6;
    supplier_0x140070800(0x142522b18,auStack_31d8);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c413d6;
    supplier_0x1400707f0(0x142522b18,&plStack_3148);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c413e8;
    puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21);
    uVar2 = *puVar24;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c413f2;
    cVar10 = supplier_0x140066d70(uVar2,0);
    if (cVar10 != '\0') {
      lVar27 = 0;
      do {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41409;
        puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_31d8);
        plVar30 = (longlong *)*puVar25;
        lVar34 = plVar33[1];
        pcVar8 = *(code **)(*plVar30 + 0xc0);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4141a;
        cVar10 = (*pcVar8)(plVar30,(int)lVar34);
        if (cVar10 != '\0') {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41427;
          puVar25 = (undefined8 *)supplier_0x1400703d0(auStack_31d8);
          *(undefined8 *)(auStack_25d8 + lVar27 * 2) = *puVar25;
          uVar17 = uVar17 + 1;
          lVar27 = lVar27 + 1;
          if (999 < lVar27) break;
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41449;
        supplier_0x1400703c0(auStack_31d8);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4145b;
        puVar24 = (undefined1 *)supplier_0x1400703e0(auStack_31d8,(longlong)&param_5 + lVar21);
        uVar2 = *puVar24;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41465;
        cVar10 = supplier_0x140066d70(uVar2,0);
      } while (cVar10 != '\0');
      if (0 < (int)uVar17) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4147b;
        iVar12 = FUN_1400734f0(5);
        uStack_2ef0 = 0x100000000;
        uStack_2ee8 = 0x300000002;
        uStack_2ee0 = 4;
        lVar27 = 0;
        uVar19 = uVar17;
        if ((int)(iVar12 + 1U) <= (int)uVar17) {
          uVar19 = iVar12 + 1U;
        }
        if (0 < (int)uVar19) {
LAB_140c414b0:
          do {
            if (uVar17 < 2) {
              uVar20 = 0;
            }
            else {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c414bf;
              uVar20 = FUN_140ed1c30();
              uVar20 = (uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / ((int)(0x7fffffff / (ulonglong)uVar17) + 1U);
            }
            lVar34 = 0;
            *(uint *)((longlong)&uStack_2ef0 + lVar27 * 4) = uVar20;
            if (0 < lVar27) {
              do {
                if (*(uint *)((longlong)&uStack_2ef0 + lVar34 * 4) == uVar20) goto LAB_140c414b0;
                lVar34 = lVar34 + 1;
              } while (lVar34 < lVar27);
            }
            if ((0 < iVar16) && (lVar34 = lVar27, (int)uVar20 < (&iStack_2ef4)[lVar27])) {
              do {
                iVar12 = (&iStack_2ef4)[lVar34];
                (&iStack_2ef4)[lVar34] = *(int *)((longlong)&uStack_2ef0 + lVar34 * 4);
                *(int *)((longlong)&uStack_2ef0 + lVar34 * 4) = iVar12;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
              } while (*(int *)((longlong)&uStack_2ef0 + lVar34 * 4) < (&iStack_2ef4)[lVar34]);
            }
            lVar34 = 0;
            iVar16 = iVar16 + 1;
            lVar27 = lVar27 + 1;
          } while (lVar27 < (int)uVar19);
          puVar23 = puStack_31e0 + 0xc;
          puVar29 = puStack_31e0 + 0x12;
          do {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4158f;
            puVar25 = (undefined8 *)FUN_141557600(0x10);
            *puVar25 = &UNK_1416fb540;
            *(undefined4 *)(puVar25 + 1) =
                 *(undefined4 *)
                  (*(longlong *)
                    (auStack_25d8 + (longlong)*(int *)((longlong)&uStack_2ef0 + lVar34 * 4) * 2) +
                  0x20);
            *(undefined8 **)(&stack0x00000030 + lVar21) = puVar25;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c415ba;
            supplier_0x1400bbe40(puVar23,&stack0x00000030 + lVar21);
            *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 5;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c415cf;
            supplier_0x140071a50(puVar29,(longlong)&iStackX_24 + lVar21);
            lVar34 = lVar34 + 1;
          } while (lVar34 < (int)uVar19);
        }
        break;
      }
    }
    goto LAB_140c410ca;
  case 0x13:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c415e4;
    iVar16 = FUN_1400734f0(uVar17);
    do {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c415ef;
      iVar12 = FUN_1400734f0(uVar17);
    } while (iVar16 == iVar12);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41600;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41608;
    plVar33 = (longlong *)supplier_0x140b61140(uVar22);
    puVar23 = puStack_31e0;
    *(int *)(plVar33 + 1) = aiStack_2e98[iVar16];
    *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4162c;
    supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41642;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4164c;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41654;
    lVar27 = supplier_0x140b61140(uVar22);
LAB_140c41022:
    *(int *)(lVar27 + 8) = aiStack_2e98[iVar12];
    *(longlong *)(&stack0x00000030 + lVar21) = lVar27;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4103f;
    supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41052;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    goto LAB_140c410ca;
  case 0x14:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41342;
    uVar22 = FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4134a;
    plVar33 = (longlong *)supplier_0x140b61000(uVar22);
LAB_140c4134a:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41355;
    iVar16 = FUN_1400734f0(uVar17);
    *(int *)(plVar33 + 1) = aiStack_2e98[iVar16];
LAB_140c4085b:
    *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
LAB_140c40860:
    puVar23 = puStack_31e0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40872;
    supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c40886;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    goto LAB_140c410ca;
  case 0x15:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41661;
    iVar16 = FUN_1400734f0(uVar17);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4166e;
    plStack_3188 = (longlong *)FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4167a;
    plVar33 = (longlong *)supplier_0x140073990(plStack_3188);
    puVar23 = puStack_31e0;
    *(int *)(plVar33 + 1) = aiStack_2e98[iVar16];
    *(int *)((longlong)plVar33 + 0xc) = 1 << ((byte)aiStack_2778[iVar16] & 0x1f);
    *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c416bd;
    supplier_0x1400baf40(puStack_31e0 + 0xc,&stack0x00000030 + lVar21);
    *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c416d1;
    supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
    param_4 = *(undefined8 *)(&stack0x00000038 + lVar21);
    goto LAB_140c410d4;
  case 0x16:
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c416e3;
    iVar16 = FUN_1400734f0(uVar17);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c416f0;
    plStack_3188 = (longlong *)FUN_141557600(0x10);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c416fc;
    plVar33 = (longlong *)supplier_0x140b60df0(plStack_3188);
    *(int *)(plVar33 + 1) = aiStack_2e98[iVar16];
    *(longlong **)(&stack0x00000030 + lVar21) = plVar33;
    goto LAB_140c40860;
  case 0x19:
    lVar34 = 0;
    if (0 < lVar27) {
      do {
        if (auStack_2d08[lVar34] == 0x34) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4179e;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c417a6;
          plVar30 = (longlong *)supplier_0x140b61080(uVar22);
          *(int *)(plVar30 + 1) = aiStack_2e98[lVar34];
          *(longlong **)(&stack0x00000030 + lVar21) = plVar30;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c417c6;
          supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
          *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c417d9;
          supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
          if (lVar34 == 0) {
            plVar33 = plVar30;
          }
        }
        else if (auStack_2d08[lVar34] == 0x35) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4174f;
          uVar22 = FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41757;
          plVar30 = (longlong *)supplier_0x140b610c0(uVar22);
          *(int *)(plVar30 + 1) = aiStack_2e98[lVar34];
          *(longlong **)(&stack0x00000030 + lVar21) = plVar30;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41777;
          supplier_0x1400baf40(puVar23 + 0xc,&stack0x00000030 + lVar21);
          *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 0;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4178a;
          supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
          if (lVar34 == 0) {
            plVar33 = plVar30;
          }
        }
        lVar34 = lVar34 + 1;
        param_1 = plStack_31a0;
      } while (lVar34 < lVar27);
    }
  }
override_jmp_140c40748_case_6:
  puVar23 = puStack_31e0;
LAB_140c410ca:
  param_4 = *(undefined8 *)(&stack0x00000038 + lVar21);
LAB_140c410d4:
  if (auStack_31d0[0] == 7) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4256b;
    lVar27 = FUN_1400bb380(aiStack_3128[0],0x142510d28);
    if (lVar27 != 0) {
      iVar16 = *(int *)(lVar27 + 0xdc);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4258d;
      supplier_0x140070800(lVar27 + 0x90,&plStack_31a0);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4259c;
      supplier_0x1400707f0(lVar27 + 0x90,&plStack_30e0);
      bVar44 = iVar16 == 9;
      for (; plStack_31a0 < plStack_30e0; plStack_31a0 = plStack_31a0 + 1) {
        lVar27 = *plStack_31a0;
        if (*(int *)(lVar27 + 0x18c) == 9) {
          bVar44 = true;
        }
        uVar22 = *(undefined8 *)(lVar27 + 0x128);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c425e0;
        supplier_0x140070d00(&plStack_31b0,uVar22,lVar27 + 0x128);
        lVar27 = *plStack_31a0;
        uVar22 = *(undefined8 *)(lVar27 + 0x130);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c425fe;
        supplier_0x140070d00(&plStack_3108,uVar22,lVar27 + 0x128);
        for (; plStack_31b0 != plStack_3108; plStack_31b0 = (longlong *)((longlong)plStack_31b0 + 4)
            ) {
          cVar10 = '\x01';
          if (plStack_31b0 < plStack_3108) {
            cVar10 = -1;
          }
          if (-1 < cVar10) break;
          if ((int)*plStack_31b0 == 9) {
            bVar44 = true;
          }
        }
      }
      if ((bVar44) && (*(longlong *)(param_1[0x26] + 0x18) != 0)) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42654;
        iVar16 = FUN_1400734f0(0x21);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42660;
        plStack_3188 = (longlong *)FUN_141557600(0x10);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4266c;
        plVar33 = (longlong *)supplier_0x140073a40(plStack_3188);
        *(int *)(plVar33 + 1) = iVar16;
        uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42684;
        iVar16 = FUN_140e33920(uVar22,iVar16);
        *(int *)((longlong)plVar33 + 0xc) = iVar16;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4269a;
        plStack_31b0 = plVar33;
        supplier_0x1400baf40(puVar23 + 0xc,&plStack_31b0);
        *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 6;
LAB_140c426a2:
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c426b0;
        supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
      }
    }
  }
  else if (auStack_31d0[0] == 0xc) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c420dd;
    lVar27 = FUN_1400bb380(aiStack_3128[0],&DAT_142510d58);
    if (lVar27 != 0) {
      if ((*(int *)(lVar27 + 0xf8) == -1) && (*(int *)(lVar27 + 0xf4) != -1)) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42111;
        piVar28 = (int *)FUN_140073b30(0x142510d28);
        if ((piVar28 == (int *)0x0) || ((*(byte *)(piVar28 + 0x23) & 2) == 0)) goto LAB_140c422ff;
        if ((param_1[0x26] != 0) && (lVar34 = *(longlong *)(param_1[0x26] + 0x40), lVar34 != 0)) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42153;
          lVar34 = supplier_0x140070930(lVar34 + 0x20);
          if (lVar34 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42168;
            FUN_140c4c290(aiStack_2778);
            lVar34 = *(longlong *)(param_1[0x26] + 0x40);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42181;
            supplier_0x140070800(lVar34 + 0x20,&plStack_31a0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4218e;
            supplier_0x1400707f0(lVar34 + 0x20,&plStack_31b0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4219b;
            cVar10 = supplier_0x1400baf30(&plStack_31a0,&plStack_31b0);
            while (cVar10 == '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c421a9;
              puVar29 = (undefined4 *)supplier_0x1400703d0(&plStack_31a0);
              uVar18 = *puVar29;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c421b7;
              lVar34 = FUN_140073b30(&DAT_142510b18,uVar18);
              if (((lVar34 != 0) && (*(int *)(lVar34 + 0x68) == 7)) &&
                 (*(int *)(lVar34 + 0x6c) == *piVar28)) {
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c421d8;
                FUN_140c4c400(aiStack_2778,lVar34);
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c421e1;
              supplier_0x140070910(&plStack_31a0);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c421ee;
              cVar10 = supplier_0x1400baf30(&plStack_31a0,&plStack_31b0);
            }
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c421fe;
            cVar10 = FUN_140c4c370(aiStack_2778);
            if (cVar10 == '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4220c;
              plStack_3188 = (longlong *)FUN_141557600(0x10);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42218;
              plVar30 = (longlong *)supplier_0x140b60e50(plStack_3188);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42227;
              uVar22 = FUN_140c4c3c0(aiStack_2778);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4222f;
              iVar16 = FUN_1400734f0(uVar22);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4223e;
              piVar31 = (int *)FUN_140c4c340(aiStack_2778,(longlong)iVar16);
              *(int *)(plVar30 + 1) = *piVar31;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42254;
              plStack_31b0 = plVar30;
              supplier_0x1400baf40(puVar23 + 0xc,&plStack_31b0);
              *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 7;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4226a;
              supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
            }
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42279;
            supplier_0x140c43bc0(aiStack_2778);
            if (cVar10 == '\0') goto LAB_140c422ff;
          }
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4228e;
        supplier_0x1400735c0(auStack_30d8);
        *(undefined8 **)(&stack0xffffffffffffffe0 + lVar21) = auStack_30d8;
        uVar22 = *(undefined8 *)(&stack0x00000038 + lVar21);
        iVar16 = *piVar28;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c422b2;
        piVar28 = (int *)FUN_140c3b8c0(param_1,7,iVar16,uVar22);
        if (piVar28 != (int *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c422c4;
          plStack_3188 = (longlong *)FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c422d0;
          plStack_31b0 = (longlong *)supplier_0x140b60e50(plStack_3188);
          *(int *)(plStack_31b0 + 1) = *piVar28;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c422e7;
          supplier_0x1400baf40(puVar23 + 0xc,&plStack_31b0);
          *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 7;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c422fd;
          supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
        }
      }
      else {
LAB_140c422ff:
        uVar22 = *(undefined8 *)(&stack0x00000038 + lVar21);
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42314;
      supplier_0x140070800(lVar27 + 0x88,&plStack_3198);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42327;
      supplier_0x1400707f0(lVar27 + 0x88,&plStack_30e0);
      for (; plStack_3198 < plStack_30e0; plStack_3198 = plStack_3198 + 1) {
        if ((*(int *)(*plStack_3198 + 0x18) == -1) &&
           (iVar16 = *(int *)(*plStack_3198 + 0x14), iVar16 != -1)) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42362;
          piVar28 = (int *)FUN_1400bb380(iVar16,0x142510d28);
          if ((piVar28 != (int *)0x0) && ((*(byte *)(piVar28 + 0x23) & 2) != 0)) {
            if ((param_1[0x26] != 0) && (lVar27 = *(longlong *)(param_1[0x26] + 0x40), lVar27 != 0))
            {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c423a4;
              lVar27 = supplier_0x140070930(lVar27 + 0x20);
              if (lVar27 != 0) {
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c423b9;
                FUN_140c4c290(aiStack_2778);
                lVar27 = *(longlong *)(param_1[0x26] + 0x40);
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c423d2;
                supplier_0x140070800(lVar27 + 0x20,&plStack_31a0);
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c423df;
                supplier_0x1400707f0(lVar27 + 0x20,&plStack_31b0);
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c423ec;
                cVar10 = supplier_0x1400baf30(&plStack_31a0,&plStack_31b0);
                while (cVar10 == '\0') {
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c423f9;
                  puVar29 = (undefined4 *)supplier_0x1400703d0(&plStack_31a0);
                  uVar18 = *puVar29;
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42407;
                  lVar27 = FUN_140073b30(&DAT_142510b18,uVar18);
                  if (((lVar27 != 0) && (*(int *)(lVar27 + 0x68) == 7)) &&
                     (*(int *)(lVar27 + 0x6c) == *piVar28)) {
                    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42428;
                    FUN_140c4c400(aiStack_2778,lVar27);
                  }
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42431;
                  supplier_0x140070910(&plStack_31a0);
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4243e;
                  cVar10 = supplier_0x1400baf30(&plStack_31a0,&plStack_31b0);
                }
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4244e;
                cVar10 = FUN_140c4c370(aiStack_2778);
                if (cVar10 == '\0') {
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4245c;
                  plStack_3188 = (longlong *)FUN_141557600(0x10);
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42468;
                  plVar30 = (longlong *)supplier_0x140b60e50(plStack_3188);
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42477;
                  uVar32 = FUN_140c4c3c0(aiStack_2778);
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4247f;
                  iVar16 = FUN_1400734f0(uVar32);
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4248e;
                  piVar31 = (int *)FUN_140c4c340(aiStack_2778,(longlong)iVar16);
                  *(int *)(plVar30 + 1) = *piVar31;
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c424a4;
                  plStack_3108 = plVar30;
                  supplier_0x1400baf40(puVar23 + 0xc,&plStack_3108);
                  *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 7;
                  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c424ba;
                  supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
                }
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c424c9;
                supplier_0x140c43bc0(aiStack_2778);
                if (cVar10 == '\0') goto LAB_140c4254f;
              }
            }
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c424de;
            supplier_0x1400735c0(auStack_2fd8);
            *(undefined1 **)(&stack0xffffffffffffffe0 + lVar21) = auStack_2fd8;
            iVar16 = *piVar28;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c424fd;
            piVar28 = (int *)FUN_140c3b8c0(param_1,7,iVar16,uVar22);
            if (piVar28 != (int *)0x0) {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4250f;
              auStack_30d8[0] = FUN_141557600(0x10);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4251e;
              plStack_3108 = (longlong *)supplier_0x140b60e50(auStack_30d8[0]);
              *(int *)(plStack_3108 + 1) = *piVar28;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42535;
              supplier_0x1400baf40(puVar23 + 0xc,&plStack_3108);
              *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 7;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4254b;
              supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
            }
          }
        }
LAB_140c4254f:
      }
    }
  }
  else if (auStack_31d0[0] == 0xd) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41101;
    lVar27 = FUN_1400bb380(aiStack_3128[0],&DAT_142510d88);
    if (((lVar27 != 0) && (*(int *)(lVar27 + 0x84) == -1)) && (*(int *)(lVar27 + 0x80) != -1)) {
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41132;
      piVar28 = (int *)FUN_140073b30(&DAT_142510d58);
      if ((piVar28 != (int *)0x0) && ((*(byte *)(piVar28 + 0x48) & 1) != 0)) {
        if ((param_1[0x26] != 0) && (lVar27 = *(longlong *)(param_1[0x26] + 0x40), lVar27 != 0)) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41174;
          lVar27 = supplier_0x140070930(lVar27 + 0x20);
          if (lVar27 != 0) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41189;
            FUN_140c4c290(aiStack_2778);
            lVar27 = *(longlong *)(param_1[0x26] + 0x40);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c411a2;
            supplier_0x140070800(lVar27 + 0x20,&plStack_31a0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c411af;
            supplier_0x1400707f0(lVar27 + 0x20,&plStack_31b0);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c411bc;
            cVar10 = supplier_0x1400baf30(&plStack_31a0,&plStack_31b0);
            while (cVar10 == '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c411c9;
              puVar29 = (undefined4 *)supplier_0x1400703d0(&plStack_31a0);
              uVar18 = *puVar29;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c411d7;
              lVar27 = FUN_140073b30(&DAT_142510b18,uVar18);
              if (((lVar27 != 0) && (*(int *)(lVar27 + 0x68) == 0xc)) &&
                 (*(int *)(lVar27 + 0x6c) == *piVar28)) {
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c411f8;
                FUN_140c4c400(aiStack_2778,lVar27);
              }
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41201;
              supplier_0x140070910(&plStack_31a0);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4120e;
              cVar10 = supplier_0x1400baf30(&plStack_31a0,&plStack_31b0);
            }
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4121e;
            cVar10 = FUN_140c4c370(aiStack_2778);
            if (cVar10 == '\0') {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4122c;
              plStack_3188 = (longlong *)FUN_141557600(0x10);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41238;
              plVar30 = (longlong *)supplier_0x140b60e50(plStack_3188);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41247;
              uVar22 = FUN_140c4c3c0(aiStack_2778);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4124f;
              iVar16 = FUN_1400734f0(uVar22);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4125e;
              piVar31 = (int *)FUN_140c4c340(aiStack_2778,(longlong)iVar16);
              *(int *)(plVar30 + 1) = *piVar31;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41274;
              plStack_31b0 = plVar30;
              supplier_0x1400baf40(puVar23 + 0xc,&plStack_31b0);
              *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 8;
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4128a;
              supplier_0x1400709d0(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
            }
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41299;
            supplier_0x140c43bc0(aiStack_2778);
            if (cVar10 == '\0') goto LAB_140c426b0;
          }
        }
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c412ae;
        supplier_0x1400735c0(auStack_30d8);
        *(undefined8 **)(&stack0xffffffffffffffe0 + lVar21) = auStack_30d8;
        iVar16 = *piVar28;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c412cd;
        piVar28 = (int *)FUN_140c3b8c0(param_1,0xc,iVar16,param_4);
        if (piVar28 != (int *)0x0) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c412e3;
          plStack_3188 = (longlong *)FUN_141557600(0x10);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c412ef;
          plStack_31b0 = (longlong *)supplier_0x140b60e50(plStack_3188);
          *(int *)(plStack_31b0 + 1) = *piVar28;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c41306;
          supplier_0x1400baf40(puVar23 + 0xc,&plStack_31b0);
          *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 8;
          goto LAB_140c426a2;
        }
      }
    }
  }
LAB_140c426b0:
  if (acStackX_20[lVar21] != '\0') {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c426c6;
    uVar17 = FUN_140ed1c30();
    if (0x3fffffff <
        uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff) {
      if (plVar33 != (longlong *)0x0) {
        pcVar8 = *(code **)(*plVar33 + 0x10);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42702;
        iVar16 = (*pcVar8)(plVar33);
        if (iVar16 == 0x3e) goto override_jmp_140c42735_case_1;
      }
      if (auStack_31d0[0] - 3 < 0x12) {
                    /* WARNING: Switch is manually overridden */
        switch((&UNK_140c43aec)[(int)(auStack_31d0[0] - 3)]) {
        case 0:
          uVar36 = 0;
          pbVar39 = abStack_3180;
          uVar37 = uVar36;
          uVar38 = uVar36;
          do {
            if (*pbVar39 != false) {
              *(int *)((longlong)aiStack_2e98 + uVar37) = (int)uVar36;
              uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42762;
              uVar18 = FUN_140e33920(uVar22,uVar36);
              *(undefined4 *)((longlong)auStack_2d08 + uVar37) = uVar18;
              uVar38 = (ulonglong)((int)uVar38 + 1);
              uVar37 = uVar37 + 4;
            }
            uVar17 = (int)uVar36 + 1;
            uVar36 = (ulonglong)uVar17;
            pbVar39 = pbVar39 + 1;
          } while ((int)uVar17 < 0x21);
          if ((uint)uVar38 < 2) {
            uVar19 = 0;
            uVar20 = 0;
LAB_140c42803:
            uVar35 = -auStack_2d08[(int)uVar19];
            if ((int)-auStack_2d08[(int)uVar19] < 0) {
              uVar35 = auStack_2d08[(int)uVar19];
            }
            uVar37 = (ulonglong)uVar35;
            uVar9 = -auStack_2d08[(int)uVar20];
            if ((int)-auStack_2d08[(int)uVar20] < 0) {
              uVar9 = auStack_2d08[(int)uVar20];
            }
            uVar36 = (ulonglong)uVar9;
            uVar17 = uVar19;
            if ((int)uVar35 < (int)uVar9) {
              uVar17 = uVar20;
            }
          }
          else {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4278d;
            uVar17 = FUN_140ed1c30();
            uVar17 = uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) *
                              0x7fffffff;
            uVar20 = (int)(0x7fffffff / uVar38) + 1;
            uVar19 = uVar17 / uVar20;
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c427c8;
            uVar17 = FUN_140ed1c30((ulonglong)uVar20,(ulonglong)uVar17 % (ulonglong)uVar20);
            uVar17 = uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) *
                              0x7fffffff;
            uVar20 = (int)(0x7fffffff / uVar38) + 1;
            uVar36 = (ulonglong)uVar20;
            uVar20 = uVar17 / uVar20;
            uVar37 = (ulonglong)uVar17 % uVar36;
            uVar17 = uVar20;
            if (uVar19 != 0xffffffff) goto LAB_140c42803;
          }
          if ((uint)uVar38 < 2) {
            uVar19 = 0;
          }
          else {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42844;
            uVar20 = FUN_140ed1c30(uVar36,uVar37);
            uVar20 = uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) *
                              0x7fffffff;
            uVar35 = (int)(0x7fffffff / uVar38) + 1;
            uVar19 = uVar20 / uVar35;
            uVar37 = (ulonglong)uVar20 % (ulonglong)uVar35;
          }
          if (uVar17 == 0xffffffff) {
LAB_140c428ac:
            uVar17 = uVar19;
            if (uVar19 == 0xffffffff) break;
          }
          else {
            uVar20 = -auStack_2d08[(int)uVar17];
            if ((int)-auStack_2d08[(int)uVar17] < 0) {
              uVar20 = auStack_2d08[(int)uVar17];
            }
            uVar37 = (ulonglong)uVar20;
            uVar35 = -auStack_2d08[(int)uVar19];
            if ((int)-auStack_2d08[(int)uVar19] < 0) {
              uVar35 = auStack_2d08[(int)uVar19];
            }
            if ((int)uVar20 < (int)uVar35) goto LAB_140c428ac;
          }
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c428be;
          plStack_31b0 = (longlong *)FUN_141557600(0x10,uVar37);
          *plStack_31b0 = (longlong)&UNK_14160a480;
          *(int *)(plStack_31b0 + 1) = aiStack_2e98[(int)uVar17];
          *(uint *)((longlong)plStack_31b0 + 0xc) = auStack_2d08[(int)uVar17];
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42902;
          plStack_3188 = plStack_31b0;
          supplier_0x1400bbe40(puVar23 + 0xc,&plStack_31b0);
          *(undefined4 *)((longlong)&iStackX_24 + lVar21) = 9;
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42918;
          supplier_0x140071a50(puVar23 + 0x12,(longlong)&iStackX_24 + lVar21);
        }
      }
    }
  }
override_jmp_140c42735_case_1:
  puVar23[0x1a] = auStack_31d0[0];
  puVar23[0x1b] = aiStack_3128[0];
  iVar16 = aiStack_3128[0];
  if (aiStack_3128[0] == -1) {
    if (auStack_31d0[0] == 7) {
      lVar27 = *(longlong *)(param_1[0x26] + 0x40);
      uVar37 = *(longlong *)(lVar27 + 0x100) - *(longlong *)(lVar27 + 0xf8) >> 2;
      if (uVar37 != 0) {
        if ((uint)uVar37 < 2) {
          uVar17 = 0;
        }
        else {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42970;
          uVar17 = FUN_140ed1c30();
          uVar17 = (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar37 & 0xffffffff)) + 1U);
        }
        iVar16 = *(int *)(*(longlong *)(lVar27 + 0xf8) + (longlong)(int)uVar17 * 4);
        puVar23[0x1b] = iVar16;
      }
    }
    if (puVar23[0x1a] == 0xc) {
      lVar27 = *(longlong *)(param_1[0x26] + 0x40);
      uVar37 = *(longlong *)(lVar27 + 0x118) - *(longlong *)(lVar27 + 0x110) >> 2;
      if (uVar37 != 0) {
        if ((uint)uVar37 < 2) {
          uVar17 = 0;
        }
        else {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c429ec;
          uVar17 = FUN_140ed1c30();
          uVar17 = (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar37 & 0xffffffff)) + 1U);
        }
        iVar16 = *(int *)(*(longlong *)(lVar27 + 0x110) + (longlong)(int)uVar17 * 4);
        puVar23[0x1b] = iVar16;
      }
    }
    if (puVar23[0x1a] == 0xd) {
      lVar27 = *(longlong *)(param_1[0x26] + 0x40);
      uVar37 = *(longlong *)(lVar27 + 0x130) - *(longlong *)(lVar27 + 0x128) >> 2;
      if (uVar37 != 0) {
        if ((uint)uVar37 < 2) {
          uVar17 = 0;
        }
        else {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42a68;
          uVar17 = FUN_140ed1c30();
          uVar17 = (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar37 & 0xffffffff)) + 1U);
        }
        iVar16 = *(int *)(*(longlong *)(lVar27 + 0x128) + (longlong)(int)uVar17 * 4);
        puVar23[0x1b] = iVar16;
      }
    }
  }
  puVar23[0x28] = (int)param_1[0x1c];
  uVar17 = puVar23[0x1a];
  lVar27 = *(longlong *)(&stack0x00000038 + lVar21);
  if (0x19 < uVar17) goto LAB_140c42da1;
  if (lVar27 == 0) {
                    /* WARNING: Switch is manually overridden */
    switch((&UNK_140c43b3c)[(int)uVar17]) {
    case 0:
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42b90;
      iVar16 = supplier_0x140bcd5f0(param_1,0x59);
      uVar17 = iVar16 + 1;
      if (uVar17 < 2) {
        uVar17 = 0;
        uVar19 = uVar17;
      }
      else {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42ba8;
        uVar20 = FUN_140ed1c30();
        uVar20 = uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) * 0x7fffffff;
        uVar35 = (int)(0x7fffffff / (ulonglong)uVar17) + 1;
        uVar19 = uVar20 / uVar35;
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42be2;
        uVar20 = FUN_140ed1c30((ulonglong)uVar35,(ulonglong)uVar20 % (ulonglong)uVar35);
        uVar17 = (uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (ulonglong)uVar17) + 1U);
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42c1f;
      uVar20 = FUN_140ed1c30();
      puVar23[0x29] =
           (int)(uVar17 + uVar19) / 0x96 +
           (uVar20 + (int)((longlong)((ulonglong)uVar20 * 0x100000003) >> 0x3f) * 0x7fffffff) /
           0x6186187 + 1;
      (&stack0xffffffffffffffe0)[lVar21] = 0;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42c93;
      FUN_140bcd230(param_1,0x59,500,18000);
      goto LAB_140c42da1;
    case 1:
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42cac;
      iVar16 = supplier_0x140bcd5f0(param_1,0x5a);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42cb6;
      iVar12 = FUN_1400734f0(iVar16 + 1);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42cbf;
      iVar16 = FUN_1400734f0(iVar16 + 1);
      iVar16 = (iVar12 + iVar16) / 0x96;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42cde;
      iVar12 = FUN_1400734f0(0x15);
      uVar22 = 0x5a;
      break;
    case 2:
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42cf5;
      iVar16 = supplier_0x140bcd5f0(param_1,0x75);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42cff;
      iVar12 = FUN_1400734f0(iVar16 + 1);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42d08;
      iVar16 = FUN_1400734f0(iVar16 + 1);
      iVar16 = (iVar12 + iVar16) / 0x96;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42d27;
      iVar12 = FUN_1400734f0(0x15);
      uVar22 = 0x75;
      break;
    case 3:
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42d3b;
      iVar16 = supplier_0x140bcd5f0(param_1,0x74);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42d45;
      iVar12 = FUN_1400734f0(iVar16 + 1);
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42d4e;
      iVar16 = FUN_1400734f0(iVar16 + 1);
      iVar16 = (iVar12 + iVar16) / 0x96;
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42d6d;
      iVar12 = FUN_1400734f0(0x15);
      uVar22 = 0x74;
    }
    puVar23[0x29] = iVar12 + 1 + iVar16;
    (&stack0xffffffffffffffe0)[lVar21] = 0;
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42d97;
    FUN_140bcd230(param_1,uVar22,500,18000);
    goto LAB_140c42da1;
  }
                    /* WARNING: Switch is manually overridden */
  switch((&UNK_140c43b10)[(int)uVar17]) {
  case 0:
    uVar22 = 0x2a;
    *(undefined4 *)((longlong)aiStackX_10 + lVar21) = puVar23[0x1b];
    break;
  case 1:
    uVar22 = 0x2b;
    *(undefined4 *)((longlong)aiStackX_10 + lVar21) = puVar23[0x1b];
    break;
  case 2:
    uVar22 = 0x2c;
    goto LAB_140c42b1b;
  case 3:
    uVar22 = 0x2d;
LAB_140c42b1b:
    *(int *)((longlong)aiStackX_10 + lVar21) = iVar16;
  }
  *(undefined2 *)((longlong)auStackX_8 + lVar21) = 0xffff;
  pcVar1 = acStackX_20 + lVar21 + -0x20;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  *(undefined8 *)(&stack0xfffffffffffffff8 + lVar21) = 0;
  *(undefined8 *)(&stack0xfffffffffffffff0 + lVar21) = 0;
  *(undefined4 *)(&stack0xffffffffffffffe8 + lVar21) = 0x32;
  *(undefined4 *)(&stack0xffffffffffffffe0 + lVar21) = 500;
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42b5c;
  uVar18 = FUN_141384f40(lVar27,uVar22,0xb,5);
  puVar23[0x29] = uVar18;
LAB_140c42da1:
  uVar19 = 0;
  uVar17 = 0;
  if ((uint)puVar23[0x1a] < 0x16) {
                    /* WARNING: Switch is manually overridden */
    switch((&UNK_140c43b60)[(int)puVar23[0x1a]]) {
    case 0:
      uVar20 = uVar19;
      do {
        if (0x11 < uVar19) goto LAB_140c43372;
                    /* WARNING: Switch is manually overridden */
        switch(uVar19) {
        case 0:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43211;
          sVar11 = supplier_0x140073b00(uVar22,0x29);
          if (sVar11 < 0x28) {
            aiStack_2e98[(int)uVar20] = 0;
            uVar20 = uVar20 + 1;
          }
          break;
        case 1:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42dfd;
          sVar11 = supplier_0x140073b00(uVar22,3);
          if (0x3c < sVar11) {
            aiStack_2e98[(int)uVar20] = 1;
            uVar20 = uVar20 + 1;
          }
          break;
        case 2:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42ee9;
          sVar11 = supplier_0x140073b00(uVar22,4);
          if (0x3c < sVar11) {
            aiStack_2e98[(int)uVar20] = 2;
            uVar20 = uVar20 + 1;
          }
          break;
        case 3:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43160;
          sVar11 = supplier_0x140073b00(uVar22,0x29);
          if (0x3c < sVar11) {
            aiStack_2e98[(int)uVar20] = 3;
            uVar20 = uVar20 + 1;
          }
          break;
        case 4:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42f24;
          sVar11 = supplier_0x140073b00(uVar22,0x27);
          if (sVar11 < 0x3d) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42f3f;
            sVar11 = supplier_0x140073b00(uVar22,0x18);
            if (0x27 < sVar11) {
              uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42f5a;
              sVar11 = supplier_0x140073b00(uVar22,0x2f);
              if (0x27 < sVar11) break;
            }
          }
          aiStack_2e98[(int)uVar20] = 4;
          goto LAB_140c43364;
        case 5:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c431d6;
          sVar11 = supplier_0x140073b00(uVar22,0x29);
          if (sVar11 < 0x28) {
            aiStack_2e98[(int)uVar20] = 5;
            uVar20 = uVar20 + 1;
          }
          break;
        case 6:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4319b;
          sVar11 = supplier_0x140073b00(uVar22,0x31);
          if (0x3c < sVar11) {
            aiStack_2e98[(int)uVar20] = 6;
            uVar20 = uVar20 + 1;
          }
          break;
        case 7:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42f8c;
          sVar11 = supplier_0x140073b00(uVar22,0x2c);
          if (0x3c < sVar11) {
            aiStack_2e98[(int)uVar20] = 7;
            uVar20 = uVar20 + 1;
          }
          break;
        case 8:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42fc7;
          sVar11 = supplier_0x140073b00(uVar22,0x18);
          if (0x3c < sVar11) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42fe6;
            sVar11 = supplier_0x140073b00(uVar22,3);
            if (0x3c < sVar11) {
              aiStack_2e98[(int)uVar20] = 8;
              uVar20 = uVar20 + 1;
            }
          }
          break;
        case 9:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43021;
          sVar11 = supplier_0x140073b00(uVar22,0x18);
          if (0x3c < sVar11) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43040;
            sVar11 = supplier_0x140073b00(uVar22,3);
            if (0x3c < sVar11) {
              uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4305f;
              sVar11 = supplier_0x140073b00(uVar22,7);
              if (sVar11 < 0x3d) {
                uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4307a;
                sVar11 = supplier_0x140073b00(uVar22,10);
                if (sVar11 < 0x3d) break;
              }
              aiStack_2e98[(int)uVar20] = 9;
              goto LAB_140c43364;
            }
          }
          break;
        case 10:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43335;
          sVar11 = supplier_0x140073b00(uVar22,0x14);
          if (sVar11 < 0x3d) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43350;
            sVar11 = supplier_0x140073b00(uVar22,0x1a);
            if (sVar11 < 0x3d) break;
          }
          aiStack_2e98[(int)uVar20] = 10;
LAB_140c43364:
          uVar20 = uVar20 + 1;
          break;
        case 0xb:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42e38;
          sVar11 = supplier_0x140073b00(uVar22,0x1b);
          if (sVar11 < 0x28) {
            aiStack_2e98[(int)uVar20] = 0xb;
            uVar20 = uVar20 + 1;
          }
          break;
        case 0xc:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42e73;
          sVar11 = supplier_0x140073b00(uVar22,0x26);
          if (0x3c < sVar11) {
            aiStack_2e98[(int)uVar20] = 0xc;
            uVar20 = uVar20 + 1;
          }
          break;
        case 0xd:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c42eae;
          sVar11 = supplier_0x140073b00(uVar22,0x1b);
          if (0x3c < sVar11) {
            aiStack_2e98[(int)uVar20] = 0xd;
            uVar20 = uVar20 + 1;
          }
          break;
        case 0xe:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c432b5;
          sVar11 = supplier_0x140073b00(uVar22,0x29);
          if (0x3c < sVar11) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c432d4;
            sVar11 = supplier_0x140073b00(uVar22,0x27);
            if (sVar11 < 0x3d) {
              uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c432ef;
              sVar11 = supplier_0x140073b00(uVar22,0x18);
              if (0x27 < sVar11) {
                uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4330a;
                sVar11 = supplier_0x140073b00(uVar22,0x2f);
                if (0x27 < sVar11) break;
              }
            }
            aiStack_2e98[(int)uVar20] = 0xe;
            goto LAB_140c43364;
          }
          break;
        case 0xf:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c430ac;
          sVar11 = supplier_0x140073b00(uVar22,0x18);
          if (0x3c < sVar11) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c430cb;
            sVar11 = supplier_0x140073b00(uVar22,4);
            if (0x3c < sVar11) {
              aiStack_2e98[(int)uVar20] = 0xf;
              uVar20 = uVar20 + 1;
            }
          }
          break;
        case 0x10:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43106;
          sVar11 = supplier_0x140073b00(uVar22,0x18);
          if (0x3c < sVar11) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43125;
            sVar11 = supplier_0x140073b00(uVar22,0x30);
            if (0x3c < sVar11) {
              aiStack_2e98[(int)uVar20] = 0x10;
              uVar20 = uVar20 + 1;
            }
          }
          break;
        case 0x11:
          uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43249;
          sVar11 = supplier_0x140073b00(uVar22,0x29);
          if (sVar11 < 0x28) {
            uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43268;
            sVar11 = supplier_0x140073b00(uVar22,5);
            if (sVar11 < 0x3d) {
              uVar22 = *(undefined8 *)(param_1[0x26] + 0x18);
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43283;
              sVar11 = supplier_0x140073b00(uVar22,6);
              if (sVar11 < 0x3d) break;
            }
            aiStack_2e98[(int)uVar20] = 0x11;
            goto LAB_140c43364;
          }
        }
        if (99 < (int)uVar20) break;
LAB_140c43372:
        uVar19 = uVar19 + 1;
      } while ((int)uVar19 < 0x12);
      if (0 < (int)uVar20) {
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4338a;
        uVar19 = FUN_140ed1c30();
        uVar19 = (uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / 0x2aaaaaab;
        uVar35 = uVar19 + 1;
        if (1 < uVar20) {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c433c8;
          uVar17 = FUN_140ed1c30();
          uVar17 = (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (ulonglong)uVar20) + 1U);
        }
        *(int *)((longlong)&iStackX_24 + lVar21) = aiStack_2e98[(int)uVar17];
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43416;
        supplier_0x140071a50(puVar23 + 0x1c,(longlong)&iStackX_24 + lVar21);
        if (uVar19 == 0) {
          puStack_31e0 = (undefined4 *)CONCAT44(puStack_31e0._4_4_,2);
LAB_140c4343e:
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4344e;
          supplier_0x140071a50(puVar23 + 0x22,&puStack_31e0);
        }
        else {
          if (uVar35 == 2) {
            puStack_31e0 = (undefined4 *)CONCAT44(puStack_31e0._4_4_,1);
            goto LAB_140c4343e;
          }
          if (uVar35 == 3) {
            puStack_31e0 = (undefined4 *)((ulonglong)puStack_31e0 & 0xffffffff00000000);
            goto LAB_140c4343e;
          }
        }
        if (1 < (int)uVar20) {
          uVar19 = 0;
          uVar17 = uVar19;
          if (1 < uVar35) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43466;
            uVar17 = FUN_140ed1c30();
            uVar17 = (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (ulonglong)uVar35) + 1U);
          }
          if (1 < uVar20) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c434ab;
            uVar19 = FUN_140ed1c30();
            uVar19 = (uVar19 + (int)((longlong)((ulonglong)uVar19 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (ulonglong)uVar20) + 1U);
          }
          puStack_31e0 = (undefined4 *)CONCAT44(puStack_31e0._4_4_,aiStack_2e98[(int)uVar19]);
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c434f3;
          cVar10 = supplier_0x140be3c80(*(undefined4 *)((longlong)&iStackX_24 + lVar21));
          if (cVar10 == '\0') {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43504;
            supplier_0x140071a50(puVar23 + 0x1c,&puStack_31e0);
            if (uVar17 == 0) {
              *(undefined4 *)(&stack0x00000038 + lVar21) = 2;
            }
            else if (uVar17 == 1) {
              *(undefined4 *)(&stack0x00000038 + lVar21) = 1;
            }
            else {
              if (uVar17 != 2) break;
              *(undefined4 *)(&stack0x00000038 + lVar21) = 0;
            }
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4353e;
            supplier_0x140071a50(puVar23 + 0x22,&stack0x00000038 + lVar21);
          }
        }
      }
    }
  }
  lVar34 = *(longlong *)(param_1[0x26] + 0x40);
  uVar18 = *puVar23;
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43555;
  FUN_1400bb430(uVar18,lVar34 + 0x20);
  if (plVar33 == (longlong *)0x0) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43584;
    FUN_140069710(auStack_2f40,"[NOUN]");
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43598;
    FUN_140069710(asStack_2f60,"[NOUN]");
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c435b3;
    FUN_140effbf0(puVar23 + 2,auStack_31d0[0],auStack_2f40,asStack_2f60);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c435c0;
    FUN_140070e10(asStack_2f60);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c435cd;
    FUN_140070e10(auStack_2f40);
  }
  else {
    uVar18 = puVar23[0x1a];
    pcVar8 = *(code **)(*plVar33 + 0x88);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4356f;
    (*pcVar8)(plVar33,uVar18,puVar23 + 2);
  }
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c435d2;
  plVar33 = (longlong *)FUN_140b6c8a0();
  *(undefined4 *)(plVar33 + 1) = _DAT_14216e154;
  *(undefined4 *)((longlong)plVar33 + 0xc) = _DAT_1423b0d58;
  *(int *)(plVar33 + 5) = (int)param_1[0x1c];
  *(undefined4 *)((longlong)plVar33 + 0x2c) = *puVar23;
  if ((param_1[0x26] != 0) && (lVar34 = *(longlong *)(param_1[0x26] + 0x28), lVar34 != 0)) {
    *(undefined4 *)(plVar33 + 6) = *(undefined4 *)(lVar34 + 4);
    *(undefined4 *)((longlong)plVar33 + 0x34) =
         *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x28) + 8);
    *(undefined4 *)(plVar33 + 7) = *(undefined4 *)(*(longlong *)(param_1[0x26] + 0x28) + 0xc);
  }
  if ((_DAT_1418c4238 == 1) && (iVar16 = *(int *)((longlong)param_1 + 0xdc), iVar16 != -1)) {
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43657;
    lVar34 = FUN_1400bb380(iVar16,0x14240dfd8);
    if ((lVar34 == 0) || ((*(int *)(lVar34 + 0x60) < 1 || ((**(byte **)(lVar34 + 0x58) & 1) == 0))))
    goto LAB_140c43687;
    if (0 < (int)plVar33[3]) {
      *(byte *)plVar33[2] = *(byte *)plVar33[2] & 0xfe;
    }
  }
  else {
LAB_140c43687:
    if (_DAT_1418c4238 != 0) {
      iVar16 = puVar23[0x1a];
      if (iVar16 == 7) {
        uVar18 = puVar23[0x1b];
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43735;
        lVar34 = FUN_1400bb380(uVar18,0x142510d28);
        if (lVar34 != 0) {
          iVar16 = *(int *)(lVar34 + 0x88);
LAB_140c43744:
          if (iVar16 != -1) {
LAB_140c4374d:
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43752;
            uVar17 = FUN_140ed1c30();
            if (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff <
                0x40000000) {
              *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43799;
              uVar17 = FUN_140ed1c30();
              if (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff <
                  0x1999999a) {
                uVar4 = *(undefined2 *)((longlong)param_1 + 4);
                uVar5 = *(undefined2 *)((longlong)param_1 + 2);
                *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c437de;
                cVar10 = supplier_0x140073e10(0x1425158a8,uVar5,uVar4,0xf);
                if (cVar10 == '\0') {
                  *(undefined4 *)((longlong)plVar33 + 0x3c) = 0xd1;
                  *(int *)(plVar33 + 8) = iVar16;
                }
              }
              *(undefined4 *)((longlong)plVar33 + 0x44) = 0x33;
              *(int *)(plVar33 + 9) = iVar16;
            }
            else {
              *(undefined4 *)((longlong)plVar33 + 0x3c) = 0xb5;
              *(int *)(plVar33 + 8) = iVar16;
              *(undefined4 *)((longlong)plVar33 + 0x44) = 0x33;
              *(int *)(plVar33 + 9) = iVar16;
            }
            goto LAB_140c43883;
          }
        }
      }
      else if (iVar16 == 0xc) {
        uVar18 = puVar23[0x1b];
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43723;
        lVar34 = FUN_1400bb380(uVar18,&DAT_142510d58);
LAB_140c436f5:
        if ((lVar34 != 0) && (*(int *)(lVar34 + 0x118) == 2)) {
          iVar16 = *(int *)(lVar34 + 0x11c);
          goto LAB_140c43744;
        }
      }
      else if (iVar16 == 0xd) {
        uVar18 = puVar23[0x1b];
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c436ba;
        lVar34 = FUN_1400bb380(uVar18,&DAT_142510d88);
        if (lVar34 != 0) {
          iVar16 = *(int *)(lVar34 + 0xe0);
          if (iVar16 != -1) goto LAB_140c4374d;
          if ((*(int *)(lVar34 + 0x88) == 0) && (*(int *)(lVar34 + 0x80) != -1)) {
            *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c436f5;
            lVar34 = FUN_140073b30(&DAT_142510d58);
            goto LAB_140c436f5;
          }
        }
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43800;
      uVar17 = FUN_140ed1c30();
      if (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff <
          0x1999999a) {
        uVar4 = *(undefined2 *)((longlong)param_1 + 4);
        uVar5 = *(undefined2 *)((longlong)param_1 + 2);
        *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c43845;
        cVar10 = supplier_0x140073e10(0x1425158a8,uVar5,uVar4,0xf);
        if (cVar10 == '\0') {
          *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4384e;
          uVar17 = FUN_140ed1c30();
          *(uint *)((longlong)plVar33 + 0x3c) =
               (uVar17 + (int)((longlong)((ulonglong)uVar17 * 0x100000003) >> 0x3f) * 0x7fffffff <
               0x40000000) + 0xd2;
        }
      }
    }
  }
LAB_140c43883:
  pcVar8 = *(code **)(*plVar33 + 0x128);
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c4388f;
  (*pcVar8)(plVar33);
  if (lVar27 != 0) {
    abStack_3180[8] = false;
    abStack_3180[9] = false;
    abStack_3180[10] = false;
    abStack_3180[0xb] = false;
    abStack_3180[0xc] = true;
    abStack_3180[0xd] = false;
    abStack_3180[0xe] = false;
    abStack_3180[0xf] = false;
    abStack_3180[0x10] = false;
    abStack_3180[0x11] = false;
    abStack_3180[0x12] = false;
    abStack_3180[0x13] = false;
    _auStack_3168 = 0;
    uStack_3160 = 0;
    uStack_3158 = 0;
    abStack_3180[0] = true;
    abStack_3180[1] = false;
    abStack_3180[2] = false;
    abStack_3180[3] = false;
    uVar18 = *puVar23;
    abStack_3180[4] = SUB41(uVar18,0);
    abStack_3180[5] = SUB41((uint)uVar18 >> 8,0);
    abStack_3180[6] = SUB41((uint)uVar18 >> 0x10,0);
    abStack_3180[7] = SUB41((uint)uVar18 >> 0x18,0);
    *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c438c5;
    supplier_0x14140cc00(lVar27,abStack_3180);
  }
LAB_140c438cc:
  *(undefined8 *)((longlong)&uStack_48 + lVar21) = 0x140c438db;
  FUN_1415575d0(uStack_58 ^ (ulonglong)(&stack0xffffffffffffffc0 + lVar21));
  return;
}

