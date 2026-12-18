/* Actual Ghidra decompilation; Steam	pick-row	0x14133b520	0x14133b5db	0x14133b5db */

void FUN_14133b520(longlong *param_1,int param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  if (-1 < param_2) {
    if ((ulonglong)(longlong)param_2 < (ulonglong)(param_1[1] - *param_1 >> 3)) {
      lVar2 = *(longlong *)(*param_1 + (longlong)param_2 * 8);
      uVar5 = *(longlong *)(lVar2 + 0x30) - *(longlong *)(lVar2 + 0x28) >> 3;
      if ((uint)uVar5 < 2) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_140ed1c30();
        uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                ((int)(0x7fffffff / (uVar5 & 0xffffffff)) + 1U);
      }
      plVar4 = *(longlong **)(*(longlong *)(lVar2 + 0x28) + (longlong)(int)uVar3 * 8);
      if ((longlong *)param_3 != plVar4) {
        plVar1 = plVar4 + 2;
        if (0xf < (ulonglong)plVar4[3]) {
          plVar4 = (longlong *)*plVar4;
        }
        FUN_140070e90(param_3,plVar4,*plVar1);
      }
    }
  }
  return;
}

