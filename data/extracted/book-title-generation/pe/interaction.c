/* Actual Ghidra decompilation; Steam	interaction	0x140f07570	0x140f07a2a	0x140f07a2a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f07570(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *****pppppuVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 ****ppppuVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulonglong *****pppppuVar10;
  ulonglong uVar11;
  ulonglong ****ppppuVar12;
  undefined8 *****pppppuVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong *****pppppuVar16;
  ulonglong uVar17;
  undefined1 auStack_e8 [32];
  ulonglong ****ppppuStack_c8;
  ulonglong ***pppuStack_c0;
  ulonglong ***pppuStack_b8;
  ulonglong uStack_b0;
  ulonglong uStack_a8;
  ulonglong ****ppppuStack_a0;
  undefined8 ***pppuStack_98;
  ulonglong uStack_90;
  ulonglong uStack_88;
  undefined8 ****ppppuStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  undefined8 ****ppppuStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418c4040 ^ (ulonglong)auStack_e8;
  uVar15 = 0;
  param_3[2] = 0;
  puVar9 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar9 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar9 = 0;
  if ((*(int *)(param_1 + 8) != -1) && (*(int *)(param_1 + 0xc) != -1)) {
    puVar9 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(_DAT_142520328 + (longlong)*(int *)(param_1 + 8) * 8) + 0x50) +
              (longlong)*(int *)(param_1 + 0xc) * 8);
    sVar6 = (**(code **)*puVar9)(puVar9);
    if (sVar6 == 1) {
      iVar2 = *(int *)(puVar9 + 0x29);
      if ((iVar2 != -1) && (*(int *)((longlong)puVar9 + 0x14c) != -1)) {
        uStack_78 = 0;
        uStack_70 = 0;
        uVar17 = 0xf;
        uStack_68 = 0xf;
        ppppuStack_80 = (undefined8 *****)0x0;
        uVar8 = 0;
        uVar14 = uVar15;
        if ((-1 < iVar2) &&
           ((ulonglong)(longlong)iVar2 < (ulonglong)(_DAT_142520348 - _DAT_142520340 >> 3))) {
          lVar3 = *(longlong *)(_DAT_142520340 + (longlong)iVar2 * 8);
          uVar14 = *(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28) >> 3;
          uVar7 = uVar8;
          if (1 < (uint)uVar14) {
            uVar7 = FUN_140ed1c30();
            uVar7 = (uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff)
                    / ((int)(0x7fffffff / (uVar14 & 0xffffffff)) + 1U);
          }
          pppppuVar13 = *(undefined8 ******)(*(longlong *)(lVar3 + 0x28) + (longlong)(int)uVar7 * 8)
          ;
          uVar14 = 0;
          if (&ppppuStack_80 != pppppuVar13) {
            pppppuVar1 = pppppuVar13 + 2;
            if ((undefined8 ****)0xf < pppppuVar13[3]) {
              pppppuVar13 = (undefined8 *****)*pppppuVar13;
            }
            FUN_140070e90(&ppppuStack_80,pppppuVar13,*pppppuVar1);
            uVar14 = uStack_70;
            uVar17 = uStack_68;
          }
        }
        pppppuVar13 = &ppppuStack_80;
        if (0xf < uVar17) {
          pppppuVar13 = (undefined8 *****)ppppuStack_80;
        }
        FUN_140070fd0(param_3,pppppuVar13,uVar14);
        uStack_58 = 0;
        uStack_50 = 0;
        uVar14 = 0xf;
        uStack_48 = 0xf;
        ppppuStack_60 = (undefined8 *****)0x0;
        iVar2 = *(int *)((longlong)puVar9 + 0x14c);
        if ((-1 < iVar2) &&
           ((ulonglong)(longlong)iVar2 < (ulonglong)(_DAT_142520348 - _DAT_142520340 >> 3))) {
          lVar3 = *(longlong *)(_DAT_142520340 + (longlong)iVar2 * 8);
          uVar15 = *(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28) >> 3;
          if (1 < (uint)uVar15) {
            uVar8 = FUN_140ed1c30();
            uVar8 = (uVar8 + (int)((longlong)((ulonglong)uVar8 * 0x100000003) >> 0x3f) * 0x7fffffff)
                    / ((int)(0x7fffffff / (uVar15 & 0xffffffff)) + 1U);
          }
          pppppuVar13 = *(undefined8 ******)(*(longlong *)(lVar3 + 0x28) + (longlong)(int)uVar8 * 8)
          ;
          uVar15 = 0;
          if (&ppppuStack_60 != pppppuVar13) {
            pppppuVar1 = pppppuVar13 + 2;
            if ((undefined8 ****)0xf < pppppuVar13[3]) {
              pppppuVar13 = (undefined8 *****)*pppppuVar13;
            }
            FUN_140070e90(&ppppuStack_60,pppppuVar13,*pppppuVar1);
            uVar15 = uStack_50;
            uVar14 = uStack_48;
          }
        }
        ppppuVar5 = ppppuStack_60;
        ppppuStack_a0 = (ulonglong ****)0x0;
        pppuStack_98 = (undefined8 ****)0x0;
        uStack_90 = 0;
        uStack_88 = 0;
        pppppuVar13 = &ppppuStack_60;
        if (0xf < uVar14) {
          pppppuVar13 = (undefined8 *****)ppppuStack_60;
        }
        if (0x7fffffffffffffff < uVar15) {
          FUN_140066e50();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (uVar15 < 0x10) {
          uStack_90 = uVar15;
          uVar17 = 0xf;
          uStack_88 = 0xf;
          ppppuStack_a0 = *pppppuVar13;
          pppuStack_98 = pppppuVar13[1];
          pppppuVar10 = (ulonglong *****)*pppppuVar13;
        }
        else {
          uVar17 = uVar15 | 0xf;
          if (uVar17 < 0x8000000000000000) {
            if (uVar17 < 0x16) {
              uVar17 = 0x16;
            }
          }
          else {
            uVar17 = 0x7fffffffffffffff;
          }
          ppppuStack_c8 = (ulonglong ****)FUN_140071d90(uVar17 + 1);
          ppppuStack_a0 = ppppuStack_c8;
          uStack_90 = uVar15;
          uStack_88 = uVar17;
          supplier_0x141558a6e(ppppuStack_c8,pppppuVar13,uVar15 + 1);
          pppppuVar10 = (ulonglong *****)ppppuStack_c8;
        }
        pppuStack_c0 = (ulonglong ***)0x0;
        pppuStack_b8 = (ulonglong ***)0x0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        pppppuVar16 = &ppppuStack_a0;
        if (0xf < uVar17) {
          pppppuVar16 = pppppuVar10;
        }
        if (uVar15 < 0x10) {
          uStack_a8 = 0xf;
          pppuStack_c0 = (ulonglong ***)*pppppuVar16;
          pppuStack_b8 = (ulonglong ***)pppppuVar16[1];
          uStack_b0 = uVar15;
        }
        else {
          uVar11 = uVar15 | 0xf;
          uVar17 = 0x7fffffffffffffff;
          if ((uVar11 < 0x8000000000000000) && (uVar17 = uVar11, uVar11 < 0x16)) {
            uVar17 = 0x16;
          }
          pppuStack_c0 = (ulonglong ***)FUN_140071d90(uVar17 + 1);
          uStack_b0 = uVar15;
          uStack_a8 = uVar17;
          supplier_0x141558a6e(pppuStack_c0,pppppuVar16,uVar15 + 1);
        }
        FUN_140ef96d0(&pppuStack_c0);
        FUN_140efe970(param_3,&ppppuStack_a0,&pppuStack_c0);
        if (0xf < uStack_a8) {
          uVar15 = uStack_a8 + 1;
          ppppuVar12 = (ulonglong ****)pppuStack_c0;
          if (0xfff < uVar15) {
            uVar15 = uStack_a8 + 0x28;
            ppppuVar12 = (ulonglong ****)pppuStack_c0[-1];
            if (0x1f < (ulonglong)((longlong)pppuStack_c0 + (-8 - (longlong)ppppuVar12))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          supplier_0x1415575f0(ppppuVar12,uVar15);
        }
        uStack_b0 = 0;
        uStack_a8 = 0xf;
        pppuStack_c0 = (ulonglong ***)((ulonglong)pppuStack_c0 & 0xffffffffffffff00);
        if (0xf < uStack_88) {
          uVar15 = uStack_88 + 1;
          if ((0xfff < uVar15) &&
             (uVar15 = uStack_88 + 0x28,
             0x1f < (ulonglong)((longlong)ppppuStack_a0 + (-8 - (longlong)ppppuStack_a0[-1])))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          supplier_0x1415575f0(0,uVar15);
        }
        if (0xf < uVar14) {
          uVar15 = uVar14 + 1;
          pppppuVar13 = (undefined8 *****)ppppuVar5;
          if (0xfff < uVar15) {
            uVar15 = uVar14 + 0x28;
            pppppuVar13 = (undefined8 *****)ppppuVar5[-1];
            if (0x1f < (ulonglong)((longlong)ppppuVar5 + (-8 - (longlong)pppppuVar13))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          supplier_0x1415575f0(pppppuVar13,uVar15);
        }
        if (0xf < uStack_68) {
          uVar15 = uStack_68 + 1;
          pppppuVar13 = (undefined8 *****)ppppuStack_80;
          if (0xfff < uVar15) {
            uVar15 = uStack_68 + 0x28;
            pppppuVar13 = (undefined8 *****)ppppuStack_80[-1];
            if (0x1f < (ulonglong)((longlong)ppppuStack_80 + (-8 - (longlong)pppppuVar13))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          supplier_0x1415575f0(pppppuVar13,uVar15);
        }
      }
    }
  }
  FUN_1415575d0(uStack_40 ^ (ulonglong)auStack_e8);
  return;
}

