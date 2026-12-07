/* Ghidra 12.1.4 decompilation, VA 0x1414ba7a0..0x1414ba882 (end exclusive). */
undefined8 FUN_1414ba7a0(longlong param_1,short param_2,short param_3,short param_4,uint param_5)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar6 = (ulonglong)param_5;
  if (((((((param_5 & 2) == 0) && (-1 < param_2)) && ((int)param_2 < *(int *)(param_1 + 0x116bec)))
       && ((-1 < param_3 && ((int)param_3 < *(int *)(param_1 + 0x116bf0))))) &&
      ((-1 < param_4 &&
       (((int)param_4 < *(int *)(param_1 + 0x116bf4) && (*(longlong *)(param_1 + 0x116bb8) != 0)))))
      ) && (lVar1 = *(longlong *)
                     (*(longlong *)
                       (*(longlong *)
                         (*(longlong *)(param_1 + 0x116bb8) +
                         ((ulonglong)(longlong)param_2 >> 4) * 8) +
                       ((ulonglong)(longlong)param_3 >> 4) * 8) + (longlong)param_4 * 8), lVar1 != 0
           )) {
    uVar7 = (ulonglong)((int)param_2 & 0xf);
    uVar8 = (ulonglong)((int)param_3 & 0xf);
    cVar2 = func_0x0001414501a0(*(undefined2 *)(lVar1 + ((uVar7 + 5) * 0x10 + uVar8) * 2));
    if (cVar2 != '\0') {
      if ((uVar6 & 1) != 0) {
        uVar4 = *(uint *)(lVar1 + 0x2a0 + (uVar8 + uVar7 * 0x10) * 4);
        bVar5 = 0;
        if ((uVar4 >> 0x15 & 1) != 0) {
          bVar3 = (byte)uVar4 & 1;
          bVar5 = bVar3 | 2;
          if ((uVar4 & 2) == 0) {
            bVar5 = bVar3;
          }
          if ((uVar4 & 4) != 0) {
            bVar5 = bVar5 | 4;
          }
        }
        if (bVar5 == 7) {
          return 0;
        }
      }
      uVar4 = *(uint *)(lVar1 + 0x6a0 + (uVar8 + uVar7 * 0x10) * 4) & 7;
      if (uVar4 == 6) {
        cVar2 = FUN_1405c1750(param_1 + 0x1ca18,param_2,param_3);
        if (cVar2 != '\0') {
          return 1;
        }
      }
      else if ((uVar4 != 7) ||
              (cVar2 = FUN_1405c17f0(param_1 + 0x1ca18,param_2,param_3), cVar2 == '\0')) {
        return 1;
      }
    }
  }
  return 0;
}

