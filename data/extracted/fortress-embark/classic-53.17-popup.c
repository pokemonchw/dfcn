/* Ghidra, classic 53.17 popup renderer, RVA 0xeb4f0..0xeba78. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400eb4f0(longlong param_1,int param_2,int param_3)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  int *piVar15;
  int iVar16;
  undefined1 auStack_98 [32];
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_68;
  longlong lStack_58;
  longlong alStack_50 [3];
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  uStack_30 = _s_2_____1418b8040 ^ (ulonglong)auStack_98;
  lStack_58 = param_1;
  if ((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) & 0xfffffffffffffff8U) != 0) {
    iVar4 = (param_2 + param_3) / 2;
    iVar11 = iVar4 + -0x1a;
    iVar12 = iVar4 + 0x1b;
    iVar5 = *(int *)(param_1 + 0x7c) + 8;
    iVar16 = _DAT_1423e9b08 / 2 - iVar5 / 2;
    if ((((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) && (*(int *)(param_1 + 0x88) != -1))
       && (iVar5 < 10)) {
      iVar5 = 10;
    }
    piVar15 = (int *)(param_1 + 0x88);
    iVar5 = iVar16 + -1 + iVar5;
    iVar13 = iVar16;
    if (((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) && (*piVar15 != -1)) {
      iVar11 = iVar4 + -0x20;
      iVar12 = iVar4 + 0x21;
    }
    for (; iVar4 = iVar11, iVar13 <= iVar5; iVar13 = iVar13 + 1) {
      for (; iVar4 <= iVar12; iVar4 = iVar4 + 1) {
        _DAT_1426667f4 = iVar4;
        _DAT_1426667f8 = iVar13;
        FUN_1400bc750(0x142666770,0,0);
        sub_140af1390(0x142666770);
      }
    }
    plVar1 = *(longlong **)(lStack_58 + 0x50);
    for (plVar10 = *(longlong **)(lStack_58 + 0x48); plVar10 < plVar1; plVar10 = plVar10 + 1) {
      lVar14 = *plVar10;
      DAT_142666802 = *(undefined1 *)(lVar14 + 0x22);
      DAT_142666801 = *(undefined1 *)(lVar14 + 0x21);
      DAT_142666800 = *(undefined1 *)(lVar14 + 0x20);
      _DAT_1426667fc = _DAT_1426667fc & 0xffffff;
      if (((_DAT_1423e9af8 < 1) || ((*_DAT_1423e9af0 & 1) == 0)) || (*piVar15 == -1)) {
        _DAT_1426667f8 = *(int *)(*plVar10 + 0x2c);
        _DAT_1426667f4 = *(int *)(*plVar10 + 0x28) + 2;
      }
      else {
        _DAT_1426667f8 = *(int *)(*plVar10 + 0x2c);
        _DAT_1426667f4 = *(int *)(*plVar10 + 0x28) + 0xe;
      }
      _DAT_1426667f8 = _DAT_1426667f8 + iVar16 + 2;
      _DAT_1426667f4 = _DAT_1426667f4 + iVar11;
      FUN_140af0220(0x142666770,*plVar10,_DAT_1423e9af0,0);
    }
    if ((((0 < _DAT_1423e9af8) && ((*_DAT_1423e9af0 & 1) != 0)) && (iVar4 = *piVar15, iVar4 != -1))
       && (lVar14 = _DAT_1425160a0 - _DAT_142516098 >> 3, lVar14 != 0)) {
      iVar7 = 0;
      iVar13 = (int)lVar14 + -1;
      if (-1 < iVar13) {
        do {
          iVar6 = iVar13 + iVar7 >> 1;
          lVar14 = *(longlong *)(_DAT_142516098 + (longlong)iVar6 * 8);
          if (*(int *)(lVar14 + 0xe0) == iVar4) {
            if (((lVar14 != 0) &&
                (plVar10 = *(longlong **)(lVar14 + 0x130), plVar10 != (longlong *)0x0)) &&
               (((*plVar10 != 0 &&
                 ((0 < *(int *)(lVar14 + 0xd0) && ((**(byte **)(lVar14 + 200) & 4) != 0)))) &&
                (FUN_14064e6f0(*plVar10,(int)*(short *)(lVar14 + 2),(int)*(short *)(lVar14 + 4)),
                *(int *)(**(longlong **)(lVar14 + 0x130) + 0x4c) != 0)))) {
              _DAT_1426667fc = 0x1010007;
              _DAT_1426667f4 = iVar11 + 1;
              _DAT_1426667f8 = iVar16 + 1;
              uStack_68 = 0;
              uStack_70 = 8;
              uStack_78 = 0xc;
              FUN_140af1630(0x142666770,*(undefined4 *)(**(longlong **)(lVar14 + 0x130) + 0x4c),0,0)
              ;
            }
            break;
          }
          iVar3 = iVar6 + -1;
          if (*(int *)(lVar14 + 0xe0) < iVar4) {
            iVar7 = iVar6 + 1;
            iVar3 = iVar13;
          }
          iVar13 = iVar3;
        } while (iVar7 <= iVar13);
      }
    }
    iVar12 = (iVar12 + iVar11) / 2;
    iVar11 = iVar12 + -3;
    iVar16 = iVar12 + 4;
    iVar4 = iVar5 + -3;
    if (iVar11 <= iVar16) {
      iVar13 = iVar5 + -2;
      _DAT_1426667f4 = iVar11;
      do {
        _DAT_1426667f8 = iVar4;
        if (_DAT_1426667f4 == iVar11) {
          sub_140af1390(0x142666770,_DAT_142670f74);
          _DAT_1426667f8 = iVar13;
          sub_140af1390(0x142666770,_DAT_142670f78);
          uVar8 = _DAT_142670f7c;
        }
        else if (_DAT_1426667f4 == iVar16) {
          sub_140af1390(0x142666770,_DAT_142670f8c);
          _DAT_1426667f8 = iVar13;
          sub_140af1390(0x142666770,_DAT_142670f90);
          uVar8 = _DAT_142670f94;
        }
        else {
          sub_140af1390(0x142666770,_DAT_142670f80);
          _DAT_1426667f8 = iVar13;
          sub_140af1390(0x142666770,_DAT_142670f84);
          uVar8 = _DAT_142670f88;
        }
        _DAT_1426667f8 = iVar5 + -1;
        sub_140af1390(0x142666770,uVar8);
        _DAT_1426667f4 = _DAT_1426667f4 + 1;
      } while (_DAT_1426667f4 <= iVar16);
    }
    _DAT_1426667fc = 0x1010007;
    _DAT_1426667f4 = iVar12 + -1;
    _DAT_1426667f8 = iVar5 + -2;
    alStack_50[1] = 0;
    alStack_50[2] = _DAT_1417a6360;
    uStack_38 = _UNK_1417a6368;
    if ((ulonglong)(*(longlong *)(lStack_58 + 0x38) - *(longlong *)(lStack_58 + 0x30) >> 3) < 2) {
      alStack_50[0] = 0x79616b4f; /* "Okay" */
      FUN_140af0220(0x142666770,alStack_50);
      if (0xf < uStack_38) {
        uVar9 = uStack_38 + 1;
        lVar14 = alStack_50[0];
        if (0xfff < uVar9) {
          uVar9 = uStack_38 + 0x28;
          lVar14 = *(longlong *)(alStack_50[0] + -8);
          if (0x1f < (alStack_50[0] - lVar14) - 8U) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        sub_14154de20(lVar14,uVar9);
      }
    }
    else {
      alStack_50[0] = 0x65726f4d; /* "More" */
      FUN_140af0220(0x142666770,alStack_50);
      FUN_140070e10(alStack_50);
    }
  }
  FUN_14154de00(uStack_30 ^ (ulonglong)auStack_98);
  return;
}

