/* PE:6aea05a1:02734000; RVA 0x8aee00..0x8af645; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_8aee00(longlong param_1)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  byte bVar5;
  undefined8 ****ppppuVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 *****pppppuVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined8 *****pppppuVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined1 auStack_f8 [32];
  uint uStack_d8;
  undefined8 uStack_d0;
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
  uVar10 = 0;
  uVar14 = uVar10;
  uVar19 = uVar10;
  if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(uVar14 + _DAT_142505ce8) + 0x2c) = 0;
      uVar18 = (int)uVar19 + 1;
      uVar14 = uVar14 + 8;
      uVar19 = (ulonglong)uVar18;
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
  }
  _DAT_14250a090 = _DAT_14250a090 | 5;
  if (*(int *)(param_1 + 8) < 1) {
    iVar9 = (int)(*(longlong *)(_DAT_142407590 + 0x410) - *(longlong *)(_DAT_142407590 + 0x408) >> 3
                 ) + -1;
    if (-1 < iVar9) {
      lVar13 = (longlong)iVar9;
      puVar15 = (undefined8 *)(*(longlong *)(_DAT_142407590 + 0x408) + lVar13 * 8);
      do {
        if (*(longlong *)*puVar15 == *(longlong *)(param_1 + 0x10)) {
          FUN_14133cf70(_DAT_142407590,iVar9);
          break;
        }
        iVar9 = iVar9 + -1;
        puVar15 = puVar15 + -1;
        lVar13 = lVar13 + -1;
      } while (-1 < lVar13);
    }
    if (_DAT_1418be238 == 0) {
      bVar5 = DAT_1423b3698 & 0x70;
    }
    else {
      bVar5 = DAT_1423b3698 & 8;
    }
    if (bVar5 != 0) {
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0xf;
      ppppuStack_78 = (undefined8 *****)0x0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_40 = 0xf;
      ppppuStack_58 = (undefined8 *****)0x0;
      FUN_140070f00(&ppppuStack_78,&UNK_1416deac0,0xd);
      FUN_140c7d140(*(undefined8 *)(param_1 + 0x10),&ppppuStack_58,0,1);
      pppppuVar11 = &ppppuStack_58;
      if (0xf < uStack_40) {
        pppppuVar11 = (undefined8 *****)ppppuStack_58;
      }
      FUN_140071040(&ppppuStack_78,pppppuVar11,uStack_48);
      uVar19 = uStack_60;
      uVar14 = uStack_68;
      if (uStack_68 < uStack_60) {
        pppppuVar11 = &ppppuStack_78;
        if (0xf < uStack_60) {
          pppppuVar11 = (undefined8 *****)ppppuStack_78;
        }
        puVar1 = (undefined2 *)((longlong)pppppuVar11 + uStack_68);
        uStack_68 = uStack_68 + 1;
        *puVar1 = 0x2e;
      }
      else {
        if (uStack_68 == 0x7fffffffffffffff) {
          FUN_140066ec0();
LAB_1408af63f:
          FUN_140066ec0();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        uVar10 = uStack_68 + 1;
        uVar12 = uVar10 | 0xf;
        uVar16 = 0x7fffffffffffffff;
        if (((uVar12 < 0x8000000000000000) && (uStack_60 <= 0x7fffffffffffffff - (uStack_60 >> 1)))
           && (uVar2 = uStack_60 + (uStack_60 >> 1), uVar16 = uVar12, uVar12 < uVar2)) {
          uVar16 = uVar2;
        }
        pppppuVar11 = (undefined8 *****)FUN_140071e00(uVar16 + 1);
        ppppuVar6 = ppppuStack_78;
        uStack_68 = uVar10;
        uStack_60 = uVar16;
        if (uVar19 < 0x10) {
          func_0x00014155454e(pppppuVar11,&ppppuStack_78,uVar14);
          *(undefined2 *)((longlong)pppppuVar11 + uVar14) = 0x2e;
          ppppuStack_78 = pppppuVar11;
        }
        else {
          func_0x00014155454e(pppppuVar11,ppppuStack_78,uVar14);
          *(undefined2 *)((longlong)pppppuVar11 + uVar14) = 0x2e;
          pppppuVar17 = (undefined8 *****)ppppuVar6;
          if (0xfff < uVar19 + 1) {
            pppppuVar17 = (undefined8 *****)ppppuVar6[-1];
            if (0x1f < (ulonglong)((longlong)ppppuVar6 + (-8 - (longlong)pppppuVar17))) {
              _invalid_parameter_noinfo_noreturn(pppppuVar17,uVar19 + 0x28);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x0001415530d0(pppppuVar17);
          ppppuStack_78 = pppppuVar11;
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
      uStack_c8 = 0x6015e;
      uStack_c4 = 1;
      uStack_ac = 0;
      FUN_1400e5250(0x142505cd0,&ppppuStack_78,&uStack_c8);
      if (0xf < uStack_40) {
        uVar14 = uStack_40 + 1;
        pppppuVar11 = (undefined8 *****)ppppuStack_58;
        if (0xfff < uVar14) {
          uVar14 = uStack_40 + 0x28;
          pppppuVar11 = (undefined8 *****)ppppuStack_58[-1];
          if (0x1f < (ulonglong)((longlong)ppppuStack_58 + (-8 - (longlong)pppppuVar11))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x0001415530d0(pppppuVar11,uVar14);
      }
      uStack_48 = 0;
      uStack_40 = 0xf;
      ppppuStack_58 = (undefined8 ****)((ulonglong)ppppuStack_58 & 0xffffffffffffff00);
      if (0xf < uStack_60) {
        uVar14 = uStack_60 + 1;
        pppppuVar11 = (undefined8 *****)ppppuStack_78;
        if (0xfff < uVar14) {
          uVar14 = uStack_60 + 0x28;
          pppppuVar11 = (undefined8 *****)ppppuStack_78[-1];
          if (0x1f < (ulonglong)((longlong)ppppuStack_78 + (-8 - (longlong)pppppuVar11))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x0001415530d0(pppppuVar11,uVar14);
      }
    }
    uStack_d0 = CONCAT71(uStack_d0._1_7_,1);
    uStack_d8 = 0xffffffff;
    FUN_1413412c0(_DAT_142407590,*(undefined8 *)(param_1 + 0x10),1,0xffffffff);
  }
  else {
    cVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x2b0))();
    if (cVar7 == '\0') {
      FUN_140c9fff0();
      sVar8 = FUN_14139f2f0(_DAT_142407590,1,*(undefined8 *)(param_1 + 0x10),0xffffffff);
      uStack_d0 = CONCAT71(uStack_d0._1_7_,1);
      uStack_d8 = 0xffffffff;
      FUN_1413412c0(_DAT_142407590,*(undefined8 *)(param_1 + 0x10),1,(int)sVar8);
      if (_DAT_1418be238 == 0) {
        bVar5 = DAT_1423b34a4 & 0x70;
      }
      else {
        bVar5 = DAT_1423b34a4 & 8;
      }
      if (bVar5 != 0) {
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0xf;
        ppppuStack_78 = (undefined8 ****)0x0;
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_40 = 0xf;
        ppppuStack_58 = (undefined8 *****)0x0;
        ppppuStack_78 = (undefined8 ****)FUN_140071e00(0x20);
        uStack_68 = 0x11;
        uStack_60 = 0x1f;
        *(undefined4 *)ppppuStack_78 = 0x20756f59;
        *(undefined4 *)((longlong)ppppuStack_78 + 4) = 0x656b6174;
        *(undefined4 *)(ppppuStack_78 + 1) = 0x74756f20;
        *(undefined4 *)((longlong)ppppuStack_78 + 0xc) = 0x65687420;
        *(undefined1 *)(ppppuStack_78 + 2) = 0x20;
        *(undefined1 *)((longlong)ppppuStack_78 + 0x11) = 0;
        FUN_140c7d140(*(undefined8 *)(param_1 + 0x10),&ppppuStack_58,0,0xffffffff);
        pppppuVar11 = &ppppuStack_58;
        if (0xf < uStack_40) {
          pppppuVar11 = (undefined8 *****)ppppuStack_58;
        }
        FUN_140071040(&ppppuStack_78,pppppuVar11,uStack_48);
        uVar19 = uStack_60;
        uVar14 = uStack_68;
        if (uStack_68 < uStack_60) {
          pppppuVar11 = &ppppuStack_78;
          if (0xf < uStack_60) {
            pppppuVar11 = (undefined8 *****)ppppuStack_78;
          }
          puVar1 = (undefined2 *)((longlong)pppppuVar11 + uStack_68);
          uStack_68 = uStack_68 + 1;
          *puVar1 = 0x2e;
        }
        else {
          if (uStack_68 == 0x7fffffffffffffff) goto LAB_1408af63f;
          uVar10 = uStack_68 + 1;
          uVar12 = uVar10 | 0xf;
          uVar16 = 0x7fffffffffffffff;
          if (((uVar12 < 0x8000000000000000) && (uStack_60 <= 0x7fffffffffffffff - (uStack_60 >> 1))
              ) && (uVar2 = uStack_60 + (uStack_60 >> 1), uVar16 = uVar12, uVar12 < uVar2)) {
            uVar16 = uVar2;
          }
          pppppuVar11 = (undefined8 *****)FUN_140071e00(uVar16 + 1);
          ppppuVar6 = ppppuStack_78;
          uStack_68 = uVar10;
          uStack_60 = uVar16;
          if (uVar19 < 0x10) {
            func_0x00014155454e(pppppuVar11,&ppppuStack_78,uVar14);
            *(undefined2 *)((longlong)pppppuVar11 + uVar14) = 0x2e;
            ppppuStack_78 = pppppuVar11;
          }
          else {
            func_0x00014155454e(pppppuVar11,ppppuStack_78,uVar14);
            *(undefined2 *)((longlong)pppppuVar11 + uVar14) = 0x2e;
            pppppuVar17 = (undefined8 *****)ppppuVar6;
            if (0xfff < uVar19 + 1) {
              pppppuVar17 = (undefined8 *****)ppppuVar6[-1];
              if (0x1f < (ulonglong)((longlong)ppppuVar6 + (-8 - (longlong)pppppuVar17))) {
                _invalid_parameter_noinfo_noreturn(pppppuVar17,uVar19 + 0x28);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            func_0x0001415530d0(pppppuVar17);
            ppppuStack_78 = pppppuVar11;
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
        uStack_c8 = 0x600e1;
        uStack_c4 = 1;
        uStack_ac = 0;
        FUN_1400e5250(0x142505cd0,&ppppuStack_78,&uStack_c8);
        FUN_140070e80(&ppppuStack_58);
        FUN_140070e80(&ppppuStack_78);
      }
    }
    else {
      puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x10) + 0x40);
      for (puVar15 = *(undefined8 **)(*(longlong *)(param_1 + 0x10) + 0x38); puVar15 < puVar3;
          puVar15 = puVar15 + 1) {
        iVar9 = (**(code **)(*(longlong *)*puVar15 + 0x10))();
        if (iVar9 == 0xb) {
          uVar10 = (**(code **)(*(longlong *)*puVar15 + 0x18))();
          break;
        }
      }
      if (_DAT_1418be238 == 0) {
        bVar5 = DAT_1423b34a0 & 0x70;
      }
      else {
        bVar5 = DAT_1423b34a0 & 8;
      }
      if (bVar5 != 0) {
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_40 = 0xf;
        ppppuStack_58 = (undefined8 *****)0x0;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0xf;
        ppppuStack_78 = (undefined8 *****)0x0;
        FUN_140070f00(&ppppuStack_58,&UNK_1416deae0,0xe);
        FUN_140c7d140(uVar10,&ppppuStack_78,0,0xffffffff);
        pppppuVar11 = &ppppuStack_78;
        if (0xf < uStack_60) {
          pppppuVar11 = (undefined8 *****)ppppuStack_78;
        }
        FUN_140071040(&ppppuStack_58,pppppuVar11,uStack_68);
        FUN_1400bb1b0(&ppppuStack_58,0x2e);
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
        uStack_c8 = 0x600e0;
        uStack_c4 = 1;
        uStack_ac = 0;
        FUN_1400e5250(0x142505cd0,&ppppuStack_58,&uStack_c8);
        if (0xf < uStack_60) {
          uVar14 = uStack_60 + 1;
          pppppuVar11 = (undefined8 *****)ppppuStack_78;
          if (0xfff < uVar14) {
            uVar14 = uStack_60 + 0x28;
            pppppuVar11 = (undefined8 *****)ppppuStack_78[-1];
            if (0x1f < (ulonglong)((longlong)ppppuStack_78 + (-8 - (longlong)pppppuVar11))) {
              _invalid_parameter_noinfo_noreturn();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x0001415530d0(pppppuVar11,uVar14);
        }
        uStack_68 = 0;
        uStack_60 = 0xf;
        ppppuStack_78 = (undefined8 ****)((ulonglong)ppppuStack_78 & 0xffffffffffffff00);
        FUN_140070e80(&ppppuStack_58);
      }
      uStack_d0 = 0;
      uStack_d8 = uStack_d8 & 0xffffff00;
      FUN_140ca0a00(uVar10,*(undefined2 *)(_DAT_142407590 + 0xa8),
                    *(undefined2 *)(_DAT_142407590 + 0xaa),*(undefined2 *)(_DAT_142407590 + 0xac));
    }
  }
  FUN_1407fb1f0(&DAT_1418ca420);
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_f8);
  return;
}

