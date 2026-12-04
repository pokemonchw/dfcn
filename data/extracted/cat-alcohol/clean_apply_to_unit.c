/* Ghidra decompilation of installed Windows PE: VA 0x140c6a000..0x140c6a186. Semantic function names assigned during analysis. */

void clean_apply_to_unit(longlong param_1,longlong param_2,longlong param_3)

{
  uint *puVar1;
  longlong lVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  
  if (param_2 != 0) {
    if (param_3 != 0) {
      FUN_1400bb4a0(*(undefined4 *)(param_2 + 0x130),param_3 + 0x10);
    }
    iVar6 = (int)(*(longlong *)(param_2 + 0x6d8) - *(longlong *)(param_2 + 0x6d0) >> 3) + -1;
    if (-1 < iVar6) {
      lVar5 = (longlong)iVar6 * 8;
      lVar7 = lVar5;
      do {
        lVar2 = *(longlong *)(lVar5 + *(longlong *)(param_2 + 0x6d0));
        if ((*(byte *)(lVar2 + 0x1a) & 1) != 0) {
          func_0x0001415530d0(lVar2,0x1c);
          lVar4 = *(longlong *)(param_2 + 0x6d0) + lVar7;
          lVar2 = lVar4 + 8;
          func_0x00014155486a(lVar4,lVar2,*(longlong *)(param_2 + 0x6d8) - lVar2);
          *(longlong *)(param_2 + 0x6d8) = *(longlong *)(param_2 + 0x6d8) + -8;
        }
        lVar7 = lVar7 + -8;
        lVar5 = lVar5 + -8;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
    lVar5 = *(longlong *)(param_2 + 0x4f0);
    sVar3 = (short)(*(longlong *)(param_2 + 0x4f8) - lVar5 >> 2) + -1;
    if (-1 < sVar3) {
      lVar7 = (longlong)sVar3 << 2;
      do {
        iVar6 = *(int *)(param_1 + 0x8c);
        if (iVar6 < (int)(*(uint *)(lVar7 + lVar5) >> 0xf & 7)) {
          *(uint *)(lVar7 + lVar5) = *(uint *)(lVar7 + lVar5) & 0xfffc7fff;
          puVar1 = (uint *)(lVar7 + *(longlong *)(param_2 + 0x4f0));
          *puVar1 = *puVar1 | iVar6 << 0xf;
          lVar5 = *(longlong *)(param_2 + 0x4f0);
        }
        lVar7 = lVar7 + -4;
        sVar3 = sVar3 + -1;
      } while (-1 < sVar3);
    }
    if (*(longlong *)(param_2 + 0xd48) != 0) {
      puVar1 = (uint *)(*(longlong *)(param_2 + 0xd48) + 4);
      *puVar1 = *puVar1 & 0xffffffdf;
      sVar3 = (short)((longlong)
                      (ulonglong)
                      (uint)(*(int *)(*(longlong *)(param_2 + 0xd48) + 0x10) -
                            *(int *)(*(longlong *)(param_2 + 0xd48) + 8)) >> 2) + -1;
      if (-1 < sVar3) {
        lVar5 = (longlong)sVar3 << 2;
        do {
          lVar5 = lVar5 + -4;
          puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_2 + 0xd48) + 8) + 4 + lVar5);
          *puVar1 = *puVar1 & 0xfffffffb;
          sVar3 = sVar3 + -1;
        } while (-1 < sVar3);
      }
    }
  }
  return;
}

