/* PE:6aea05a1:02734000; RVA 0x85e520..0x85e7a5; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_85e520(longlong param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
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
  lVar11 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar11 != 0) && (iVar1 != -1)) {
    iVar8 = 0;
    iVar10 = (int)lVar11 + -1;
    if (-1 < iVar10) {
      do {
        iVar5 = iVar8 + iVar10 >> 1;
        lVar11 = *(longlong *)(_DAT_142410390 + (longlong)iVar5 * 8);
        iVar2 = *(int *)(lVar11 + 0x50);
        if (iVar2 == iVar1) goto LAB_14085e5a6;
        if (iVar2 < iVar1) {
          iVar8 = iVar5 + 1;
        }
        iVar5 = iVar5 + -1;
        if (iVar2 <= iVar1) {
          iVar5 = iVar10;
        }
        iVar10 = iVar5;
      } while (iVar8 <= iVar10);
    }
  }
  lVar11 = 0;
LAB_14085e5a6:
  uVar9 = 0;
  uStack_98 = 0;
  plVar6 = (longlong *)func_0x00014155485e(lVar11,0,0x1418d2210,0x1418df540);
  FUN_1408778e0(&DAT_1418ca3b0,0);
  if (plVar6 != (longlong *)0x0) {
    uVar13 = uVar9;
    if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
      do {
        *(undefined4 *)(*(longlong *)(_DAT_142505ce8 + uVar9) + 0x2c) = 0;
        uVar12 = (int)uVar13 + 1;
        uVar9 = uVar9 + 8;
        uVar13 = (ulonglong)uVar12;
      } while ((ulonglong)(longlong)(int)uVar12 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3))
      ;
    }
    if ((int)plVar6[0x21] != -1) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
    *(uint *)((longlong)plVar6 + 0x24) = *(uint *)((longlong)plVar6 + 0x24) & 0xffffffbf;
    FUN_1405a1250(plVar6,1,1,0);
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
      uStack_28 = 0x17;
      uStack_20 = 0x1f;
      *puStack_38 = 0x6873616220756f59;
      puStack_38[1] = 0x6f6f642065687420;
      *(undefined4 *)(puStack_38 + 2) = 0x6f642072;
      *(undefined2 *)((longlong)puStack_38 + 0x14) = 0x6e77;
      *(undefined1 *)((longlong)puStack_38 + 0x16) = 0x21;
      *(undefined1 *)((longlong)puStack_38 + 0x17) = 0;
      FUN_1400e5250(0x142505cd0,&puStack_38,&uStack_88);
      if (0xf < uStack_20) {
        uVar9 = uStack_20 + 1;
        puVar7 = puStack_38;
        if (0xfff < uVar9) {
          uVar9 = uStack_20 + 0x28;
          puVar7 = (undefined8 *)puStack_38[-1];
          if (0x1f < (ulonglong)((longlong)puStack_38 + (-8 - (longlong)puVar7))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        func_0x0001415530d0(puVar7,uVar9);
      }
    }
    _DAT_14250a090 = _DAT_14250a090 | 5;
    FUN_14139ad00(_DAT_142407590);
  }
  FUN_1415530b0(uStack_18 ^ (ulonglong)auStack_b8);
  return;
}

