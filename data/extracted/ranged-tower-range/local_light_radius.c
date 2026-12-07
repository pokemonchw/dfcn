/* Ghidra 12.1.4 decompilation, VA 0x140f93f50..0x140f94103 (end exclusive). */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_140f93f50(longlong param_1,ushort param_2,undefined8 param_3,short param_4,short param_5)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  ulonglong uVar8;
  
  uVar8 = (ulonglong)param_2;
  sVar2 = _DAT_1426623aa;
  if (1 < _DAT_1418be234 - 4U) {
    sVar2 = (short)((_DAT_1423aa348 +
                     (short)(param_2 - (short)(*(int *)(_DAT_14250dfd8 + 0xa0) >> 1)) +
                    ((_DAT_142153ec4 - _DAT_1423aa348 / 10) + 0x78) * 10) % 0x4b0) * 2;
  }
  if ((ushort)(sVar2 - 0x1faU) < 0x640) {
    if ((ushort)(sVar2 - 0x25dU) < 0x579) {
      iVar5 = 0x19;
      iVar6 = 0x1e;
    }
    else if (sVar2 < 0x25d) {
      iVar5 = sVar2 + -0x1f6;
      iVar6 = (int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2;
      iVar5 = iVar6 + -1;
      iVar6 = iVar6 + 4;
    }
    else {
      iVar5 = sVar2 + -0x7d2;
      iVar6 = -((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2);
      iVar5 = iVar6 + 0x19;
      iVar6 = iVar6 + 0x1e;
    }
  }
  else {
    iVar5 = -1;
    iVar6 = 4;
  }
  uVar1 = *(ushort *)
           (*(longlong *)(*(longlong *)(param_1 + 0x2b0) + (longlong)param_4 * 8) + 0x46 +
           (longlong)param_5 * 0x70);
  if ((((byte)uVar1 & 0xc) == 0xc) || ((uVar1 & 0x60) != 0)) {
    cVar3 = func_0x000140f93dd0(param_1);
    cVar3 = cVar3 / '\x02';
    iVar6 = iVar5;
  }
  else {
    cVar3 = func_0x000140f93dd0(param_1);
  }
  cVar4 = FUN_140f93e40(param_1,uVar8 & 0xffff);
  if ((cVar4 == '\x06') || (cVar4 == '\x15')) {
    cVar3 = cVar3 / '\x02';
  }
  cVar7 = '\0';
  if (0xd < (byte)(cVar4 - 7U)) {
    cVar7 = cVar3;
  }
  iVar5 = cVar7 + iVar6;
  if (cVar7 + iVar6 < 3) {
    iVar5 = 3;
  }
  return iVar5;
}

