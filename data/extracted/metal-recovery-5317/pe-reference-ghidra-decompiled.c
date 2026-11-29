/* Steam PE:6aea05a1:02734000 | melt_yield | RVA [0xca8d10, 0xca8eb3) */
short FUN_140ca8d10(longlong *param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  uVar1 = (**(code **)*param_1)();
  switch(uVar1) {
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x2d:
  case 0x3f:
  case 0x40:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x54:
  case 0x57:
  case 0x5c:
    sVar3 = (**(code **)(*param_1 + 0x478))(param_1);
    return sVar3 * 10;
  case 0xb:
  case 0xc:
  case 0xe:
  case 0x24:
  case 0x26:
  case 0x59:
    sVar3 = (**(code **)(*param_1 + 0x478))(param_1);
    return sVar3 * 2;
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x3c:
  case 0x44:
  case 0x56:
    sVar3 = (**(code **)(*param_1 + 0x618))(param_1);
    sVar2 = (**(code **)(*param_1 + 0x478))(param_1);
    return sVar3 * sVar2 * 3;
  case 0x25:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
                    /* WARNING: Could not recover jumptable at 0x000140ca8db2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar3 = (**(code **)(*param_1 + 0x478))(param_1);
    return sVar3;
  case 0x27:
    iVar4 = (**(code **)(*param_1 + 0x478))(param_1);
    return (short)(iVar4 / 10) + 1;
  default:
    sVar3 = (**(code **)(*param_1 + 0x478))(param_1);
    return sVar3 * 5;
  case 0x4a:
    iVar4 = (**(code **)(*param_1 + 0x478))(param_1);
    return (short)(iVar4 / 0x32) + 1;
  }
}

/* Steam PE:6aea05a1:02734000 | furnace_yield | RVA [0xdd04d0, 0xdd062b) */
void FUN_140dd04d0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  FUN_140ca0a00(param_2,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x1c),
                *(undefined2 *)(param_1 + 0x20),0,param_1);
  sVar3 = (**(code **)(*param_2 + 0x10))(param_2);
  iVar4 = (**(code **)(*param_2 + 0x18))(param_2);
  uVar6 = (ulonglong)iVar4;
  if (((sVar3 == 0) && (-1 < iVar4)) &&
     (uVar6 < (ulonglong)(*(longlong *)(param_1 + 0x150) - *(longlong *)(param_1 + 0x148) >> 2))) {
    sVar3 = FUN_140ca8d10(param_2);
    piVar1 = (int *)(*(longlong *)(param_1 + 0x148) + uVar6 * 4);
    *piVar1 = *piVar1 + (int)sVar3;
    iVar2 = *(int *)(*(longlong *)(param_1 + 0x148) + uVar6 * 4);
    while (9 < iVar2) {
      puVar5 = (undefined8 *)FUN_1415530e0(200);
      FUN_1400fddc0(puVar5,0);
      *puVar5 = &UNK_141715c18;
      *(undefined4 *)(puVar5 + 0x17) = 0xffff;
      *(undefined4 *)(puVar5 + 0x18) = 0x96;
      *(undefined2 *)((longlong)puVar5 + 0xba) = 0;
      *(int *)((longlong)puVar5 + 0xbc) = iVar4;
      FUN_140c7f9b0(puVar5,1);
      FUN_140ce32b0(puVar5,0x1424081a0);
      FUN_14013e4a0(puVar5,0x142407c48);
      FUN_1405652a0(param_1);
      piVar1 = (int *)(*(longlong *)(param_1 + 0x148) + uVar6 * 4);
      *piVar1 = *piVar1 + -10;
      iVar2 = *(int *)(*(longlong *)(param_1 + 0x148) + uVar6 * 4);
    }
  }
  return;
}

/* Steam PE:6aea05a1:02734000 | pants_material_size | RVA [0x28eeb0, 0x28eebe) */
undefined4 FUN_14028eeb0(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x120);
}

/* Steam PE:6aea05a1:02734000 | trap_material_size | RVA [0x90cbf0, 0x90cbfe) */
undefined4 FUN_14090cbf0(longlong param_1)

{
  return *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0xd4);
}

