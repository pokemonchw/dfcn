/* PE:6aea05a1:02734000; RVA 0x8bed70..0x8bf595; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_8bed70(longlong param_1)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 ****ppppuVar8;
  short sVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined8 *****pppppuVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 *****pppppuVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined1 auStack_f8 [32];
  char acStack_d8 [16];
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
  longlong lStack_78;
  undefined8 ****ppppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 ****ppppuStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _DAT_1418be040 ^ (ulonglong)auStack_f8;
  DAT_1418caaa0 = 0;
  if ((*(longlong *)(param_1 + 0x30) != 0) && (*(longlong *)(param_1 + 0x28) != 0)) {
    uVar20 = 0;
    uVar16 = uVar20;
    uVar22 = uVar20;
    if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
      do {
        *(undefined4 *)(*(longlong *)(uVar16 + _DAT_142505ce8) + 0x2c) = 0;
        uVar21 = (int)uVar22 + 1;
        uVar16 = uVar16 + 8;
        uVar22 = (ulonglong)uVar21;
      } while ((ulonglong)(longlong)(int)uVar21 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3))
      ;
    }
    _DAT_14250a090 = _DAT_14250a090 | 5;
    lVar11 = FUN_141357e20(_DAT_142407590,*(undefined8 *)(param_1 + 0x28),0,acStack_d8);
    lStack_78 = lVar11;
    if (acStack_d8[0] == '\0') {
      if (_DAT_1418be238 == 0) {
        bVar5 = DAT_1423b34c8 & 0x70;
      }
      else {
        bVar5 = DAT_1423b34c8 & 8;
      }
      if (bVar5 != 0) {
        uStack_38 = 0xf;
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0xf;
        ppppuStack_70 = (undefined8 *****)0x0;
        uStack_40 = 10;
        ppppuStack_50 = (undefined8 *****)0x6967656220756f59;
        uStack_48 = 0x206e;
        bVar6 = false;
        if (((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
            (sVar9 = (**(code **)**(undefined8 **)(param_1 + 0x28))(), sVar9 != 0x18)) ||
           (bVar7 = true, *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0xe8) + 0x1cc) != 0
           )) {
          bVar7 = bVar6;
        }
        puVar15 = &UNK_1416d8c78;
        if (!bVar7) {
          puVar15 = &UNK_1416d8c58;
        }
        FUN_140071040(&ppppuStack_50,puVar15,7);
        FUN_140071040(&ppppuStack_50,&UNK_1416039f0,1);
        FUN_140c7d140(*(undefined8 *)(param_1 + 0x30),&ppppuStack_70,1);
        pppppuVar12 = &ppppuStack_70;
        if (0xf < uStack_58) {
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
        }
        FUN_140071040(&ppppuStack_50,pppppuVar12,uStack_60);
        FUN_140071040(&ppppuStack_50,&UNK_1416039f0,1);
        uStack_60 = 0;
        pppppuVar12 = &ppppuStack_70;
        if (0xf < uStack_58) {
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
        }
        *(undefined1 *)pppppuVar12 = 0;
        if (((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
            (sVar9 = (**(code **)**(undefined8 **)(param_1 + 0x28))(), sVar9 != 0x18)) ||
           (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0xe8) + 0x1cc) != 0)) {
          uVar20 = 1;
        }
        else {
          bVar6 = true;
        }
        puVar15 = &UNK_14165def8;
        if (!bVar6) {
          puVar15 = &UNK_1416d8c60;
        }
        FUN_140071040(&ppppuStack_50,puVar15,uVar20 * 2 + 2);
        FUN_140071040(&ppppuStack_50,&UNK_1416039f0,1);
        FUN_140c7d140(*(undefined8 *)(param_1 + 0x28),&ppppuStack_70,0,1);
        pppppuVar12 = &ppppuStack_70;
        if (0xf < uStack_58) {
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
        }
        FUN_140071040(&ppppuStack_50,pppppuVar12,uStack_60);
        FUN_140071040(&ppppuStack_50,&UNK_141603844,1);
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
        uStack_c8 = 0x600ea;
        uStack_c4 = 1;
        uStack_ac = 100;
        FUN_1400e5250(0x142505cd0,&ppppuStack_50,&uStack_c8);
        if (0xf < uStack_58) {
          uVar16 = uStack_58 + 1;
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
          if (0xfff < uVar16) {
            uVar16 = uStack_58 + 0x28;
            pppppuVar12 = (undefined8 *****)ppppuStack_70[-1];
            if ((undefined1 *)0x1f <
                (undefined1 *)((longlong)ppppuStack_70 + (-8 - (longlong)pppppuVar12))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x0001415530d0(pppppuVar12,uVar16);
        }
        uStack_60 = 0;
        uStack_58 = 0xf;
        ppppuStack_70 = (undefined8 ****)((ulonglong)ppppuStack_70 & 0xffffffffffffff00);
        FUN_140070e80(&ppppuStack_50);
      }
      puVar13 = (undefined4 *)FUN_140660420(_DAT_142407590);
      *puVar13 = 0x18;
      uVar10 = FUN_1406712f0(_DAT_142407590,*(undefined8 *)(param_1 + 0x28));
      puVar13[2] = uVar10;
      puVar13[3] = *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x1c);
      puVar13[4] = *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x1c);
      puVar13[5] = 1;
      puVar13[6] = 0xffffffff;
      *(undefined2 *)(puVar13 + 7) = *(undefined2 *)(param_1 + 0x10);
      *(undefined2 *)((longlong)puVar13 + 0x1e) = *(undefined2 *)(param_1 + 0x12);
      *(undefined2 *)(puVar13 + 8) = *(undefined2 *)(param_1 + 0x14);
      *(undefined2 *)((longlong)puVar13 + 0x22) = 0xffff;
      puVar13[9] = 0;
      _DAT_142666164 = _DAT_142666164 | 1;
    }
    else {
      if (_DAT_1418be238 == 0) {
        bVar5 = DAT_1423b34c8 & 0x70;
      }
      else {
        bVar5 = DAT_1423b34c8 & 8;
      }
      if (bVar5 != 0) {
        uStack_48 = 0;
        uStack_40 = 0;
        uStack_38 = 0xf;
        ppppuStack_50 = (undefined8 ****)0x0;
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0xf;
        ppppuStack_70 = (undefined8 *****)0x0;
        ppppuStack_50 = (undefined8 ****)FUN_140071e00(0x20);
        uStack_40 = 0x15;
        uStack_38 = 0x1f;
        *(undefined4 *)ppppuStack_50 = 0x20756f59;
        *(undefined4 *)((longlong)ppppuStack_50 + 4) = 0x70657270;
        *(undefined4 *)(ppppuStack_50 + 1) = 0x20657261;
        *(undefined4 *)((longlong)ppppuStack_50 + 0xc) = 0x73206f74;
        *(undefined4 *)(ppppuStack_50 + 2) = 0x746f6f68;
        *(undefined1 *)((longlong)ppppuStack_50 + 0x14) = 0x20;
        *(undefined1 *)((longlong)ppppuStack_50 + 0x15) = 0;
        FUN_140c7d140(lVar11,&ppppuStack_70,0,1);
        pppppuVar12 = &ppppuStack_70;
        if (0xf < uStack_58) {
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
        }
        FUN_140071040(&ppppuStack_50,pppppuVar12,uStack_60);
        FUN_140071040(&ppppuStack_50,&UNK_1416039f0,1);
        if (((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
            (sVar9 = (**(code **)**(undefined8 **)(param_1 + 0x28))(), sVar9 != 0x18)) ||
           (bVar6 = true, *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0xe8) + 0x1cc) != 0
           )) {
          bVar6 = false;
        }
        uVar19 = 9;
        if (!bVar6) {
          uVar19 = 2;
        }
        puVar15 = &UNK_1416dec30;
        if (!bVar6) {
          puVar15 = &UNK_14165def8;
        }
        FUN_140071040(&ppppuStack_50,puVar15,uVar19);
        FUN_140071040(&ppppuStack_50,&UNK_1416039f0,1);
        uStack_60 = 0;
        pppppuVar12 = &ppppuStack_70;
        if (0xf < uStack_58) {
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
        }
        *(undefined1 *)pppppuVar12 = 0;
        FUN_140c7d140(*(undefined8 *)(param_1 + 0x28),&ppppuStack_70,0,1);
        pppppuVar12 = &ppppuStack_70;
        if (0xf < uStack_58) {
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
        }
        FUN_140071040(&ppppuStack_50,pppppuVar12,uStack_60);
        uVar22 = uStack_38;
        uVar16 = uStack_40;
        if (uStack_40 < uStack_38) {
          pppppuVar12 = &ppppuStack_50;
          if (0xf < uStack_38) {
            pppppuVar12 = (undefined8 *****)ppppuStack_50;
          }
          puVar1 = (undefined2 *)((longlong)pppppuVar12 + uStack_40);
          uStack_40 = uStack_40 + 1;
          *puVar1 = 0x2e;
        }
        else {
          if (uStack_40 == 0x7fffffffffffffff) {
            FUN_140066ec0();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          uVar20 = uStack_40 + 1;
          uVar14 = uVar20 | 0xf;
          uVar17 = 0x7fffffffffffffff;
          if (((uVar14 < 0x8000000000000000) && (uStack_38 <= 0x7fffffffffffffff - (uStack_38 >> 1))
              ) && (uVar2 = uStack_38 + (uStack_38 >> 1), uVar17 = uVar14, uVar14 < uVar2)) {
            uVar17 = uVar2;
          }
          pppppuVar12 = (undefined8 *****)FUN_140071e00(uVar17 + 1);
          ppppuVar8 = ppppuStack_50;
          uStack_40 = uVar20;
          uStack_38 = uVar17;
          if (uVar22 < 0x10) {
            func_0x00014155454e(pppppuVar12,&ppppuStack_50,uVar16);
            *(undefined2 *)((longlong)pppppuVar12 + uVar16) = 0x2e;
            ppppuStack_50 = pppppuVar12;
          }
          else {
            func_0x00014155454e(pppppuVar12,ppppuStack_50,uVar16);
            *(undefined2 *)((longlong)pppppuVar12 + uVar16) = 0x2e;
            pppppuVar18 = (undefined8 *****)ppppuVar8;
            if (0xfff < uVar22 + 1) {
              pppppuVar18 = (undefined8 *****)ppppuVar8[-1];
              if (0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)pppppuVar18))) {
                _invalid_parameter_noinfo_noreturn(pppppuVar18,uVar22 + 0x28);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x0001415530d0(pppppuVar18);
            ppppuStack_50 = pppppuVar12;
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
        uStack_c8 = 0x600ea;
        uStack_c4 = 1;
        uStack_ac = 100;
        FUN_1400e5250(0x142505cd0,&ppppuStack_50,&uStack_c8);
        if (0xf < uStack_58) {
          uVar16 = uStack_58 + 1;
          pppppuVar12 = (undefined8 *****)ppppuStack_70;
          if (0xfff < uVar16) {
            uVar16 = uStack_58 + 0x28;
            pppppuVar12 = (undefined8 *****)ppppuStack_70[-1];
            if ((undefined1 *)0x1f <
                (undefined1 *)((longlong)ppppuStack_70 + (-8 - (longlong)pppppuVar12))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x0001415530d0(pppppuVar12,uVar16);
        }
        uStack_60 = 0;
        uStack_58 = 0xf;
        ppppuStack_70 = (undefined8 ****)((ulonglong)ppppuStack_70 & 0xffffffffffffff00);
        if (0xf < uStack_38) {
          uVar16 = uStack_38 + 1;
          pppppuVar12 = (undefined8 *****)ppppuStack_50;
          if (0xfff < uVar16) {
            uVar16 = uStack_38 + 0x28;
            pppppuVar12 = (undefined8 *****)ppppuStack_50[-1];
            if (0x1f < (ulonglong)((longlong)ppppuStack_50 + (-8 - (longlong)pppppuVar12))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x0001415530d0(pppppuVar12,uVar16);
        }
      }
      lVar11 = lStack_78;
      puVar13 = (undefined4 *)FUN_140660420(_DAT_142407590);
      *puVar13 = 0x19;
      puVar3 = *(undefined8 **)(param_1 + 0x28);
      uVar10 = 0;
      if ((puVar3 != (undefined8 *)0x0) && (sVar9 = (**(code **)*puVar3)(puVar3), sVar9 == 0x18)) {
        uVar10 = *(undefined4 *)(puVar3[0x1d] + 0x1dc);
      }
      puVar13[2] = uVar10;
      puVar13[3] = *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x1c);
      puVar13[4] = *(undefined4 *)(lVar11 + 0x1c);
      puVar13[5] = 0;
      puVar13[6] = 0xffffffff;
      *(undefined2 *)(puVar13 + 7) = *(undefined2 *)(param_1 + 0x10);
      *(undefined2 *)((longlong)puVar13 + 0x1e) = *(undefined2 *)(param_1 + 0x12);
      *(undefined2 *)(puVar13 + 8) = *(undefined2 *)(param_1 + 0x14);
      *(undefined2 *)((longlong)puVar13 + 0x22) = 0xffff;
      puVar13[9] = 0;
    }
  }
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_f8);
  return;
}

