/* Ghidra 12.1.4 decompilation, VA 0x140aa84d0..0x140aa8a28 (end exclusive). */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_140aa84d0(ushort param_1,ushort param_2,ushort param_3,short param_4,short param_5,
             ushort param_6,undefined4 param_7)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  short sVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort uVar16;
  ushort *puVar17;
  ushort auStackX_8 [4];
  ushort auStackX_10 [4];
  ushort auStackX_18 [4];
  ushort auStack_98 [12];
  ushort auStack_80 [2];
  short sStack_7c;
  ushort uStack_7a;
  ushort uStack_78;
  ushort uStack_76;
  ushort uStack_74;
  ushort *puStack_70;
  uint uStack_68;
  ushort *puStack_60;
  ushort *puStack_58;
  ushort *puStack_50;
  ushort *puStack_48;
  
  auStackX_18[0] = param_3;
  auStackX_10[0] = param_2;
  auStackX_8[0] = param_1;
  auStack_98[0] = param_4 - param_1;
  uVar5 = (uint)param_1;
  uVar13 = (uint)param_2;
  if (param_3 == param_6) {
    param_6 = ((short)auStack_98[0] >> 0xf & 0xfffeU) + 1;
    uVar8 = -auStack_98[0];
    if ((short)-auStack_98[0] < 0) {
      uVar8 = auStack_98[0];
    }
    param_2 = param_5 - param_2;
    uVar4 = param_2;
    if ((short)param_2 < 0) {
      uVar4 = -param_2;
    }
    auStackX_18[0] = ((short)param_2 >> 0xf & 0xfffeU) + 1;
    puVar15 = auStackX_10;
    puStack_70 = auStackX_18;
    puVar17 = auStackX_8;
    uVar16 = param_6;
    if ((short)uVar8 < (short)uVar4) {
      puVar15 = auStackX_8;
      puStack_70 = &param_6;
      puVar17 = auStackX_10;
      uVar16 = auStackX_18[0];
    }
    uVar11 = uVar4;
    if ((short)uVar4 <= (short)uVar8) {
      uVar11 = uVar8;
    }
    uVar13 = (uint)uVar11;
    sVar12 = 0;
    auStack_98[2] = uVar11;
    _DAT_142153e80 = 0;
    if (0 < (short)uVar11) {
      uVar5 = (uint)(short)uVar11;
      if ((short)uVar4 <= (short)uVar8) {
        uVar8 = uVar4;
      }
      do {
        sVar12 = sVar12 + uVar8;
        if ((int)uVar5 < sVar12 * 2) {
          sVar12 = sVar12 - (short)uVar13;
          *puVar15 = *puVar15 + *puStack_70;
        }
        *puVar17 = *puVar17 + uVar16;
        uVar11 = uVar11 - 1;
        if ((short)auStackX_8[0] < 0) {
          return 1;
        }
        if ((short)auStackX_10[0] < 0) {
          return 1;
        }
        if (_DAT_14250a55c <= (short)auStackX_8[0]) {
          return 1;
        }
        if (_DAT_14250a560 <= (short)auStackX_10[0]) {
          return 1;
        }
        cVar3 = FUN_1414ba7a0(0x1423f3970,(int)(short)auStackX_8[0],(int)(short)auStackX_10[0],
                              (uint)param_3,param_7);
        if (cVar3 == '\0') {
          return 0;
        }
        uVar5 = (uint)(short)auStack_98[2];
        uVar13 = uVar5;
      } while (0 < (short)uVar11);
    }
  }
  else {
    auStack_98[8] = param_5 - param_2;
    auStack_98[4] = param_6 - param_3;
    auStack_98[10] = 0xffff;
    if ((short)auStack_98[0] < 0) {
      auStack_98[0] = -auStack_98[0];
      auStack_98[6] = auStack_98[10];
    }
    else {
      auStack_98[6] = 1;
    }
    if ((short)auStack_98[8] < 0) {
      auStack_98[8] = -auStack_98[8];
      auStack_80[0] = auStack_98[10];
    }
    else {
      auStack_80[0] = 1;
    }
    if ((short)auStack_98[4] < 0) {
      auStack_98[4] = -auStack_98[4];
    }
    else {
      auStack_98[10] = 1;
    }
    puStack_50 = auStackX_10;
    puStack_58 = auStack_80;
    puStack_60 = auStackX_8;
    puStack_70 = auStackX_18;
    puStack_48 = auStack_98 + 10;
    puVar7 = auStack_98;
    param_6 = auStack_98[4];
    puVar14 = auStack_98 + 6;
    puVar17 = auStack_98 + 8;
    puVar15 = auStack_98 + 4;
    if (((short)auStack_98[0] < (short)auStack_98[4]) &&
       ((short)auStack_98[8] < (short)auStack_98[4])) {
      puStack_70 = auStackX_8;
      puStack_48 = auStack_98 + 6;
      puStack_60 = auStackX_18;
      puVar15 = auStack_98;
      puVar7 = auStack_98 + 4;
      puVar14 = auStack_98 + 10;
    }
    else {
      param_6 = auStack_98[0];
      if ((short)auStack_98[0] < (short)auStack_98[8]) {
        puStack_60 = auStackX_10;
        puStack_50 = auStackX_8;
        puVar7 = auStack_98 + 8;
        puStack_58 = auStack_98 + 6;
        puVar17 = auStack_98;
        puVar14 = auStack_80;
        param_6 = auStack_98[8];
      }
    }
    _DAT_142153e80 = 0;
    auStack_98[2] = 0;
    sStack_7c = 0;
    if (0 < (short)param_6) {
      uVar6 = (uint)(short)*puVar7;
      uStack_7a = *puVar17;
      uStack_78 = *puVar15;
      uStack_76 = *puVar14;
      uStack_74 = *puVar7;
      uStack_68 = uVar6;
      uVar9 = (uint)param_3;
      while( true ) {
        auStack_98[2] = auStack_98[2] + uStack_7a;
        uVar16 = (ushort)uVar5;
        uVar4 = (ushort)uVar13;
        uVar8 = (ushort)uVar9;
        sVar12 = (short)uVar6;
        uVar13 = uStack_68;
        if ((int)uStack_68 < (short)auStack_98[2] * 2) {
          auStack_98[2] = auStack_98[2] - sVar12;
          *puStack_50 = *puStack_50 + *puStack_58;
          uVar13 = (uint)sVar12;
        }
        sStack_7c = sStack_7c + uStack_78;
        if ((int)uVar13 < sStack_7c * 2) {
          sStack_7c = sStack_7c - sVar12;
          *puStack_70 = *puStack_70 + *puStack_48;
        }
        param_6 = param_6 - 1;
        *puStack_60 = *puStack_60 + uStack_76;
        uVar2 = auStackX_18[0];
        uVar1 = auStackX_10[0];
        uVar11 = auStackX_8[0];
        uVar5 = (uint)(short)auStackX_8[0];
        if ((((((short)auStackX_8[0] < 0) ||
              (uVar13 = (uint)(short)auStackX_10[0], (short)auStackX_10[0] < 0)) ||
             (uVar10 = (uint)(short)auStackX_18[0], (short)auStackX_18[0] < 0)) ||
            ((_DAT_14250a55c <= (int)uVar5 || (_DAT_14250a560 <= (int)uVar13)))) ||
           (_DAT_14250a564 <= (int)uVar10)) break;
        cVar3 = FUN_1414ba7a0(0x1423f3970,auStackX_8[0],auStackX_10[0],auStackX_18[0],param_7);
        if (cVar3 == '\0') {
          return 0;
        }
        if (uVar2 == uVar8) goto LAB_140aa89f8;
        if ((uVar16 == uVar11) && (uVar4 == uVar1)) {
          if ((short)uVar8 < (short)uVar2) {
            cVar3 = FUN_141460470(0x1423f3970,uVar11,uVar1,uVar2,1,0,1,0,0);
          }
          else {
            cVar3 = FUN_141460470(0x1423f3970,uVar16,uVar4,uVar9 & 0xffff,1,0,1,0,0);
          }
LAB_140aa89f4:
          if (cVar3 == '\0') {
            return 0;
          }
        }
        else if ((short)uVar8 < (short)uVar2) {
          cVar3 = FUN_141460470(0x1423f3970,uVar11,uVar1,uVar2,1,0,1,0,0);
          if ((cVar3 == '\0') ||
             (cVar3 = FUN_1414ba7a0(0x1423f3970,uVar11,uVar1,uVar9 & 0xffff,param_7), cVar3 == '\0')
             ) {
            cVar3 = FUN_141460470(0x1423f3970,uVar16,uVar4,uVar2,1,0,1,0,0);
            goto LAB_140aa89f4;
          }
        }
        else {
          cVar3 = FUN_141460470(0x1423f3970,uVar11,uVar1,uVar9 & 0xffff,1,0,1,0,0);
          if (cVar3 == '\0') {
            cVar3 = FUN_141460470(0x1423f3970,uVar16,uVar4,uVar9 & 0xffff,1,0,1,0,0);
            if (cVar3 == '\0') {
              return 0;
            }
            cVar3 = FUN_1414ba7a0(0x1423f3970,uVar16,uVar4,uVar2,param_7);
            goto LAB_140aa89f4;
          }
        }
LAB_140aa89f8:
        if ((short)param_6 < 1) {
          return 1;
        }
        uVar6 = (uint)uStack_74;
        uVar9 = uVar10;
      }
    }
  }
  return 1;
}

