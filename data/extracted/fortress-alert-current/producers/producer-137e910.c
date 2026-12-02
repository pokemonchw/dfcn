/* PE:6aea05a1:02734000; RVA 0x137e910..0x137edd6; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_137e910
               (longlong param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,longlong param_8)

{
  longlong lVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  undefined8 *****pppppuVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  uint uVar16;
  undefined2 uVar17;
  undefined1 auStack_148 [32];
  undefined2 uStack_128;
  undefined2 uStack_120;
  undefined1 uStack_118;
  undefined1 uStack_110;
  undefined4 uStack_108;
  undefined1 uStack_100;
  uint uStack_f8;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined2 uStack_e2;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  ulonglong auStack_98 [4];
  undefined8 ****ppppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_148;
  uStack_100 = 0;
  uStack_108 = 0x3c;
  uStack_110 = 0;
  uStack_118 = 0;
  uStack_120 = param_7;
  uStack_128 = param_6;
  FUN_140aa8e50(param_2,param_3,param_4,param_5);
  if (0x3b < _DAT_142153e80) {
    uVar12 = 0;
    if (_DAT_1418be238 == 0) {
      bVar3 = DAT_1423b3324 & 0x70;
    }
    else {
      bVar3 = DAT_1423b3324 & 8;
    }
    if (bVar3 != 0) {
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0xf;
      ppppuStack_78 = (undefined8 *****)0x0;
      uStack_128 = CONCAT11(uStack_128._1_1_,1);
      FUN_141346d40(param_1,&ppppuStack_78,1,1);
      auStack_98[1] = 0;
      auStack_98[2] = 0;
      auStack_98[3] = 0xf;
      auStack_98[0] = 0;
      pppppuVar7 = &ppppuStack_78;
      if (0xf < uStack_60) {
        pppppuVar7 = (undefined8 *****)ppppuStack_78;
      }
      FUN_140070f00(auStack_98,pppppuVar7,uStack_68);
      if (*(longlong *)(param_8 + 0x108) == 0) {
        if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
          puVar8 = &UNK_1417a3e98;
          uVar13 = 8;
        }
        else {
          puVar8 = &UNK_1417a3ea8;
          uVar13 = 9;
        }
        FUN_140071040(auStack_98,puVar8,uVar13);
        puVar9 = (undefined8 *)&UNK_141700170;
        uVar13 = 5;
      }
      else {
        FUN_140071040(auStack_98,&UNK_1416039f0,1);
        if ((_DAT_1418be238 != 1) ||
           (puVar9 = (undefined8 *)(param_8 + 0xf8), param_1 != _DAT_142407590)) {
          puVar9 = (undefined8 *)(param_8 + 0x118);
        }
        uVar13 = puVar9[2];
        if (0xf < (ulonglong)puVar9[3]) {
          puVar9 = (undefined8 *)*puVar9;
        }
      }
      FUN_140071040(auStack_98,puVar9,uVar13);
      FUN_140071040(auStack_98,&DAT_1416096b8,1);
      uStack_dc = 0;
      uStack_d8 = 0x8ad08ad0;
      uStack_d4 = 0x8ad0;
      uStack_d0 = 0;
      uStack_c0 = 0;
      uStack_b8 = 0xffffffffffffffff;
      uStack_b0 = 0xffffffff;
      uStack_ac = 0;
      uStack_a8 = 0xffffffff;
      uStack_e8 = 0x40081;
      uStack_e4 = 1;
      uStack_cc = 2000;
      uStack_e2 = *(undefined2 *)(param_1 + 0xa8);
      uStack_e0 = *(undefined2 *)(param_1 + 0xaa);
      uStack_de = *(undefined2 *)(param_1 + 0xac);
      lStack_c8 = param_1;
      FUN_1400e5250(0x142505cd0,auStack_98,&uStack_e8);
      if (0xf < auStack_98[3]) {
        uVar10 = auStack_98[3] + 1;
        uVar5 = auStack_98[0];
        if (0xfff < uVar10) {
          uVar10 = auStack_98[3] + 0x28;
          uVar5 = *(ulonglong *)(auStack_98[0] - 8);
          if (0x1f < (auStack_98[0] - uVar5) - 8) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x0001415530d0(uVar5,uVar10);
      }
      auStack_98[2] = 0;
      auStack_98[3] = 0xf;
      auStack_98[0] = auStack_98[0] & 0xffffffffffffff00;
      if (0xf < uStack_60) {
        uVar5 = uStack_60 + 1;
        if ((0xfff < uVar5) &&
           (uVar5 = uStack_60 + 0x28,
           0x1f < (ulonglong)((longlong)ppppuStack_78 + (-8 - (longlong)ppppuStack_78[-1])))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        func_0x0001415530d0(0,uVar5);
      }
    }
    uVar17 = _DAT_141bd5a90;
    uVar14 = _DAT_141bd5a8e;
    uVar15 = _DAT_141bd5a8c;
    uStack_f8 = uStack_f8 & 0xffffff00;
    uVar5 = func_0x000140069640(&DAT_1423f3970,_DAT_141bd5a8c,_DAT_141bd5a8e,_DAT_141bd5a90);
    if ((((uVar5 & 8) != 0) ||
        (uVar5 = func_0x000140069640(&DAT_1423f3970,uVar15,uVar14), (uVar5 & 0x10) != 0)) &&
       (lVar11 = _DAT_142407548, uVar5 = uVar12, _DAT_142407550 - _DAT_142407548 >> 3 != 0)) {
      do {
        lVar1 = *(longlong *)(uVar12 + lVar11);
        if ((((*(uint *)(lVar1 + 0x110) & 0x2010002) == 0) &&
            (cVar4 = FUN_1413611d0(lVar1), cVar4 != '\x02')) &&
           (cVar4 = FUN_14014f0c0(lVar1,uVar15,uVar14,uVar17), lVar11 = _DAT_142407548,
           uVar17 = _DAT_141bd5a90, uVar14 = _DAT_141bd5a8e, uVar15 = _DAT_141bd5a8c, cVar4 != '\0')
           ) {
          cVar4 = alert_producer_137d9f0(*(undefined8 *)(uVar12 + _DAT_142407548),5,0);
          lVar11 = _DAT_142407548;
          uStack_f8 = uStack_f8 & 0xff;
          uVar17 = _DAT_141bd5a90;
          uVar14 = _DAT_141bd5a8e;
          uVar15 = _DAT_141bd5a8c;
          if (cVar4 != '\0') {
            uStack_f8 = 1;
          }
        }
        uVar16 = (int)uVar5 + 1;
        uVar12 = uVar12 + 8;
        uVar5 = (ulonglong)uVar16;
      } while ((ulonglong)(longlong)(int)uVar16 < (ulonglong)(_DAT_142407550 - lVar11 >> 3));
      if ((char)uStack_f8 != '\0') goto LAB_14137edb6;
    }
    puVar6 = (undefined2 *)FUN_140a6d290(0x14250ed28,uVar15,uVar14,uVar17);
    *puVar6 = 7;
    puVar6[4] = 100;
    puVar6[5] = _DAT_141bd5a8c;
    puVar6[6] = _DAT_141bd5a8e;
    puVar6[7] = _DAT_141bd5a90;
    puVar6[8] = _DAT_141bd5d44;
    puVar6[9] = _DAT_141bd5d46;
    puVar6[10] = _DAT_141bd5d48;
    alert_producer_ac1400(puVar6);
  }
LAB_14137edb6:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_148);
  return;
}

