/* PE:6aea05a1:02734000; RVA 0x85e100..0x85e51a; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_85e100(longlong param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auStack_b8 [32];
  int iStack_98;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined4 uStack_82;
  undefined2 uStack_7e;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 *puStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  ulonglong uStack_18;
  
  uStack_18 = _DAT_1418be040 ^ (ulonglong)auStack_b8;
  iVar5 = *(int *)(param_1 + 0x20);
  lVar12 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar12 != 0) && (iVar5 != -1)) {
    iVar9 = 0;
    iVar11 = (int)lVar12 + -1;
    if (-1 < iVar11) {
      do {
        iVar7 = iVar9 + iVar11 >> 1;
        lVar12 = *(longlong *)(_DAT_142410390 + (longlong)iVar7 * 8);
        if (*(int *)(lVar12 + 0x50) == iVar5) goto LAB_14085e18e;
        iVar4 = iVar7 + -1;
        if (*(int *)(lVar12 + 0x50) < iVar5) {
          iVar4 = iVar11;
          iVar9 = iVar7 + 1;
        }
        iVar11 = iVar4;
      } while (iVar9 <= iVar11);
    }
  }
  lVar12 = 0;
LAB_14085e18e:
  uVar10 = 0;
  iStack_98 = 0;
  plVar6 = (longlong *)func_0x00014155485e(lVar12,0,0x1418d2210,0x1418df348);
  FUN_1408778e0(&DAT_1418ca3b0,0);
  if (plVar6 == (longlong *)0x0) goto LAB_14085e4f5;
  uVar14 = uVar10;
  if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(uVar10 + _DAT_142505ce8) + 0x2c) = 0;
      uVar13 = (int)uVar14 + 1;
      uVar10 = uVar10 + 8;
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
  }
  if ((*(byte *)(plVar6 + 0x29) & 0x20) == 0) {
    if ((int)plVar6[0x21] != -1) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
    *(uint *)((longlong)plVar6 + 0x24) = *(uint *)((longlong)plVar6 + 0x24) & 0xffffffbf;
    *(ushort *)(plVar6 + 0x29) = *(ushort *)(plVar6 + 0x29) & 0xfffe;
    iVar5 = (**(code **)(*plVar6 + 0x68))(plVar6);
    uVar1 = (undefined2)plVar6[2];
    iStack_98 = 7;
    func_0x0001400696d0(&DAT_1423f3970,uVar1,*(undefined2 *)((longlong)plVar6 + 0x1c),
                        (short)plVar6[4]);
    iStack_98 = iVar5;
    func_0x000141455aa0(&DAT_1423f3970,uVar1);
    if (iVar5 != 6) {
      FUN_140a6ce20(&DAT_1423f3970,uVar1);
    }
    DAT_14252857c = 1;
    if (_DAT_1418be238 == 0) {
      bVar3 = DAT_1423b34c4 & 0x70;
    }
    else {
      bVar3 = DAT_1423b34c4 & 8;
    }
    if (bVar3 != 0) {
      uStack_82 = 0x8ad08ad0;
      uStack_7e = 0x8ad0;
      uStack_7c = 0;
      uStack_78 = 0x8ad08ad0;
      uStack_74 = 0x8ad0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0xffffffffffffffff;
      uStack_50 = 0xffffffff;
      uStack_4c = 0;
      uStack_48 = 0xffffffff;
      uStack_88 = 0x100e9;
      uStack_84 = 1;
      uStack_6c = 0;
      puStack_38 = (undefined8 *)0x0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      puStack_38 = (undefined8 *)FUN_140071e00(0x20);
      uStack_28 = 0x12;
      uStack_20 = 0x1f;
      *puStack_38 = 0x6b63697020756f59;
      puStack_38[1] = 0x636f6c2065687420;
      *(undefined2 *)(puStack_38 + 2) = 0x216b;
      *(undefined1 *)((longlong)puStack_38 + 0x12) = 0;
      FUN_1400e5250(0x142505cd0,&puStack_38,&uStack_88);
      if (0xf < uStack_20) {
        uVar10 = uStack_20 + 1;
        puVar8 = puStack_38;
        if (0xfff < uVar10) {
          uVar10 = uStack_20 + 0x28;
          puVar8 = (undefined8 *)puStack_38[-1];
          if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - (longlong)puVar8))) {
            _invalid_parameter_noinfo_noreturn(puVar8,uVar10);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        goto LAB_14085e4dd;
      }
    }
  }
  else {
    if (_DAT_1418be238 == 0) {
      bVar3 = DAT_1423b34c4 & 0x70;
    }
    else {
      bVar3 = DAT_1423b34c4 & 8;
    }
    if (bVar3 != 0) {
      uStack_82 = 0x8ad08ad0;
      uStack_7e = 0x8ad0;
      uStack_7c = 0;
      uStack_78 = 0x8ad08ad0;
      uStack_74 = 0x8ad0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0xffffffffffffffff;
      uStack_50 = 0xffffffff;
      uStack_4c = 0;
      uStack_48 = 0xffffffff;
      uStack_88 = 0x400e9;
      uStack_84 = 1;
      uStack_6c = 0;
      puStack_38 = (undefined8 *)0x0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      puStack_38 = (undefined8 *)FUN_140071e00(0x50);
      uStack_28 = 0x41;
      uStack_20 = 0x4f;
      *puStack_38 = 0x6374616820656854;
      puStack_38[1] = 0x65706f2073692068;
      puStack_38[2] = 0x7962206465746172;
      puStack_38[3] = 0x746f6d6572206120;
      puStack_38[4] = 0x6e616863656d2065;
      puStack_38[5] = 0x6f5920202e6d7369;
      *(undefined4 *)(puStack_38 + 6) = 0x61632075;
      *(undefined4 *)((longlong)puStack_38 + 0x34) = 0x746f6e6e;
      *(undefined4 *)(puStack_38 + 7) = 0x6f727020;
      *(undefined4 *)((longlong)puStack_38 + 0x3c) = 0x64656563;
      *(undefined1 *)(puStack_38 + 8) = 0x2e;
      *(undefined1 *)((longlong)puStack_38 + 0x41) = 0;
      FUN_1400e5250(0x142505cd0,&puStack_38,&uStack_88);
      if (0xf < uStack_20) {
        uVar10 = uStack_20 + 1;
        puVar8 = puStack_38;
        if (0xfff < uVar10) {
          uVar10 = uStack_20 + 0x28;
          puVar8 = (undefined8 *)puStack_38[-1];
          if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - (longlong)puStack_38[-1]))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
LAB_14085e4dd:
        func_0x0001415530d0(puVar8,uVar10);
      }
    }
  }
  _DAT_14250a090 = _DAT_14250a090 | 5;
  FUN_14139ad00(_DAT_142407590);
LAB_14085e4f5:
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_b8);
  return;
}

