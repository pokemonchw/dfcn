/* Actual Ghidra decompilation; Steam	building	0x140f08ba0	0x140f09080	0x140f090b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f08ba0(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  short sVar1;
  code *pcVar2;
  uint7 uVar3;
  undefined5 uVar4;
  undefined3 uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 ****ppppuVar13;
  char ****ppppcVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined1 auStack_b8 [32];
  char ***pppcStack_98;
  ulonglong uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong auStack_58 [6];
  
  auStack_58[4] = _DAT_1418c4040 ^ (ulonglong)auStack_b8;
  uVar16 = 0;
  param_3[2] = 0;
  puVar10 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar10 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar10 = 0;
  lVar11 = FUN_14007f0e0(_DAT_1425149b8,*(undefined4 *)(param_1 + 8));
  if ((lVar11 == 0) ||
     (plVar12 = (longlong *)FUN_1400714c0(*(undefined4 *)(param_1 + 0xc),lVar11 + 0x2b0),
     plVar12 == (longlong *)0x0)) goto LAB_140f09055;
  lVar11 = (**(code **)(*plVar12 + 0x10))(plVar12);
  uStack_90 = 0;
  uStack_88 = 0;
  uVar17 = 0xf;
  uStack_80 = 0xf;
  pppcStack_98 = (char ***)0x0;
  auStack_58[1] = 0;
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = 0;
  if ((lVar11 != 0) && (*(char *)(lVar11 + 0x72) != '\0')) {
    uVar9 = FUN_140ed1c30();
    uVar9 = uVar9 + (int)((longlong)((ulonglong)uVar9 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (0x2aaaaaaa < uVar9) goto LAB_140f08d3b;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0xf;
    pppuStack_78 = (undefined8 ****)0x0;
    FUN_140ab0eb0(lVar11,&pppuStack_78,CONCAT71((uint7)(uint3)(uVar9 >> 8),1),0);
    ppppuVar13 = &pppuStack_78;
    if (0xf < uStack_60) {
      ppppuVar13 = (undefined8 ****)pppuStack_78;
    }
    FUN_140070e90(&pppcStack_98,ppppuVar13,uStack_68);
    ppppuVar13 = &pppuStack_78;
    if (0xf < uStack_60) {
      ppppuVar13 = (undefined8 ****)pppuStack_78;
    }
    FUN_140070e90(auStack_58,ppppuVar13,uStack_68);
    if (0xf < uStack_60) {
      uVar17 = uStack_60 + 1;
      ppppuVar13 = (undefined8 ****)pppuStack_78;
      if (0xfff < uVar17) {
        uVar17 = uStack_60 + 0x28;
        ppppuVar13 = (undefined8 ****)pppuStack_78[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar13))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      supplier_0x1415575f0(ppppuVar13,uVar17);
    }
    goto LAB_140f08fab;
  }
LAB_140f08d3b:
  uVar8 = (**(code **)*plVar12)(plVar12);
  if (0xd < uVar8) goto LAB_140f08f92;
  uVar3 = uStack_90._1_7_;
  uVar5 = uStack_90._5_3_;
  uVar6 = uStack_90._6_2_;
  uVar4 = uStack_90._3_5_;
                    /* WARNING: Switch is manually overridden */
  switch(uVar8) {
  case 0:
    uVar16 = 0xd;
    pppcStack_98 = (char ***)0x6461654d20656874;
    uStack_90 = CONCAT26(uVar6,0x6c6c614820);
    uStack_88 = uVar16;
    break;
  case 1:
    uVar16 = 8;
    pppcStack_98 = (char ***)0x7065654b20656874;
    uStack_90 = (ulonglong)uVar3 << 8;
    uStack_88 = uVar16;
    break;
  case 2:
    uVar16 = 10;
    pppcStack_98 = (char ***)0x706d655420656874;
    uStack_90 = CONCAT53(uVar4,0x656c);
    uStack_88 = uVar16;
    break;
  default:
    pppcStack_98 = (char ***)0x65776f5420656874;
    uVar7 = 0x72;
    goto LAB_140f08f7d;
  case 4:
    uVar16 = 10;
    pppcStack_98 = (char ***)0x6b72614d20656874;
    uStack_90 = CONCAT53(uVar4,0x7465);
    uStack_88 = uVar16;
    break;
  case 5:
    uVar16 = 8;
    pppcStack_98 = (char ***)0x626d6f5420656874;
    uStack_90 = (ulonglong)uVar3 << 8;
    uStack_88 = uVar16;
    break;
  case 6:
    sVar1 = (short)plVar12[0x26];
    if (sVar1 == 0) {
      uVar16 = 0xb;
      pppcStack_98 = (char ***)0x676e754420656874;
      uStack_90 = CONCAT44(uStack_90._4_4_,0x6e6f65);
      uStack_88 = uVar16;
    }
    else if (sVar1 == 1) {
      uVar16 = 10;
      pppcStack_98 = (char ***)0x6577655320656874;
      uStack_90 = CONCAT53(uVar4,0x7372);
      uStack_88 = uVar16;
    }
    else if (sVar1 == 2) {
      uVar16 = 0xd;
      pppcStack_98 = (char ***)0x6174614320656874;
      uStack_90 = CONCAT26(uVar6,0x73626d6f63);
      uStack_88 = uVar16;
    }
    break;
  case 7:
    pppcStack_98 = (char ***)0x7269705320656874;
    uVar7 = 0x65;
LAB_140f08f7d:
    uStack_90 = CONCAT71(uVar3,uVar7) & 0xffffffffffff00ff;
    uVar16 = 9;
    uStack_88 = uVar16;
    break;
  case 8:
    uVar16 = 10;
    pppcStack_98 = (char ***)0x6576615420656874;
    uStack_90 = CONCAT53(uVar4,0x6e72);
    uStack_88 = uVar16;
    break;
  case 9:
    uVar16 = 0xb;
    pppcStack_98 = (char ***)0x7262694c20656874;
    uStack_90 = CONCAT44(uStack_90._4_4_,0x797261);
    uStack_88 = uVar16;
    break;
  case 10:
    pppcStack_98 = (char ***)FUN_140071d90(0x20);
    uVar16 = 0x12;
    uVar17 = 0x1f;
    uStack_80 = 0x1f;
    *pppcStack_98 = (char **)0x6e756f4320656874;
    pppcStack_98[1] = (char **)0x756f4820676e6974;
    *(undefined2 *)(pppcStack_98 + 2) = 0x6573;
    *(char *)((longlong)pppcStack_98 + 0x12) = '\0';
    uStack_88 = uVar16;
    break;
  case 0xb:
    uVar16 = 0xd;
    pppcStack_98 = (char ***)0x6c69754720656874;
    uStack_90 = CONCAT26(uVar6,0x6c6c616864);
    uStack_88 = uVar16;
    break;
  case 0xd:
    uVar16 = 0xc;
    pppcStack_98 = (char ***)0x70736f4820656874;
    uStack_90 = CONCAT35(uVar5,0x6c617469);
    uStack_88 = uVar16;
  }
LAB_140f08f92:
  ppppcVar14 = &pppcStack_98;
  if (0xf < uVar17) {
    ppppcVar14 = (char ****)pppcStack_98;
  }
  FUN_140070e90(auStack_58,ppppcVar14,uVar16);
LAB_140f08fab:
  FUN_140ef96d0(auStack_58);
  FUN_140effbf0(param_3,param_2,&pppcStack_98,auStack_58);
  if (0xf < auStack_58[3]) {
    uVar15 = auStack_58[3] + 1;
    uVar17 = auStack_58[0];
    if (0xfff < uVar15) {
      uVar15 = auStack_58[3] + 0x28;
      uVar17 = *(ulonglong *)(auStack_58[0] - 8);
      if (0x1f < (auStack_58[0] - uVar17) - 8) {
        _invalid_parameter_noinfo_noreturn();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    supplier_0x1415575f0(uVar17,uVar15);
  }
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = auStack_58[0] & 0xffffffffffffff00;
  if (0xf < uStack_80) {
    uVar17 = uStack_80 + 1;
    if ((0xfff < uVar17) &&
       (uVar17 = uStack_80 + 0x28,
       (char *)0x1f < (char *)((longlong)pppcStack_98 + (-8 - (longlong)pppcStack_98[-1])))) {
      _invalid_parameter_noinfo_noreturn();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    supplier_0x1415575f0(0,uVar17);
  }
LAB_140f09055:
  FUN_1415575d0(auStack_58[4] ^ (ulonglong)auStack_b8);
  return;
}

