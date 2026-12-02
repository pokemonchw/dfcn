/* PE:6aea05a1:02734000; RVA 0x85d5e0..0x85d84f; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_85d5e0(longlong param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 auStack_b8 [32];
  undefined4 uStack_98;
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
  iVar1 = *(int *)(param_1 + 0x20);
  lVar10 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar10 != 0) && (iVar1 != -1)) {
    iVar7 = 0;
    iVar9 = (int)lVar10 + -1;
    if (-1 < iVar9) {
      do {
        iVar5 = iVar7 + iVar9 >> 1;
        lVar10 = *(longlong *)(_DAT_142410390 + (longlong)iVar5 * 8);
        iVar2 = *(int *)(lVar10 + 0x50);
        if (iVar2 == iVar1) goto LAB_14085d666;
        if (iVar2 < iVar1) {
          iVar7 = iVar5 + 1;
        }
        iVar5 = iVar5 + -1;
        if (iVar2 <= iVar1) {
          iVar5 = iVar9;
        }
        iVar9 = iVar5;
      } while (iVar7 <= iVar9);
    }
  }
  lVar10 = 0;
LAB_14085d666:
  uVar8 = 0;
  uStack_98 = 0;
  lVar10 = func_0x00014155485e(lVar10,0,0x1418d2210,0x1418e8c20);
  FUN_1408778e0(&DAT_1418ca3b0,0);
  if ((lVar10 != 0) && ((int)*(short *)(lVar10 + 0x14c) < *(int *)(lVar10 + 0x20))) {
    *(short *)(lVar10 + 0x14c) = (short)*(int *)(lVar10 + 0x20);
    *(ushort *)(lVar10 + 0x148) = *(ushort *)(lVar10 + 0x148) & 0xfffe;
    uVar12 = uVar8;
    if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
      do {
        *(undefined4 *)(*(longlong *)(_DAT_142505ce8 + uVar8) + 0x2c) = 0;
        uVar11 = (int)uVar12 + 1;
        uVar8 = uVar8 + 8;
        uVar12 = (ulonglong)uVar11;
      } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3))
      ;
    }
    if (_DAT_1418be238 == 0) {
      bVar4 = DAT_1423b34c4 & 0x70;
    }
    else {
      bVar4 = DAT_1423b34c4 & 8;
    }
    if (bVar4 != 0) {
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
      uStack_28 = 0x15;
      uStack_20 = 0x1f;
      *puStack_38 = 0x7369617220756f59;
      puStack_38[1] = 0x7562206568742065;
      *(undefined4 *)(puStack_38 + 2) = 0x74656b63;
      *(undefined1 *)((longlong)puStack_38 + 0x14) = 0x2e;
      *(undefined1 *)((longlong)puStack_38 + 0x15) = 0;
      FUN_1400e5250(0x142505cd0,&puStack_38,&uStack_88);
      if (0xf < uStack_20) {
        uVar8 = uStack_20 + 1;
        puVar6 = puStack_38;
        if (0xfff < uVar8) {
          uVar8 = uStack_20 + 0x28;
          puVar6 = (undefined8 *)puStack_38[-1];
          if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - (longlong)puVar6))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        func_0x0001415530d0(puVar6,uVar8);
      }
    }
    _DAT_14250a090 = _DAT_14250a090 | 5;
    FUN_14139ad00(_DAT_142407590);
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_b8);
  return;
}

