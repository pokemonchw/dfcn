/* PE:6aea05a1:02734000; RVA 0x85ebc0..0x85eef2; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_85ebc0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  code *pcVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int iVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined1 auStack_d8 [32];
  undefined4 uStack_b8;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a2;
  undefined2 uStack_9e;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_d8;
  iVar17 = *(int *)(param_1 + 0x20);
  lVar14 = _DAT_142410398 - _DAT_142410390 >> 3;
  if ((lVar14 != 0) && (iVar17 != -1)) {
    iVar10 = 0;
    iVar13 = (int)lVar14 + -1;
    if (-1 < iVar13) {
      do {
        iVar6 = iVar10 + iVar13 >> 1;
        lVar14 = *(longlong *)(_DAT_142410390 + (longlong)iVar6 * 8);
        iVar1 = *(int *)(lVar14 + 0x50);
        if (iVar1 == iVar17) goto LAB_14085ec56;
        if (iVar1 < iVar17) {
          iVar10 = iVar6 + 1;
        }
        iVar6 = iVar6 + -1;
        if (iVar1 <= iVar17) {
          iVar6 = iVar13;
        }
        iVar13 = iVar6;
      } while (iVar10 <= iVar13);
    }
  }
  lVar14 = 0;
LAB_14085ec56:
  uVar11 = 0;
  uStack_b8 = 0;
  plVar7 = (longlong *)func_0x00014155485e(lVar14,0,0x1418d2210,0x1418e91a0);
  FUN_1408778e0(&DAT_1418ca3b0,0);
  if (plVar7 != (longlong *)0x0) {
    uVar16 = uVar11;
    if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
      do {
        *(undefined4 *)(*(longlong *)(uVar11 + _DAT_142505ce8) + 0x2c) = 0;
        uVar15 = (int)uVar16 + 1;
        uVar11 = uVar11 + 8;
        uVar16 = (ulonglong)uVar15;
      } while ((ulonglong)(longlong)(int)uVar15 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3))
      ;
    }
    if ((int)plVar7[0x21] != -1) {
      (**(code **)(*plVar7 + 0x20))(plVar7);
    }
    *(uint *)((longlong)plVar7 + 0x24) = *(uint *)((longlong)plVar7 + 0x24) & 0xffffffbf;
    iVar17 = *(int *)((longlong)plVar7 + 0x114);
    uVar18 = (undefined4)plVar7[0x23];
    if (iVar17 == -1) {
      plVar2 = (longlong *)plVar7[0x15];
      for (plVar12 = (longlong *)plVar7[0x14]; plVar12 < plVar2; plVar12 = plVar12 + 1) {
        lVar14 = *plVar12;
        if ((((*(int *)(lVar14 + 0x114) != -1) &&
             (lVar8 = FUN_14007f150(_DAT_14250dfd8), lVar8 != 0)) &&
            (iVar10 = *(int *)(lVar14 + 0x118), iVar10 != -1)) &&
           ((puVar9 = (undefined8 *)FUN_140071530(iVar10,lVar8 + 0x2b0), puVar9 != (undefined8 *)0x0
            && (sVar5 = (**(code **)*puVar9)(puVar9), sVar5 == 2)))) {
          iVar17 = *(int *)(*plVar12 + 0x114);
          uVar18 = *(undefined4 *)(*plVar12 + 0x118);
          break;
        }
      }
    }
    FUN_1405a1250(plVar7,0,0,0);
    if (_DAT_1418be238 == 0) {
      bVar4 = DAT_1423b34c4 & 0x70;
    }
    else {
      bVar4 = DAT_1423b34c4 & 8;
    }
    if (bVar4 != 0) {
      uStack_a2 = 0x8ad08ad0;
      uStack_9e = 0x8ad0;
      uStack_9c = 0;
      uStack_98 = 0x8ad08ad0;
      uStack_94 = 0x8ad0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      uStack_78 = 0xffffffffffffffff;
      uStack_70 = 0xffffffff;
      uStack_6c = 0;
      uStack_68 = 0xffffffff;
      uStack_a8 = 0x100e9;
      uStack_a4 = 1;
      uStack_8c = 0;
      puStack_58 = (undefined8 *)0x0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      puStack_58 = (undefined8 *)FUN_140071e00(0x20);
      uStack_48 = 0x16;
      uStack_40 = 0x1f;
      *puStack_58 = 0x70706f7420756f59;
      puStack_58[1] = 0x732065687420656c;
      *(undefined4 *)(puStack_58 + 2) = 0x75746174;
      *(undefined2 *)((longlong)puStack_58 + 0x14) = 0x2165;
      *(undefined1 *)((longlong)puStack_58 + 0x16) = 0;
      FUN_1400e5250(0x142505cd0,&puStack_58,&uStack_a8);
      if (0xf < uStack_40) {
        uVar11 = uStack_40 + 1;
        puVar9 = puStack_58;
        if (0xfff < uVar11) {
          uVar11 = uStack_40 + 0x28;
          puVar9 = (undefined8 *)puStack_58[-1];
          if (0x1f < (ulonglong)((longlong)puStack_58 + (-8 - (longlong)puVar9))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        func_0x0001415530d0(puVar9,uVar11);
      }
    }
    alert_producer_de4390(_DAT_142407590,iVar17,uVar18);
    _DAT_14250a090 = _DAT_14250a090 | 5;
    FUN_14139ad00(_DAT_142407590);
  }
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_d8);
  return;
}

