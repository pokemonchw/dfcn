/* Ghidra 12.1.4 decompilation, VA 0x140f94110..0x140f941c8 (end exclusive). */
int FUN_140f94110(longlong param_1,short param_2,short param_3)

{
  undefined2 uVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_140f934b0(param_1,param_2,param_3);
  iVar5 = 10;
  if (iVar2 != 2) {
    iVar5 = 0x19;
  }
  iVar6 = iVar5 + -5;
  if (iVar2 != 1) {
    iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),(short)iVar5);
  }
  uVar4 = *(ushort *)
           (*(longlong *)(*(longlong *)(param_1 + 0x2b0) + (longlong)param_2 * 8) + 0x46 +
           (longlong)param_3 * 0x70) & 0x180;
  if (uVar4 == 0x180) {
    cVar3 = '\x03';
  }
  else {
    uVar1 = (undefined2)((uint)iVar6 >> 0x10);
    if (uVar4 == 0x100) {
      cVar3 = '\x02';
      iVar6 = CONCAT22(uVar1,(short)iVar6 + -5);
    }
    else if (uVar4 == 0x80) {
      cVar3 = '\x01';
      iVar6 = CONCAT22(uVar1,(short)iVar6 + -1);
    }
    else {
      cVar3 = '\0';
    }
  }
  iVar2 = iVar6 + -0xf;
  if (cVar3 != '\x03') {
    iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar6);
  }
  if ((short)iVar2 < 1) {
    iVar2 = 1;
  }
  return iVar2;
}

