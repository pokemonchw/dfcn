/* Actual Ghidra decompilation; Steam	expand	0x140efe970	0x140effb7c	0x140effbec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140efe970(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  code *pcVar2;
  char ***pppcVar3;
  undefined6 uVar4;
  char ***pppcVar5;
  char ***pppcVar6;
  undefined8 ***pppuVar7;
  char cVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  char cVar16;
  longlong lVar14;
  undefined8 ****ppppuVar15;
  char cVar20;
  longlong lVar17;
  undefined8 ****ppppuVar18;
  undefined8 *puVar19;
  char cVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  char ****ppppcVar24;
  char *pcVar25;
  char ****ppppcVar26;
  char *pcVar27;
  int iVar29;
  char cVar32;
  ulonglong uVar30;
  undefined7 uVar33;
  char ****ppppcVar31;
  undefined8 uVar34;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_f8 [32];
  char ***pppcStack_d8;
  char ***pppcStack_c8;
  char ***pppcStack_c0;
  undefined8 uStack_b8;
  char ***pppcStack_b0;
  char ***pppcStack_a8;
  undefined8 ***pppuStack_a0;
  undefined8 uStack_98;
  char ***pppcStack_90;
  char ***pppcStack_88;
  undefined8 ***pppuStack_80;
  undefined8 uStack_78;
  char ***pppcStack_70;
  ulonglong uStack_68;
  undefined8 ***pppuStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  char cVar28;
  
  uStack_40 = _DAT_1418c4040 ^ (ulonglong)auStack_f8;
  uStack_98 = 0;
  pppcStack_90 = (char ***)0x6;
  pppcStack_88 = (char ***)0xf;
  pppuStack_a0 = (undefined8 ****)0x5d454d414e5b;
  while( true ) {
    pppcVar6 = pppcStack_88;
    pppcVar5 = pppcStack_90;
    pppuVar7 = pppuStack_a0;
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcStack_88) {
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
    puVar19 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar19 = (undefined8 *)*param_1;
    }
    pppcStack_d8 = pppcStack_90;
    lVar14 = FUN_1400e2f50(puVar19,param_1[2],0,ppppuVar15);
    if (lVar14 == -1) break;
    pppcStack_d8 = (char ***)param_2[2];
    puVar19 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar19 = (undefined8 *)*param_2;
    }
    FUN_14054b0b0(param_1,lVar14,pppcVar5,puVar19);
  }
  if (pppcVar6 < (char ****)0xd) {
    if ((char ****)(0x7fffffffffffffff - ((ulonglong)pppcVar6 >> 1)) < pppcVar6) {
      ppppcVar31 = (char ****)0x7fffffffffffffff;
    }
    else {
      ppppcVar24 = (char ****)((longlong)pppcVar6 + ((ulonglong)pppcVar6 >> 1));
      ppppcVar31 = (char ****)0xf;
      if ((char ****)0xf < ppppcVar24) {
        ppppcVar31 = ppppcVar24;
      }
    }
    ppppuVar15 = (undefined8 ****)FUN_140071d90((char *)((longlong)ppppcVar31 + 1));
    pppcStack_90 = (char ***)0xd;
    *ppppuVar15 = (undefined8 ***)0x5f5452415f4f4e5b;
    *(undefined4 *)(ppppuVar15 + 1) = 0x454d414e;
    *(undefined1 *)((longlong)ppppuVar15 + 0xc) = 0x5d;
    *(undefined1 *)((longlong)ppppuVar15 + 0xd) = 0;
    pppcStack_88 = (char ***)ppppcVar31;
    if ((char ****)0xf < pppcVar6) {
      ppppcVar24 = (char ****)((longlong)pppcVar6 + 1);
      if ((char ****)0xfff < ppppcVar24) {
        ppppcVar24 = (char ****)(pppcVar6 + 5);
        ppppuVar18 = (undefined8 ****)pppuStack_a0[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_a0 + (-8 - (longlong)ppppuVar18)))
        goto LAB_140eff44e;
      }
      supplier_0x1415575f0(0x5f4f4e5b,ppppcVar24);
    }
  }
  else {
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcVar6) {
      ppppuVar15 = (undefined8 ****)pppuVar7;
    }
    pppcStack_90 = (char ***)0xd;
    supplier_0x141558d8a(ppppuVar15,"[NO_ART_NAME]",0xd);
    *(undefined1 *)((longlong)ppppuVar15 + 0xd) = 0;
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
  }
  while( true ) {
    pppuStack_a0 = ppppuVar15;
    pppcVar6 = pppcStack_88;
    pppcVar5 = pppcStack_90;
    pppuVar7 = pppuStack_a0;
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcStack_88) {
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
    puVar19 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar19 = (undefined8 *)*param_1;
    }
    pppcStack_d8 = pppcStack_90;
    lVar14 = FUN_1400e2f50(puVar19,param_1[2],0,ppppuVar15);
    if (lVar14 == -1) break;
    pppcStack_d8 = (char ***)param_3[2];
    puVar19 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar19 = (undefined8 *)*param_3;
    }
    FUN_14054b0b0(param_1,lVar14,pppcVar5,puVar19);
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
  }
  if (pppcVar6 < (char ****)0xd) {
    if ((char ****)(0x7fffffffffffffff - ((ulonglong)pppcVar6 >> 1)) < pppcVar6) {
      ppppcVar31 = (char ****)0x7fffffffffffffff;
    }
    else {
      ppppcVar24 = (char ****)((longlong)pppcVar6 + ((ulonglong)pppcVar6 >> 1));
      ppppcVar31 = (char ****)0xf;
      if ((char ****)0xf < ppppcVar24) {
        ppppcVar31 = ppppcVar24;
      }
    }
    ppppuVar15 = (undefined8 ****)FUN_140071d90((char *)((longlong)ppppcVar31 + 1));
    pppcStack_90 = (char ***)0xd;
    *ppppuVar15 = (undefined8 ***)0x4f52505f594e415b;
    *(undefined4 *)(ppppuVar15 + 1) = 0x4e554f4e;
    *(undefined1 *)((longlong)ppppuVar15 + 0xc) = 0x5d;
    *(undefined1 *)((longlong)ppppuVar15 + 0xd) = 0;
    pppcStack_88 = (char ***)ppppcVar31;
    if ((char ****)0xf < pppcVar6) {
      ppppcVar24 = (char ****)((longlong)pppcVar6 + 1);
      if ((char ****)0xfff < ppppcVar24) {
        ppppcVar24 = (char ****)(pppcVar6 + 5);
        ppppuVar18 = (undefined8 ****)pppuStack_a0[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_a0 + (-8 - (longlong)ppppuVar18)))
        goto LAB_140eff44e;
      }
      supplier_0x1415575f0(0x594e415b,ppppcVar24);
    }
  }
  else {
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcVar6) {
      ppppuVar15 = (undefined8 ****)pppuVar7;
    }
    pppcStack_90 = (char ***)0xd;
    supplier_0x141558d8a(ppppuVar15,"[ANY_PRONOUN]",0xd);
    *(undefined1 *)((longlong)ppppuVar15 + 0xd) = 0;
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
  }
  while( true ) {
    pppuStack_a0 = ppppuVar15;
    pppcVar5 = pppcStack_88;
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcStack_88) {
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
    puVar19 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar19 = (undefined8 *)*param_1;
    }
    pppcStack_d8 = pppcStack_90;
    lVar14 = FUN_1400e2f50(puVar19,param_1[2],0,ppppuVar15);
    if (lVar14 == -1) break;
    uStack_b8 = 0;
    ppppcVar24 = (char ****)0x0;
    pppcStack_b0 = (char ***)0x0;
    pppcStack_a8 = (char ***)0xf;
    pppcStack_c0 = (char ***)0x0;
    uVar10 = FUN_140ed1c30();
    uVar10 = uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (0x80000004 < uVar10) goto LAB_140efeda9;
    uVar4 = pppcStack_c0._2_6_;
                    /* WARNING: Switch is manually overridden */
    switch((ulonglong)uVar10 / 0x12492493) {
    case 0:
      pppcStack_c0 = (char ***)CONCAT62(uVar4,0x6548);
      goto LAB_140efed9c;
    case 1:
      ppppcVar24 = (char ****)0x3;
      pppcStack_c0 = (char ***)CONCAT44(pppcStack_c0._4_4_,0x656853);
      pppcStack_b0 = (char ***)ppppcVar24;
      break;
    case 2:
      ppppcVar24 = (char ****)0x1;
      pppcStack_c0 = (char ***)CONCAT62(uVar4,0x49);
      pppcStack_b0 = (char ***)ppppcVar24;
      break;
    case 3:
      ppppcVar24 = (char ****)0x3;
      pppcStack_c0 = (char ***)CONCAT44(pppcStack_c0._4_4_,0x756f59);
      pppcStack_b0 = (char ***)ppppcVar24;
      break;
    case 4:
      pppcStack_c0 = (char ***)CONCAT62(uVar4,0x6557);
      goto LAB_140efed9c;
    case 5:
      ppppcVar24 = (char ****)0x4;
      pppcStack_c0 = (char ***)CONCAT35(pppcStack_c0._5_3_,0x79656854);
      pppcStack_b0 = (char ***)ppppcVar24;
      break;
    case 6:
      pppcStack_c0 = (char ***)CONCAT62(uVar4,0x7449);
LAB_140efed9c:
      pppcStack_c0._0_3_ = (uint3)(ushort)pppcStack_c0;
      ppppcVar24 = (char ****)0x2;
      pppcStack_b0 = (char ***)ppppcVar24;
    }
LAB_140efeda9:
    pppcStack_d8 = (char ***)ppppcVar24;
    FUN_14054b0b0(param_1,lVar14,pppcStack_90,&pppcStack_c0);
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
    if ((char ****)0xf < pppcStack_a8) {
      if ((char *)0xfff < (char *)((longlong)pppcStack_a8 + 1)) {
        ppppcVar24 = (char ****)(pppcStack_a8 + 5);
        ppppuVar18 = (undefined8 ****)pppcStack_c0[-1];
        if ((char *)0x1f < (char *)((longlong)pppcStack_c0 + (-8 - (longlong)ppppuVar18)))
        goto LAB_140eff44e;
      }
      supplier_0x1415575f0();
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
  }
  if ((char ****)0x8 < pppcVar5) {
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcVar5) {
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
    pppcStack_90 = (char ***)0x9;
    supplier_0x141558d8a(ppppuVar15,"[ANY_AGE]",9);
    *(undefined1 *)((longlong)ppppuVar15 + 9) = 0;
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
    goto LAB_140efeef0;
  }
  if ((char ****)(0x7fffffffffffffff - ((ulonglong)pppcVar5 >> 1)) < pppcVar5) {
    ppppcVar31 = (char ****)0x7fffffffffffffff;
  }
  else {
    ppppcVar24 = (char ****)((longlong)pppcVar5 + ((ulonglong)pppcVar5 >> 1));
    ppppcVar31 = (char ****)0xf;
    if ((char ****)0xf < ppppcVar24) {
      ppppcVar31 = ppppcVar24;
    }
  }
  ppppuVar15 = (undefined8 ****)FUN_140071d90((char *)((longlong)ppppcVar31 + 1));
  pppcStack_90 = (char ***)0x9;
  *ppppuVar15 = (undefined8 ***)0x4547415f594e415b;
  *(undefined1 *)(ppppuVar15 + 1) = 0x5d;
  *(undefined1 *)((longlong)ppppuVar15 + 9) = 0;
  pppcStack_88 = (char ***)ppppcVar31;
  if (pppcVar5 < (char ****)0x10) goto LAB_140efeef0;
  ppppcVar24 = (char ****)((longlong)pppcVar5 + 1);
  if ((char ****)0xfff < ppppcVar24) {
    ppppcVar24 = (char ****)(pppcVar5 + 5);
    ppppuVar18 = (undefined8 ****)pppuStack_a0[-1];
    if (0x1f < (ulonglong)((longlong)pppuStack_a0 + (-8 - (longlong)ppppuVar18))) {
LAB_140eff44e:
      _invalid_parameter_noinfo_noreturn(ppppuVar18,ppppcVar24);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  supplier_0x1415575f0(0x594e415b,ppppcVar24);
LAB_140efeef0:
  while( true ) {
    pppuStack_a0 = ppppuVar15;
    ppppcVar24 = (char ****)pppcStack_90;
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcStack_88) {
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
    puVar19 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar19 = (undefined8 *)*param_1;
    }
    pppcStack_d8 = pppcStack_90;
    lVar14 = FUN_1400e2f50(puVar19,param_1[2],0,ppppuVar15);
    uVar10 = 0;
    if (lVar14 == -1) break;
    uStack_b8 = 0;
    pppcStack_b0 = (char ***)0x0;
    pppcStack_a8 = (char ***)0xf;
    pppcStack_c0 = (char ***)0x0;
    uVar30 = _DAT_142522d60 - _DAT_142522d58 >> 3;
    if (uVar30 == 0) {
      pppcStack_b0 = (char ***)0x7;
      pppcStack_c0 = (char ***)0x65674120656874;
    }
    else {
      if (1 < (uint)uVar30) {
        uVar10 = FUN_140ed1c30();
        uVar10 = (uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar30 & 0xffffffff)) + 1U);
      }
      FUN_140bd3b60(*(undefined8 *)(_DAT_142522d58 + (longlong)(int)uVar10 * 8),&pppcStack_c0);
      ppppcVar24 = (char ****)pppcStack_90;
    }
    ppppcVar31 = &pppcStack_c0;
    if ((char ****)0xf < pppcStack_a8) {
      ppppcVar31 = (char ****)pppcStack_c0;
    }
    pppcStack_d8 = pppcStack_b0;
    FUN_14054b0b0(param_1,lVar14,ppppcVar24,ppppcVar31);
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
    if ((char ****)0xf < pppcStack_a8) {
      if ((char *)0xfff < (char *)((longlong)pppcStack_a8 + 1)) {
        if ((char *)0x1f < (char *)((longlong)pppcStack_c0 + (-8 - (longlong)pppcStack_c0[-1]))) {
          _invalid_parameter_noinfo_noreturn(pppcStack_c0[-1],pppcStack_a8 + 5);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      supplier_0x1415575f0();
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
  }
  FUN_140070e90(&pppuStack_a0,"[ADJ]",5);
LAB_140eff070:
  ppppuVar15 = &pppuStack_a0;
  if ((char ****)0xf < pppcStack_88) {
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
  }
  puVar19 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar19 = (undefined8 *)*param_1;
  }
  pppcStack_d8 = pppcStack_90;
  lVar14 = FUN_1400e2f50(puVar19,param_1[2],0,ppppuVar15);
  if (lVar14 != -1) goto code_r0x000140eff0ad;
  FUN_140070e90(&pppuStack_a0,"[NOUN]",6);
  while( true ) {
    ppppcVar31 = (char ****)pppcStack_88;
    pppuVar7 = pppuStack_a0;
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcStack_88) {
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
    puVar19 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar19 = (undefined8 *)*param_1;
    }
    pppcStack_d8 = pppcStack_90;
    lVar14 = FUN_1400e2f50(puVar19,param_1[2],0,ppppuVar15);
    if (lVar14 == -1) break;
    uStack_58 = 0;
    uStack_50 = 4;
    uStack_48 = 0xf;
    pppuStack_60 = (undefined8 ****)0x6b636f72;
    uVar30 = _DAT_1425165d8 - _DAT_1425165d0 >> 3;
    uVar10 = (uint)uVar30;
    if (0 < (int)uVar10) {
      iVar29 = 100;
      lVar17 = _DAT_1425165d0;
      do {
        if (uVar10 < 2) {
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_140ed1c30();
          uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar30 & 0xffffffff)) + 1U);
          lVar17 = _DAT_1425165d0;
        }
        lVar1 = *(longlong *)(lVar17 + (longlong)(int)uVar12 * 8);
        if (*(longlong *)(lVar1 + 0x30) != 0) {
          uVar10 = FUN_140ed1c30();
          if ((uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff <
               0x40000000) && (*(longlong *)(lVar1 + 0x50) != 0)) goto LAB_140eff330;
          ppppuVar15 = (undefined8 ****)(lVar1 + 0x20);
LAB_140eff33a:
          if (&pppuStack_60 != ppppuVar15) {
            ppppuVar18 = ppppuVar15 + 2;
            if ((undefined8 ***)0xf < ppppuVar15[3]) {
              ppppuVar15 = (undefined8 ****)*ppppuVar15;
            }
            FUN_140070e90(&pppuStack_60,ppppuVar15,*ppppuVar18);
          }
          break;
        }
        if (*(longlong *)(lVar1 + 0x50) != 0) {
LAB_140eff330:
          ppppuVar15 = (undefined8 ****)(lVar1 + 0x40);
          goto LAB_140eff33a;
        }
        iVar29 = iVar29 + -1;
      } while (0 < iVar29);
    }
    FUN_140549370(&pppuStack_60);
    ppppuVar15 = &pppuStack_60;
    if (0xf < uStack_48) {
      ppppuVar15 = (undefined8 ****)pppuStack_60;
    }
    pppcStack_d8 = (char ***)uStack_50;
    FUN_14054b0b0(param_1,lVar14,pppcStack_90,ppppuVar15);
    FUN_140070e10(&pppuStack_60);
  }
  if (ppppcVar31 < (char ****)0x8) {
    if ((char ****)(0x7fffffffffffffff - ((ulonglong)ppppcVar31 >> 1)) < ppppcVar31) {
      ppppcVar26 = (char ****)0x7fffffffffffffff;
    }
    else {
      ppppcVar24 = (char ****)((longlong)ppppcVar31 + ((ulonglong)ppppcVar31 >> 1));
      ppppcVar26 = (char ****)0xf;
      if ((char ****)0xf < ppppcVar24) {
        ppppcVar26 = ppppcVar24;
      }
    }
    ppppuVar15 = (undefined8 ****)FUN_140071d90((char *)((longlong)ppppcVar26 + 1));
    pppcStack_90 = (char ***)0x8;
    *ppppuVar15 = (undefined8 ***)0x5d4553415248505b;
    *(undefined1 *)(ppppuVar15 + 1) = 0;
    pppcStack_88 = (char ***)ppppcVar26;
    if ((char ****)0xf < ppppcVar31) {
      ppppcVar24 = (char ****)((longlong)ppppcVar31 + 1);
      ppppuVar18 = (undefined8 ****)pppuStack_a0;
      if ((char ****)0xfff < ppppcVar24) {
        ppppcVar24 = ppppcVar31 + 5;
        ppppuVar18 = (undefined8 ****)pppuStack_a0[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_a0 + (-8 - (longlong)ppppuVar18)))
        goto LAB_140eff44e;
      }
      supplier_0x1415575f0(ppppuVar18,ppppcVar24);
    }
  }
  else {
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < ppppcVar31) {
      ppppuVar15 = (undefined8 ****)pppuVar7;
    }
    pppcStack_90 = (char ***)0x8;
    *ppppuVar15 = (undefined8 ***)0x5d4553415248505b;
    *(undefined1 *)(ppppuVar15 + 1) = 0;
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
  }
  do {
    pppuStack_a0 = ppppuVar15;
    ppppuVar15 = &pppuStack_a0;
    if ((char ****)0xf < pppcStack_88) {
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
    puVar19 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar19 = (undefined8 *)*param_1;
    }
    pppcStack_d8 = pppcStack_90;
    lVar14 = FUN_1400e2f50(puVar19,param_1[2],0,ppppuVar15);
    if (lVar14 == -1) {
      FUN_140549600(param_1);
      if ((char ****)0xf < pppcStack_88) {
        ppppcVar24 = (char ****)((longlong)pppcStack_88 + 1);
        ppppuVar15 = (undefined8 ****)pppuStack_a0;
        if ((char ****)0xfff < ppppcVar24) {
          ppppcVar24 = (char ****)(pppcStack_88 + 5);
          ppppuVar15 = (undefined8 ****)pppuStack_a0[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_a0 + (-8 - (longlong)ppppuVar15))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        supplier_0x1415575f0(ppppuVar15,ppppcVar24);
      }
      FUN_1415575d0(uStack_40 ^ (ulonglong)auStack_f8);
      return;
    }
    uStack_b8 = 0;
    pppcStack_b0 = (char ***)0x0;
    pppcStack_a8 = (char ***)0xf;
    pppcStack_c0 = (char ***)0x0;
    uVar10 = FUN_140ed1c30();
    if (uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff <
        0x2aaaaaab) {
      uVar10 = FUN_140ed1c30();
      uVar10 = (uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x1999999a;
      if (uVar10 == 0) {
        pcVar25 = "Only";
LAB_140eff56b:
        uVar34 = 4;
LAB_140eff571:
        FUN_140070fd0(&pppcStack_c0,pcVar25,uVar34);
      }
      else {
        if (uVar10 == 1) {
          uVar34 = 8;
          pcVar25 = "Suddenly";
          goto LAB_140eff571;
        }
        if (uVar10 == 2) {
          uVar34 = 6;
          pcVar25 = "Surely";
          goto LAB_140eff571;
        }
        if (uVar10 == 3) {
          pcVar25 = "Then";
          goto LAB_140eff56b;
        }
        if (uVar10 == 4) {
          uVar34 = 6;
          pcVar25 = "Slowly";
          goto LAB_140eff571;
        }
      }
      FUN_140070fd0(&pppcStack_c0," ",1);
    }
    uVar10 = FUN_140ed1c30();
    uVar10 = uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff;
    ppppcVar24 = (char ****)((ulonglong)ppppcVar31 & 0xffffffffffffff00);
    if (0x8000000b < uVar10) goto LAB_140eff6db;
    uVar33 = (undefined7)((ulonglong)ppppcVar31 >> 8);
                    /* WARNING: Switch is manually overridden */
    switch(uVar10 / 0x924924a) {
    case 0:
      uVar34 = 4;
      pcVar25 = "Time";
      break;
    case 1:
      uVar34 = 2;
      pcVar25 = "It";
      break;
    case 2:
      uVar34 = 7;
      pcVar25 = "The Day";
      break;
    case 3:
      uVar34 = 9;
      pcVar25 = "The Night";
      break;
    case 4:
      pcVar25 = "The Wind";
      goto LAB_140eff6cc;
    case 5:
      uVar34 = 7;
      pcVar25 = "The Sea";
      break;
    case 6:
      FUN_140070fd0(&pppcStack_c0,"The Sands",9);
      ppppcVar24 = (char ****)CONCAT71(uVar33,1);
      goto LAB_140eff6db;
    case 7:
      FUN_140070fd0(&pppcStack_c0,"The Wise",8);
      ppppcVar24 = (char ****)CONCAT71(uVar33,1);
      goto LAB_140eff6db;
    case 8:
      pcVar25 = "The Dirt";
      goto LAB_140eff6cc;
    case 9:
      pcVar25 = "The Fool";
      goto LAB_140eff6cc;
    case 10:
      uVar34 = 7;
      pcVar25 = "Nothing";
      break;
    case 0xb:
      uVar34 = 6;
      pcVar25 = "Nobody";
      break;
    case 0xc:
      uVar34 = 10;
      pcVar25 = "The Future";
      break;
    case 0xd:
      pcVar25 = "The Past";
LAB_140eff6cc:
      uVar34 = 8;
    }
    FUN_140070fd0(&pppcStack_c0,pcVar25,uVar34);
LAB_140eff6db:
    ppppcVar31 = ppppcVar24;
    FUN_140070fd0(&pppcStack_c0," ",1);
    uVar10 = FUN_140ed1c30();
    uVar10 = uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (0x80000004 < uVar10) goto LAB_140eff9bb;
    cVar16 = (char)ppppcVar31;
                    /* WARNING: Switch is manually overridden */
    switch((ulonglong)uVar10 / 0x12492493) {
    case 0:
      FUN_140070fd0(&pppcStack_c0,"Will Tell",9);
      break;
    case 1:
      pcVar25 = "Foretell";
      ppppcVar24 = &pppcStack_c0;
      FUN_140070fd0(ppppcVar24,"Foretell",8);
      pppcVar6 = pppcStack_a8;
      pppcVar5 = pppcStack_b0;
      if (cVar16 == '\0') {
        if (pppcStack_b0 < pppcStack_a8) {
          ppppcVar24 = &pppcStack_c0;
          if ((char ****)0xf < pppcStack_a8) {
            ppppcVar24 = (char ****)pppcStack_c0;
          }
          pcVar25 = (char *)((longlong)ppppcVar24 + (longlong)pppcStack_b0);
          pppcStack_b0 = (char ***)((longlong)pppcStack_b0 + 1);
          pcVar25[0] = 's';
          pcVar25[1] = '\0';
        }
        else {
          if ((char ****)pppcStack_b0 == (char ****)0x7fffffffffffffff) goto LAB_140effb73;
          ppppcVar31 = (char ****)((longlong)pppcStack_b0 + 1);
          pppcStack_c8 = (char ***)supplier_0x140071e80(&pppcStack_c0,ppppcVar31);
          ppppcVar24 = (char ****)FUN_140071570(extraout_XMM0_Da,&pppcStack_c8);
          pppcVar3 = pppcStack_c0;
          pppcStack_a8 = pppcStack_c8;
          pppcStack_d8 = (char ***)CONCAT71(pppcStack_d8._1_7_,0x73);
          pppcStack_b0 = (char ***)ppppcVar31;
          if (pppcVar6 < (char ****)0x10) {
            FUN_1400bb290(pppcStack_c8,ppppcVar24,&pppcStack_c0,pppcVar5);
            pppcStack_c0 = (char ***)ppppcVar24;
          }
          else {
            uVar13 = FUN_1400bb290(pppcStack_c8,ppppcVar24,pppcStack_c0,pppcVar5);
            FUN_140071280(uVar13,pppcVar3,pppcVar6);
            ppppcVar31 = (char ****)pppcVar3;
            pppcStack_c0 = (char ***)ppppcVar24;
          }
        }
      }
      break;
    case 2:
      FUN_140070fd0(&pppcStack_c0,"Can Say",7);
      break;
    case 3:
      uVar34 = 4;
      pcVar25 = "Know";
      goto LAB_140eff84e;
    case 4:
      uVar34 = 5;
      pcVar25 = "Mourn";
LAB_140eff84e:
      ppppcVar24 = &pppcStack_c0;
      FUN_140070fd0(ppppcVar24,pcVar25,uVar34);
      if (cVar16 == '\0') {
        if (pppcStack_b0 < pppcStack_a8) {
LAB_140eff987:
          ppppcVar24 = &pppcStack_c0;
          if ((char ****)0xf < pppcStack_a8) {
            ppppcVar24 = (char ****)pppcStack_c0;
          }
          pcVar25 = (char *)((longlong)ppppcVar24 + (longlong)pppcStack_b0);
          pppcStack_b0 = (char ***)((longlong)pppcStack_b0 + 1);
          pcVar25[0] = 's';
          pcVar25[1] = '\0';
        }
        else {
LAB_140eff870:
          pppcVar6 = pppcStack_a8;
          pppcVar5 = pppcStack_b0;
          if ((char ****)pppcStack_b0 == (char ****)0x7fffffffffffffff) {
LAB_140effb73:
            pppcVar5 = pppcStack_b0;
            uVar34 = FUN_140066e50();
            uVar22 = SUB82(pcVar25,0);
            out(uVar22,(int)CONCAT71((int7)((ulonglong)uVar34 >> 8),(char)uVar34 + '\x13'));
            cVar28 = (char)((ulonglong)pcVar25 >> 8);
            *(char *)ppppcVar31 = *(char *)ppppcVar31 + cVar28;
            uVar13 = in(uVar22);
            out(uVar22,uVar13);
            cVar21 = (char)pcVar25;
            pcVar25[-0x13] = pcVar25[-0x13] + cVar21;
            out(uVar22,uVar13);
            *(char *)((longlong)param_1 + -0x13) = *(char *)((longlong)param_1 + -0x13) + cVar16;
            out(uVar22,uVar13);
            cVar32 = (char)((ulonglong)ppppcVar31 >> 8);
            *(char *)((longlong)pppcVar5 + -0x13) = *(char *)((longlong)pppcVar5 + -0x13) + cVar32;
            out(uVar22,uVar13);
            uVar13 = in(uVar22);
            out(uVar22,uVar13);
            uVar23 = (undefined2)((uint)uVar13 >> 0x10);
            cVar20 = (char)((ulonglong)ppppcVar24 >> 8);
            uVar10 = CONCAT22(uVar23,CONCAT11((char)((uint)uVar13 >> 8) + cVar20,(char)uVar13));
            out(uVar22,uVar10);
            cVar28 = cVar28 + cVar32;
            uVar22 = CONCAT11(cVar28,cVar21);
            pcVar27 = (char *)CONCAT62((int6)((ulonglong)pcVar25 >> 0x10),uVar22);
            out(uVar22,uVar10);
            *(char *)(ulonglong)uVar10 = *(char *)(ulonglong)uVar10 + cVar21;
            sVar9 = (short)(char)uVar13 * (short)cVar32;
            *pcVar27 = *pcVar27 + (char)((ushort)sVar9 >> 8);
            sVar9 = (short)(char)sVar9 * (short)cVar32;
            uVar10 = CONCAT22(uVar23,sVar9);
            *(char *)((longlong)pppcVar5 * 9) = *(char *)((longlong)pppcVar5 * 9) + cVar28;
            out(uVar22,uVar10);
            cVar8 = (char)sVar9;
            *(char *)((ulonglong)uVar10 - 10) = *(char *)((ulonglong)uVar10 - 10) + cVar8;
            out(uVar22,uVar10);
            pcVar27[-10] = pcVar27[-10] + cVar21;
            out(uVar22,uVar10);
            pcVar25 = (char *)((longlong)pppcVar5 * 9 + -0x11);
            *pcVar25 = *pcVar25 + cVar20;
            *(char *)((longlong)pppcVar5 + -0x70ff100a) =
                 *(char *)((longlong)pppcVar5 + -0x70ff100a) + cVar8;
            pcVar25 = (char *)((ulonglong)CONCAT22(uVar23,(short)cVar8 * (short)cVar32) - 0x58ff100a
                              );
            *pcVar25 = *pcVar25 + cVar16;
            *(char *)((longlong)pppcVar5 + -0x3aff100a) =
                 *(char *)((longlong)pppcVar5 + -0x3aff100a) + cVar28;
            *pcVar27 = *pcVar27 + cVar32;
            uVar30 = (longlong)
                     CONCAT22(uVar23,(short)(char)((char)((short)cVar8 * (short)cVar32) * cVar32) *
                                     (short)cVar32) * (longlong)(int)param_1;
            uStack_68 = CONCAT71(uStack_68._1_7_,(char)uStack_68 + (char)(uVar30 >> 0x20));
            uVar13 = (undefined4)uVar30;
            uVar23 = (undefined2)(uVar30 >> 0x20);
            out(uVar23,uVar13);
            cVar16 = (char)((uVar30 & 0xffffffff) >> 8);
            *(char *)pppcVar5 = *(char *)pppcVar5 + cVar16;
            out(uVar23,uVar13);
            *(char *)(ppppcVar24 + -1) = *(char *)(ppppcVar24 + -1) + (char)(uVar30 & 0xffffffff);
            out(uVar23,uVar13);
            *(char *)ppppcVar31 = *(char *)ppppcVar31 + cVar16;
            out(uVar23,uVar13);
            cRam000000019cf0ebe2 = cRam000000019cf0ebe2 + (char)(uVar30 >> 0x28);
            out(uVar23,uVar13);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          ppppcVar24 = (char ****)((longlong)pppcStack_b0 + 1);
          ppppcVar31 = (char ****)((ulonglong)ppppcVar24 | 0xf);
          if (ppppcVar31 < (char ****)0x8000000000000000) {
            if ((char ****)(0x7fffffffffffffff - ((ulonglong)pppcStack_a8 >> 1)) < pppcStack_a8) {
              ppppcVar31 = (char ****)0x7fffffffffffffff;
            }
            else {
              ppppcVar26 = (char ****)((longlong)pppcStack_a8 + ((ulonglong)pppcStack_a8 >> 1));
              if (ppppcVar31 < ppppcVar26) {
                ppppcVar31 = ppppcVar26;
              }
            }
          }
          else {
            ppppcVar31 = (char ****)0x7fffffffffffffff;
          }
          ppppcVar26 = (char ****)FUN_140071d90((char *)((longlong)ppppcVar31 + 1));
          pppcVar3 = pppcStack_c0;
          pppcStack_b0 = (char ***)ppppcVar24;
          pppcStack_a8 = (char ***)ppppcVar31;
          if (pppcVar6 < (char ****)0x10) {
            supplier_0x141558a6e(ppppcVar26,&pppcStack_c0,pppcVar5);
            ((char *)((longlong)ppppcVar26 + (longlong)pppcVar5))[0] = 's';
            ((char *)((longlong)ppppcVar26 + (longlong)pppcVar5))[1] = '\0';
            pppcStack_c0 = (char ***)ppppcVar26;
          }
          else {
            supplier_0x141558a6e(ppppcVar26,pppcStack_c0,pppcVar5);
            ((char *)((longlong)ppppcVar26 + (longlong)pppcVar5))[0] = 's';
            ((char *)((longlong)ppppcVar26 + (longlong)pppcVar5))[1] = '\0';
            ppppcVar31 = (char ****)pppcVar3;
            if ((char *)0xfff < (char *)((longlong)pppcVar6 + 1U)) {
              ppppcVar31 = (char ****)pppcVar3[-1];
              if ((char *)0x1f < (char *)((longlong)pppcVar3 + (-8 - (longlong)ppppcVar31))) {
                _invalid_parameter_noinfo_noreturn(ppppcVar31,pppcVar6 + 5);
                goto LAB_140effafe;
              }
            }
            supplier_0x1415575f0(ppppcVar31);
            pppcStack_c0 = (char ***)ppppcVar26;
          }
        }
      }
      break;
    case 5:
      FUN_140070fd0(&pppcStack_c0,"Weep",4);
      if (cVar16 == '\0') {
        FUN_1400bb140(&pppcStack_c0,0x73);
      }
      break;
    case 6:
      pcVar25 = "Laugh";
      ppppcVar24 = &pppcStack_c0;
      FUN_140070fd0(ppppcVar24,"Laugh",5);
      if (cVar16 != '\0') break;
      if (pppcStack_b0 < pppcStack_a8) goto LAB_140eff987;
      goto LAB_140eff870;
    }
LAB_140eff9bb:
    uVar10 = FUN_140ed1c30();
    if (uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff <
        0x2aaaaaab) {
      FUN_140070fd0(&pppcStack_c0," ",1);
      uVar10 = FUN_140ed1c30();
      uVar10 = uVar10 + (int)((longlong)((ulonglong)uVar10 * 0x100000003) >> 0x3f) * 0x7fffffff;
      uVar12 = uVar10 >> 0x1d;
      if (uVar10 >> 0x1d == 0) {
        uVar34 = 10;
        pcVar25 = "In The End";
      }
      else if (uVar12 == 1) {
        uVar34 = 9;
        pcVar25 = "Afterward";
      }
      else if (uVar12 == 2) {
        uVar34 = 0x10;
        pcVar25 = "In The Beginning";
      }
      else {
        if (uVar12 != 3) goto LAB_140effa86;
        uVar34 = 5;
        pcVar25 = "There";
      }
      FUN_140070fd0(&pppcStack_c0,pcVar25,uVar34);
    }
LAB_140effa86:
    ppppcVar24 = &pppcStack_c0;
    if ((char ****)0xf < pppcStack_a8) {
      ppppcVar24 = (char ****)pppcStack_c0;
    }
    pppcStack_d8 = pppcStack_b0;
    FUN_14054b0b0(param_1,lVar14,pppcStack_90,ppppcVar24);
    ppppuVar15 = (undefined8 ****)pppuStack_a0;
    if ((char ****)0xf < pppcStack_a8) {
      ppppcVar26 = (char ****)((longlong)pppcStack_a8 + 1);
      ppppcVar24 = (char ****)pppcStack_c0;
      if ((char ****)0xfff < ppppcVar26) {
        ppppcVar26 = (char ****)(pppcStack_a8 + 5);
        ppppcVar24 = (char ****)pppcStack_c0[-1];
        if ((char *)0x1f < (char *)((longlong)pppcStack_c0 + (-8 - (longlong)ppppcVar24))) {
LAB_140effafe:
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      supplier_0x1415575f0(ppppcVar24,ppppcVar26);
      ppppuVar15 = (undefined8 ****)pppuStack_a0;
    }
  } while( true );
code_r0x000140eff0ad:
  uStack_78 = 0;
  pppcStack_70 = (char ***)0x5;
  uStack_68 = 0xf;
  pppuStack_80 = (undefined8 ****)0x656772616c;
  uVar30 = _DAT_1425165d8 - _DAT_1425165d0 >> 3;
  uVar12 = (uint)uVar30;
  if (0 < (int)uVar12) {
    iVar29 = 100;
    lVar17 = _DAT_1425165d0;
    do {
      uVar11 = uVar10;
      if (1 < uVar12) {
        uVar11 = FUN_140ed1c30();
        lVar17 = _DAT_1425165d0;
        uVar11 = (uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (uVar30 & 0xffffffff)) + 1U);
      }
      lVar1 = *(longlong *)(lVar17 + (longlong)(int)uVar11 * 8);
      if (*(longlong *)(lVar1 + 0x70) != 0) {
        ppppuVar15 = (undefined8 ****)(lVar1 + 0x60);
        if (&pppuStack_80 != ppppuVar15) {
          if (0xf < *(ulonglong *)(lVar1 + 0x78)) {
            ppppuVar15 = (undefined8 ****)*ppppuVar15;
          }
          FUN_140070e90(&pppuStack_80,ppppuVar15,*(undefined8 *)(lVar1 + 0x70));
        }
        break;
      }
      iVar29 = iVar29 + -1;
    } while (0 < iVar29);
  }
  FUN_140549370(&pppuStack_80);
  ppppuVar15 = &pppuStack_80;
  if (0xf < uStack_68) {
    ppppuVar15 = (undefined8 ****)pppuStack_80;
  }
  pppcStack_d8 = pppcStack_70;
  FUN_14054b0b0(param_1,lVar14,pppcStack_90,ppppuVar15);
  if (0xf < uStack_68) {
    ppppcVar24 = (char ****)(uStack_68 + 1);
    ppppuVar18 = (undefined8 ****)pppuStack_80;
    if ((char ****)0xfff < ppppcVar24) {
      ppppcVar24 = (char ****)(uStack_68 + 0x28);
      ppppuVar18 = (undefined8 ****)pppuStack_80[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_80 + (-8 - (longlong)ppppuVar18)))
      goto LAB_140eff44e;
    }
    supplier_0x1415575f0(ppppuVar18,ppppcVar24);
  }
  goto LAB_140eff070;
}

