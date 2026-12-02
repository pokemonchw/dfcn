/* PE:6aea05a1:02734000; RVA 0x8be130..0x8bebf3; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_8be130(longlong param_1)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  code *pcVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  undefined8 ****ppppuVar10;
  short sVar11;
  int iVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined8 *****pppppuVar15;
  undefined4 *puVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined *puVar20;
  ulonglong uVar21;
  undefined8 *****pppppuVar22;
  ulonglong uVar23;
  int iVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  uint uVar27;
  undefined1 auStack_128 [32];
  undefined1 uStack_108;
  char acStack_f8 [16];
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e2;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  longlong lStack_98;
  undefined8 ****ppppuStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  undefined8 ****ppppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 ****ppppuStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _DAT_1418be040 ^ (ulonglong)auStack_128;
  iVar3 = *(int *)(param_1 + 0x24);
  iVar24 = (int)(_DAT_142407538 - _DAT_142407530 >> 3);
  if ((iVar24 != 0) && (iVar3 != -1)) {
    uVar26 = 0;
    iVar24 = iVar24 + -1;
    uVar19 = uVar26;
    uVar23 = uVar26;
    if (-1 < iVar24) {
      do {
        iVar17 = (int)uVar19 + iVar24 >> 1;
        uVar23 = *(ulonglong *)(_DAT_142407530 + (longlong)iVar17 * 8);
        iVar4 = *(int *)(uVar23 + 0x130);
        if (iVar4 == iVar3) break;
        iVar12 = iVar17 + -1;
        if (iVar4 < iVar3) {
          uVar19 = (ulonglong)(iVar17 + 1);
          iVar12 = iVar24;
        }
        uVar23 = uVar26;
        iVar24 = iVar12;
      } while ((int)uVar19 <= iVar12);
    }
    if (((uVar23 != 0) && (*(longlong *)(param_1 + 0x30) != 0)) &&
       (*(longlong *)(param_1 + 0x28) != 0)) {
      if (*(char *)(param_1 + 0x38) != '\0') {
        uStack_108 = 1;
        FUN_14066cd50(&DAT_142662f68,_DAT_142407590,uVar23);
        if (0 < _DAT_142662fb8) {
          if (DAT_1418caaa0 == '\0') {
            DAT_1418caaa0 = 0;
            DAT_1418caaa8 = 0;
            DAT_1418caac8 = 0;
            _DAT_1418caab0 = 0;
            _DAT_1418caac0 = 0;
            FUN_1407fb2a0(&DAT_1418caaa0);
            DAT_1418caae8 = 0;
            _DAT_1418caaf0 = 0;
            DAT_1418caafd = 0;
            DAT_1418caaa0 = '\x01';
            DAT_1418caaa8 = 1;
            _DAT_1418caab0 = *(undefined8 *)(param_1 + 0x28);
            _DAT_1418caab8 = *(undefined8 *)(param_1 + 0x30);
            _DAT_1418caaa2 = *(undefined2 *)(_DAT_142407590 + 0xa8);
            _DAT_1418caaa4 = *(undefined2 *)(_DAT_142407590 + 0xaa);
            _DAT_1418caaa6 = *(undefined2 *)(_DAT_142407590 + 0xac);
            func_0x0001408b5120(&DAT_1418caaa0);
            DAT_1418caafd = 1;
          }
          DAT_1418caae8 = 1;
          _DAT_1418caaf8 = 0;
          DAT_1418caafc = 0;
          _DAT_1418caaf0 = uVar23;
          goto LAB_1408bebc0;
        }
      }
      uVar19 = uVar26;
      uVar21 = uVar26;
      if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
        do {
          *(undefined4 *)(*(longlong *)(_DAT_142505ce8 + uVar19) + 0x2c) = 0;
          uVar27 = (int)uVar21 + 1;
          uVar19 = uVar19 + 8;
          uVar21 = (ulonglong)uVar27;
        } while ((ulonglong)(longlong)(int)uVar27 <
                 (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
      }
      _DAT_14250a090 = _DAT_14250a090 | 5;
      DAT_1418caaa0 = '\0';
      lVar14 = FUN_141357e20(_DAT_142407590,*(undefined8 *)(param_1 + 0x28),0,acStack_f8);
      lStack_98 = lVar14;
      if (acStack_f8[0] == '\0') {
        if (_DAT_1418be238 == 0) {
          bVar7 = DAT_1423b34c8 & 0x70;
        }
        else {
          bVar7 = DAT_1423b34c8 & 8;
        }
        if (bVar7 != 0) {
          uStack_78 = 0xf;
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_58 = 0xf;
          ppppuStack_70 = (undefined8 *****)0x0;
          uStack_80 = 10;
          ppppuStack_90 = (undefined8 *****)0x6967656220756f59;
          uStack_88 = 0x206e;
          bVar8 = false;
          if (((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
              (sVar11 = (**(code **)**(undefined8 **)(param_1 + 0x28))(), sVar11 != 0x18)) ||
             (bVar9 = true,
             *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0xe8) + 0x1cc) != 0)) {
            bVar9 = bVar8;
          }
          puVar20 = &UNK_1416d8c78;
          if (!bVar9) {
            puVar20 = &UNK_1416d8c58;
          }
          FUN_140071040(&ppppuStack_90,puVar20,7);
          FUN_140071040(&ppppuStack_90,&UNK_1416039f0,1);
          FUN_140c7d140(*(undefined8 *)(param_1 + 0x30),&ppppuStack_70,1);
          pppppuVar15 = &ppppuStack_70;
          if (0xf < uStack_58) {
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
          }
          FUN_140071040(&ppppuStack_90,pppppuVar15,uStack_60);
          FUN_140071040(&ppppuStack_90,&UNK_1416039f0,1);
          uStack_60 = 0;
          pppppuVar15 = &ppppuStack_70;
          if (0xf < uStack_58) {
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
          }
          *(undefined1 *)pppppuVar15 = 0;
          if (((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
              (sVar11 = (**(code **)**(undefined8 **)(param_1 + 0x28))(), sVar11 != 0x18)) ||
             (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0xe8) + 0x1cc) != 0)) {
            uVar26 = 1;
          }
          else {
            bVar8 = true;
          }
          puVar20 = &UNK_14165def8;
          if (!bVar8) {
            puVar20 = &UNK_1416d8c60;
          }
          FUN_140071040(&ppppuStack_90,puVar20,uVar26 * 2 + 2);
          FUN_140071040(&ppppuStack_90,&UNK_1416039f0,1);
          FUN_140c7d140(*(undefined8 *)(param_1 + 0x28),&ppppuStack_70,0,1);
          pppppuVar15 = &ppppuStack_70;
          if (0xf < uStack_58) {
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
          }
          FUN_140071040(&ppppuStack_90,pppppuVar15,uStack_60);
          FUN_140071040(&ppppuStack_90,&UNK_1416dea50,0x1d);
          uStack_48 = 0;
          uStack_40 = 0;
          uStack_38 = 0xf;
          ppppuStack_50 = (undefined8 *****)0x0;
          FUN_141348290(uVar23,&ppppuStack_50,1);
          pppppuVar15 = &ppppuStack_50;
          if (0xf < uStack_38) {
            pppppuVar15 = (undefined8 *****)ppppuStack_50;
          }
          FUN_140071040(&ppppuStack_90,pppppuVar15,uStack_40);
          FUN_140070e80(&ppppuStack_50);
          FUN_140071040(&ppppuStack_90,&UNK_141603844,1);
          uStack_e2 = 0x8ad08ad0;
          uStack_de = 0x8ad0;
          uStack_dc = 0;
          uStack_d8 = 0x8ad08ad0;
          uStack_d4 = 0x8ad0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          uStack_c0 = 0;
          uStack_b8 = 0xffffffffffffffff;
          uStack_b0 = 0xffffffff;
          uStack_ac = 0;
          uStack_a8 = 0xffffffff;
          uStack_e8 = 0x600ea;
          uStack_e4 = 1;
          uStack_cc = 100;
          FUN_1400e5250(0x142505cd0,&ppppuStack_90,&uStack_e8);
          if (0xf < uStack_58) {
            uVar19 = uStack_58 + 1;
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
            if (0xfff < uVar19) {
              uVar19 = uStack_58 + 0x28;
              pppppuVar15 = (undefined8 *****)ppppuStack_70[-1];
              if ((undefined1 *)0x1f <
                  (undefined1 *)((longlong)ppppuStack_70 + (-8 - (longlong)pppppuVar15))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
            }
            func_0x0001415530d0(pppppuVar15,uVar19);
          }
          uStack_60 = 0;
          uStack_58 = 0xf;
          ppppuStack_70 = (undefined8 ****)((ulonglong)ppppuStack_70 & 0xffffffffffffff00);
          FUN_140070e80(&ppppuStack_90);
        }
        puVar16 = (undefined4 *)FUN_140660420(_DAT_142407590);
        *puVar16 = 0x18;
        uVar13 = FUN_1406712f0(_DAT_142407590,*(undefined8 *)(param_1 + 0x28));
        puVar16[2] = uVar13;
        puVar16[3] = *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x1c);
        puVar16[4] = *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x1c);
        puVar16[5] = 1;
        puVar16[6] = *(undefined4 *)(uVar23 + 0x130);
        *(undefined2 *)(puVar16 + 7) = *(undefined2 *)(uVar23 + 0xa8);
        *(undefined2 *)((longlong)puVar16 + 0x1e) = *(undefined2 *)(uVar23 + 0xaa);
        *(undefined2 *)(puVar16 + 8) = *(undefined2 *)(uVar23 + 0xac);
        *(undefined2 *)((longlong)puVar16 + 0x22) = 0xffff;
        puVar16[9] = 0;
        _DAT_142666164 = _DAT_142666164 | 1;
      }
      else {
        if (_DAT_1418be238 == 0) {
          bVar7 = DAT_1423b34c8 & 0x70;
        }
        else {
          bVar7 = DAT_1423b34c8 & 8;
        }
        if (bVar7 != 0) {
          uStack_88 = 0;
          uStack_80 = 0;
          uStack_78 = 0xf;
          ppppuStack_90 = (undefined8 ****)0x0;
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_58 = 0xf;
          ppppuStack_70 = (undefined8 *****)0x0;
          ppppuStack_90 = (undefined8 ****)FUN_140071e00(0x20);
          uStack_80 = 0x15;
          uStack_78 = 0x1f;
          *ppppuStack_90 = (undefined8 ****)0x7065727020756f59;
          ppppuStack_90[1] = (undefined8 ****)0x73206f7420657261;
          *(undefined4 *)(ppppuStack_90 + 2) = 0x746f6f68;
          *(undefined1 *)((longlong)ppppuStack_90 + 0x14) = 0x20;
          *(undefined1 *)((longlong)ppppuStack_90 + 0x15) = 0;
          uStack_48 = 0;
          uStack_40 = 0;
          uStack_38 = 0xf;
          ppppuStack_50 = (undefined8 *****)0x0;
          FUN_141348290(uVar23,&ppppuStack_50,1);
          pppppuVar15 = &ppppuStack_50;
          if (0xf < uStack_38) {
            pppppuVar15 = (undefined8 *****)ppppuStack_50;
          }
          FUN_140071040(&ppppuStack_90,pppppuVar15,uStack_40);
          if (0xf < uStack_38) {
            uVar19 = uStack_38 + 1;
            pppppuVar15 = (undefined8 *****)ppppuStack_50;
            if (0xfff < uVar19) {
              uVar19 = uStack_38 + 0x28;
              pppppuVar15 = (undefined8 *****)ppppuStack_50[-1];
              if (0x1f < (ulonglong)((longlong)ppppuStack_50 + (-8 - (longlong)pppppuVar15))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
            }
            func_0x0001415530d0(pppppuVar15,uVar19);
          }
          FUN_140071040(&ppppuStack_90,&UNK_141609848,6);
          FUN_140c7d140(lVar14,&ppppuStack_70,0,1);
          pppppuVar15 = &ppppuStack_70;
          if (0xf < uStack_58) {
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
          }
          FUN_140071040(&ppppuStack_90,pppppuVar15,uStack_60);
          FUN_140071040(&ppppuStack_90,&UNK_1416039f0,1);
          if (((*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) ||
              (sVar11 = (**(code **)**(undefined8 **)(param_1 + 0x28))(), sVar11 != 0x18)) ||
             (bVar8 = true,
             *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0xe8) + 0x1cc) != 0)) {
            bVar8 = false;
          }
          uVar25 = 9;
          if (!bVar8) {
            uVar25 = 2;
          }
          puVar20 = &UNK_1416dec30;
          if (!bVar8) {
            puVar20 = &UNK_14165def8;
          }
          FUN_140071040(&ppppuStack_90,puVar20,uVar25);
          FUN_140071040(&ppppuStack_90,&UNK_1416039f0,1);
          uStack_60 = 0;
          pppppuVar15 = &ppppuStack_70;
          if (0xf < uStack_58) {
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
          }
          *(undefined1 *)pppppuVar15 = 0;
          FUN_140c7d140(*(undefined8 *)(param_1 + 0x28),&ppppuStack_70,0,1);
          pppppuVar15 = &ppppuStack_70;
          if (0xf < uStack_58) {
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
          }
          FUN_140071040(&ppppuStack_90,pppppuVar15,uStack_60);
          uVar26 = uStack_78;
          uVar19 = uStack_80;
          if (uStack_80 < uStack_78) {
            pppppuVar15 = &ppppuStack_90;
            if (0xf < uStack_78) {
              pppppuVar15 = (undefined8 *****)ppppuStack_90;
            }
            puVar1 = (undefined2 *)((longlong)pppppuVar15 + uStack_80);
            uStack_80 = uStack_80 + 1;
            *puVar1 = 0x2e;
          }
          else {
            if (uStack_80 == 0x7fffffffffffffff) {
              FUN_140066ec0();
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            uVar18 = uStack_80 + 1 | 0xf;
            uVar21 = 0x7fffffffffffffff;
            if (((uVar18 < 0x8000000000000000) &&
                (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1))) &&
               (uVar2 = uStack_78 + (uStack_78 >> 1), uVar21 = uVar18, uVar18 < uVar2)) {
              uVar21 = uVar2;
            }
            pppppuVar15 = (undefined8 *****)FUN_140071e00(uVar21 + 1);
            ppppuVar10 = ppppuStack_90;
            uStack_80 = uVar19 + 1;
            uStack_78 = uVar21;
            if (uVar26 < 0x10) {
              func_0x00014155454e(pppppuVar15,&ppppuStack_90,uVar19);
              *(undefined2 *)(uVar19 + (longlong)pppppuVar15) = 0x2e;
              ppppuStack_90 = pppppuVar15;
            }
            else {
              func_0x00014155454e(pppppuVar15,ppppuStack_90,uVar19);
              *(undefined2 *)(uVar19 + (longlong)pppppuVar15) = 0x2e;
              pppppuVar22 = (undefined8 *****)ppppuVar10;
              if (0xfff < uVar26 + 1) {
                pppppuVar22 = (undefined8 *****)ppppuVar10[-1];
                if (0x1f < (ulonglong)((longlong)ppppuVar10 + (-8 - (longlong)pppppuVar22))) {
                  _invalid_parameter_noinfo_noreturn(pppppuVar22,uVar26 + 0x28);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
              }
              func_0x0001415530d0(pppppuVar22);
              ppppuStack_90 = pppppuVar15;
            }
          }
          uStack_e2 = 0x8ad08ad0;
          uStack_de = 0x8ad0;
          uStack_dc = 0;
          uStack_d8 = 0x8ad08ad0;
          uStack_d4 = 0x8ad0;
          uStack_d0 = 0;
          uStack_c8 = 0;
          uStack_c0 = 0;
          uStack_b8 = 0xffffffffffffffff;
          uStack_b0 = 0xffffffff;
          uStack_ac = 0;
          uStack_a8 = 0xffffffff;
          uStack_e8 = 0x600ea;
          uStack_e4 = 1;
          uStack_cc = 100;
          FUN_1400e5250(0x142505cd0,&ppppuStack_90,&uStack_e8);
          if (0xf < uStack_58) {
            uVar19 = uStack_58 + 1;
            pppppuVar15 = (undefined8 *****)ppppuStack_70;
            if (0xfff < uVar19) {
              uVar19 = uStack_58 + 0x28;
              pppppuVar15 = (undefined8 *****)ppppuStack_70[-1];
              if ((undefined1 *)0x1f <
                  (undefined1 *)((longlong)ppppuStack_70 + (-8 - (longlong)pppppuVar15))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
            }
            func_0x0001415530d0(pppppuVar15,uVar19);
          }
          uStack_60 = 0;
          uStack_58 = 0xf;
          ppppuStack_70 = (undefined8 ****)((ulonglong)ppppuStack_70 & 0xffffffffffffff00);
          if (0xf < uStack_78) {
            uVar19 = uStack_78 + 1;
            pppppuVar15 = (undefined8 *****)ppppuStack_90;
            if (0xfff < uVar19) {
              uVar19 = uStack_78 + 0x28;
              pppppuVar15 = (undefined8 *****)ppppuStack_90[-1];
              if (0x1f < (ulonglong)((longlong)ppppuStack_90 + (-8 - (longlong)pppppuVar15))) {
                _invalid_parameter_noinfo_noreturn();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
            }
            func_0x0001415530d0(pppppuVar15,uVar19);
          }
        }
        lVar14 = lStack_98;
        puVar16 = (undefined4 *)FUN_140660420(_DAT_142407590);
        *puVar16 = 0x19;
        puVar5 = *(undefined8 **)(param_1 + 0x28);
        uVar13 = 0;
        if ((puVar5 != (undefined8 *)0x0) && (sVar11 = (**(code **)*puVar5)(puVar5), sVar11 == 0x18)
           ) {
          uVar13 = *(undefined4 *)(puVar5[0x1d] + 0x1dc);
        }
        puVar16[2] = uVar13;
        puVar16[3] = *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x1c);
        puVar16[4] = *(undefined4 *)(lVar14 + 0x1c);
        puVar16[5] = 0;
        puVar16[6] = *(undefined4 *)(uVar23 + 0x130);
        *(undefined2 *)(puVar16 + 7) = *(undefined2 *)(uVar23 + 0xa8);
        *(undefined2 *)((longlong)puVar16 + 0x1e) = *(undefined2 *)(uVar23 + 0xaa);
        *(undefined2 *)(puVar16 + 8) = *(undefined2 *)(uVar23 + 0xac);
        *(undefined2 *)((longlong)puVar16 + 0x22) = 0xffff;
        puVar16[9] = 0;
      }
    }
  }
LAB_1408bebc0:
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_128);
  return;
}

