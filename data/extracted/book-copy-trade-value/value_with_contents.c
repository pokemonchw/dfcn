/* Actual Ghidra output from Dwarf Fortress.exe.
 * SHA-256: 3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16
 * Static VA range: 0x140c7dd10..0x140c7de3e (end exclusive).
 * Function names are analyst labels, not original symbols.
 */

int value_with_contents(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char param_4,
                       char param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  iVar2 = item_value();
  uVar6 = 0;
  if (((*(uint *)(param_1 + 2) & 0x4000) != 0) && (param_4 != '\0')) {
    iVar2 = 0;
  }
  if (((param_5 == '\0') || (sVar1 = (**(code **)*param_1)(param_1), sVar1 != 0x20)) &&
     (lVar4 = param_1[7], uVar7 = uVar6, param_1[8] - lVar4 >> 3 != 0)) {
    do {
      iVar3 = (**(code **)(**(longlong **)(uVar7 + lVar4) + 0x10))();
      if ((iVar3 == 10) &&
         (lVar4 = (**(code **)(**(longlong **)(uVar7 + param_1[7]) + 0x18))(), lVar4 != 0)) {
        iVar3 = value_with_contents(lVar4,param_2,param_3,param_4,param_5);
        iVar2 = iVar2 + iVar3;
      }
      iVar3 = (**(code **)(**(longlong **)(uVar7 + param_1[7]) + 0x10))();
      if ((iVar3 == 9) &&
         (lVar4 = (**(code **)(**(longlong **)(uVar7 + param_1[7]) + 0x20))(), lVar4 != 0)) {
        iVar3 = FUN_1413bd9f0(lVar4,param_2);
        iVar2 = iVar2 + iVar3;
      }
      lVar4 = param_1[7];
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      uVar7 = uVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_1[8] - lVar4 >> 3));
  }
  return iVar2;
}

