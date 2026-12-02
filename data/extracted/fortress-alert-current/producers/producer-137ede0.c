/* PE:6aea05a1:02734000; RVA 0x137ede0..0x137f164; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_137ede0
               (longlong param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
               undefined2 param_9,longlong param_10)

{
  code *pcVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined8 ****ppppuVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined1 auStack_118 [32];
  undefined2 uStack_f8;
  undefined2 uStack_f0;
  undefined1 uStack_e8;
  undefined1 uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined2 uStack_c2;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  ulonglong auStack_78 [4];
  undefined8 ***pppuStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_118;
  uStack_d0 = 0;
  uStack_d8 = 0x3c;
  uStack_e0 = 0;
  uStack_e8 = 0;
  uStack_f0 = param_9;
  uStack_f8 = param_8;
  FUN_140aa8e50(param_4,param_5,param_6,param_7);
  if (0x3b < _DAT_142153e80) {
    if (_DAT_1418be238 == 0) {
      bVar2 = DAT_1423b3328 & 0x70;
    }
    else {
      bVar2 = DAT_1423b3328 & 8;
    }
    if (bVar2 != 0) {
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0xf;
      pppuStack_58 = (undefined8 ****)0x0;
      uStack_f8 = CONCAT11(uStack_f8._1_1_,1);
      FUN_141346d40(param_1,&pppuStack_58,1,1);
      auStack_78[1] = 0;
      auStack_78[2] = 0;
      auStack_78[3] = 0xf;
      auStack_78[0] = 0;
      ppppuVar4 = &pppuStack_58;
      if (0xf < uStack_40) {
        ppppuVar4 = (undefined8 ****)pppuStack_58;
      }
      FUN_140070f00(auStack_78,ppppuVar4,uStack_48);
      if (*(longlong *)(param_10 + 0x108) == 0) {
        if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
          puVar5 = &UNK_1417a3400;
          uVar9 = 6;
        }
        else {
          puVar5 = &UNK_1417a33c8;
          uVar9 = 7;
        }
        FUN_140071040(auStack_78,puVar5,uVar9);
        puVar6 = (undefined8 *)&UNK_1417a33d0;
        uVar9 = 0x1d;
      }
      else {
        FUN_140071040(auStack_78,&UNK_1416039f0,1);
        if ((_DAT_1418be238 != 1) ||
           (puVar6 = (undefined8 *)(param_10 + 0xf8), param_1 != _DAT_142407590)) {
          puVar6 = (undefined8 *)(param_10 + 0x118);
        }
        uVar9 = puVar6[2];
        if (0xf < (ulonglong)puVar6[3]) {
          puVar6 = (undefined8 *)*puVar6;
        }
      }
      FUN_140071040(auStack_78,puVar6,uVar9);
      FUN_140071040(auStack_78,&DAT_1416096b8,1);
      uStack_bc = 0;
      uStack_b8 = 0x8ad08ad0;
      uStack_b4 = 0x8ad0;
      uStack_b0 = 0;
      uStack_a0 = 0;
      uStack_98 = 0xffffffffffffffff;
      uStack_90 = 0xffffffff;
      uStack_8c = 0;
      uStack_88 = 0xffffffff;
      uStack_c8 = 0x40082;
      uStack_c4 = 1;
      uStack_ac = 2000;
      uStack_c2 = *(undefined2 *)(param_1 + 0xa8);
      uStack_c0 = *(undefined2 *)(param_1 + 0xaa);
      uStack_be = *(undefined2 *)(param_1 + 0xac);
      lStack_a8 = param_1;
      FUN_1400e5250(0x142505cd0,auStack_78,&uStack_c8);
      if (0xf < auStack_78[3]) {
        uVar7 = auStack_78[3] + 1;
        uVar8 = auStack_78[0];
        if (0xfff < uVar7) {
          uVar7 = auStack_78[3] + 0x28;
          uVar8 = *(ulonglong *)(auStack_78[0] - 8);
          if (0x1f < (auStack_78[0] - uVar8) - 8) {
            _invalid_parameter_noinfo_noreturn();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        func_0x0001415530d0(uVar8,uVar7);
      }
      auStack_78[2] = 0;
      auStack_78[3] = 0xf;
      auStack_78[0] = auStack_78[0] & 0xffffffffffffff00;
      if (0xf < uStack_40) {
        uVar8 = uStack_40 + 1;
        if (0xfff < uVar8) {
          uVar8 = uStack_40 + 0x28;
          if (0x1f < (ulonglong)((longlong)pppuStack_58 + (-8 - (longlong)pppuStack_58[-1]))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        func_0x0001415530d0(0,uVar8);
      }
    }
    puVar3 = (undefined2 *)FUN_140a6d290(0x14250ed28,_DAT_141bd5a8c,_DAT_141bd5a8e,_DAT_141bd5a90);
    *puVar3 = 8;
    puVar3[1] = param_2;
    *(undefined4 *)(puVar3 + 2) = param_3;
    puVar3[4] = 100;
    puVar3[5] = _DAT_141bd5a8c;
    puVar3[6] = _DAT_141bd5a8e;
    puVar3[7] = _DAT_141bd5a90;
    puVar3[8] = _DAT_141bd5d44;
    puVar3[9] = _DAT_141bd5d46;
    puVar3[10] = _DAT_141bd5d48;
    alert_producer_ac26d0(puVar3);
  }
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_118);
  return;
}

