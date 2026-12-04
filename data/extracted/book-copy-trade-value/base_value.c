/* Actual Ghidra output from Dwarf Fortress.exe.
 * SHA-256: 3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16
 * Static VA range: 0x140c778a0..0x140c77907 (end exclusive).
 * Function names are analyst labels, not original symbols.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int base_value(longlong *param_1)

{
  longlong lVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  short sVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 unaff_RDI;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar5 = (**(code **)(*param_1 + 0x18))();
  sVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  sVar3 = (**(code **)(*param_1 + 8))(param_1);
  uVar4 = (**(code **)*param_1)(param_1);
  uVar11 = (ulonglong)sVar2;
  iVar10 = 1;
  iVar9 = 1;
  sVar7 = (short)uVar5;
  uVar12 = uVar11;
  switch(uVar4) {
  case 0:
  case 2:
  case 0x37:
  case 0x5a:
    goto code_r0x000140c7e391;
  case 1:
  case 0x41:
  case 0x54:
    iVar9 = 0x14;
    break;
  case 3:
  case 0x39:
    iVar9 = 6;
    break;
  case 4:
  case 5:
    iVar9 = 3;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x42:
  case 0x47:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x57:
  case 0x59:
    goto code_r0x000140c7e3a5;
  case 0xd:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f280 - lRam000000014250f278 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f278 + (longlong)sVar3 * 8) + 0xc0);
      break;
    }
    goto code_r0x000140c7e3a5;
  case 0xf:
  case 0x16:
    iVar9 = 0x19;
    break;
  default:
    return 0;
  case 0x18:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250efb0 - lRam000000014250efa8 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250efa8 + (longlong)sVar3 * 8) + 0xcc);
      break;
    }
    goto code_r0x000140c7e3a5;
  case 0x19:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f298 - lRam000000014250f290 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f290 + (longlong)sVar3 * 8) + 0x108);
      break;
    }
    goto code_r0x000140c7e3a5;
  case 0x1a:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f2f8 - lRam000000014250f2f0 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f2f0 + (longlong)sVar3 * 8) + 200);
      break;
    }
    goto code_r0x000140c7e391;
  case 0x1b:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f310 - lRam000000014250f308 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f308 + (longlong)sVar3 * 8) + 200);
      break;
    }
    goto code_r0x000140c7e3a5;
  case 0x1c:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f328 - lRam000000014250f320 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f320 + (longlong)sVar3 * 8) + 200);
      break;
    }
    goto code_r0x000140c7e3a5;
  case 0x1d:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f2e0 - lRam000000014250f2d8 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f2d8 + (longlong)sVar3 * 8) + 200);
      break;
    }
code_r0x000140c7e391:
    iVar9 = 5;
    break;
  case 0x27:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f2b0 - lRam000000014250f2a8 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f2a8 + (longlong)sVar3 * 8) + 0xfc);
      break;
    }
  case 0x35:
  case 0x45:
  case 0x46:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x55:
  case 0x5b:
    break;
  case 0x30:
  case 0x36:
  case 0x38:
    iVar9 = 2;
    break;
  case 0x31:
  case 0x32:
  case 0x58:
    iVar9 = 2;
    uVar8 = (ulonglong)sVar7;
    if ((sVar2 < 0) || ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= uVar11)) {
      uVar5 = 0;
      uVar12 = 0;
      if ((sVar2 < 0) || ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= uVar11)) break;
code_r0x000140c7e7de:
      uVar12 = 0;
      uVar5 = 0;
      if ((sVar7 < 0) ||
         (lVar1 = *(longlong *)(_DAT_14250eee8 + uVar11 * 8), lVar6 = *(longlong *)(lVar1 + 0x178),
         (ulonglong)(*(longlong *)(lVar1 + 0x180) - lVar6 >> 3) <= uVar8)) break;
    }
    else {
      if ((sVar7 < 0) ||
         (lVar6 = *(longlong *)(_DAT_14250eee8 + uVar11 * 8), lVar1 = *(longlong *)(lVar6 + 0x178),
         (ulonglong)(*(longlong *)(lVar6 + 0x180) - lVar1 >> 3) <= uVar8))
      goto code_r0x000140c7e7de;
      uVar12 = (ulonglong)*(uint *)(*(longlong *)(lVar1 + uVar8 * 8) + 0x4dc);
      lVar6 = *(longlong *)(*(longlong *)(_DAT_14250eee8 + uVar11 * 8) + 0x178);
    }
    uVar5 = *(undefined4 *)(*(longlong *)(lVar6 + uVar8 * 8) + 0x4e0);
    break;
  case 0x33:
    iVar9 = 0;
    if (sVar7 < 0) {
      sVar7 = 0;
    }
    iVar10 = 0;
    if (((-1 < sVar2) &&
        (iVar10 = iVar9, uVar11 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) &&
       (-1 < sVar7)) {
      lVar6 = *(longlong *)(_DAT_14250eee8 + uVar11 * 8);
      lVar1 = *(longlong *)(lVar6 + 0x178);
      if ((ulonglong)(longlong)sVar7 < (ulonglong)(*(longlong *)(lVar6 + 0x180) - lVar1 >> 3)) {
        iVar10 = *(int *)(*(longlong *)(lVar1 + (longlong)sVar7 * 8) + 0x4ac);
      }
    }
    iVar9 = 1;
    if (0 < iVar10 >> 1) {
      iVar9 = iVar10 >> 1;
    }
    return iVar9;
  case 0x34:
    if (sVar7 < 0) {
      sVar7 = 0;
    }
    if (((-1 < sVar2) && (uVar11 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) &&
       (-1 < sVar7)) {
      lVar6 = *(longlong *)(_DAT_14250eee8 + uVar11 * 8);
      lVar1 = *(longlong *)(lVar6 + 0x178);
      if ((ulonglong)(longlong)sVar7 < (ulonglong)(*(longlong *)(lVar6 + 0x180) - lVar1 >> 3)) {
        return *(int *)(*(longlong *)(lVar1 + (longlong)sVar7 * 8) + 0x4ac);
      }
    }
    return 0;
  case 0x3a:
    iVar9 = 7;
    break;
  case 0x3c:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250f340 - lRam000000014250f338 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250f338 + (longlong)sVar3 * 8) + 0x108);
      break;
    }
    goto code_r0x000140c7e3a5;
  case 0x3f:
  case 0x40:
  case 0x43:
  case 0x5c:
    iVar9 = 0x1e;
    break;
  case 0x44:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250efc8 - lRam000000014250efc0 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250efc0 + (longlong)sVar3 * 8) + 0xcc);
      break;
    }
    goto code_r0x000140c7e3a5;
  case 0x48:
    return 1;
  case 0x56:
    if ((-1 < sVar3) &&
       ((ulonglong)(longlong)sVar3 < (ulonglong)(lRam000000014250eff8 - lRam000000014250eff0 >> 3)))
    {
      iVar9 = *(int *)(*(longlong *)(lRam000000014250eff0 + (longlong)sVar3 * 8) + 0xb8);
      break;
    }
code_r0x000140c7e3a5:
    iVar9 = 10;
  }
  lVar6 = FUN_1414c6fe0(0x1423f3970,uVar12 & 0xffff,uVar5,uVar5,unaff_RDI);
  if (lVar6 != 0) {
    iVar10 = *(int *)(lVar6 + 0x288);
  }
  return iVar9 * iVar10;
}

