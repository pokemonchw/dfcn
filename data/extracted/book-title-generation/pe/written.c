/* Actual Ghidra decompilation; Steam	written	0x140f006f0	0x140f0097d	0x140f0097d */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f006f0(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong *****pppppuVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong ****ppppuVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_88 [32];
  ulonglong ****appppuStack_68 [2];
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong ***pppuStack_48;
  ulonglong ***pppuStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418c4040 ^ (ulonglong)auStack_88;
  uVar11 = _DAT_142510b20 - _DAT_142510b18 >> 3;
  uVar10 = (uint)uVar11;
  if (uVar10 != 0) {
    iVar9 = 0;
    while (0x40 < (int)uVar10) {
      uVar10 = (uint)(uVar11 >> 1) & 0x7fffffff;
      iVar7 = uVar10 + iVar9;
      if (*(int *)(param_1 + 8) < **(int **)(_DAT_142510b18 + (longlong)iVar7 * 8)) {
        iVar7 = iVar9;
      }
      uVar10 = (int)uVar11 - uVar10;
      uVar11 = (ulonglong)uVar10;
      iVar9 = iVar7;
    }
    iVar7 = iVar9 + uVar10;
    if ((iVar7 != -1) && (iVar9 < iVar7)) {
      lVar5 = (longlong)iVar9;
      do {
        if (*(int *)(param_1 + 8) == **(int **)(_DAT_142510b18 + lVar5 * 8)) {
          lVar5 = *(longlong *)(_DAT_142510b18 + (longlong)iVar9 * 8);
          if (lVar5 != 0) {
            param_3[2] = 0;
            puVar2 = param_3;
            if (0xf < (ulonglong)param_3[3]) {
              puVar2 = (undefined8 *)*param_3;
            }
            *(undefined1 *)puVar2 = 0;
            FUN_140070b90(appppuStack_68,lVar5 + 8);
            uVar11 = uStack_58;
            if (3 < uStack_58) {
              pppppuVar3 = appppuStack_68;
              if (0xf < uStack_50) {
                pppppuVar3 = (ulonglong *****)appppuStack_68[0];
              }
              if (*(char *)pppppuVar3 == 'T') {
                pppppuVar3 = appppuStack_68;
                if (0xf < uStack_50) {
                  pppppuVar3 = (ulonglong *****)appppuStack_68[0];
                }
                if (*(char *)((longlong)pppppuVar3 + 1) == 'h') {
                  pppppuVar3 = appppuStack_68;
                  if (0xf < uStack_50) {
                    pppppuVar3 = (ulonglong *****)appppuStack_68[0];
                  }
                  if (*(char *)((longlong)pppppuVar3 + 2) == 'e') {
                    pppppuVar3 = appppuStack_68;
                    if (0xf < uStack_50) {
                      pppppuVar3 = (ulonglong *****)appppuStack_68[0];
                    }
                    if (*(char *)((longlong)pppppuVar3 + 3) == ' ') {
                      pppppuVar3 = appppuStack_68;
                      if (0xf < uStack_50) {
                        pppppuVar3 = (ulonglong *****)appppuStack_68[0];
                      }
                      *(char *)pppppuVar3 = 't';
                      uVar11 = uStack_58;
                    }
                  }
                }
              }
            }
            pppuStack_48 = (ulonglong ***)0x0;
            pppuStack_40 = (ulonglong ***)0x0;
            uStack_38 = 0;
            uStack_30 = 0;
            pppppuVar3 = appppuStack_68;
            if (0xf < uStack_50) {
              pppppuVar3 = (ulonglong *****)appppuStack_68[0];
            }
            if (0x7fffffffffffffff < uVar11) {
              FUN_140066e50();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            if (uVar11 < 0x10) {
              uStack_38 = uVar11;
              uStack_30 = 0xf;
              pppuStack_48 = (ulonglong ***)*pppppuVar3;
              pppuStack_40 = (ulonglong ***)pppppuVar3[1];
            }
            else {
              uVar4 = uVar11 | 0xf;
              uVar8 = 0x7fffffffffffffff;
              if ((uVar4 < 0x8000000000000000) && (uVar8 = uVar4, uVar4 < 0x16)) {
                uVar8 = 0x16;
              }
              pppuStack_48 = (ulonglong ***)FUN_140071d90(uVar8 + 1);
              uStack_38 = uVar11;
              uStack_30 = uVar8;
              supplier_0x141558a6e(pppuStack_48,pppppuVar3,uVar11 + 1);
            }
            FUN_140ef96d0(&pppuStack_48);
            FUN_140effbf0(param_3,param_2,appppuStack_68,&pppuStack_48);
            if (0xf < uStack_30) {
              uVar11 = uStack_30 + 1;
              ppppuVar6 = (ulonglong ****)pppuStack_48;
              if (0xfff < uVar11) {
                uVar11 = uStack_30 + 0x28;
                ppppuVar6 = (ulonglong ****)pppuStack_48[-1];
                if (0x1f < (ulonglong)((longlong)pppuStack_48 + (-8 - (longlong)ppppuVar6))) {
                  _invalid_parameter_noinfo_noreturn();
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
              }
              supplier_0x1415575f0(ppppuVar6,uVar11);
            }
            uStack_38 = 0;
            uStack_30 = 0xf;
            pppuStack_48 = (ulonglong ***)((ulonglong)pppuStack_48 & 0xffffffffffffff00);
            FUN_140070e10(appppuStack_68);
          }
          break;
        }
        iVar9 = iVar9 + 1;
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar7);
    }
  }
  FUN_1415575d0(uStack_28 ^ (ulonglong)auStack_88);
  return;
}

