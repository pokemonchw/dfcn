/* Actual Ghidra decompilation; Steam	lower	0x140549030	0x140549184	0x1405491ce */

void library_lower(undefined8 *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = 0;
  uVar5 = uVar4;
  if (param_1[2] != 0) {
    do {
      uVar1 = param_1[3];
      puVar3 = param_1;
      if (0xf < uVar1) {
        puVar3 = (undefined8 *)*param_1;
      }
      if ('@' < *(char *)(uVar4 + (longlong)puVar3)) {
        puVar3 = param_1;
        if (0xf < uVar1) {
          puVar3 = (undefined8 *)*param_1;
        }
        if (*(char *)(uVar4 + (longlong)puVar3) < '[') {
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(char *)(uVar4 + (longlong)puVar3) = *(char *)(uVar4 + (longlong)puVar3) + -0x41;
          puVar3 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(char *)(uVar4 + (longlong)puVar3) = *(char *)(uVar4 + (longlong)puVar3) + 'a';
        }
      }
      uVar1 = param_1[3];
      puVar3 = param_1;
      if (0xf < uVar1) {
        puVar3 = (undefined8 *)*param_1;
      }
      uVar2 = (int)*(char *)(uVar4 + (longlong)puVar3) + 0x80;
      if (uVar2 < 0x26) {
                    /* WARNING: Switch is manually overridden */
        switch((&UNK_1405491a8)[(int)uVar2]) {
        case 0:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)((longlong)puVar3 + uVar4) = 0x87;
          break;
        case 1:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)((longlong)puVar3 + uVar4) = 0x84;
          break;
        case 2:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)((longlong)puVar3 + uVar4) = 0x86;
          break;
        case 3:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)((longlong)puVar3 + uVar4) = 0x82;
          break;
        case 4:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)((longlong)puVar3 + uVar4) = 0x91;
          break;
        case 5:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)((longlong)puVar3 + uVar4) = 0x94;
          break;
        case 6:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)(uVar4 + (longlong)puVar3) = 0x81;
          break;
        case 7:
          puVar3 = param_1;
          if (0xf < uVar1) {
            puVar3 = (undefined8 *)*param_1;
          }
          *(undefined1 *)((longlong)puVar3 + uVar4) = 0xa4;
        }
      }
      uVar2 = (int)uVar5 + 1;
      uVar4 = uVar4 + 1;
      uVar5 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 < (ulonglong)param_1[2]);
  }
  return;
}

