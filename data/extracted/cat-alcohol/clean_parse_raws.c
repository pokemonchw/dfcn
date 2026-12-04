/* Ghidra decompilation of installed Windows PE: VA 0x140c68660..0x140c68c34. Semantic function names assigned during analysis. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clean_parse_raws(longlong param_1,undefined8 *param_2,int *param_3,undefined8 *param_4,
                     undefined8 param_5,undefined1 param_6)

{
  char *pcVar1;
  char ****ppppcVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  char ***pppcVar6;
  char ***pppcVar7;
  char ***pppcVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  char ****ppppcVar12;
  undefined8 *puVar13;
  char *pcVar14;
  char ****ppppcVar15;
  char ****ppppcVar16;
  char ****ppppcVar17;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined1 auStack_b8 [32];
  undefined8 uStack_98;
  undefined1 uStack_90;
  char ***pppcStack_88;
  longlong lStack_80;
  char ***pppcStack_78;
  char ***pppcStack_70;
  int *piStack_68;
  char ***pppcStack_60;
  undefined8 uStack_58;
  char ***pppcStack_50;
  char ***pppcStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_b8;
  uStack_90 = param_6;
  uStack_98 = param_5;
  lStack_80 = param_1;
  piStack_68 = param_3;
  cVar9 = FUN_140c5ff80();
  if (cVar9 != '\0') goto LAB_140c68bfd;
  lVar3 = param_2[2];
  uVar4 = param_2[3];
  puVar13 = param_2;
  if (0xf < uVar4) {
    puVar13 = (undefined8 *)*param_2;
  }
  if ((lVar3 == 0xe) && (iVar10 = func_0x000141554864(puVar13,&UNK_14170daa8,0xe), iVar10 == 0)) {
    uStack_58 = 0;
    pppcStack_48 = (char ***)0xf;
    pppcStack_50 = (char ***)0x0;
    pppcStack_60 = (char ***)0x0;
    if (param_4[2] != 0) {
      iVar10 = *param_3 + 1;
      *param_3 = iVar10;
      uVar4 = param_4[2];
      if ((ulonglong)(longlong)iVar10 <= uVar4) {
        if (0xf < (ulonglong)param_4[3]) {
          param_4 = (undefined8 *)*param_4;
        }
        for (pcVar14 = (char *)((longlong)param_4 + (longlong)iVar10);
            ((pppcVar8 = pppcStack_48, pppcVar7 = pppcStack_50,
             pcVar14 < (char *)(uVar4 + (longlong)param_4) && (cVar9 = *pcVar14, cVar9 != ':')) &&
            (cVar9 != ']')); pcVar14 = pcVar14 + 1) {
          if (pppcStack_50 < pppcStack_48) {
            ppppcVar17 = &pppcStack_60;
            if ((char ****)0xf < pppcStack_48) {
              ppppcVar17 = (char ****)pppcStack_60;
            }
            pcVar1 = (char *)((longlong)ppppcVar17 + (longlong)pppcStack_50);
            pppcStack_50 = (char ***)((longlong)pppcStack_50 + 1);
            *pcVar1 = cVar9;
            ((char *)((longlong)ppppcVar17 + 1))[(longlong)pppcVar7] = '\0';
          }
          else {
            if ((char ****)pppcStack_50 == (char ****)0x7fffffffffffffff) {
LAB_140c68c2e:
              FUN_140066ec0();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            ppppcVar17 = (char ****)((ulonglong)((longlong)pppcStack_50 + 1U) | 0xf);
            if (ppppcVar17 < (char ****)0x8000000000000000) {
              if ((char ****)(0x7fffffffffffffff - ((ulonglong)pppcStack_48 >> 1)) < pppcStack_48) {
                ppppcVar17 = (char ****)0x7fffffffffffffff;
              }
              else {
                ppppcVar12 = (char ****)((longlong)pppcStack_48 + ((ulonglong)pppcStack_48 >> 1));
                if (ppppcVar17 < ppppcVar12) {
                  ppppcVar17 = ppppcVar12;
                }
              }
            }
            else {
              ppppcVar17 = (char ****)0x7fffffffffffffff;
            }
            pppcStack_88 = (char ***)FUN_140071e00((char *)((longlong)ppppcVar17 + 1));
            pppcVar6 = pppcStack_60;
            pppcStack_50 = (char ***)((longlong)pppcVar7 + 1);
            ppppcVar12 = (char ****)((longlong)pppcVar7 + (longlong)pppcStack_88);
            pppcStack_70 = (char ***)ppppcVar12;
            pppcStack_48 = (char ***)ppppcVar17;
            if (pppcVar8 < (char ****)0x10) {
              func_0x00014155454e(pppcStack_88,&pppcStack_60,pppcVar7);
              *(char *)ppppcVar12 = cVar9;
              *(char *)((longlong)ppppcVar12 + 1) = '\0';
            }
            else {
              func_0x00014155454e(pppcStack_88,pppcStack_60,pppcVar7);
              *(char *)pppcStack_70 = cVar9;
              *(char *)((longlong)pppcStack_70 + 1) = '\0';
              ppppcVar17 = (char ****)pppcVar6;
              if ((char *)0xfff < (char *)((longlong)pppcVar8 + 1U)) {
                ppppcVar17 = (char ****)pppcVar6[-1];
                if ((char *)0x1f < (char *)((longlong)pppcVar6 + (-8 - (longlong)ppppcVar17))) {
                  _invalid_parameter_noinfo_noreturn(ppppcVar17,pppcVar8 + 5);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              func_0x0001415530d0(ppppcVar17);
            }
            pppcStack_60 = pppcStack_88;
          }
          *piStack_68 = *piStack_68 + 1;
        }
        if ((char ****)pppcStack_50 != (char ****)0x0) {
          ppppcVar17 = &pppcStack_60;
          if ((char ****)0xf < pppcStack_48) {
            ppppcVar17 = (char ****)pppcStack_60;
          }
          uVar11 = atoi(ppppcVar17);
          *(undefined4 *)(lStack_80 + 0x8c) = uVar11;
        }
      }
    }
    if (pppcStack_48 < (char ****)0x10) goto LAB_140c68bfd;
    ppppcVar16 = (char ****)((longlong)pppcStack_48 + 1);
    ppppcVar15 = (char ****)pppcStack_60;
    if ((char ****)0xfff < ppppcVar16) {
      ppppcVar16 = (char ****)(pppcStack_48 + 5);
      ppppcVar15 = (char ****)pppcStack_60[-1];
      if ((char *)0x1f < (char *)((longlong)pppcStack_60 + (-8 - (longlong)pppcStack_60[-1]))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
  }
  else {
    if (0xf < uVar4) {
      param_2 = (undefined8 *)*param_2;
    }
    if ((lVar3 != 0xf) || (iVar10 = func_0x000141554864(param_2,&UNK_14170da98,0xf), iVar10 != 0))
    goto LAB_140c68bfd;
    uVar11 = 0;
    uStack_58 = 0;
    pppcStack_50 = (char ***)0x0;
    pppcStack_60 = (char ***)0x0;
    ppppcVar17 = (char ****)0xf;
    ppppcVar12 = (char ****)pppcStack_60;
    pppcStack_48 = (char ***)ppppcVar17;
    if (param_4[2] != 0) {
      iVar10 = *param_3 + 1;
      *param_3 = iVar10;
      uVar4 = param_4[2];
      if ((ulonglong)(longlong)iVar10 <= uVar4) {
        if (0xf < (ulonglong)param_4[3]) {
          param_4 = (undefined8 *)*param_4;
        }
        pcVar14 = (char *)((longlong)param_4 + (longlong)iVar10);
        ppppcVar16 = (char ****)0x0;
        while (((ppppcVar12 = (char ****)pppcStack_60, pcVar14 < (char *)(uVar4 + (longlong)param_4)
                && (cVar9 = *pcVar14, cVar9 != ':')) && (cVar9 != ']'))) {
          if (ppppcVar16 < ppppcVar17) {
            pppcStack_50 = (char ***)((longlong)ppppcVar16 + 1);
            ppppcVar12 = &pppcStack_60;
            if ((char ****)0xf < ppppcVar17) {
              ppppcVar12 = (char ****)pppcStack_60;
            }
            *(char *)((longlong)ppppcVar12 + (longlong)ppppcVar16) = cVar9;
            ((char *)((longlong)ppppcVar12 + 1))[(longlong)ppppcVar16] = '\0';
            *piStack_68 = *piStack_68 + 1;
            pcVar14 = pcVar14 + 1;
            ppppcVar17 = (char ****)pppcStack_48;
            ppppcVar16 = (char ****)pppcStack_50;
          }
          else {
            pppcStack_78 = (char ***)ppppcVar16;
            if (ppppcVar16 == (char ****)0x7fffffffffffffff) {
              FUN_140066ec0();
              goto LAB_140c68c2e;
            }
            ppppcVar16 = (char ****)((longlong)ppppcVar16 + 1);
            ppppcVar15 = (char ****)((ulonglong)ppppcVar16 | 0xf);
            if (ppppcVar15 < (char ****)0x8000000000000000) {
              if ((char ****)(0x7fffffffffffffff - ((ulonglong)ppppcVar17 >> 1)) < ppppcVar17) {
                ppppcVar15 = (char ****)0x7fffffffffffffff;
              }
              else {
                ppppcVar2 = (char ****)((longlong)ppppcVar17 + ((ulonglong)ppppcVar17 >> 1));
                if (ppppcVar15 < ppppcVar2) {
                  ppppcVar15 = ppppcVar2;
                }
              }
            }
            else {
              ppppcVar15 = (char ****)0x7fffffffffffffff;
            }
            pppcStack_88 = (char ***)ppppcVar17;
            pppcStack_70 = (char ***)FUN_140071e00((char *)((longlong)ppppcVar15 + 1));
            pppcStack_78 = (char ***)((longlong)pppcStack_78 + (longlong)pppcStack_70);
            pppcStack_50 = (char ***)ppppcVar16;
            pppcStack_48 = (char ***)ppppcVar15;
            if (pppcStack_88 < (char ****)0x10) {
              uVar11 = func_0x00014155454e(pppcStack_70,&pppcStack_60);
              *(char *)pppcStack_78 = cVar9;
              *(char *)((longlong)pppcStack_78 + 1) = '\0';
            }
            else {
              uVar11 = func_0x00014155454e(pppcStack_70,ppppcVar12);
              *(char *)pppcStack_78 = cVar9;
              *(char *)((longlong)pppcStack_78 + 1) = '\0';
              ppppcVar17 = ppppcVar12;
              if ((char *)0xfff < (char *)((longlong)pppcStack_88 + 1)) {
                ppppcVar17 = (char ****)ppppcVar12[-1];
                if ((char *)0x1f < (char *)((longlong)ppppcVar12 + (-8 - (longlong)ppppcVar17))) {
                  _invalid_parameter_noinfo_noreturn(uVar11,pppcStack_88 + 5);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              uVar11 = func_0x0001415530d0(ppppcVar17);
            }
            pppcStack_60 = pppcStack_70;
            *piStack_68 = *piStack_68 + 1;
            pcVar14 = pcVar14 + 1;
            ppppcVar17 = ppppcVar15;
          }
        }
        if (ppppcVar16 != (char ****)0x0) {
          ppppcVar15 = &pppcStack_60;
          if ((char ****)0xf < ppppcVar17) {
            ppppcVar15 = (char ****)pppcStack_60;
          }
          if ((ppppcVar16 == (char ****)0xc) &&
             (iVar10 = func_0x000141554864(ppppcVar15,&UNK_14170d288,0xc), uVar11 = extraout_XMM0_Da
             , iVar10 == 0)) {
            *(uint *)(lStack_80 + 0x90) = *(uint *)(lStack_80 + 0x90) | 1;
          }
          lVar3 = lStack_80;
          ppppcVar15 = &pppcStack_60;
          if ((char ****)0xf < ppppcVar17) {
            ppppcVar15 = ppppcVar12;
          }
          if ((ppppcVar16 == (char ****)0xb) &&
             (iVar10 = func_0x000141554864(ppppcVar15,&UNK_14170d278,0xb),
             uVar11 = extraout_XMM0_Da_00, iVar10 == 0)) {
            *(uint *)(lVar3 + 0x90) = *(uint *)(lVar3 + 0x90) | 2;
          }
          ppppcVar15 = &pppcStack_60;
          if ((char ****)0xf < ppppcVar17) {
            ppppcVar15 = ppppcVar12;
          }
          if ((ppppcVar16 == (char ****)0xb) &&
             (iVar10 = func_0x000141554864(ppppcVar15,&UNK_14170d268,0xb),
             uVar11 = extraout_XMM0_Da_01, iVar10 == 0)) {
            *(uint *)(lVar3 + 0x90) = *(uint *)(lVar3 + 0x90) | 4;
          }
          ppppcVar15 = &pppcStack_60;
          if ((char ****)0xf < ppppcVar17) {
            ppppcVar15 = ppppcVar12;
          }
          if ((ppppcVar16 == (char ****)0xc) &&
             (iVar10 = func_0x000141554864(ppppcVar15,&UNK_14170d258,0xc),
             uVar11 = extraout_XMM0_Da_02, iVar10 == 0)) {
            *(uint *)(lVar3 + 0x90) = *(uint *)(lVar3 + 0x90) | 0x10;
          }
          ppppcVar15 = &pppcStack_60;
          if ((char ****)0xf < ppppcVar17) {
            ppppcVar15 = ppppcVar12;
          }
          if ((ppppcVar16 == (char ****)0xf) &&
             (iVar10 = func_0x000141554864(ppppcVar15,&UNK_14170d248,0xf),
             uVar11 = extraout_XMM0_Da_03, iVar10 == 0)) {
            *(uint *)(lVar3 + 0x90) = *(uint *)(lVar3 + 0x90) | 0x20;
          }
        }
      }
    }
    if (ppppcVar17 < (char ****)0x10) goto LAB_140c68bfd;
    ppppcVar16 = (char ****)((longlong)ppppcVar17 + 1);
    ppppcVar15 = ppppcVar12;
    if ((char ****)0xfff < ppppcVar16) {
      ppppcVar16 = ppppcVar17 + 5;
      ppppcVar15 = (char ****)ppppcVar12[-1];
      if ((char *)0x1f < (char *)((longlong)ppppcVar12 + (-8 - (longlong)ppppcVar15))) {
        _invalid_parameter_noinfo_noreturn(uVar11,ppppcVar16);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
  }
  func_0x0001415530d0(ppppcVar15,ppppcVar16);
LAB_140c68bfd:
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_b8);
  return;
}

