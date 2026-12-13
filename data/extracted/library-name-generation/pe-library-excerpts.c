/* Ghidra excerpts from a local x64 PE. These are fragments, not build inputs.
   Addresses, block labels and explanatory comments are editorial.
   See pe-library.asm for the actual switch targets, registers and stack arguments. */

/* Fortress creation inside 0x140315a60. */
/* Actual Ghidra decompilation; PE:6aea05a1:02734000	fortress-library-block	0x140338d85	0x140338f53	0x140368174 */
  if (in_stack_000004cc == 2) {
    lVar1 = FUN_14007f150(_DAT_14250dfd8,_DAT_1423b5af4);
    if (lVar1 != 0) {
      lVar2 = FUN_1403110f0();
      *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(lVar1 + 0x2c8);
      *(undefined4 *)(lVar2 + 0x98) = *(undefined4 *)(lVar1 + 0x88);
      *(undefined2 *)(lVar2 + 0x9c) = *(undefined2 *)(lVar1 + 0x82);
      *(undefined2 *)(lVar2 + 0x9e) = *(undefined2 *)(lVar1 + 0x84);
      *(undefined4 *)(lVar2 + 0x78) = _DAT_1423b5af8;
      *(undefined4 *)(lVar2 + 0x168) = 10;
      supplier_0x1400fcef0(lVar2 + 0x28,4);
      supplier_0x1400fcef0(lVar2 + 0x28,5);
      FUN_1403d05f0(lVar2,lVar1 + 0x2b0);
      *(int *)(lVar1 + 0x2c8) = *(int *)(lVar1 + 0x2c8) + 1;
      lVar3 = supplier_0x14007f120(0x1423f3c78,_DAT_1423b5af0);
      if (lVar3 != 0) {
        FUN_1409aa010(lVar3,lVar2 + 0xb8,0x2b);
      }
    /* ... */
  }
}

/* Fortress dispatch. 43 - 21 = 0x16. Unrelated cases elided. */
/* Actual Ghidra decompilation; PE:6aea05a1:02734000	location-name-dispatch	0x1409aa010	0x1409aa3c4	0x1409aa44c */
void FUN_1409aa010(longlong param_1,undefined8 param_2,short param_3)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  undefined4 uVar5;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if (((*(longlong *)(lVar2 + 0x3c0) == 0) && (sVar1 = *(short *)(param_1 + 0x98), -1 < sVar1)) &&
     ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
    lVar3 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
    if ((*(int *)(lVar3 + 0x1b0) < 0xc) ||
       ((*(byte *)(*(longlong *)(lVar3 + 0x1a8) + 0xb) & 1) == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) goto override_jmp_1409aa0c4_case_8;
  }
  uVar5 = FUN_1401fd1c0(&DAT_14250fbf0,lVar2 + 0x3b0);
  if ((int)param_3 - 0x15U < 0x22) {
                    /* WARNING: Switch is manually overridden */
    switch((int)param_3 - 0x15U) {
    /* ... */
    case 0x16:
      FUN_140aac300(param_2,uVar5,param_3,0x142513fb8,lVar2 + 0x3d0);
      return;
    /* ... */

    }
  }
override_jmp_1409aa0c4_case_8:
  FUN_14094b310(param_1,param_2,param_3);
  return;
}


/* World generation inside 0x140975a40. R13D = 0x2b.
   Ghidra misses the sixth argument of FUN_140d4eb70 in this block.
   The caller sets [rsp+0x28] = rbp+0xbc8 at 0x1409838b0. */
/* Actual Ghidra decompilation; PE:6aea05a1:02734000	world-library-block	0x14098371d	0x14098395d	0x140987e88 */
  lVar10 = FUN_1403110f0();
  *(longlong *)(unaff_RBP + 0x130) = lVar10;
  *(undefined4 *)(lVar10 + 8) = *(undefined4 *)(in_stack_00000060 + 0x2c8);
  *(undefined4 *)(*(longlong *)(unaff_RBP + 0x130) + 0x98) =
       *(undefined4 *)(in_stack_00000060 + 0x88);
  *(undefined2 *)(*(longlong *)(unaff_RBP + 0x130) + 0x9c) =
       *(undefined2 *)(in_stack_00000060 + 0x82);
  *(undefined2 *)(*(longlong *)(unaff_RBP + 0x130) + 0x9e) =
       *(undefined2 *)(in_stack_00000060 + 0x84);
  *(undefined4 *)(*(longlong *)(unaff_RBP + 0x130) + 0x78) = *(undefined4 *)(unaff_R12 + 4);
  supplier_0x1400fcef0(*(longlong *)(unaff_RBP + 0x130) + 0x28,4);
  supplier_0x1400fcef0(*(longlong *)(unaff_RBP + 0x130) + 0x28,5);
  FUN_140314620(unaff_RBP + 0x1110);
  FUN_140314620(unaff_RBP + 0x1230);
  supplier_0x140067130(unaff_RBP + 0xd70);
  supplier_0x140067130(unaff_RBP + 0xef0);
  supplier_0x140067130(unaff_RBP + 0xbc8);
  supplier_0x140067130(unaff_RBP + 0xe48);
  supplier_0x140067130(unaff_RBP + 0xe30);
  FUN_14076ca80(0x61,unaff_RBP + 0xe48,unaff_RBP + 0xe30);
  FUN_1403d06d0(unaff_RBP + 0xd70,unaff_RBP + 0xe48);
  FUN_1403d06d0(unaff_RBP + 0xbc8,unaff_RBP + 0xe30);
  iVar5 = supplier_0x1400709a0(unaff_RBP + 0xbc8);
  iVar5 = iVar5 + -1;
  if (-1 < iVar5) {
    lVar10 = (longlong)iVar5;
    do {
      puVar11 = (undefined4 *)supplier_0x140070990(unaff_RBP + 0xbc8,lVar10);
      iVar6 = supplier_0x1400e2a50(*puVar11,unaff_RBP + 0xd70);
      if (iVar6 != -1) {
        FUN_1400bb0c0(unaff_RBP + 0xbc8,lVar10);
      }
      lVar10 = lVar10 + -1;
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
  }
  FUN_140d4eb70(&DAT_14250fbf0,unaff_RBP + 0x1110,unaff_RBP + 0x1230,unaff_RBP + 0xd70,
                unaff_RBP + 0xef0);
  uVar7 = FUN_1401fd1c0(&DAT_14250fbf0,*(longlong *)(unaff_R12 + 8) + 0x3b0);
  uVar23 = unaff_RBP + 0x1110;
  FUN_140aac300(*(longlong *)(unaff_RBP + 0x130) + 0xb8,uVar7,unaff_R13D,0x142513fb8,uVar23);

/* Sphere 0x61 dispatches to 0x14076c403 through table 0x14076c878.
   This target is shared by several spheres. Ignore the decompiler's
   default label and use the table entry at 0x14076c9fc.
   Shown here are the include and common exclude string assignments. */
/* Actual Ghidra decompilation; PE:6aea05a1:02734000	sphere-symbols	0x14076b790	0x14076c878	0x14076ca80 */
    pcVar3 = "THOUGHT";
  /* ... */
  FUN_1400bcf10(param_2,pcVar3);
LAB_14076c58c:
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"DOMESTIC",8);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"SUBORDINATE",0xb);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"NEGATIVE",8);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"UGLY",4);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"NEGATOR",7);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"EVIL",4);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"DEATH",5);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  puVar2 = (undefined8 *)FUN_1415530e0(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  puStackX_20 = puVar2;
  FUN_140070f00(puVar2,"VIOLENT",7);
  puVar1 = *(undefined8 **)(param_3 + 8);
  if (puVar1 == *(undefined8 **)(param_3 + 0x10)) {
    FUN_1400bc360(param_3,puVar1,&puStackX_20);
  }
  else {
    *puVar1 = puVar2;
    *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 8;
  }
  return;
}


/* Generic name generator. Dispatch byte at 0x140aadabf = 2.
   uStack_118 is argument 4, and param_5 is the modifier selector.
   Only the library arm is reproduced. Shared post-processing and other
   cases are in ../volcano-name-generation/pe-name-generate.c. */
/* Actual Ghidra decompilation; PE:6aea05a1:02734000	name-generate	0x140aac300	0x140aada6c	0x140aadacb */
      case 2:
        psVar15 = (short *)((longlong)param_1 + 0x66);
        piVar28 = (int *)((longlong)param_1 + 0x54);
        psStack_100 = psVar15;
        FUN_140d4dbd0(uStack_118,piVar28,psVar15,2);
        uVar7 = FUN_140ece790();
        uVar18 = (uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                 0x2aaaaaab;
        uVar7 = FUN_140ece790();
        if (0x28f5c28 <
            uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff) {
          uVar7 = FUN_140ece790();
          uVar18 = uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                   0x1e;
        }
        if (uVar18 == 0) {
          puVar9 = param_1 + 0xd;
          uVar24 = 5;
          piVar13 = (int *)(param_1 + 0xb);
LAB_140aad35e:
          FUN_140d4dbd0(param_5,piVar13,puVar9,uVar24);
        }
        else if (uVar18 == 2) {
          FUN_140d4dbd0(param_5,param_1 + 0xb,param_1 + 0xd,5);
LAB_140aad304:
          piStack_f0 = (int *)(param_1 + 9);
          FUN_140d4dbd0(param_5,piStack_f0,param_1 + 0xc,3);
          uVar7 = FUN_140ece790();
          if (uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff <
              0x147ae15) {
            piVar13 = (int *)((longlong)param_1 + 0x4c);
            uVar24 = 3;
            puVar9 = (undefined8 *)((longlong)param_1 + 0x62);
            piVar16 = piVar13;
            goto LAB_140aad35e;
          }
        }
        else if (uVar18 == 1) goto LAB_140aad304;
        uVar7 = FUN_140ece790();
        piVar13 = piStack_110;
        if (uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff <
            0x147ae15) {
          piVar27 = (int *)(param_1 + 10);
          FUN_140d4dbd0(param_5,piVar27,(longlong)param_1 + 100,4);
          piVar13 = piStack_110;
        }
        break;
