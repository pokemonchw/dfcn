/* Actual Ghidra output from Dwarf Fortress.exe.
 * SHA-256: 3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16
 * Static VA range: 0x140cb78e0..0x140cb7bd4 (end exclusive).
 * Function names are analyst labels, not original symbols.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int improvement_value(longlong *param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  
  iVar7 = 10;
  if (((short)param_1[1] == 0) &&
     (lVar4 = FUN_1414c6fe0(0x1423f3970,0,*(undefined4 *)((longlong)param_1 + 0xc)), lVar4 != 0)) {
    if ((*(int *)(lVar4 + 0x298) < 7) || ((*(byte *)(*(longlong *)(lVar4 + 0x290) + 6) & 1) == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar7 = 10;
    if (bVar2) {
      iVar7 = 0x14;
    }
  }
  if (param_2 != 0) {
    uVar6 = 0;
    if (((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) == 0) ||
       (*(int *)(param_2 + 0xc) == -1)) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_1400bb6d0(*(int *)(param_2 + 0xc),&DAT_1423f3c78);
      if ((((lVar4 != 0) && (iVar3 = (**(code **)(*param_1 + 0x28))(param_1), -1 < iVar3)) &&
          (iVar3 = (**(code **)(*param_1 + 0x28))(param_1), iVar3 < 0xf)) &&
         (lVar9 = *(longlong *)(lVar4 + 8), iVar3 = (**(code **)(*param_1 + 0x28))(param_1),
         *(int *)(lVar9 + 0x3614 + (longlong)iVar3 * 4) != 0x100)) {
        lVar9 = *(longlong *)(lVar4 + 8);
        iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
        iVar7 = iVar7 * *(int *)(lVar9 + 0x3614 + (longlong)iVar3 * 4) >> 8;
      }
    }
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    if (((iVar3 == 0) || (iVar3 = (**(code **)(*param_1 + 0x28))(param_1), iVar3 == 8)) &&
       ((lVar4 != 0 &&
        ((plVar5 = (longlong *)(**(code **)*param_1)(param_1,param_3), plVar5 != (longlong *)0x0 &&
         (lVar9 = *plVar5, uVar11 = uVar6, plVar5[1] - lVar9 >> 3 != 0)))))) {
      do {
        iVar3 = (**(code **)(**(longlong **)(lVar9 + uVar6) + 0x10))();
        if ((-1 < iVar3) &&
           ((iVar3 = (**(code **)(**(longlong **)(uVar6 + *plVar5) + 0x10))(), iVar3 < 5 &&
            (lVar9 = *(longlong *)(lVar4 + 8),
            iVar3 = (**(code **)(**(longlong **)(uVar6 + *plVar5) + 0x10))(),
            *(int *)(lVar9 + 0x3600 + (longlong)iVar3 * 4) != 0x100)))) {
          lVar9 = *(longlong *)(lVar4 + 8);
          iVar3 = (**(code **)(**(longlong **)(uVar6 + *plVar5) + 0x10))();
          iVar7 = iVar7 * *(int *)(lVar9 + 0x3600 + (longlong)iVar3 * 4) >> 8;
        }
        iVar3 = (**(code **)(**(longlong **)(uVar6 + *plVar5) + 0x10))();
        if (iVar3 == 0) {
          iVar3 = FUN_140ae1440(lVar4,*(undefined2 *)(*(longlong *)(uVar6 + *plVar5) + 0x10),
                                *(undefined2 *)(*(longlong *)(uVar6 + *plVar5) + 0x14));
          iVar7 = iVar7 + iVar3;
        }
        lVar9 = *plVar5;
        uVar10 = (int)uVar11 + 1;
        uVar6 = uVar6 + 8;
        uVar11 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(plVar5[1] - lVar9 >> 3));
    }
  }
  lVar4 = FUN_1414c6fe0(0x1423f3970,(short)param_1[1],*(undefined4 *)((longlong)param_1 + 0xc));
  iVar3 = 1;
  if (lVar4 != 0) {
    iVar3 = *(int *)(lVar4 + 0x288);
  }
  iVar8 = (int)(short)param_1[3];
  iVar7 = iVar7 * iVar3;
  iVar3 = iVar7;
  if ((short)param_1[3] < 1) goto LAB_140cb7bb0;
  iVar1 = iVar7 * 2 + 0x1e;
  iVar3 = iVar1;
  if (iVar8 != 5) {
    if (iVar8 == 4) {
      iVar3 = (iVar1 + iVar7) / 2;
    }
    else if (iVar8 == 3) {
      iVar3 = (iVar1 + iVar7 * 2) / 3;
    }
    else {
      if (iVar8 == 2) {
        iVar1 = iVar1 + iVar7 * 4;
        iVar3 = iVar1 / 5 + (iVar1 >> 0x1f);
      }
      else {
        iVar3 = iVar7;
        if (iVar8 != 1) goto LAB_140cb7ba7;
        iVar1 = iVar1 + iVar7 * 9;
        iVar3 = iVar1 / 10 + (iVar1 >> 0x1f);
      }
      iVar3 = iVar3 - (iVar3 >> 0x1f);
    }
  }
LAB_140cb7ba7:
  if (iVar3 < iVar7 + iVar8) {
    iVar3 = iVar7 + iVar8;
  }
LAB_140cb7bb0:
  iVar7 = (**(code **)(*param_1 + 0x40))(param_1,param_2);
  iVar3 = iVar3 + iVar7;
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  return iVar3;
}

