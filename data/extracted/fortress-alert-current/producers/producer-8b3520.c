/* PE:6aea05a1:02734000; RVA 0x8b3520..0x8b390a; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_8b3520(longlong param_1)

{
  ulonglong uVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  byte bVar5;
  undefined8 ****ppppuVar6;
  undefined8 *****pppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *****pppppuVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStack_f8 [32];
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined4 uStack_c2;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 ****ppppuStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  undefined8 ****ppppuStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_f8;
  uVar9 = 0;
  uVar13 = uVar9;
  if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(uVar9 + _DAT_142505ce8) + 0x2c) = 0;
      uVar12 = (int)uVar13 + 1;
      uVar9 = uVar9 + 8;
      uVar13 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
  }
  _DAT_14250a090 = _DAT_14250a090 | 5;
  FUN_140c7b1e0(*(undefined8 *)(param_1 + 0x20),CONCAT71((int7)((ulonglong)_DAT_142505ce8 >> 8),2));
  uStack_d0 = 1;
  uStack_d8 = 0xffffffff;
  FUN_1413412c0(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x20),0,0xffffffff);
  if (_DAT_1418be238 == 0) {
    bVar5 = DAT_1423b34ac & 0x70;
  }
  else {
    bVar5 = DAT_1423b34ac & 8;
  }
  if (bVar5 != 0) {
    uStack_60 = 0xf;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0xf;
    ppppuStack_58 = (undefined8 *****)0x0;
    uStack_68 = 0xd;
    ppppuStack_78 = (undefined8 *****)0x6b63617020756f59;
    uStack_70 = 0x2065687420;
    FUN_140c7d140(*(undefined8 *)(param_1 + 0x20),&ppppuStack_58,0,0xffffffff);
    pppppuVar7 = &ppppuStack_58;
    if (0xf < uStack_40) {
      pppppuVar7 = (undefined8 *****)ppppuStack_58;
    }
    FUN_140071040(&ppppuStack_78,pppppuVar7,uStack_48);
    FUN_140071040(&ppppuStack_78,&UNK_1416de9d0,7);
    FUN_141349e10(*(undefined8 *)(param_1 + 0x28),&ppppuStack_58);
    pppppuVar7 = &ppppuStack_58;
    if (0xf < uStack_40) {
      pppppuVar7 = (undefined8 *****)ppppuStack_58;
    }
    FUN_140071040(&ppppuStack_78,pppppuVar7,uStack_48);
    uVar13 = uStack_60;
    uVar9 = uStack_68;
    if (uStack_68 < uStack_60) {
      pppppuVar7 = &ppppuStack_78;
      if (0xf < uStack_60) {
        pppppuVar7 = (undefined8 *****)ppppuStack_78;
      }
      puVar2 = (undefined2 *)((longlong)pppppuVar7 + uStack_68);
      uStack_68 = uStack_68 + 1;
      *puVar2 = 0x2e;
    }
    else {
      if (uStack_68 == 0x7fffffffffffffff) {
        FUN_140066ec0();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar1 = uStack_68 + 1;
      uVar8 = uVar1 | 0xf;
      uVar10 = 0x7fffffffffffffff;
      if (((uVar8 < 0x8000000000000000) && (uStack_60 <= 0x7fffffffffffffff - (uStack_60 >> 1))) &&
         (uVar3 = (uStack_60 >> 1) + uStack_60, uVar10 = uVar8, uVar8 < uVar3)) {
        uVar10 = uVar3;
      }
      pppppuVar7 = (undefined8 *****)FUN_140071e00(uVar10 + 1);
      ppppuVar6 = ppppuStack_78;
      uStack_68 = uVar1;
      uStack_60 = uVar10;
      if (uVar13 < 0x10) {
        func_0x00014155454e(pppppuVar7,&ppppuStack_78,uVar9);
        *(undefined2 *)(uVar9 + (longlong)pppppuVar7) = 0x2e;
        ppppuStack_78 = pppppuVar7;
      }
      else {
        func_0x00014155454e(pppppuVar7,ppppuStack_78,uVar9);
        *(undefined2 *)(uVar9 + (longlong)pppppuVar7) = 0x2e;
        pppppuVar11 = (undefined8 *****)ppppuVar6;
        if (0xfff < uVar13 + 1) {
          pppppuVar11 = (undefined8 *****)ppppuVar6[-1];
          if (0x1f < (ulonglong)((longlong)ppppuVar6 + (-8 - (longlong)pppppuVar11))) {
            _invalid_parameter_noinfo_noreturn(pppppuVar11,uVar13 + 0x28);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x0001415530d0(pppppuVar11);
        ppppuStack_78 = pppppuVar7;
      }
    }
    uStack_c2 = 0x8ad08ad0;
    uStack_be = 0x8ad0;
    uStack_bc = 0;
    uStack_b8 = 0x8ad08ad0;
    uStack_b4 = 0x8ad0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0xffffffffffffffff;
    uStack_90 = 0xffffffff;
    uStack_8c = 0;
    uStack_88 = 0xffffffff;
    uStack_c8 = 0x600e3;
    uStack_c4 = 1;
    uStack_ac = 0;
    FUN_1400e5250(0x142505cd0,&ppppuStack_78,&uStack_c8);
    if (0xf < uStack_40) {
      uVar9 = uStack_40 + 1;
      pppppuVar7 = (undefined8 *****)ppppuStack_58;
      if (0xfff < uVar9) {
        uVar9 = uStack_40 + 0x28;
        pppppuVar7 = (undefined8 *****)ppppuStack_58[-1];
        if (0x1f < (ulonglong)((longlong)ppppuStack_58 + (-8 - (longlong)pppppuVar7))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      func_0x0001415530d0(pppppuVar7,uVar9);
    }
    uStack_48 = 0;
    uStack_40 = 0xf;
    ppppuStack_58 = (undefined8 ****)((ulonglong)ppppuStack_58 & 0xffffffffffffff00);
    if (0xf < uStack_60) {
      uVar9 = uStack_60 + 1;
      pppppuVar7 = (undefined8 *****)ppppuStack_78;
      if (0xfff < uVar9) {
        uVar9 = uStack_60 + 0x28;
        pppppuVar7 = (undefined8 *****)ppppuStack_78[-1];
        if (0x1f < (ulonglong)((longlong)ppppuStack_78 + (-8 - (longlong)pppppuVar7))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      func_0x0001415530d0(pppppuVar7,uVar9);
    }
  }
  FUN_1407fb1f0(&DAT_1418ca420);
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  *(undefined2 *)(_DAT_142407590 + 0xbe0) = 1;
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_f8);
  return;
}

