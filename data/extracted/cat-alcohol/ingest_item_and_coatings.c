/* Ghidra decompilation of installed Windows PE: VA 0x1413f6f80..0x1413f7025. Semantic function names assigned during analysis. */

void ingest_item_and_coatings(undefined *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  short material_type;
  short sVar3;
  undefined8 *puVar4;
  
  material_type = (**(code **)(*param_2 + 0x38))(param_2);
  sVar3 = (**(code **)(*param_2 + 0x40))(param_2);
  if (material_type != -1) {
    ingest_material_syndromes(param_1,material_type,(int)sVar3,param_3);
  }
  cVar2 = (**(code **)(*param_2 + 0x448))(param_2);
  if ((cVar2 != '\0') && (puVar4 = (undefined8 *)param_2[0x13], puVar4 != (undefined8 *)0x0)) {
    puVar1 = (undefined8 *)puVar4[1];
    for (puVar4 = (undefined8 *)*puVar4; puVar4 < puVar1; puVar4 = puVar4 + 1) {
      ingest_material_syndromes(param_1,*(short *)*puVar4,*(int *)((short *)*puVar4 + 2),0);
    }
  }
  return;
}

