/* Actual Ghidra decompilation; Steam	entity	0x140f107a0	0x140f11a58	0x140f11a84 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f107a0(longlong param_1,undefined4 param_2,undefined8 *******param_3)

{
  ushort uVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined8 *******pppppppuVar7;
  undefined2 uVar8;
  ulonglong uVar9;
  undefined8 *******pppppppuVar10;
  char *pcVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******unaff_RBX;
  undefined8 ******ppppppuVar13;
  undefined8 *******pppppppuVar14;
  undefined8 in_MM0;
  undefined1 auStack_118 [32];
  char cStack_f8;
  undefined4 uStack_f4;
  undefined8 *******pppppppuStack_f0;
  undefined8 *******pppppppuStack_e8;
  undefined8 uStack_e0;
  ulonglong uStack_d8;
  undefined8 *******pppppppuStack_d0;
  undefined8 *******pppppppuStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  undefined8 *******pppppppuStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  ulonglong uStack_90;
  ulonglong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined8 *******pppppppuStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 *******pppppppuStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418c4040 ^ (ulonglong)auStack_118;
  ppppppuVar13 = (undefined8 ******)0x0;
  uVar5 = 0;
  param_3[2] = (undefined8 ******)0x0;
  pppppppuVar12 = param_3;
  if ((undefined8 ******)0xf < param_3[3]) {
    pppppppuVar12 = (undefined8 *******)*param_3;
  }
  *(undefined1 *)pppppppuVar12 = 0;
  uStack_f4 = param_2;
  pppppppuStack_c8 = param_3;
  if ((((_DAT_1423fa660 - _DAT_1423fa658 & 0xfffffffffffffff8U) == 0) ||
      (*(int *)(param_1 + 8) == -1)) ||
     (puVar6 = (ushort *)FUN_1400bb660(*(int *)(param_1 + 8),&DAT_1423fa658),
     puVar6 == (ushort *)0x0)) goto LAB_140f11a29;
  cStack_f8 = '\0';
  uStack_e0 = 0;
  uStack_d8 = 0;
  pppppppuStack_d0 = (undefined8 *******)0xf;
  pppppppuStack_e8 = (undefined8 *******)0x0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0xf;
  uStack_88 = 0;
  if (((char)puVar6[0x49] != '\0') &&
     (uVar4 = FUN_140ed1c30(),
     uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x2aaaaaab)) {
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0xf;
    pppppppuStack_c8 = (undefined8 *******)0x0;
    FUN_140ab0eb0(puVar6 + 0x10,&pppppppuStack_c8,1,0);
    pppppppuVar12 = &pppppppuStack_c8;
    if (0xf < uStack_b0) {
      pppppppuVar12 = pppppppuStack_c8;
    }
    FUN_140070e90(&pppppppuStack_e8,pppppppuVar12,uStack_b8);
    pppppppuVar12 = &pppppppuStack_c8;
    if (0xf < uStack_b0) {
      pppppppuVar12 = pppppppuStack_c8;
    }
    FUN_140070e90(&uStack_88,pppppppuVar12,uStack_b8);
    if (uStack_b0 < 0x10) goto LAB_140f10e1c;
    uVar9 = uStack_b0 + 1;
    pppppppuVar12 = pppppppuStack_c8;
    if (0xfff < uVar9) {
      uVar9 = uStack_b0 + 0x28;
      pppppppuVar12 = (undefined8 *******)pppppppuStack_c8[-1];
      if ((undefined1 *)0x1f <
          (undefined1 *)((longlong)pppppppuStack_c8 + (-8 - (longlong)pppppppuVar12))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    supplier_0x1415575f0(pppppppuVar12,uVar9);
    goto LAB_140f10e1c;
  }
  uVar4 = FUN_140ed1c30();
  unaff_RBX = (undefined8 *******)0x7fffffffffffffff;
  if (uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x40000000) {
    uVar1 = puVar6[0x4c];
    if (uVar1 != 0xffff) {
      if ((-1 < (short)uVar1) &&
         ((ulonglong)(longlong)(short)uVar1 <
          (ulonglong)(_DAT_1425158d0 - (longlong)_DAT_1425158c8 >> 3))) {
        ppppppuVar13 = _DAT_1425158c8[(short)uVar1];
      }
      if (((ppppppuVar13 != (undefined8 ******)0x0) &&
          ((longlong)ppppppuVar13[0x2d] - (longlong)ppppppuVar13[0x2c] >> 1 != 0)) &&
         (uVar4 = FUN_140ed1c30(),
         uVar4 + (int)((longlong)((ulonglong)uVar4 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x2aaaaaab
         )) {
        pppppppuStack_c8 = (undefined8 *******)&UNK_141769160;
        unaff_RBX = (undefined8 *******)
                    ((longlong)ppppppuVar13[0x2d] - (longlong)ppppppuVar13[0x2c] >> 1);
        if (1 < (uint)unaff_RBX) {
          uVar5 = FUN_140ed1c30();
          uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  ((int)(0x7fffffff / ((ulonglong)unaff_RBX & 0xffffffff)) + 1U);
        }
        uStack_c0 = CONCAT62(uStack_c0._2_6_,
                             *(undefined2 *)
                              ((longlong)ppppppuVar13[0x2c] + (longlong)(int)uVar5 * 2));
        FUN_140f0c850(&pppppppuStack_c8,param_2,param_3);
        goto LAB_140f10e3a;
      }
    }
    if (puVar6[0x4c] == 0xffff) {
      cStack_f8 = '\x01';
LAB_140f10ca0:
      pppppppuVar12 = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        pppppppuVar12 = pppppppuStack_e8;
      }
      FUN_140070e90(&uStack_88,pppppppuVar12,uStack_d8);
      if (cStack_f8 == '\0') goto LAB_140f10e1c;
      goto LAB_140f10cc8;
    }
    pppppppuStack_a8 = (undefined8 *******)0x0;
    uStack_a0 = 0;
    uStack_90 = 0xf;
    uVar5 = FUN_140ed1c30();
    pppppppuVar12 = (undefined8 *******)((ulonglong)uVar5 * 3 >> 0x20);
    uVar1 = puVar6[0x4c];
    uVar9 = (ulonglong)(short)uVar1;
    lStack_98 = 0;
    pppppppuStack_a8 = (undefined8 *******)((ulonglong)pppppppuStack_a8 & 0xffffffffffffff00);
    if ((byte)(uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff >>
              0x1e) == 0) {
      if (((-1 < (short)uVar1) &&
          (pppppppuVar12 = _DAT_1425158c8,
          uVar9 < (ulonglong)(_DAT_1425158d0 - (longlong)_DAT_1425158c8 >> 3))) &&
         (pppppppuVar12 = (undefined8 *******)(_DAT_1425158c8[uVar9] + 4),
         &pppppppuStack_a8 != (undefined8 ********)pppppppuVar12)) goto LAB_140f10b51;
    }
    else if (((-1 < (short)uVar1) &&
             (pppppppuVar12 = _DAT_1425158c8,
             uVar9 < (ulonglong)(_DAT_1425158d0 - (longlong)_DAT_1425158c8 >> 3))) &&
            (pppppppuVar12 = (undefined8 *******)(_DAT_1425158c8[uVar9] + 8),
            &pppppppuStack_a8 != (undefined8 ********)pppppppuVar12)) {
LAB_140f10b51:
      pppppppuVar7 = pppppppuVar12 + 2;
      if ((undefined8 ******)0xf < pppppppuVar12[3]) {
        pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
      }
      FUN_140070e90(&pppppppuStack_a8,pppppppuVar12,*pppppppuVar7);
    }
    FUN_140549370();
    lVar3 = lStack_98;
    pppppppuVar7 = pppppppuStack_a8;
    if (0x7fffffffffffffffU - lStack_98 < 4) {
      uVar9 = FUN_140066e50();
      *(char *)pppppppuVar12 = *(char *)pppppppuVar12 + (char)pppppppuVar12;
      psllw(in_MM0,*(undefined8 *)(uVar9 | 0xf1));
      cRam7fffffffe100f114 = cRam7fffffffe100f114 + (char)(undefined8 *)(uVar9 | 0xf1);
      pcVar2 = (code *)swi(1);
      (*pcVar2)();
      return;
    }
    pppppppuStack_f0 = &pppppppuStack_a8;
    if (0xf < uStack_90) {
      pppppppuStack_f0 = pppppppuStack_a8;
    }
    pppppppuStack_68 = (undefined8 *******)0x0;
    uStack_60 = 0;
    uVar9 = lStack_98 + 4;
    pppppppuVar14 = (undefined8 *******)0xf;
    pppppppuVar12 = &pppppppuStack_68;
    if (0xf < uVar9) {
      pppppppuVar14 = (undefined8 *******)(uVar9 | 0xf);
      if (pppppppuVar14 < (undefined8 *******)0x8000000000000000) {
        if (pppppppuVar14 < (undefined8 *******)0x16) {
          pppppppuVar14 = (undefined8 *******)0x16;
        }
      }
      else {
        pppppppuVar14 = (undefined8 *******)0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_140071d90((longlong)pppppppuVar14 + 1);
      pppppppuStack_68 = pppppppuVar12;
    }
    uStack_58 = uVar9;
    pppppppuStack_50 = pppppppuVar14;
    *(undefined4 *)pppppppuVar12 = 0x20656874;
    supplier_0x141558a6e((undefined4 *)((longlong)pppppppuVar12 + 4),pppppppuStack_f0,lVar3);
    *(undefined1 *)((longlong)pppppppuVar12 + uVar9) = 0;
    if ((undefined8 *******)0xf < pppppppuStack_d0) {
      pppppppuVar14 = (undefined8 *******)((longlong)pppppppuStack_d0 + 1);
      pppppppuVar12 = pppppppuStack_e8;
      if ((undefined8 *******)0xfff < pppppppuVar14) {
        pppppppuVar14 = pppppppuStack_d0 + 5;
        pppppppuVar12 = (undefined8 *******)pppppppuStack_e8[-1];
        if (0x1f < (ulonglong)((longlong)pppppppuStack_e8 + (-8 - (longlong)pppppppuVar12))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      supplier_0x1415575f0(pppppppuVar12,pppppppuVar14);
    }
    pppppppuStack_e8 = pppppppuStack_68;
    uStack_e0 = uStack_60;
    uStack_d8 = uStack_58;
    pppppppuStack_d0 = pppppppuStack_50;
    param_3 = pppppppuStack_c8;
    param_2 = uStack_f4;
    if (uStack_90 < 0x10) goto LAB_140f10ca0;
    uVar9 = uStack_90 + 1;
    pppppppuVar12 = pppppppuVar7;
    if (uVar9 < 0x1000) {
LAB_140f10c8f:
      supplier_0x1415575f0(pppppppuVar12,uVar9);
      param_3 = pppppppuStack_c8;
      param_2 = uStack_f4;
      goto LAB_140f10ca0;
    }
    uVar9 = uStack_90 + 0x28;
    pppppppuVar12 = (undefined8 *******)pppppppuVar7[-1];
    if ((ulonglong)((longlong)pppppppuVar7 + (-8 - (longlong)pppppppuVar12)) < 0x20)
    goto LAB_140f10c8f;
LAB_140f119cd:
    _invalid_parameter_noinfo_noreturn();
LAB_140f119d4:
    supplier_0x1415575f0();
LAB_140f119d9:
    uStack_78 = 0;
    uStack_70 = 0xf;
    uStack_88 = uStack_88 & 0xffffffffffffff00;
    if ((undefined8 *******)0xf < pppppppuStack_d0) {
      pppppppuVar12 = (undefined8 *******)((longlong)pppppppuStack_d0 + 1);
      if (((undefined8 *******)0xfff < pppppppuVar12) &&
         (pppppppuVar12 = pppppppuStack_d0 + 5,
         0x1f < (ulonglong)((longlong)pppppppuStack_e8 + (-8 - (longlong)pppppppuStack_e8[-1])))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      supplier_0x1415575f0(0,pppppppuVar12);
    }
LAB_140f11a29:
    FUN_1415575d0(uStack_48 ^ (ulonglong)auStack_118);
    return;
  }
LAB_140f10cc8:
  pppppppuVar12 = pppppppuStack_d0;
  pppppppuVar7 = pppppppuStack_e8;
  if (10 < *puVar6) goto LAB_140f10dff;
                    /* WARNING: Switch is manually overridden */
  switch(*puVar6) {
  case 0:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e;
    pppppppuVar12 = pppppppuStack_d0;
    if (uVar5 == 0) goto LAB_140f10e7f;
    goto joined_r0x000140f115b5;
  case 1:
    uVar5 = FUN_140ed1c30();
    pppppppuVar12 = pppppppuStack_d0;
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        pppppppuVar7 = pppppppuStack_e8;
        if (uVar5 != 2) goto LAB_140f10dff;
        supplier_0x140070b40(&pppppppuStack_e8,"the People");
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      if (pppppppuStack_d0 < (undefined8 *******)0xe) {
        if (pppppppuStack_d0 <=
            (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
          pppppppuVar7 = (undefined8 *******)
                         (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
          unaff_RBX = (undefined8 *******)0xf;
          if ((undefined8 *******)0xf < pppppppuVar7) {
            unaff_RBX = pppppppuVar7;
          }
        }
        pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
        uStack_d8 = 0xe;
        *pppppppuVar7 = (undefined8 ******)0x7474655320656874;
        *(undefined4 *)(pppppppuVar7 + 1) = 0x656d656c;
        *(undefined2 *)((longlong)pppppppuVar7 + 0xc) = 0x746e;
        *(undefined1 *)((longlong)pppppppuVar7 + 0xe) = 0;
        pppppppuStack_d0 = unaff_RBX;
        if (pppppppuVar12 < (undefined8 *******)0x10) goto LAB_140f10dff;
        pppppppuStack_c8 = (undefined8 *******)((longlong)pppppppuVar12 + 1);
        pppppppuStack_f0 = pppppppuStack_e8;
        pppppppuVar14 = pppppppuStack_e8;
        pppppppuVar10 = pppppppuStack_c8;
        if (pppppppuStack_c8 < (undefined8 *******)0x1000) goto LAB_140f10df5;
        FUN_140066e20(&pppppppuStack_f0,&pppppppuStack_c8);
        pppppppuVar14 = pppppppuStack_f0;
        pppppppuVar10 = pppppppuStack_c8;
        goto LAB_140f10df5;
      }
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 0xe;
      supplier_0x141558d8a(unaff_RBX,"the Settlement",0xe);
      *(undefined1 *)((longlong)unaff_RBX + 0xe) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if ((undefined8 *******)0x8 < pppppppuStack_d0) {
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 9;
      supplier_0x141558d8a(unaff_RBX,"the Group",9);
      *(undefined1 *)((longlong)unaff_RBX + 9) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (pppppppuStack_d0 <=
        (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
      pppppppuVar7 = (undefined8 *******)
                     (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    uStack_d8 = 9;
    *pppppppuVar7 = (undefined8 ******)0x756f724720656874;
    *(undefined1 *)(pppppppuVar7 + 1) = 0x70;
    *(undefined1 *)((longlong)pppppppuVar7 + 9) = 0;
    pppppppuStack_d0 = unaff_RBX;
    break;
  case 2:
    if ((undefined8 *******)0x9 < pppppppuStack_d0) {
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 10;
      supplier_0x141558d8a(unaff_RBX,"the Vessel",10);
      *(undefined1 *)((longlong)unaff_RBX + 10) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (pppppppuStack_d0 <=
        (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
      pppppppuVar7 = (undefined8 *******)
                     (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    *pppppppuVar7 = (undefined8 ******)0x7373655620656874;
    uVar8 = 0x6c65;
    goto LAB_140f10db6;
  case 3:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    pppppppuVar12 = pppppppuStack_d0;
    if (uVar5 != 0) {
      if (uVar5 == 1) {
        supplier_0x140070b40(&pppppppuStack_e8,"the Migration");
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      pppppppuVar7 = pppppppuStack_e8;
      if (uVar5 != 2) goto LAB_140f10dff;
      supplier_0x140070b40(&pppppppuStack_e8,"the People");
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
joined_r0x000140f115d6:
    pppppppuStack_d0 = pppppppuVar12;
    if ((undefined8 *******)0xa < pppppppuVar12) {
      pcVar11 = "the Journey";
LAB_140f1145d:
      uStack_d8 = 0xb;
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      supplier_0x141558d8a(unaff_RBX,pcVar11);
      *(undefined1 *)((longlong)unaff_RBX + 0xb) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (pppppppuVar12 <= (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuVar12 >> 1)))
    {
      pppppppuVar7 = (undefined8 *******)(((ulonglong)pppppppuVar12 >> 1) + (longlong)pppppppuVar12)
      ;
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    uStack_d8 = 0xb;
    *pppppppuVar7 = (undefined8 ******)0x72756f4a20656874;
    *(undefined2 *)(pppppppuVar7 + 1) = 0x656e;
    *(undefined1 *)((longlong)pppppppuVar7 + 10) = 0x79;
    *(undefined1 *)((longlong)pppppppuVar7 + 0xb) = 0;
    pppppppuStack_d0 = unaff_RBX;
    break;
  case 4:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e;
    pppppppuVar12 = pppppppuStack_d0;
    if (uVar5 == 0) goto joined_r0x000140f115d6;
joined_r0x000140f115b5:
    pppppppuVar7 = pppppppuStack_e8;
    pppppppuStack_d0 = pppppppuVar12;
    if (uVar5 != 1) goto LAB_140f10dff;
    if ((undefined8 *******)0x9 < pppppppuVar12) {
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuVar12) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 10;
      supplier_0x141558d8a(unaff_RBX,"the People",10);
      *(undefined1 *)((longlong)unaff_RBX + 10) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (pppppppuVar12 <= (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuVar12 >> 1)))
    {
      pppppppuVar7 = (undefined8 *******)(((ulonglong)pppppppuVar12 >> 1) + (longlong)pppppppuVar12)
      ;
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    *pppppppuVar7 = (undefined8 ******)0x706f655020656874;
    uVar8 = 0x656c;
LAB_140f10db6:
    uStack_d8 = 10;
    *(undefined2 *)(pppppppuVar7 + 1) = uVar8;
    *(undefined1 *)((longlong)pppppppuVar7 + 10) = 0;
    pppppppuStack_d0 = unaff_RBX;
    break;
  case 5:
    uVar5 = FUN_140ed1c30();
    pppppppuVar12 = pppppppuStack_d0;
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 != 0) {
      if (uVar5 == 1) {
        supplier_0x140070b40(&pppppppuStack_e8,"the Faith");
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      pppppppuVar7 = pppppppuStack_e8;
      if (uVar5 != 2) goto LAB_140f10dff;
      supplier_0x140070b40(&pppppppuStack_e8,"Beliefs");
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if ((undefined8 *******)0xb < pppppppuStack_d0) {
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 0xc;
      supplier_0x141558d8a(unaff_RBX,"the Religion",0xc);
      *(undefined1 *)((longlong)unaff_RBX + 0xc) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (pppppppuStack_d0 <=
        (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
      pppppppuVar7 = (undefined8 *******)
                     (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    uStack_d8 = 0xc;
    *pppppppuVar7 = (undefined8 ******)0x696c655220656874;
    *(undefined4 *)(pppppppuVar7 + 1) = 0x6e6f6967;
    *(undefined1 *)((longlong)pppppppuVar7 + 0xc) = 0;
    pppppppuStack_d0 = unaff_RBX;
    break;
  case 6:
    uVar5 = FUN_140ed1c30();
    pppppppuVar12 = pppppppuStack_d0;
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e;
    if (uVar5 == 0) {
      if ((undefined8 *******)0xb < pppppppuStack_d0) {
        unaff_RBX = &pppppppuStack_e8;
        if ((undefined8 *******)0xf < pppppppuStack_d0) {
          unaff_RBX = pppppppuStack_e8;
        }
        uStack_d8 = 0xc;
        supplier_0x141558d8a(unaff_RBX,"the Fighters",0xc);
        *(undefined1 *)((longlong)unaff_RBX + 0xc) = 0;
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      if (pppppppuStack_d0 <=
          (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
        pppppppuVar7 = (undefined8 *******)
                       ((longlong)pppppppuStack_d0 + ((ulonglong)pppppppuStack_d0 >> 1));
        unaff_RBX = (undefined8 *******)0xf;
        if ((undefined8 *******)0xf < pppppppuVar7) {
          unaff_RBX = pppppppuVar7;
        }
      }
      pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
      uStack_d8 = 0xc;
      *pppppppuVar7 = (undefined8 ******)0x6867694620656874;
      *(undefined4 *)(pppppppuVar7 + 1) = 0x73726574;
      *(undefined1 *)((longlong)pppppppuVar7 + 0xc) = 0;
      pppppppuStack_d0 = unaff_RBX;
      break;
    }
    pppppppuVar7 = pppppppuStack_e8;
    if (uVar5 != 1) goto LAB_140f10dff;
    if (pppppppuStack_d0 < (undefined8 *******)0xb) {
      if (pppppppuStack_d0 <=
          (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
        pppppppuVar7 = (undefined8 *******)
                       ((longlong)pppppppuStack_d0 + ((ulonglong)pppppppuStack_d0 >> 1));
        unaff_RBX = (undefined8 *******)0xf;
        if ((undefined8 *******)0xf < pppppppuVar7) {
          unaff_RBX = pppppppuVar7;
        }
      }
      pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
      uStack_d8 = 0xb;
      *pppppppuVar7 = (undefined8 ******)0x706d6f4320656874;
      *(undefined2 *)(pppppppuVar7 + 1) = 0x6e61;
      *(undefined1 *)((longlong)pppppppuVar7 + 10) = 0x79;
      *(undefined1 *)((longlong)pppppppuVar7 + 0xb) = 0;
      pppppppuStack_d0 = unaff_RBX;
      break;
    }
    pcVar11 = "the Company";
    goto LAB_140f1145d;
  case 7:
    uVar5 = FUN_140ed1c30();
    pppppppuVar12 = pppppppuStack_d0;
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e;
    if (uVar5 != 0) {
      pppppppuVar7 = pppppppuStack_e8;
      if (uVar5 != 1) goto LAB_140f10dff;
      if ((undefined8 *******)0xc < pppppppuStack_d0) {
        unaff_RBX = &pppppppuStack_e8;
        if ((undefined8 *******)0xf < pppppppuStack_d0) {
          unaff_RBX = pppppppuStack_e8;
        }
        uStack_d8 = 0xd;
        supplier_0x141558d8a(unaff_RBX,"the Criminals",0xd);
        *(undefined1 *)((longlong)unaff_RBX + 0xd) = 0;
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      if (pppppppuStack_d0 <=
          (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
        pppppppuVar7 = (undefined8 *******)
                       (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
        unaff_RBX = (undefined8 *******)0xf;
        if ((undefined8 *******)0xf < pppppppuVar7) {
          unaff_RBX = pppppppuVar7;
        }
      }
      pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
      uStack_d8 = 0xd;
      *pppppppuVar7 = (undefined8 ******)0x6d69724320656874;
      *(undefined4 *)(pppppppuVar7 + 1) = 0x6c616e69;
      *(undefined1 *)((longlong)pppppppuVar7 + 0xc) = 0x73;
      *(undefined1 *)((longlong)pppppppuVar7 + 0xd) = 0;
      pppppppuStack_d0 = unaff_RBX;
      break;
    }
    if ((undefined8 *******)0xb < pppppppuStack_d0) {
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 0xc;
      supplier_0x141558d8a(unaff_RBX,"the Outcasts",0xc);
      *(undefined1 *)((longlong)unaff_RBX + 0xc) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (pppppppuStack_d0 <=
        (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
      pppppppuVar7 = (undefined8 *******)
                     ((longlong)pppppppuStack_d0 + ((ulonglong)pppppppuStack_d0 >> 1));
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    uStack_d8 = 0xc;
    *pppppppuVar7 = (undefined8 ******)0x6374754f20656874;
    *(undefined4 *)(pppppppuVar7 + 1) = 0x73747361;
    *(undefined1 *)((longlong)pppppppuVar7 + 0xc) = 0;
    pppppppuStack_d0 = unaff_RBX;
    if (pppppppuVar12 < (undefined8 *******)0x10) goto LAB_140f10dff;
    pppppppuVar14 = pppppppuStack_e8;
    pppppppuVar10 = (undefined8 *******)((longlong)pppppppuVar12 + 1);
    if ((undefined8 *******)((longlong)pppppppuVar12 + 1) < (undefined8 *******)0x1000)
    goto LAB_140f10df5;
    pppppppuVar14 = (undefined8 *******)pppppppuStack_e8[-1];
    pppppppuVar10 = pppppppuVar12 + 5;
    if ((ulonglong)((longlong)pppppppuStack_e8 + (-8 - (longlong)pppppppuStack_e8[-1])) < 0x20)
    goto LAB_140f10df5;
    goto LAB_140f119cd;
  case 8:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d;
    if (uVar5 == 0) {
      supplier_0x140070b40(&pppppppuStack_e8,"the Performance");
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (uVar5 == 1) {
      supplier_0x140070b40(&pppppppuStack_e8,"the Show");
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (uVar5 == 2) {
      supplier_0x140070b40(&pppppppuStack_e8,"Entertainment");
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    pppppppuVar7 = pppppppuStack_e8;
    if (uVar5 != 3) goto LAB_140f10dff;
    supplier_0x140070b40(&pppppppuStack_e8,"the Troupe");
    pppppppuVar7 = pppppppuStack_e8;
    goto LAB_140f10dff;
  case 9:
    uVar5 = FUN_140ed1c30();
    pppppppuVar12 = pppppppuStack_d0;
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 != 0) {
      if (uVar5 == 1) {
        supplier_0x140070b40(&pppppppuStack_e8,"the Company");
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      pppppppuVar7 = pppppppuStack_e8;
      if (uVar5 != 2) goto LAB_140f10dff;
      supplier_0x140070b40(&pppppppuStack_e8,"the Traders");
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if ((undefined8 *******)0xc < pppppppuStack_d0) {
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 0xd;
      supplier_0x141558d8a(unaff_RBX,"the Merchants",0xd);
      *(undefined1 *)((longlong)unaff_RBX + 0xd) = 0;
      pppppppuVar7 = pppppppuStack_e8;
      goto LAB_140f10dff;
    }
    if (pppppppuStack_d0 <=
        (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
      pppppppuVar7 = (undefined8 *******)
                     (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    uStack_d8 = 0xd;
    *pppppppuVar7 = (undefined8 ******)0x6372654d20656874;
    *(undefined4 *)(pppppppuVar7 + 1) = 0x746e6168;
    *(undefined1 *)((longlong)pppppppuVar7 + 0xc) = 0x73;
    *(undefined1 *)((longlong)pppppppuVar7 + 0xd) = 0;
    pppppppuStack_d0 = unaff_RBX;
    break;
  case 10:
    uVar5 = FUN_140ed1c30();
    pppppppuVar12 = pppppppuStack_d0;
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e;
    if (uVar5 == 0) {
      if ((undefined8 *******)0x8 < pppppppuStack_d0) {
        unaff_RBX = &pppppppuStack_e8;
        if ((undefined8 *******)0xf < pppppppuStack_d0) {
          unaff_RBX = pppppppuStack_e8;
        }
        uStack_d8 = 9;
        supplier_0x141558d8a(unaff_RBX,"the Guild",9);
        *(undefined1 *)((longlong)unaff_RBX + 9) = 0;
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      if (pppppppuStack_d0 <=
          (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
        pppppppuVar7 = (undefined8 *******)
                       (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
        unaff_RBX = (undefined8 *******)0xf;
        if ((undefined8 *******)0xf < pppppppuVar7) {
          unaff_RBX = pppppppuVar7;
        }
      }
      pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
      uStack_d8 = 9;
      *pppppppuVar7 = (undefined8 ******)0x6c69754720656874;
      *(undefined1 *)(pppppppuVar7 + 1) = 100;
      *(undefined1 *)((longlong)pppppppuVar7 + 9) = 0;
      pppppppuStack_d0 = unaff_RBX;
    }
    else {
      pppppppuVar7 = pppppppuStack_e8;
      if (uVar5 != 1) goto LAB_140f10dff;
      if ((undefined8 *******)0xb < pppppppuStack_d0) {
        unaff_RBX = &pppppppuStack_e8;
        if ((undefined8 *******)0xf < pppppppuStack_d0) {
          unaff_RBX = pppppppuStack_e8;
        }
        uStack_d8 = 0xc;
        supplier_0x141558d8a(unaff_RBX,"the Artisans",0xc);
        *(undefined1 *)((longlong)unaff_RBX + 0xc) = 0;
        pppppppuVar7 = pppppppuStack_e8;
        goto LAB_140f10dff;
      }
      if (pppppppuStack_d0 <=
          (undefined8 *******)(0x7fffffffffffffff - ((ulonglong)pppppppuStack_d0 >> 1))) {
        pppppppuVar7 = (undefined8 *******)
                       (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
        unaff_RBX = (undefined8 *******)0xf;
        if ((undefined8 *******)0xf < pppppppuVar7) {
          unaff_RBX = pppppppuVar7;
        }
      }
      pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
      uStack_d8 = 0xc;
      *pppppppuVar7 = (undefined8 ******)0x6974724120656874;
      *(undefined4 *)(pppppppuVar7 + 1) = 0x736e6173;
      *(undefined1 *)((longlong)pppppppuVar7 + 0xc) = 0;
      pppppppuStack_d0 = unaff_RBX;
    }
  }
  do {
    unaff_RBX = pppppppuStack_d0;
    if ((undefined8 *******)0xf < pppppppuVar12) {
      pppppppuVar14 = pppppppuStack_e8;
      pppppppuVar10 = (undefined8 *******)((longlong)pppppppuVar12 + 1);
      if ((undefined8 *******)0xfff < (undefined8 *******)((longlong)pppppppuVar12 + 1)) {
        pppppppuVar14 = (undefined8 *******)pppppppuStack_e8[-1];
        pppppppuVar10 = pppppppuVar12 + 5;
        if (0x1f < (ulonglong)((longlong)pppppppuStack_e8 + (-8 - (longlong)pppppppuStack_e8[-1])))
        goto LAB_140f119cd;
      }
LAB_140f10df5:
      supplier_0x1415575f0(pppppppuVar14,pppppppuVar10);
    }
LAB_140f10dff:
    while( true ) {
      pppppppuStack_e8 = pppppppuVar7;
      pppppppuVar12 = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        pppppppuVar12 = pppppppuStack_e8;
      }
      FUN_140070e90(&uStack_88,pppppppuVar12,uStack_d8);
LAB_140f10e1c:
      FUN_140ef96d0(&uStack_88);
      FUN_140effbf0(param_3,param_2,&pppppppuStack_e8,&uStack_88);
LAB_140f10e3a:
      if (uStack_70 < 0x10) goto LAB_140f119d9;
      if (uStack_70 + 1 < 0x1000) goto LAB_140f119d4;
      if ((uStack_88 - *(longlong *)(uStack_88 - 8)) - 8 < 0x20) goto LAB_140f119d4;
      _invalid_parameter_noinfo_noreturn(*(longlong *)(uStack_88 - 8),uStack_70 + 0x28);
LAB_140f10e7f:
      pppppppuVar12 = pppppppuStack_d0;
      if (pppppppuStack_d0 < (undefined8 *******)0xc) break;
      unaff_RBX = &pppppppuStack_e8;
      if ((undefined8 *******)0xf < pppppppuStack_d0) {
        unaff_RBX = pppppppuStack_e8;
      }
      uStack_d8 = 0xc;
      supplier_0x141558d8a(unaff_RBX,"Civilization",0xc);
      *(undefined1 *)((longlong)unaff_RBX + 0xc) = 0;
      pppppppuVar7 = pppppppuStack_e8;
    }
    if (pppppppuStack_d0 <=
        (undefined8 *******)((longlong)unaff_RBX - ((ulonglong)pppppppuStack_d0 >> 1))) {
      pppppppuVar7 = (undefined8 *******)
                     (((ulonglong)pppppppuStack_d0 >> 1) + (longlong)pppppppuStack_d0);
      unaff_RBX = (undefined8 *******)0xf;
      if ((undefined8 *******)0xf < pppppppuVar7) {
        unaff_RBX = pppppppuVar7;
      }
    }
    pppppppuVar7 = (undefined8 *******)FUN_140071d90((longlong)unaff_RBX + 1);
    uStack_d8 = 0xc;
    *pppppppuVar7 = (undefined8 ******)0x617a696c69766943;
    *(undefined4 *)(pppppppuVar7 + 1) = 0x6e6f6974;
    *(undefined1 *)((longlong)pppppppuVar7 + 0xc) = 0;
    pppppppuStack_d0 = unaff_RBX;
  } while( true );
}

