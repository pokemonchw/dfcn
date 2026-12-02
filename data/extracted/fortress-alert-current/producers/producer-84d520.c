/* PE:6aea05a1:02734000; RVA 0x84d520..0x84db3d; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_84d520(longlong param_1)

{
  ulonglong uVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  longlong lVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  undefined8 ***pppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 ****ppppuVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined1 auStack_e8 [32];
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
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 ***pppuStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_e8;
  uVar11 = 0;
  uVar15 = uVar11;
  if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(uVar11 + _DAT_142505ce8) + 0x2c) = 0;
      uVar14 = (int)uVar15 + 1;
      uVar11 = uVar11 + 8;
      uVar15 = (ulonglong)uVar14;
    } while ((ulonglong)(longlong)(int)uVar14 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
  }
  lVar7 = _DAT_142407590;
  _DAT_14250a090 = _DAT_14250a090 | 5;
  cVar6 = func_0x00014133cae0(_DAT_142407590);
  if (((cVar6 == '\0') || (*(short *)(lVar7 + 0x814) == 0)) ||
     (FUN_14139e410(), (*(uint *)(lVar7 + 0x114) & 0x6000000) != 0)) {
    lVar7 = FUN_1400bb7d0(0x5b,*(longlong *)(_DAT_142407590 + 0xa98) + 0x218);
    if ((lVar7 != 0) && (0 < *(int *)(lVar7 + 4))) {
      if (_DAT_1418be238 == 0) {
        bVar5 = DAT_1423b34c8 & 0x70;
      }
      else {
        bVar5 = DAT_1423b34c8 & 8;
      }
      if (bVar5 != 0) {
        uStack_40 = 0xf;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0xf;
        pppuStack_78 = (undefined8 ****)0x0;
        uStack_48 = 9;
        pppuStack_58 = (undefined8 ****)0x6461657220756f59;
        uStack_50 = 0x20;
        FUN_140c7d140(*(undefined8 *)(param_1 + 0x10),&pppuStack_78,0,1);
        ppppuVar8 = &pppuStack_78;
        if (0xf < uStack_60) {
          ppppuVar8 = (undefined8 ****)pppuStack_78;
        }
        FUN_140071040(&pppuStack_58,ppppuVar8,uStack_68);
        uVar15 = uStack_40;
        uVar11 = uStack_48;
        if (uStack_48 < uStack_40) {
          ppppuVar8 = &pppuStack_58;
          if (0xf < uStack_40) {
            ppppuVar8 = (undefined8 ****)pppuStack_58;
          }
          puVar2 = (undefined2 *)((longlong)ppppuVar8 + uStack_48);
          uStack_48 = uStack_48 + 1;
          *puVar2 = 0x2e;
        }
        else {
          if (uStack_48 == 0x7fffffffffffffff) {
            FUN_140066ec0();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          uVar1 = uStack_48 + 1;
          uVar9 = uVar1 | 0xf;
          uVar12 = 0x7fffffffffffffff;
          if (((uVar9 < 0x8000000000000000) && (uStack_40 <= 0x7fffffffffffffff - (uStack_40 >> 1)))
             && (uVar3 = uStack_40 + (uStack_40 >> 1), uVar12 = uVar9, uVar9 < uVar3)) {
            uVar12 = uVar3;
          }
          ppppuVar8 = (undefined8 ****)FUN_140071e00(uVar12 + 1);
          pppuVar10 = pppuStack_58;
          uStack_48 = uVar1;
          uStack_40 = uVar12;
          if (uVar15 < 0x10) {
            func_0x00014155454e(ppppuVar8,&pppuStack_58,uVar11);
            *(undefined2 *)(uVar11 + (longlong)ppppuVar8) = 0x2e;
            pppuStack_58 = ppppuVar8;
          }
          else {
            func_0x00014155454e(ppppuVar8,pppuStack_58,uVar11);
            *(undefined2 *)(uVar11 + (longlong)ppppuVar8) = 0x2e;
            ppppuVar13 = (undefined8 ****)pppuVar10;
            if (0xfff < uVar15 + 1) {
              ppppuVar13 = (undefined8 ****)pppuVar10[-1];
              if (0x1f < (ulonglong)((longlong)pppuVar10 + (-8 - (longlong)ppppuVar13))) {
                _invalid_parameter_noinfo_noreturn(ppppuVar13,uVar15 + 0x28);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x0001415530d0(ppppuVar13);
            pppuStack_58 = ppppuVar8;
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
        uStack_c8 = 0x700ea;
        uStack_c4 = 1;
        uStack_ac = 100;
        FUN_1400e5250(0x142505cd0,&pppuStack_58,&uStack_c8);
        if (0xf < uStack_60) {
          uVar11 = uStack_60 + 1;
          ppppuVar8 = (undefined8 ****)pppuStack_78;
          if (0xfff < uVar11) {
            uVar11 = uStack_60 + 0x28;
            ppppuVar8 = (undefined8 ****)pppuStack_78[-1];
            if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar8))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x0001415530d0(ppppuVar8,uVar11);
        }
        uStack_68 = 0;
        uStack_60 = 0xf;
        pppuStack_78 = (undefined8 ***)((ulonglong)pppuStack_78 & 0xffffffffffffff00);
        if (0xf < uStack_40) {
          uVar11 = uStack_40 + 1;
          ppppuVar8 = (undefined8 ****)pppuStack_58;
          if (0xfff < uVar11) {
            uVar11 = uStack_40 + 0x28;
            ppppuVar8 = (undefined8 ****)pppuStack_58[-1];
            if (0x1f < (ulonglong)((longlong)pppuStack_58 + (-8 - (longlong)ppppuVar8))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x0001415530d0(ppppuVar8,uVar11);
        }
      }
      alert_producer_b5420(_DAT_142407590,*(undefined8 *)(param_1 + 0x10));
      FUN_14139ad00(_DAT_142407590);
      FUN_1407fb1f0(&DAT_1418ca420);
      if (_DAT_14266cf78 < 2) {
        _DAT_14266cf78 = 2;
      }
      goto LAB_14084db0a;
    }
    if (_DAT_1418be238 == 0) {
      bVar5 = DAT_1423b34c8 & 0x70;
    }
    else {
      bVar5 = DAT_1423b34c8 & 8;
    }
    if (bVar5 == 0) goto LAB_14084db0a;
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
    uStack_c8 = 0x400ea;
    uStack_c4 = 1;
    uStack_ac = 100;
    pppuStack_78 = (undefined8 ***)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    pppuStack_78 = (undefined8 ***)FUN_140071e00(0x20);
    uStack_68 = 0x10;
    uStack_60 = 0x1f;
    *pppuStack_78 = (undefined8 **)0x6e6e616320756f59;
    pppuStack_78[1] = (undefined8 **)0x2e6461657220746f;
    *(undefined1 *)(pppuStack_78 + 2) = 0;
    FUN_1400e5250(0x142505cd0,&pppuStack_78,&uStack_c8);
    if (uStack_60 < 0x10) goto LAB_14084db0a;
    uVar11 = uStack_60 + 1;
    pppuVar10 = pppuStack_78;
    if (0xfff < uVar11) {
      uVar11 = uStack_60 + 0x28;
      pppuVar10 = (undefined8 ***)pppuStack_78[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)pppuVar10))) {
        _invalid_parameter_noinfo_noreturn(pppuVar10,uVar11);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
  }
  else {
    if (_DAT_1418be238 == 0) {
      bVar5 = DAT_1423b34c8 & 0x70;
    }
    else {
      bVar5 = DAT_1423b34c8 & 8;
    }
    if (bVar5 == 0) goto LAB_14084db0a;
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
    uStack_c8 = 0x400ea;
    uStack_c4 = 1;
    uStack_ac = 100;
    uStack_68 = 0xf;
    uStack_60 = 0xf;
    pppuStack_78 = (undefined8 ***)0x6e6e616320756f59;
    uStack_70 = 0x2e65657320746f;
    FUN_1400e5250(0x142505cd0,&pppuStack_78,&uStack_c8);
    if (uStack_60 < 0x10) goto LAB_14084db0a;
    uVar11 = uStack_60 + 1;
    pppuVar10 = pppuStack_78;
    if (0xfff < uVar11) {
      uVar11 = uStack_60 + 0x28;
      pppuVar10 = (undefined8 ***)pppuStack_78[-1];
      if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)pppuStack_78[-1]))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
  }
  func_0x0001415530d0(pppuVar10,uVar11);
LAB_14084db0a:
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_e8);
  return;
}

