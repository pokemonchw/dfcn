/* Actual Ghidra decompilation; Steam	clear	0x140073820	0x14007383b	0x14007383b */

void library_clear(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  param_3[2] = 0;
  if (0xf < (ulonglong)param_3[3]) {
    *(undefined1 *)*param_3 = 0;
    return;
  }
  *(undefined1 *)param_3 = 0;
  return;
}

