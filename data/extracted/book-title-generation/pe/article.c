/* Actual Ghidra decompilation; Steam	article	0x140ef96d0	0x140ef99eb	0x140ef99eb */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140ef96d0(char *param_1)

{
  int *piVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 auStack_98 [32];
  undefined8 uStack_78;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_1418c4040 ^ (ulonglong)auStack_98;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0xf;
  uStack_48 = 0;
  uVar4 = *(ulonglong *)(param_1 + 0x18);
  pcVar3 = param_1;
  if (0xf < uVar4) {
    pcVar3 = *(char **)param_1;
  }
  if (*pcVar3 == 't') {
    pcVar3 = param_1;
    if (0xf < uVar4) {
      pcVar3 = *(char **)param_1;
    }
    if (pcVar3[1] == 'h') {
      pcVar3 = param_1;
      if (0xf < uVar4) {
        pcVar3 = *(char **)param_1;
      }
      if (pcVar3[2] == 'e') {
        pcVar3 = param_1;
        if (0xf < *(ulonglong *)(param_1 + 0x18)) {
          pcVar3 = *(char **)param_1;
        }
        if (pcVar3[3] == ' ') {
          uStack_38 = 4;
          uStack_48 = 0x20656874;
LAB_140ef9780:
          uVar4 = *(ulonglong *)(param_1 + 0x10);
          pcVar3 = param_1;
          if (0xf < *(ulonglong *)(param_1 + 0x18)) {
            pcVar3 = *(char **)param_1;
          }
          if (3 < uVar4) {
            for (piVar1 = (int *)supplier_0x141558a74(pcVar3,0x74,uVar4 - 3); piVar1 != (int *)0x0;
                piVar1 = (int *)supplier_0x141558a74
                                          ((longlong)piVar1 + 1,0x74,
                                           pcVar3 + ((uVar4 - 3) - ((longlong)piVar1 + 1)))) {
              if (*piVar1 == 0x20656874) {
                lVar2 = (longlong)piVar1 - (longlong)pcVar3;
                goto LAB_140ef97e3;
              }
            }
          }
          lVar2 = -1;
LAB_140ef97e3:
          if (lVar2 != -1) {
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0xf;
            lStack_68 = 0;
            uStack_78 = 0;
            FUN_14054b0b0(param_1,lVar2,4,&lStack_68);
            if (0xf < uStack_50) {
              if (0xfff < uStack_50 + 1) {
                uVar4 = uStack_50 + 0x28;
                lVar2 = *(longlong *)(lStack_68 + -8);
                if (0x1f < (lStack_68 - lVar2) - 8U) goto LAB_140ef99c0;
              }
              supplier_0x1415575f0();
            }
            goto LAB_140ef9780;
          }
        }
      }
    }
  }
  uVar4 = *(ulonglong *)(param_1 + 0x18);
  pcVar3 = param_1;
  if (0xf < uVar4) {
    pcVar3 = *(char **)param_1;
  }
  if (*pcVar3 == 'T') {
    pcVar3 = param_1;
    if (0xf < uVar4) {
      pcVar3 = *(char **)param_1;
    }
    if (pcVar3[1] == 'h') {
      pcVar3 = param_1;
      if (0xf < uVar4) {
        pcVar3 = *(char **)param_1;
      }
      if (pcVar3[2] == 'e') {
        pcVar3 = param_1;
        if (0xf < *(ulonglong *)(param_1 + 0x18)) {
          pcVar3 = *(char **)param_1;
        }
        if (pcVar3[3] == ' ') {
          uStack_38 = 4;
          uStack_48 = CONCAT35(uStack_48._5_3_,0x20656854);
LAB_140ef98e0:
          uVar4 = *(ulonglong *)(param_1 + 0x10);
          pcVar3 = param_1;
          if (0xf < *(ulonglong *)(param_1 + 0x18)) {
            pcVar3 = *(char **)param_1;
          }
          if (3 < uVar4) {
            for (piVar1 = (int *)supplier_0x141558a74(pcVar3,0x54,uVar4 - 3); piVar1 != (int *)0x0;
                piVar1 = (int *)supplier_0x141558a74
                                          ((longlong)piVar1 + 1,0x54,
                                           pcVar3 + ((uVar4 - 3) - ((longlong)piVar1 + 1)))) {
              if (*piVar1 == 0x20656854) {
                lVar2 = (longlong)piVar1 - (longlong)pcVar3;
                goto LAB_140ef9943;
              }
            }
          }
          lVar2 = -1;
LAB_140ef9943:
          if (lVar2 != -1) {
            uStack_60 = 0;
            uStack_58 = 0;
            uStack_50 = 0xf;
            lStack_68 = 0;
            uStack_78 = 0;
            FUN_14054b0b0(param_1,lVar2,4,&lStack_68);
            if (0xf < uStack_50) {
              uVar4 = uStack_50 + 1;
              lVar2 = lStack_68;
              if (0xfff < uVar4) {
                uVar4 = uStack_50 + 0x28;
                lVar2 = *(longlong *)(lStack_68 + -8);
                if (0x1f < (lStack_68 - lVar2) - 8U) goto LAB_140ef99c0;
              }
              supplier_0x1415575f0(lVar2,uVar4);
            }
            goto LAB_140ef98e0;
          }
        }
      }
    }
  }
LAB_140ef99c7:
  FUN_1415575d0(uStack_28 ^ (ulonglong)auStack_98);
  return;
LAB_140ef99c0:
  _invalid_parameter_noinfo_noreturn(lVar2,uVar4);
  goto LAB_140ef99c7;
}

