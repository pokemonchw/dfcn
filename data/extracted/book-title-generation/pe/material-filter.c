/* Actual Ghidra decompilation; Steam	material-filter	0x140ae71f0	0x140ae7220	0x140ae7270 */

undefined8 library_material_filter(short param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = (int)param_1 - 0x17;
  uVar2 = (ulonglong)uVar1;
  if (uVar1 < 0x42) {
    uVar2 = (ulonglong)(byte)(&UNK_140ae7228)[(int)uVar1];
                    /* WARNING: Switch is manually overridden */
    switch(uVar2) {
    case 0:
      return 0;
    }
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}

