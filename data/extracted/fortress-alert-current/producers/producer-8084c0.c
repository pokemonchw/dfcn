/* PE:6aea05a1:02734000; RVA 0x8084c0..0x80d3e2; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_8084c0(longlong param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  longlong *plVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  undefined4 *puVar19;
  longlong *plVar20;
  undefined1 *puVar21;
  undefined8 *puVar22;
  longlong lVar23;
  longlong lVar24;
  undefined2 *puVar25;
  undefined4 *puVar26;
  longlong lVar27;
  int *piVar28;
  undefined8 uVar29;
  ulonglong *puVar30;
  ulonglong uVar31;
  undefined *puVar32;
  int iVar33;
  bool bVar34;
  bool bVar35;
  undefined1 auStack_308 [32];
  ulonglong uStack_2e8;
  ulonglong uStack_2e0;
  undefined4 uStack_2d8;
  undefined1 auStack_2c8 [4];
  int iStack_2c4;
  int aiStack_2c0 [2];
  longlong *plStack_2b8;
  longlong *plStack_2b0;
  int aiStack_2a8 [2];
  undefined8 *puStack_2a0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  longlong *plStack_290;
  undefined1 auStack_288 [8];
  longlong *plStack_280;
  longlong *aplStack_278 [2];
  undefined4 uStack_268;
  undefined1 uStack_264;
  undefined2 uStack_262;
  undefined2 uStack_260;
  undefined2 uStack_25e;
  undefined2 uStack_24c;
  longlong lStack_248;
  undefined4 uStack_228;
  undefined1 auStack_218 [8];
  int aiStack_210 [4];
  undefined1 auStack_200 [8];
  longlong *plStack_1f8;
  undefined1 auStack_1f0 [24];
  undefined4 uStack_1d8;
  undefined1 uStack_1d4;
  undefined2 uStack_1bc;
  undefined4 uStack_198;
  undefined1 auStack_188 [208];
  undefined4 auStack_b8 [8];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_308;
  iVar17 = 0;
  uVar14 = 0;
  bVar35 = false;
  if (DAT_14266caf4 != '\0') goto LAB_14080d3b2;
  _DAT_1423b2a48 = _DAT_1423b2a48 & 0xfffffffd;
  FUN_140287930();
  if (DAT_1418c9608 != '\0') {
    FUN_1401f4aa0(&DAT_1418c9608);
    if (((DAT_1418d0560 == '\0') && (DAT_1418d0551 == '\0')) &&
       (lVar18 = func_0x000140070480(&DAT_142505d00), lVar18 == 0)) {
      if (DAT_1418f9255 != '\0') {
        FUN_140539990(0x141bd5a30);
      }
      _DAT_1418d055c = GetTickCount();
      FUN_1407fdb30(0xfac);
      DAT_1418d0551 = '\x01';
      _DAT_1418d0578 = GetTickCount();
    }
  }
  cVar6 = func_0x0001400735c0(&DAT_1423efc48,0);
  bVar34 = false;
  if (cVar6 == '\0') {
    lVar18 = func_0x000140070480(&DAT_142505d00);
    if (((lVar18 == 0) && (DAT_1418c9608 == '\0')) && (DAT_1418d0551 == '\0')) {
      DAT_1418d0551 = '\x01';
      _DAT_1418d0578 = 0;
    }
    if ((_DAT_142407590 != 0) && ((*(byte *)(_DAT_142407590 + 0x110) & 2) != 0)) {
      func_0x000140070870(&DAT_14266ba88,&plStack_2b0);
      func_0x000140070860(&DAT_14266ba88,aplStack_278);
      for (; plStack_2b0 != aplStack_278[0]; plStack_2b0 = (longlong *)((longlong)plStack_2b0 + 4))
      {
        cVar6 = '\x01';
        if (plStack_2b0 < aplStack_278[0]) {
          cVar6 = -1;
        }
        if (-1 < cVar6) break;
        lVar18 = FUN_1413e54b0(&DAT_142407530,(int)*plStack_2b0);
        if ((((lVar18 != 0) && ((*(byte *)(lVar18 + 0x110) & 2) == 0)) &&
            (cVar6 = func_0x000140074830(lVar18), cVar6 == '\0')) && (lVar18 != _DAT_142407590))
        goto LAB_140808712;
      }
      if (DAT_1418d0557 == '\0') {
        if (DAT_1418d0560 != '\0') {
          _DAT_1418d055c = 0xffffffff;
          _DAT_1418d0560 = _DAT_1418d0560 & 0xff00;
        }
        if (DAT_1418f9255 != '\0') {
          FUN_140539990(0x141bd5a30);
        }
        _DAT_1418d055c = GetTickCount();
        FUN_1407fdb30(0xfad);
        DAT_1418d0557 = '\x01';
        if (DAT_1418d0551 == '\0') {
          DAT_1418d0551 = '\x01';
          _DAT_1418d0578 = 0;
        }
      }
    }
LAB_140808712:
    iVar13 = -1;
    if (((ushort)(_DAT_142662ff0 - 0x19) < 2) || (_DAT_142407590 == 0)) {
LAB_140808c3a:
      if (DAT_1418d0560 != '\0') {
LAB_140808c4b:
        if (_DAT_142662ff0 != 0x19 && _DAT_142662ff0 != 0x1a) {
          uVar10 = _DAT_1418d0560 >> 8;
          _DAT_1418d0560 = _DAT_1418d0560 & 0xff00;
          if ((DAT_1418f9255 != '\0') && ((char)uVar10 != '\0')) {
            FUN_1407fdb30(0xfd6);
            _DAT_1418d055c = 0xffffffff;
          }
        }
      }
    }
    else {
      if (DAT_1418d0557 == '\0') {
        lVar18 = func_0x0001400709a0(_DAT_142407590 + 0x300);
        bVar3 = true;
        if (lVar18 == 0) goto LAB_140808755;
      }
      else {
LAB_140808755:
        bVar3 = bVar34;
      }
      if (!bVar3) goto LAB_140808c3a;
      func_0x000140070870(_DAT_142407590 + 0x300,&plStack_2b8);
      func_0x000140070860(_DAT_142407590 + 0x300,aplStack_278);
      for (; plStack_2b8 != aplStack_278[0]; plStack_2b8 = (longlong *)((longlong)plStack_2b8 + 4))
      {
        cVar6 = '\x01';
        if (plStack_2b8 < aplStack_278[0]) {
          cVar6 = -1;
        }
        if (-1 < cVar6) break;
        puVar19 = (undefined4 *)func_0x000140070440(&plStack_2b8);
        lVar18 = FUN_140076b30(&DAT_142505ca0,*puVar19);
        if ((lVar18 != 0) && (*(short *)(lVar18 + 4) == 2)) {
          func_0x000140070870(lVar18 + 8,&puStack_2a0);
          func_0x000140070860(lVar18 + 8,aiStack_210);
          for (; puStack_2a0 != (undefined8 *)CONCAT44(aiStack_210[1],aiStack_210[0]);
              puStack_2a0 = puStack_2a0 + 1) {
            cVar6 = '\x01';
            if (puStack_2a0 < (undefined8 *)CONCAT44(aiStack_210[1],aiStack_210[0])) {
              cVar6 = -1;
            }
            if (-1 < cVar6) break;
            sVar8 = (*(code *)**(undefined8 **)*puStack_2a0)();
            if ((sVar8 == 8) &&
               (plVar20 = (longlong *)func_0x000140070440(&puStack_2a0),
               (*(byte *)(*plVar20 + 0x14) & 1) == 0)) {
              plVar20 = (longlong *)func_0x000140070440(&puStack_2a0);
              lVar18 = *plVar20;
              func_0x000140070870(lVar18 + 0x48,&plStack_290);
              func_0x000140070860(lVar18 + 0x48,&plStack_1f8);
              for (; plStack_290 != plStack_1f8; plStack_290 = plStack_290 + 1) {
                cVar6 = '\x01';
                if (plStack_290 < plStack_1f8) {
                  cVar6 = -1;
                }
                if (-1 < cVar6) break;
                lVar18 = *plStack_290;
                iVar11 = FUN_1400bb5a0(*(undefined4 *)(_DAT_142407590 + 0xc30),lVar18 + 8);
                if ((iVar11 != -1) ||
                   (iVar11 = FUN_1400bb5a0(*(undefined4 *)(_DAT_142407590 + 0x130),lVar18 + 0x20),
                   iVar11 != -1)) {
                  func_0x000140070d70(&plStack_280,*(undefined8 *)(*plStack_290 + 0x38),
                                      *plStack_290 + 0x38);
                  func_0x000140070d70(&plStack_2b0,*(undefined8 *)(*plStack_290 + 0x40),
                                      *plStack_290 + 0x38);
                  for (; plStack_280 != plStack_2b0; plStack_280 = plStack_280 + 1) {
                    cVar6 = '\x01';
                    if (plStack_280 < plStack_2b0) {
                      cVar6 = -1;
                    }
                    if (-1 < cVar6) break;
                    if ((iVar13 == -1) || (iVar13 < *(int *)(*plStack_280 + 4))) {
                      iVar13 = *(int *)(*plStack_280 + 4);
                    }
                  }
                }
              }
            }
          }
        }
      }
      if (iVar13 < 3) {
        if (DAT_1418d0560 == '\0') goto LAB_140808c7f;
        goto LAB_140808c4b;
      }
      uVar12 = GetTickCount();
      if (DAT_1418d0560 != '\0') goto LAB_140808a79;
      _DAT_1418d0560 = 1;
      if (DAT_1418f9255 != '\0') {
        FUN_140539990(0x141bd5a30);
      }
      if (_DAT_1418d0568 == 0xffffffff) {
LAB_140808a17:
        if (DAT_1418f9255 == '\0') {
          _DAT_1418d055c = 0xffffffff;
          _DAT_1418d0560 = CONCAT11(1,DAT_1418d0560);
          if (DAT_1418d0551 == '\0') {
            DAT_1418d0551 = '\x01';
            _DAT_1418d0578 = 0;
          }
          _DAT_1418d0570 = 0;
          _DAT_1418d0564 = uVar12;
          _DAT_1418d0568 = uVar12;
          FUN_1407fdb30(0xfd2);
        }
      }
      else {
        if ((uVar12 < _DAT_1418d0568) || (bVar3 = bVar34, _DAT_1418d0568 + 600000 < uVar12)) {
          bVar3 = true;
        }
        if (bVar3) goto LAB_140808a17;
        if (DAT_1418f9255 == '\0') {
          if (_DAT_1418d056c != 0xffffffff) {
            if ((uVar12 < _DAT_1418d056c) || (bVar3 = bVar34, _DAT_1418d056c + 600000 < uVar12)) {
              bVar3 = true;
            }
            if (!bVar3) goto LAB_140808a79;
          }
          FUN_1407fdb30(0xfa7);
          _DAT_1418d056c = uVar12;
        }
      }
LAB_140808a79:
      if (DAT_1418d0561 == '\0') {
        if (DAT_1418f9255 == '\0') {
          if (_DAT_1418d0568 != 0xffffffff) {
            if ((uVar12 < _DAT_1418d0568) || (bVar3 = bVar34, _DAT_1418d0568 + 600000 < uVar12)) {
              bVar3 = true;
            }
            if (!bVar3) {
              if (_DAT_1418d056c != 0xffffffff) {
                if ((uVar12 < _DAT_1418d056c) || (bVar3 = bVar34, _DAT_1418d056c + 600000 < uVar12))
                {
                  bVar3 = true;
                }
                if (!bVar3) goto LAB_140808c7f;
              }
              FUN_1407fdb30(0xfa7);
              _DAT_1418d056c = uVar12;
              goto LAB_140808c7f;
            }
          }
          _DAT_1418d055c = 0xffffffff;
          _DAT_1418d0560 = CONCAT11(1,DAT_1418d0560);
          if (DAT_1418d0551 == '\0') {
            DAT_1418d0551 = '\x01';
            _DAT_1418d0578 = 0;
          }
          _DAT_1418d0570 = 0;
          _DAT_1418d0564 = uVar12;
          _DAT_1418d0568 = uVar12;
          FUN_1407fdb30(0xfd2);
        }
      }
      else if (DAT_1418f9255 != '\0') {
        aiStack_210[0] = 4;
        aiStack_210[1] = 2;
        aiStack_210[2] = 1;
        if (iVar13 < 6) {
          if (4 < iVar13) {
            uVar14 = 1;
          }
        }
        else {
          uVar14 = 2;
        }
        iVar13 = 45000;
        if (_DAT_1418d0570 != uVar14) {
          iVar13 = 20000;
        }
        if ((uVar12 < _DAT_1418d0568) || (iVar13 + _DAT_1418d0568 < uVar12)) {
          if ((_DAT_1418d0570 < 3) && (_DAT_1418d0574 + 1 < aiStack_210[(int)_DAT_1418d0570])) {
            FUN_1407fdb30(0xfd5);
            _DAT_1418d0574 = _DAT_1418d0574 + 1;
            _DAT_1418d0568 = uVar12;
          }
          else if ((int)_DAT_1418d0570 < (int)uVar14) {
            FUN_1407fdb30(0xfd3);
            _DAT_1418d0570 = _DAT_1418d0570 + 1;
            _DAT_1418d0570 = (ulonglong)_DAT_1418d0570;
            _DAT_1418d0568 = uVar12;
          }
          else if ((int)uVar14 < (int)_DAT_1418d0570) {
            FUN_1407fdb30(0xfd4);
            _DAT_1418d0570 = _DAT_1418d0570 - 1;
            _DAT_1418d0570 = (ulonglong)_DAT_1418d0570;
            _DAT_1418d0568 = uVar12;
          }
          else {
            FUN_1407fdb30(0xfd6);
            _DAT_1418d055c = 0xffffffff;
            _DAT_1418d0560 = _DAT_1418d0560 & 0xff;
          }
        }
      }
    }
LAB_140808c7f:
    FUN_140806500();
    _update_System_FMOD__QEAA_AW4FMOD_RESULT__XZ(_DAT_141bd5a38);
    FUN_1407fdc20();
  }
  _DAT_1423b2a48 = _DAT_1423b2a48 | 1;
  if (_DAT_1418be238 == 0) goto LAB_14080d3b2;
  func_0x000140c4b030(&uStack_294,&uStack_298);
  if (DAT_1418c9b40 != '\0') {
    FUN_140237910(&DAT_1418c9b40);
  }
  if (DAT_1418c92f0 != '\0') {
    FUN_1401e81f0(&DAT_1418c92f0,uStack_294,uStack_298);
  }
  if ((DAT_1423b2a55 != '\0') && (DAT_1423b2a53 == '\0')) {
    DAT_1418cef54 = 0;
  }
  if (_DAT_142662ff0 == 0x19 || _DAT_142662ff0 == 0x1a) {
    if ((((((_DAT_14266616c != -1) && (DAT_1418c9608 == '\0')) && (DAT_1418c9b40 == '\0')) &&
         (((DAT_1418c92f0 == '\0' && ((_DAT_14250a090 & 1) == 0)) &&
          (((_DAT_14250a090 & 0x10) == 0 &&
           ((DAT_1418caba8 == '\0' && (lVar18 = func_0x000140070480(&DAT_142505d00), lVar18 == 0))))
          )))) && ((_DAT_142666168 & 1) != 0)) &&
       (((((_DAT_142666168 & 0x20) == 0 || ((_DAT_142666168 & 0x40) == 0)) ||
         (-1 < (char)_DAT_142666168)) ||
        ((((_DAT_142666168 >> 8 & 1) == 0 || ((_DAT_142666168 >> 9 & 1) == 0)) ||
         ((_DAT_142666168 >> 10 & 1) == 0)))))) {
      func_0x000140070870(&DAT_14250a318,&plStack_2b0);
      func_0x000140070860(&DAT_14250a318,aplStack_278);
      cVar6 = func_0x0001400bafa0(&plStack_2b0,aplStack_278);
      while (cVar6 == '\0') {
        plVar20 = (longlong *)func_0x000140070440(&plStack_2b0);
        lVar18 = *plVar20;
        if (((*(byte *)(lVar18 + 0x4c) & 2) == 0) &&
           (lVar23 = func_0x000140070480(lVar18 + 0x28), lVar23 != 0)) {
          puVar22 = (undefined8 *)func_0x000140070850(lVar18 + 0x28,0);
          iVar17 = func_0x000140073f60(*puVar22);
          if (iVar17 == 0x11) {
            bVar34 = false;
            bVar35 = false;
            plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
            lVar23 = FUN_1400bb3f0(**(undefined4 **)(*plVar20 + 0x10),lVar18 + 8);
            if ((lVar23 != 0) && (_DAT_14266b948 != -1)) {
              plVar20 = (longlong *)func_0x000140070850(&DAT_1424075f8,(longlong)_DAT_14266b948);
              iVar17 = FUN_1400bb5a0(*(undefined4 *)(*(longlong *)(*plVar20 + 0x10) + 0xe0),
                                     lVar23 + 8);
              bVar34 = iVar17 != -1;
            }
            if ((_DAT_142666170 != -1) &&
               (plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0),
               *(int *)(*(longlong *)(*plVar20 + 0x10) + 0x10) == _DAT_142666170)) {
              bVar35 = true;
            }
            if ((bVar34) && (bVar35)) {
              plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
              iVar17 = *(int *)(*(longlong *)(*plVar20 + 0x10) + 8);
              plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
              iVar13 = *(int *)(*(longlong *)(*plVar20 + 0x10) + 0xc);
              if ((iVar17 == -1) || (iVar13 == -1)) break;
              lVar18 = FUN_140073e10(&DAT_142408600,iVar17);
              if ((lVar18 != 0) && (_DAT_14266b948 != -1)) {
                plVar20 = (longlong *)func_0x000140070850(&DAT_1424075f8,(longlong)_DAT_14266b948);
                iVar17 = *(int *)(lVar18 + 0xbc);
                if ((iVar17 == *(int *)(*(longlong *)(*plVar20 + 0x10) + 0xe0)) ||
                   ((iVar17 != -1 &&
                    (iVar17 = func_0x0001400e2a50(iVar17,&DAT_14266ba88), iVar17 != -1)))) break;
              }
              if (((_DAT_142666168 & 0x80) == 0) &&
                 ((((_DAT_142662ff0 == 0x19 && (DAT_142663044 == '\0')) &&
                   (lVar18 = FUN_140073ba0(&DAT_14250a258,_DAT_142663150), lVar18 != 0)) &&
                  (*(short *)(lVar18 + 8) == 0)))) {
                sVar8 = *(short *)(lVar18 + 4);
                sVar9 = *(short *)(lVar18 + 6);
                lVar18 = FUN_14007f150(_DAT_14250dfd8,iVar13);
                if (lVar18 != 0) {
                  if (((*(int *)(lVar18 + 0x1f8) * 3 + -1 <= (int)sVar8) &&
                      (*(int *)(lVar18 + 0x1fc) * 3 + -1 <= (int)sVar9)) &&
                     (((int)sVar8 <= (*(int *)(lVar18 + 0x200) + 1) * 3 &&
                      ((int)sVar9 <= (*(int *)(lVar18 + 0x204) + 1) * 3)))) {
                    lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                    if ((lVar18 != 0) &&
                       (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                      FUN_140069780(auStack_58,&UNK_1416d7680);
                      func_0x00014007f210(&uStack_1d8);
                      uStack_1d8 = 0x7015f;
                      uStack_1d4 = 1;
                      uStack_1bc = 2000;
                      uStack_198 = *(undefined4 *)(lVar18 + 0xe0);
                      FUN_1400e5250(0x142505cd0,auStack_58,&uStack_1d8);
                      func_0x000140069460(auStack_58);
                    }
                    _DAT_142666168 = _DAT_142666168 | 0x80;
                  }
                }
              }
              break;
            }
          }
        }
        func_0x000140070430(&plStack_2b0);
        cVar6 = func_0x0001400bafa0(&plStack_2b0);
      }
    }
    alert_producer_81f970(param_1);
    goto LAB_14080d3b2;
  }
  if (0 < _DAT_14266ba80) {
    uVar12 = _DAT_14266ba7c + 400;
    uVar14 = GetTickCount();
    if ((uVar12 <= uVar14) || (uVar14 < _DAT_14266ba7c)) {
      _DAT_14266ba80 = 0;
    }
    goto LAB_14080d3b2;
  }
  if (_DAT_14266b9b4 == 4) {
    do {
      if (_DAT_14266b9c4 < 0) {
        _DAT_14266b9b4 = 5;
        break;
      }
      func_0x0001414fe000(&DAT_1423f3970,_DAT_14266b9c4);
      _DAT_14266b9c4 = _DAT_14266b9c4 + -1;
    } while (_DAT_14266ba80 < 1);
    goto LAB_14080d3b2;
  }
  if (DAT_14266b9b8 == '\x01') {
    if (DAT_14266b9c0 == '\0') {
      _DAT_1423b2a48 = _DAT_1423b2a48 | 2;
      uVar14 = _DAT_14266b9bc;
    }
    else {
      uVar14 = GetTickCount();
      if ((_DAT_14266b9bc <= uVar14) && (uVar14 < _DAT_14266b9bc + 0x50)) goto LAB_14080d3b2;
    }
    _DAT_14266b9bc = uVar14;
    _DAT_1418d03e0 = _DAT_1418d03e0 | 1;
    FUN_140ecc6c0();
    cVar6 = func_0x000140ecc790();
    if (cVar6 == '\0') {
      DAT_14266b9b8 = '\x02';
    }
    goto LAB_14080d3b2;
  }
  if (_DAT_14266b9b4 == 6) goto LAB_14080d3b2;
  if (_DAT_14266b9b4 == 1) {
    _DAT_1423b2a48 = _DAT_1423b2a48 | 2;
    FUN_140069780(auStack_b8,&UNK_14162d708);
    FUN_140287790(auStack_b8);
    func_0x000140069460(auStack_b8);
    _DAT_1418d03e0 = _DAT_1418d03e0 | 1;
    FUN_1408778e0(&DAT_1418ca3b0,1);
    _DAT_14250a090 = _DAT_14250a090 | 1;
    if (0 < _DAT_14266b910) {
      func_0x000140070870(&DAT_142407548,&plStack_2b8);
      func_0x000140070860(&DAT_142407548,&plStack_2b0);
      puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_2b0);
      cVar6 = func_0x000140066de0(*puVar21,0);
      while (cVar6 != '\0') {
        plVar20 = (longlong *)func_0x000140070440(&plStack_2b8);
        lVar18 = *plVar20;
        func_0x000140070870(lVar18 + 2000,&plStack_290);
        func_0x000140070860(lVar18 + 2000,&plStack_280);
        puVar21 = (undefined1 *)func_0x000140070450(&plStack_290,auStack_288,&plStack_280);
        cVar6 = func_0x000140066de0(*puVar21,0);
        while (cVar6 != '\0') {
          puVar22 = (undefined8 *)func_0x000140070440(&plStack_290);
          if ((*(int *)*puVar22 == 1) &&
             (plVar20 = (longlong *)func_0x000140070440(&plStack_290),
             (*(byte *)(*plVar20 + 0x3c) & 0x10) == 0)) {
            _DAT_14266b910 = 0;
            goto LAB_140808fb1;
          }
          func_0x000140070430(&plStack_290);
          puVar21 = (undefined1 *)func_0x000140070450(&plStack_290,auStack_288,&plStack_280);
          cVar6 = func_0x000140066de0(*puVar21,0);
        }
        if (_DAT_14266b910 == 0) break;
        func_0x000140070430(&plStack_2b8);
        puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_2b0);
        cVar6 = func_0x000140066de0(*puVar21,0);
      }
    }
LAB_140808fb1:
    cVar6 = FUN_1407fe600(_DAT_142407590);
    if (((((cVar6 == '\0') && (*(short *)(_DAT_142407590 + 0x804) < 10)) &&
         (*(int *)(_DAT_142407590 + 0x978) < 100)) && ((*(byte *)(_DAT_142407590 + 0xbdc) & 2) == 0)
        ) || (DAT_1426664c8 == '\0')) {
      _DAT_14266b9b4 = 2;
      goto LAB_14080c727;
    }
    bVar35 = false;
    func_0x000140070870(&DAT_14266ba88,&plStack_2b8);
    func_0x000140070860(&DAT_14266ba88,&plStack_280);
    puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280);
    cVar7 = func_0x000140066de0(*puVar21,0);
    if (cVar7 == '\0') {
LAB_1408090dc:
      func_0x000140070870(&DAT_14266ba88,&plStack_290);
      func_0x000140070860(&DAT_14266ba88,&plStack_2b0);
      puVar21 = (undefined1 *)func_0x000140070450(&plStack_290,auStack_2c8,&plStack_2b0);
      cVar7 = func_0x000140066de0(*puVar21,0);
      while (cVar7 != '\0') {
        puVar19 = (undefined4 *)func_0x000140070440(&plStack_290);
        lVar18 = FUN_1413e54b0(&DAT_142407530,*puVar19);
        if ((((lVar18 != 0) && ((*(byte *)(lVar18 + 0x110) & 2) == 0)) &&
            (cVar7 = func_0x000140074830(lVar18), cVar7 == '\0')) &&
           ((lVar18 != _DAT_142407590 && (cVar7 = FUN_1407fe600(lVar18), cVar7 == '\0')))) {
          uVar14 = func_0x0001400e2a50(*(undefined4 *)(_DAT_142407590 + 0xc30),&DAT_14266ba88);
          uVar31 = (ulonglong)uVar14;
          if (uVar14 != 0xffffffff) {
            iVar17 = func_0x0001400709a0(&DAT_14266ba88);
            goto LAB_1408094e3;
          }
          break;
        }
        func_0x000140070980(&plStack_290);
        puVar21 = (undefined1 *)func_0x000140070450(&plStack_290,auStack_2c8,&plStack_2b0);
        cVar7 = func_0x000140066de0(*puVar21,0);
      }
    }
    else {
      do {
        puVar19 = (undefined4 *)func_0x000140070440(&plStack_2b8);
        lVar18 = FUN_1413e54b0(&DAT_142407530,*puVar19);
        if (((((lVar18 != 0) && ((*(byte *)(lVar18 + 0x110) & 2) == 0)) &&
             ((cVar7 = func_0x000140074830(lVar18), cVar7 == '\0' &&
              ((DAT_1426664c8 == '\0' || ((*(byte *)(lVar18 + 0xbdc) & 2) == 0)))))) &&
            (bVar35 = true, lVar18 != _DAT_142407590)) &&
           (cVar7 = FUN_1407fe600(lVar18), cVar7 == '\0')) {
          uVar14 = func_0x0001400e2a50(*(undefined4 *)(_DAT_142407590 + 0xc30),&DAT_14266ba88);
          uVar31 = (ulonglong)uVar14;
          if (uVar14 == 0xffffffff) goto LAB_140809542;
          iVar17 = func_0x0001400709a0(&DAT_14266ba88);
          goto LAB_1408091e0;
        }
        func_0x000140070980(&plStack_2b8);
        puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280);
        cVar7 = func_0x000140066de0(*puVar21,0);
      } while (cVar7 != '\0');
      if (!bVar35) goto LAB_1408090dc;
    }
LAB_140809542:
    if (cVar6 == '\0') {
LAB_14080954b:
      if ((*(uint *)(_DAT_142407590 + 0xbdc) & 2) != 0) {
        *(uint *)(_DAT_142407590 + 0xbdc) = *(uint *)(_DAT_142407590 + 0xbdc) & 0xfffffffd;
        cVar6 = func_0x00014007f460(0x1423b3120,0x147,_DAT_1418be238);
        if (cVar6 != '\0') {
          FUN_140069780(auStack_b8,&UNK_1416d76d8);
          func_0x00014007f210(&uStack_268);
          uStack_268 = 0x60147;
          uStack_264 = 1;
          uStack_24c = 2000;
          uStack_262 = *(undefined2 *)(_DAT_142407590 + 0xa8);
          uStack_260 = *(undefined2 *)(_DAT_142407590 + 0xaa);
          uStack_25e = *(undefined2 *)(_DAT_142407590 + 0xac);
          lStack_248 = _DAT_142407590;
          FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
          func_0x000140069460(auStack_b8);
        }
      }
    }
    _DAT_14266b9b4 = 2;
LAB_14080c727:
    _DAT_1423b2a48 = _DAT_1423b2a48 | 2;
    cVar6 = FUN_140808460(_DAT_142407590);
    if (cVar6 != '\0') {
      *(undefined2 *)(_DAT_142407590 + 0xbe0) = 1;
    }
    cVar6 = FUN_1407fe600(_DAT_142407590);
    lVar18 = _DAT_142407590;
    if (((cVar6 != '\0') &&
        (((*(byte *)(_DAT_142407590 + 0x110) & 2) == 0 || (_DAT_14266b9b4 == 2)))) ||
       (DAT_14266b9b8 == '\x02')) {
      if ((_DAT_14266c6d0 != -1) &&
         (0x1af < ((longlong)_DAT_142167754 * 0x375f000 + (longlong)_DAT_142153ec0) -
                  ((longlong)_DAT_14266c6d0 * 0x375f000 + (longlong)_DAT_14266c6d8))) {
        _DAT_14266c6d0 = _DAT_142167754;
        _DAT_14266c6d4 = _DAT_1423aa348;
        _DAT_14266c6d8 = _DAT_142153ec0;
        _DAT_14266b9b4 = 6;
        goto LAB_14080d3b2;
      }
      _DAT_142666164 = _DAT_142666164 & 0xfffffffe;
      _DAT_1426630f8 = _DAT_1426630f8 + 1;
      cVar6 = func_0x000140ecc790();
      if ((cVar6 == '\0') && (_DAT_14266b9b4 == 3)) {
        FUN_140868670(&DAT_14266bb78);
        uVar31 = func_0x000140070480(&DAT_14266bb80);
        lVar18 = _DAT_142407590;
        if (1 < uVar31) {
          _DAT_14266b9b4 = 0;
          _DAT_14266c6d0 = _DAT_142167754;
          _DAT_14266c6d4 = _DAT_1423aa348;
          _DAT_14266c6d8 = _DAT_142153ec0;
          _DAT_142666168 = _DAT_142666168 & 0xfffeffff;
          if (_DAT_142407590 != 0) {
            func_0x000140070870(_DAT_142407590 + 2000,&plStack_2b0);
            func_0x000140070860(lVar18 + 2000,aplStack_278);
            cVar6 = func_0x0001400bafa0(&plStack_2b0,aplStack_278);
            while (cVar6 == '\0') {
              puVar22 = (undefined8 *)func_0x000140070440(&plStack_2b0);
              if (*(int *)*puVar22 != -1) {
                _DAT_142666164 = _DAT_142666164 | 1;
              }
              func_0x000140070430(&plStack_2b0);
              cVar6 = func_0x0001400bafa0(&plStack_2b0,aplStack_278);
            }
          }
          FUN_1408778e0(&DAT_1418ca3b0,0);
          DAT_14266bb78 = '\x01';
          _DAT_14266bb98 = 0;
          DAT_14266bb9c = 0;
          goto LAB_14080d3b2;
        }
      }
      _DAT_14266b9b4 = 3;
      if (DAT_14266b9b8 == '\0') {
        if (*(short *)(_DAT_142407590 + 0xbe0) < 1) {
          if (0 < _DAT_14266b910) goto LAB_14080c96b;
        }
        else {
          *(short *)(_DAT_142407590 + 0xbe0) = *(short *)(_DAT_142407590 + 0xbe0) + -1;
          *(undefined1 *)(_DAT_142407590 + 0x4c4) = 0;
          *(undefined4 *)(_DAT_142407590 + 0x4c8) = 0;
LAB_14080c96b:
          if (0 < _DAT_14266b910) {
            _DAT_14266b910 = _DAT_14266b910 + -1;
          }
          if (DAT_142663082 != '\0') {
            *(int *)(_DAT_142407590 + 0x990) = *(int *)(_DAT_142407590 + 0x990) + -3;
            if (*(int *)(_DAT_142407590 + 0x990) < 0) {
              *(undefined4 *)(_DAT_142407590 + 0x990) = 0;
            }
            if (*(short *)(_DAT_142407590 + 0xbe0) == 0) {
              if (*(short *)(_DAT_142407590 + 0x800) < 3) {
                if (DAT_142663083 == '\0') {
                  FUN_14137fd40(_DAT_142407590,aiStack_2a8,&iStack_2c4,aiStack_2c0);
                  func_0x00014007f210(&uStack_268);
                  uStack_268 = 0x30066;
                  uStack_264 = 1;
                  uStack_24c = 0;
                  uStack_262 = (short)aiStack_2a8[0];
                  uStack_260 = (short)iStack_2c4;
                  uStack_25e = (short)aiStack_2c0[0];
                  FUN_140069780(auStack_58,&UNK_1416d7630);
                  FUN_1400e5250(0x142505cd0,auStack_58,&uStack_268);
                  func_0x000140069460(auStack_58);
                  *(undefined2 *)(_DAT_142407590 + 0x800) = 0;
                }
                else {
                  *(undefined2 *)(_DAT_142407590 + 0x800) = 0xffff;
                }
              }
            }
            else if (*(short *)(_DAT_142407590 + 0x800) < 2) {
              *(undefined2 *)(_DAT_142407590 + 0x800) = 2;
            }
          }
        }
        if ((*(short *)(_DAT_142407590 + 0xbe0) == 0) ||
           ((*(byte *)(_DAT_142407590 + 0x110) & 2) != 0)) {
          if ((DAT_142663082 != '\0') &&
             ((((*(byte *)(_DAT_142407590 + 0x110) & 2) == 0 &&
               (*(short *)(_DAT_142407590 + 0x800) < 1)) && (DAT_142663083 != '\0')))) {
            FUN_140069780(auStack_58,&UNK_1416d7650);
            FUN_14137fd40(_DAT_142407590,aiStack_2a8,&iStack_2c4,aiStack_2c0);
            func_0x00014007f210(&uStack_268);
            uStack_268 = 0x60067;
            uStack_264 = 1;
            uStack_24c = 2000;
            uStack_262 = (short)aiStack_2a8[0];
            uStack_260 = (short)iStack_2c4;
            uStack_25e = (short)aiStack_2c0[0];
            FUN_1400e5250(0x142505cd0,auStack_58,&uStack_268);
            func_0x000140069460(auStack_58);
          }
          DAT_142663082 = '\0';
        }
        cVar6 = func_0x0001413aeb90(_DAT_142407590);
        if (cVar6 != '\0') {
          alert_producer_81ed40();
        }
        FUN_140acdf70();
        FUN_140ae6880();
        alert_producer_ad02e0(&DAT_1423f3970);
        FUN_140a6d490(&DAT_1423f3970);
        FUN_1414ea8e0(&DAT_1423f3970);
        func_0x000140070870(0x142408548,&plStack_2b0);
        func_0x000140070860(0x142408548,aiStack_210);
        if (plStack_2b0 != (longlong *)CONCAT44(aiStack_210[1],aiStack_210[0])) {
          do {
            lVar18 = (**(code **)(*(longlong *)*plStack_2b0 + 0x5e0))();
            if (lVar18 != 0) {
              func_0x000140070870(lVar18,&plStack_280);
              func_0x000140070860(lVar18,aplStack_278);
              for (; plStack_280 != aplStack_278[0]; plStack_280 = plStack_280 + 1) {
                iVar17 = *(int *)(*plStack_280 + 8);
                if (0 < iVar17) {
                  *(int *)(*plStack_280 + 8) = iVar17 + -1;
                }
              }
            }
            plStack_2b0 = plStack_2b0 + 1;
          } while (plStack_2b0 != (longlong *)CONCAT44(aiStack_210[1],aiStack_210[0]));
        }
        FUN_140847500(&DAT_142662ff0);
        if (_DAT_142153ec0 % 0x1c20 == 0x1680) {
          FUN_14152cbb0(&DAT_1423f3970);
        }
        if (_DAT_142153ec0 % 0x1c20 == 0xb40) {
          FUN_1405d74b0(0x14251bbf8);
        }
        alert_producer_1530a80(&DAT_1423f3970);
      }
      DAT_14266b9b8 = '\0';
      for (plVar20 = _DAT_142410380; plVar20 != (longlong *)0x0; plVar20 = (longlong *)plVar20[2]) {
        if ((*(uint *)(*plVar20 + 0x48) & 0x200) == 0) goto LAB_14080cfa6;
      }
      FUN_140ecc5e0();
      alert_producer_adaa0(&DAT_1423f3970);
      FUN_1414fda50(&DAT_1423f3970);
      iVar17 = func_0x000140070480(&DAT_142407548);
      lVar18 = (longlong)(iVar17 + -1);
      if (-1 < iVar17 + -1) {
        do {
          lVar23 = _DAT_142407548[lVar18];
          if ((*(byte *)(lVar23 + 0x110) & 2) == 0) {
            if ((*(uint *)(lVar23 + 0x118) & 0x200) != 0) {
              FUN_14137fd40(lVar23,aiStack_2c0,&iStack_2c4,aiStack_2a8);
              uVar14 = func_0x00014007f270(&DAT_1423f3970,(short)aiStack_2c0[0],(short)iStack_2c4,
                                           (short)aiStack_2a8[0]);
              if ((uVar14 >> 9 & 1) != 0) goto LAB_14080ce2e;
              *(uint *)(lVar23 + 0x118) = *(uint *)(lVar23 + 0x118) & 0xfffffdff;
              func_0x000140073f10(0x1424117d8,*(undefined4 *)(lVar23 + 0x1288));
            }
            uVar14 = *(uint *)(lVar23 + 0x110);
            if ((uVar14 & 0x2010000) == 0) {
              if (*(int *)(lVar23 + 0x7f0) < 1) {
                uVar14 = uVar14 | 0x4000;
                *(uint *)(lVar23 + 0x110) = uVar14;
              }
              else {
                *(int *)(lVar23 + 0x7f0) = *(int *)(lVar23 + 0x7f0) + -1;
              }
              if (*(int *)(lVar23 + 0x7ec) < 1) {
                cVar6 = func_0x000140074830(lVar23);
                uVar14 = *(uint *)(lVar23 + 0x110);
                if (cVar6 == '\0') {
                  uVar14 = uVar14 | 1;
                  *(uint *)(lVar23 + 0x110) = uVar14;
                  if (*(int *)(lVar23 + 0x3d8) == -1) goto LAB_14080ce2e;
                }
              }
              else {
                *(int *)(lVar23 + 0x7ec) = *(int *)(lVar23 + 0x7ec) + -1;
              }
              *(uint *)(lVar23 + 0x110) = uVar14 & 0xfffffffe;
            }
          }
LAB_14080ce2e:
          lVar18 = lVar18 + -1;
        } while (-1 < lVar18);
      }
      if ((((longlong)_DAT_142407550 - (longlong)_DAT_142407548 >> 3 != 0) && (_DAT_142407590 != 0))
         && ((uVar14 = *(uint *)(_DAT_142407590 + 0x110), (uVar14 & 2) == 0 &&
             (((*(uint *)(_DAT_142407590 + 0x118) & 0x200) == 0 && ((uVar14 >> 0x10 & 1) == 0))))))
      {
        if ((uVar14 >> 0x19 & 1) == 0) {
          FUN_14151eb70();
        }
        else {
          alert_producer_136d0f0();
        }
      }
      plVar5 = _DAT_142407550;
      _DAT_14266b9b4 = 4;
      _DAT_14266b9c4 = (int)((longlong)_DAT_142407550 - (longlong)_DAT_142407548 >> 3) + -1;
      for (plVar20 = _DAT_142407548; plVar20 != plVar5; plVar20 = plVar20 + 1) {
        *(uint *)(*plVar20 + 0x11c) = *(uint *)(*plVar20 + 0x11c) & 0xfffdffff;
      }
      goto LAB_14080d3b2;
    }
    _DAT_14266b9b4 = 0;
    _DAT_14266c6d0 = _DAT_142167754;
    _DAT_14266c6d4 = _DAT_1423aa348;
    _DAT_14266c6d8 = _DAT_142153ec0;
    _DAT_142666168 = _DAT_142666168 & 0xfffeffff;
    if (_DAT_142407590 != 0) {
      func_0x000140070870(_DAT_142407590 + 2000,&plStack_2b0);
      func_0x000140070860(lVar18 + 2000,aplStack_278);
      if (plStack_2b0 != aplStack_278[0]) {
        do {
          puVar22 = (undefined8 *)func_0x000140070440(&plStack_2b0);
          if (*(int *)*puVar22 != -1) {
            _DAT_142666164 = _DAT_142666164 | 1;
          }
          func_0x000140070430(&plStack_2b0);
        } while (plStack_2b0 != aplStack_278[0]);
      }
    }
    plVar20 = _DAT_142410380;
    if (_DAT_142410380 != (longlong *)0x0) {
      do {
        if ((*(uint *)(*plVar20 + 0x48) & 0x200) == 0) {
          _DAT_1423b2a48 = _DAT_1423b2a48 | 2;
LAB_14080cfa6:
          DAT_14266b9b8 = '\x01';
          _DAT_14266b9bc = GetTickCount();
          DAT_14266b9c0 = '\x01';
          goto LAB_14080d3b2;
        }
        plVar20 = (longlong *)plVar20[2];
      } while (plVar20 != (longlong *)0x0);
      FUN_14081c990();
      goto LAB_14080d3b2;
    }
  }
  else {
    if (_DAT_14266b9b4 == 2 || _DAT_14266b9b4 == 3) goto LAB_14080c727;
    if (_DAT_14266b9b4 == 5) {
      if (_DAT_142153ec0 == (_DAT_142153ec0 / 0x5a0) * 0x5a0) {
        FUN_140ad4650(&DAT_1423f3970);
      }
      FUN_14147cb50(&DAT_1423f3970);
      FUN_140578940();
      FUN_141435f20(&DAT_1423f3970);
      if (((((int)*(short *)(_DAT_142407590 + 0xa8) != *(int *)(param_1 + 0x198)) ||
           (*(int *)(param_1 + 0x19c) != (int)*(short *)(_DAT_142407590 + 0xaa))) ||
          (*(int *)(param_1 + 0x1a0) != (int)*(short *)(_DAT_142407590 + 0xac))) ||
         ((DAT_1418f92b6 != '\0' && (DAT_142663082 == '\0')))) {
        *(int *)(param_1 + 0x198) = (int)*(short *)(_DAT_142407590 + 0xa8);
        *(int *)(param_1 + 0x19c) = (int)*(short *)(_DAT_142407590 + 0xaa);
        *(int *)(param_1 + 0x1a0) = (int)*(short *)(_DAT_142407590 + 0xac);
        DAT_1418f92b6 = '\0';
        cVar6 = func_0x0001400735c0(0x1423b3070,2);
        if (cVar6 != '\0') {
          func_0x00014085fe90(&DAT_142662ff0);
        }
        FUN_140804b60(&DAT_1423f3970);
      }
      sVar8 = func_0x000140847620(&DAT_142662ff0,0);
      _DAT_142663078 = (_DAT_142663078 + 1) % 0x90;
      _DAT_142153ec0 = (_DAT_142153ec0 + 1) % 0xdd7c00;
      alert_producer_85ff60(&DAT_142662ff0);
      FUN_140868c50(0x14266bbb0);
      func_0x00014147c540(&DAT_1423f3970);
      if (_DAT_142153ec0 == (_DAT_142153ec0 / 0x90) * 0x90) {
        alert_producer_14606b0(&DAT_1423f3970);
        FUN_141461ef0(&DAT_1423f3970);
      }
      if (_DAT_142663078 == (_DAT_142663078 / 9) * 9) {
        FUN_141529ca0(&DAT_1423f3970);
      }
      if (_DAT_142663078 == 0) {
        alert_producer_848790(&DAT_142662ff0);
      }
      FUN_1414770d0(&DAT_1423f3970);
      sVar9 = func_0x000140847620(&DAT_142662ff0,0);
      if (sVar9 < sVar8) {
        uVar29 = 1;
LAB_140809a93:
        FUN_1414744e0(&DAT_1423f3970,uVar29);
      }
      else if (sVar9 != sVar8) {
        uVar29 = 0;
        goto LAB_140809a93;
      }
      _DAT_14266b9b4 = 3;
      goto LAB_14080d3b2;
    }
    lVar18 = func_0x000140070480(&DAT_142505d00);
    if (lVar18 != 0) goto LAB_14080d3b2;
    iVar13 = 10;
    if (((((_DAT_14266616c != -1) && ((_DAT_142666168 >> 0x10 & 1) == 0)) &&
         (((_DAT_142666168 >> 0x14 & 1) == 0 &&
          ((((((_DAT_14266b9b4 == 0 && (DAT_1418c9608 == '\0')) && (DAT_1418c9b40 == '\0')) &&
             ((DAT_1418c92f0 == '\0' && (lVar18 = func_0x000140070480(&DAT_142505d00), lVar18 == 0))
             )) && (_DAT_142407590 != 0)) &&
           (((~(byte)(*(uint *)(_DAT_142407590 + 0x110) >> 1) & 1) != 0 &&
            ((_DAT_14250a090 & 1) == 0)))))))) && ((_DAT_14250a090 & 0x10) == 0)) &&
       ((DAT_1418caba8 == '\0' && (cVar6 = FUN_1407fe600(), cVar6 == '\0')))) {
      uVar14 = _DAT_142666168 | 0x10000;
      if ((_DAT_142666168 & 1) == 0) {
        _DAT_142666168 = uVar14;
        lVar18 = FUN_140df5d70(&DAT_1424075f8,*(undefined4 *)(_DAT_142407590 + 0xc30));
        if ((((lVar18 != 0) && (cVar6 = func_0x0001400735c0(lVar18 + 0x58,10), cVar6 != '\0')) &&
            (lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c), lVar18 != 0)) &&
           (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
          FUN_140069780(auStack_98,&UNK_1416d8780);
          func_0x0001400736b0(auStack_188);
          uStack_2e0 = CONCAT62(uStack_2e0._2_6_,1);
          uStack_2e8 = uStack_2e8 & 0xffffffffffff0000;
          FUN_140baabd0(0x14251c138,auStack_98,*(undefined4 *)(lVar18 + 0xe0),auStack_188);
          func_0x000140070b90(auStack_98,&UNK_1416d8798);
          if ((*(longlong **)(lVar18 + 0x130) != (longlong *)0x0) &&
             (**(longlong **)(lVar18 + 0x130) != 0)) {
            lVar23 = func_0x000140070a80();
            bVar34 = lVar23 != 0;
          }
          if (bVar34) {
            func_0x000140070b90(auStack_98,&UNK_1416d8748);
            func_0x000140070cc0(auStack_78);
            puVar25 = (undefined2 *)func_0x000140070a70(**(undefined8 **)(lVar18 + 0x130),0);
            func_0x00014076fc80(*puVar25,auStack_78);
            func_0x0001400bb340(auStack_98,auStack_78);
            func_0x000140069460(auStack_78);
          }
          func_0x000140070b90(auStack_98,&UNK_141619598);
          iVar11 = func_0x000140070480(&DAT_14250ed48);
          if (0 < iVar11) {
            do {
              plVar20 = (longlong *)func_0x000140070850(&DAT_14250ed48,(longlong)iVar17);
              cVar6 = func_0x0001400735c0(*plVar20 + 0x38,0x15);
              if (cVar6 != '\0') {
                func_0x000140070b90(auStack_98,&UNK_1416d8760);
                func_0x000140070cc0(auStack_78);
                uStack_2d8 = (uint)uStack_2d8._2_2_ << 0x10;
                uStack_2e0 = uStack_2e0 & 0xffffffffffffff00;
                uStack_2e8 = uStack_2e8 & 0xffffffff00000000;
                FUN_1414eab90(&DAT_1423f3970,auStack_78,0,iVar17);
                func_0x0001400bb340(auStack_98,auStack_78);
                func_0x000140070b90(auStack_98,&UNK_1416d8718);
                FUN_140baa5c0(0x14251c138,auStack_98,_DAT_142666170,0);
                func_0x000140070b90(auStack_98,&UNK_141619598);
                func_0x000140069460(auStack_78);
                break;
              }
              iVar17 = iVar17 + 1;
              iVar11 = func_0x000140070480(&DAT_14250ed48);
            } while (iVar17 < iVar11);
          }
          func_0x000140070b90(auStack_98,&UNK_1416d8738);
          uStack_2e0 = CONCAT62(uStack_2e0._2_6_,1);
          uStack_2e8 = uStack_2e8 & 0xffffffffffff0000;
          FUN_140baabd0(0x14251c138,auStack_98,_DAT_14266617c,auStack_188);
          func_0x000140070b90(auStack_98,&UNK_14160823c);
          uStack_2e0 = uStack_2e0 & 0xffffffff00000000;
          uStack_2e8 = CONCAT71(uStack_2e8._1_7_,1);
          FUN_140babd50(0x14251c138,auStack_98,_DAT_142666174,_DAT_142666178);
          func_0x000140070b90(auStack_98,&UNK_1416d8680);
          func_0x00014007f210(&uStack_268);
          uStack_268 = 0x7015f;
          uStack_264 = 1;
          uStack_24c = 2000;
          uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
          FUN_1400e5250(0x142505cd0,auStack_98,&uStack_268);
          _DAT_142666168 = _DAT_142666168 | 1;
          lVar23 = FUN_1400fee90();
          puVar19 = (undefined4 *)FUN_1400fef00(lVar23);
          FUN_1400bb4a0(*(undefined4 *)(_DAT_142407590 + 0xc30),puVar19 + 2);
          puVar26 = (undefined4 *)FUN_1400fef00(lVar23);
          FUN_1400bb4a0(*(undefined4 *)(lVar18 + 0xe0),puVar26 + 2);
          lVar27 = FUN_1400ff020(lVar23);
          *(int *)(lVar27 + 4) = _DAT_142167754;
          *(undefined4 *)(lVar27 + 8) = _DAT_1423aa348;
          FUN_1400fec50(lVar27,0x10);
          **(undefined4 **)(lVar27 + 0x10) = *puVar26;
          *(undefined4 *)(*(longlong *)(lVar27 + 0x10) + 4) = *puVar19;
          *(int *)(*(longlong *)(lVar27 + 0x10) + 8) = _DAT_142666170;
          FUN_14137fd40(_DAT_142407590,aiStack_2a8,&iStack_2c4,aiStack_2c0);
          if ((short)aiStack_2a8[0] != -30000) {
            *(int *)(lVar23 + 0x44) =
                 ((int)((int)(short)aiStack_2a8[0] + ((int)(short)aiStack_2a8[0] >> 0x1f & 0xfU)) >>
                 4) + _DAT_14250a568 * 3;
            *(int *)(lVar23 + 0x48) =
                 ((int)((int)(short)iStack_2c4 + ((int)(short)iStack_2c4 >> 0x1f & 0xfU)) >> 4) +
                 _DAT_14250a56c * 3;
          }
          FUN_1400e0b70(&DAT_1418ca3b0,0x1418cb2b8,0);
          FUN_140285e10(lVar18,*(undefined4 *)(_DAT_142407590 + 0xc30),5);
          func_0x000140069460(auStack_98);
        }
      }
      else {
        uVar12 = _DAT_142666168 & 2;
        bVar3 = false;
        _DAT_142666168 = uVar14;
        if (uVar12 == 0) {
          FUN_14137fd40(_DAT_142407590,aiStack_2c0,&iStack_2c4,aiStack_2a8);
          uVar14 = func_0x00014007f270(&DAT_1423f3970,(short)aiStack_2c0[0],(short)iStack_2c4,
                                       (short)aiStack_2a8[0]);
          if ((uVar14 >> 0xf & 1) == 0) {
            iVar11 = _DAT_14250a568 * 3 +
                     ((int)((int)*(short *)(_DAT_142407590 + 0xa8) +
                           ((int)*(short *)(_DAT_142407590 + 0xa8) >> 0x1f & 0xfU)) >> 4);
            iVar17 = _DAT_14250a56c * 3 +
                     ((int)((int)*(short *)(_DAT_142407590 + 0xaa) +
                           ((int)*(short *)(_DAT_142407590 + 0xaa) >> 0x1f & 0xfU)) >> 4);
            func_0x000140070870(_DAT_14250dfd8 + 0x178,&plStack_2b8);
            func_0x000140070860(_DAT_14250dfd8 + 0x178,&plStack_280);
            puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280);
            cVar6 = func_0x000140066de0(*puVar21,0);
            while (cVar6 != '\0') {
              plVar20 = (longlong *)func_0x000140070440(&plStack_2b8);
              lVar18 = *plVar20;
              if (((((_DAT_14266300c <= *(int *)(lVar18 + 0x34c)) &&
                    (*(int *)(lVar18 + 0x348) <= _DAT_14266300c)) &&
                   (*(short *)(lVar18 + 0x80) != 6)) &&
                  (((*(short *)(lVar18 + 0x80) != 2 ||
                    (cVar6 = func_0x0001400735c0(lVar18 + 0x2a0,0), cVar6 == '\0')) &&
                   (((*(int *)(lVar18 + 0x1f8) + -1) * 3 <= iVar11 &&
                    ((iVar11 <= *(int *)(lVar18 + 0x200) * 3 + 5 &&
                     ((*(int *)(lVar18 + 0x1fc) + -1) * 3 <= iVar17)))))))) &&
                 (iVar17 <= *(int *)(lVar18 + 0x204) * 3 + 5)) {
                if (*(longlong *)(lVar18 + 0x308) == 0) {
                  FUN_1410d7130(lVar18,0);
                }
                lVar23 = *(longlong *)(lVar18 + 0x308);
                if (lVar23 == 0) break;
                iVar15 = iVar11 + *(int *)(lVar18 + 0x1f8) * -3;
                iVar33 = iVar17 + *(int *)(lVar18 + 0x1fc) * -3;
                if ((((iVar11 < *(int *)(lVar18 + 0x1f8) * 3) ||
                     (*(int *)(lVar18 + 0x200) * 3 + 2 < iVar11)) ||
                    (iVar17 < *(int *)(lVar18 + 0x1fc) * 3)) ||
                   (*(int *)(lVar18 + 0x204) * 3 + 2 < iVar17)) break;
                lVar24 = (longlong)iVar15 * 0x33;
                lVar27 = (longlong)iVar33;
                if ((*(char *)(lVar24 + lVar27 + 0x22a74 + lVar23) != '\0') &&
                   ((*(uint *)(lVar23 + 0x1bab0 + (lVar24 + lVar27) * 4) & 0x200) == 0)) break;
                iVar17 = iVar15 + (iVar15 / 3 + (iVar15 >> 0x1f) +
                                  (int)(((longlong)iVar15 / 3 + ((longlong)iVar15 >> 0x3f) &
                                        0xffffffffU) >> 0x1f)) * -3;
                if (iVar17 < 1) {
LAB_14080a5d1:
                  lVar27 = ((longlong)iVar15 + 1) * 0x33;
                  if ((*(char *)(iVar33 + lVar27 + 0x22a74 + lVar23) == '\0') ||
                     (bVar4 = true,
                     (*(uint *)(lVar23 + 0x1bab0 + (iVar33 + lVar27) * 4) & 0x200) != 0)) {
                    bVar4 = bVar34;
                  }
                  if (bVar4) break;
                }
                else {
                  lVar24 = (longlong)iVar15 * 0x33 + -0x33;
                  if ((*(char *)(lVar27 + lVar23 + 0x22a74 + lVar24) == '\0') ||
                     (bVar4 = true,
                     (*(uint *)(lVar23 + 0x1bab0 + (lVar24 + lVar27) * 4) & 0x200) != 0)) {
                    bVar4 = bVar34;
                  }
                  if (bVar4) break;
                  if (iVar17 < 2) goto LAB_14080a5d1;
                }
                iVar17 = iVar33 + (iVar33 / 3 + (iVar33 >> 0x1f) +
                                  (int)(((longlong)iVar33 / 3 + ((longlong)iVar33 >> 0x3f) &
                                        0xffffffffU) >> 0x1f)) * -3;
                if (iVar17 < 1) {
LAB_14080a668:
                  lVar23 = (longlong)iVar15 * 0x33 + (longlong)iVar33;
                  if ((*(char *)(*(longlong *)(lVar18 + 0x308) + 0x22a75 + lVar23) == '\0') ||
                     (bVar34 = true,
                     (*(uint *)(*(longlong *)(lVar18 + 0x308) + 0x1bab4 + lVar23 * 4) & 0x200) != 0)
                     ) {
                    bVar34 = bVar3;
                  }
                  if (bVar34) break;
                }
                else {
                  lVar23 = (longlong)iVar15 * 0x33 + (longlong)iVar33;
                  if ((*(char *)(lVar23 + 0x22a73 + *(longlong *)(lVar18 + 0x308)) == '\0') ||
                     (bVar4 = true,
                     (*(uint *)(*(longlong *)(lVar18 + 0x308) + 0x1baac + lVar23 * 4) & 0x200) != 0)
                     ) {
                    bVar4 = bVar34;
                  }
                  if (bVar4) break;
                  if (iVar17 < 2) goto LAB_14080a668;
                }
                lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                if ((lVar18 != 0) && (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                  FUN_140069780(auStack_b8,&UNK_1416d86a0);
                  func_0x00014007f210(&uStack_268);
                  uStack_268 = 0x7015f;
                  uStack_264 = 1;
                  uStack_24c = 2000;
                  uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                  FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
                  func_0x000140069460(auStack_b8);
                }
                _DAT_142666168 = _DAT_142666168 | 2;
                goto LAB_14080c019;
              }
              func_0x000140070430(&plStack_2b8);
              puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280);
              cVar6 = func_0x000140066de0(*puVar21);
            }
          }
        }
        if ((((_DAT_142666168 & 4) == 0) || ((_DAT_142666168 & 0x10) == 0)) &&
           ((_DAT_142666168 & 8) == 0)) {
          iVar17 = -1;
          func_0x000140070870(&DAT_14250a318,&plStack_290);
          func_0x000140070860(&DAT_14250a318,&plStack_2b0);
          cVar6 = func_0x0001400bafa0(&plStack_290,&plStack_2b0);
          if (cVar6 == '\0') {
            do {
              plVar20 = (longlong *)func_0x000140070440(&plStack_290);
              lVar18 = *plVar20;
              func_0x000140070870(lVar18 + 0x28,&plStack_2b8);
              func_0x000140070860(lVar18 + 0x28,&plStack_280);
              cVar6 = func_0x0001400bafa0(&plStack_2b8,&plStack_280);
              while (cVar6 == '\0') {
                plVar20 = (longlong *)func_0x000140070440(&plStack_2b8);
                lVar23 = *plVar20;
                iVar11 = func_0x000140073f60(lVar23);
                if (((iVar11 == 0x10) &&
                    (lVar27 = FUN_1400bb3f0(*(undefined4 *)(*(longlong *)(lVar23 + 0x10) + 4),
                                            lVar18 + 8), lVar27 != 0)) &&
                   ((iVar11 = FUN_1400bb5a0(*(undefined4 *)(_DAT_142407590 + 0xc30),lVar27 + 8),
                    iVar11 != -1 &&
                    ((lVar27 = func_0x00014007f120(&DAT_1423f3c78,
                                                   *(undefined4 *)(*(longlong *)(lVar23 + 0x10) + 8)
                                                  ), lVar27 != 0 &&
                     (iVar11 = func_0x0001400e2a50(_DAT_14266616c,lVar27 + 0xfc8), iVar11 != -1)))))
                   ) {
                  iVar17 = *(int *)(*(longlong *)(lVar23 + 0x10) + 8);
                }
                func_0x000140070430(&plStack_2b8);
                cVar6 = func_0x0001400bafa0(&plStack_2b8,&plStack_280);
              }
              func_0x000140070430(&plStack_290);
              cVar6 = func_0x0001400bafa0(&plStack_290,&plStack_2b0);
            } while (cVar6 == '\0');
            if (iVar17 != -1) {
              lVar18 = FUN_1413e54b0(&DAT_142407530,_DAT_14266617c);
              if ((lVar18 != 0) && (cVar6 = FUN_141394660(lVar18), cVar6 == '\0')) {
                FUN_14137fd40(lVar18,&iStack_2c4,aiStack_2c0,aiStack_2a8);
                uVar31 = func_0x00014007f270(&DAT_1423f3970,(short)iStack_2c4,(short)aiStack_2c0[0],
                                             (short)aiStack_2a8[0]);
                if (((uVar31 & 8) != 0) &&
                   ((short)aiStack_2a8[0] == *(short *)(_DAT_142407590 + 0xac))) {
                  iVar11 = (int)(short)iStack_2c4 - (int)*(short *)(_DAT_142407590 + 0xa8);
                  iVar17 = -iVar11;
                  if (iVar17 < 0) {
                    iVar17 = iVar11;
                  }
                  if (iVar17 < 6) {
                    iVar11 = (int)(short)aiStack_2c0[0] - (int)*(short *)(_DAT_142407590 + 0xaa);
                    iVar17 = -iVar11;
                    if (iVar17 < 0) {
                      iVar17 = iVar11;
                    }
                    if (iVar17 < 6) {
                      if ((_DAT_142666168 & 0x10) == 0) {
                        lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                        if ((lVar18 != 0) &&
                           (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                          FUN_140069780(auStack_78,&UNK_1416d89b8);
                          func_0x0001400736b0(auStack_188);
                          uStack_2e0 = CONCAT62(uStack_2e0._2_6_,1);
                          uStack_2e8 = uStack_2e8 & 0xffffffffffff0000;
                          FUN_140baabd0(0x14251c138,auStack_78,_DAT_14266617c,auStack_188);
                          func_0x000140070b90(auStack_78,&UNK_1416d89c8);
                          func_0x00014007f210(&uStack_268);
                          uStack_268 = 0x7015f;
                          uStack_264 = 1;
                          uStack_24c = 2000;
                          uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                          FUN_1400e5250(0x142505cd0,auStack_78,&uStack_268);
                          func_0x000140069460(auStack_78);
                        }
                        _DAT_142666168 = _DAT_142666168 | 0x10;
                        goto LAB_14080c019;
                      }
                      goto LAB_14080ab58;
                    }
                  }
                }
              }
              if ((_DAT_142666168 & 4) == 0) {
                FUN_14137fd40(_DAT_142407590,aiStack_2c0,&iStack_2c4,aiStack_2a8);
                uVar14 = func_0x00014007f270(&DAT_1423f3970,(short)aiStack_2c0[0],(short)iStack_2c4,
                                             (short)aiStack_2a8[0]);
                if ((uVar14 >> 0xf & 1) == 0) {
                  iVar11 = _DAT_14250a568 * 3 +
                           ((int)((int)*(short *)(_DAT_142407590 + 0xa8) +
                                 ((int)*(short *)(_DAT_142407590 + 0xa8) >> 0x1f & 0xfU)) >> 4);
                  iVar17 = _DAT_14250a56c * 3 +
                           ((int)((int)*(short *)(_DAT_142407590 + 0xaa) +
                                 ((int)*(short *)(_DAT_142407590 + 0xaa) >> 0x1f & 0xfU)) >> 4);
                  func_0x000140070870(_DAT_14250dfd8 + 0x178,&plStack_2b8);
                  func_0x000140070860(_DAT_14250dfd8 + 0x178,&plStack_280);
                  puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280)
                  ;
                  cVar6 = func_0x000140066de0(*puVar21,0);
                  while (cVar6 != '\0') {
                    plVar20 = (longlong *)func_0x000140070440(&plStack_2b8);
                    lVar18 = *plVar20;
                    if ((((((_DAT_14266300c <= *(int *)(lVar18 + 0x34c)) &&
                           (*(int *)(lVar18 + 0x348) <= _DAT_14266300c)) &&
                          (*(short *)(lVar18 + 0x80) != 6)) &&
                         ((*(short *)(lVar18 + 0x80) != 2 ||
                          (cVar6 = func_0x0001400735c0(lVar18 + 0x2a0,0), cVar6 == '\0')))) &&
                        (((*(int *)(lVar18 + 0x1f8) + -1) * 3 <= iVar11 &&
                         ((iVar11 <= *(int *)(lVar18 + 0x200) * 3 + 5 &&
                          ((*(int *)(lVar18 + 0x1fc) + -1) * 3 <= iVar17)))))) &&
                       (iVar17 <= *(int *)(lVar18 + 0x204) * 3 + 5)) {
                      if (*(longlong *)(lVar18 + 0x308) == 0) {
                        FUN_1410d7130(lVar18,0);
                      }
                      lVar23 = *(longlong *)(lVar18 + 0x308);
                      if (lVar23 == 0) break;
                      iVar15 = iVar11 + *(int *)(lVar18 + 0x1f8) * -3;
                      iVar33 = iVar17 + *(int *)(lVar18 + 0x1fc) * -3;
                      if ((((iVar11 < *(int *)(lVar18 + 0x1f8) * 3) ||
                           (*(int *)(lVar18 + 0x200) * 3 + 2 < iVar11)) ||
                          (iVar17 < *(int *)(lVar18 + 0x1fc) * 3)) ||
                         (*(int *)(lVar18 + 0x204) * 3 + 2 < iVar17)) break;
                      lVar24 = (longlong)iVar15 * 0x33;
                      lVar27 = (longlong)iVar33;
                      if ((*(char *)(lVar24 + lVar27 + 0x22a74 + lVar23) != '\0') &&
                         ((*(uint *)(lVar23 + 0x1bab0 + (lVar27 + lVar24) * 4) & 0x200) == 0))
                      break;
                      iVar17 = iVar15 + (iVar15 / 3 + (iVar15 >> 0x1f) +
                                        (int)(((longlong)iVar15 / 3 + ((longlong)iVar15 >> 0x3f) &
                                              0xffffffffU) >> 0x1f)) * -3;
                      if (iVar17 < 1) {
LAB_14080a9de:
                        lVar27 = ((longlong)iVar15 + 1) * 0x33;
                        if ((*(char *)(iVar33 + lVar27 + 0x22a74 + lVar23) == '\0') ||
                           (bVar34 = true,
                           (*(uint *)(lVar23 + 0x1bab0 + (iVar33 + lVar27) * 4) & 0x200) != 0)) {
                          bVar34 = bVar3;
                        }
                        if (bVar34) break;
                      }
                      else {
                        lVar24 = (longlong)iVar15 * 0x33 + -0x33;
                        if ((*(char *)(lVar27 + lVar23 + 0x22a74 + lVar24) == '\0') ||
                           (bVar34 = true,
                           (*(uint *)(lVar23 + 0x1bab0 + (lVar27 + lVar24) * 4) & 0x200) != 0)) {
                          bVar34 = bVar3;
                        }
                        if (bVar34) break;
                        if (iVar17 < 2) goto LAB_14080a9de;
                      }
                      iVar17 = iVar33 + (iVar33 / 3 + (iVar33 >> 0x1f) +
                                        (int)(((longlong)iVar33 / 3 + ((longlong)iVar33 >> 0x3f) &
                                              0xffffffffU) >> 0x1f)) * -3;
                      if (0 < iVar17) {
                        lVar23 = (longlong)iVar15 * 0x33 + (longlong)iVar33;
                        if ((*(char *)(lVar23 + 0x22a73 + *(longlong *)(lVar18 + 0x308)) == '\0') ||
                           (bVar34 = true,
                           (*(uint *)(*(longlong *)(lVar18 + 0x308) + 0x1baac + lVar23 * 4) & 0x200)
                           != 0)) {
                          bVar34 = bVar3;
                        }
                        if (bVar34) break;
                        if (1 < iVar17) goto LAB_14080ab58;
                      }
                      lVar23 = (longlong)iVar15 * 0x33 + (longlong)iVar33;
                      if ((*(char *)(*(longlong *)(lVar18 + 0x308) + 0x22a75 + lVar23) != '\0') &&
                         ((*(uint *)(*(longlong *)(lVar18 + 0x308) + 0x1bab4 + lVar23 * 4) & 0x200)
                          == 0)) {
                        bVar35 = true;
                      }
                      if (!bVar35) goto LAB_14080ab58;
                      break;
                    }
                    func_0x000140070430(&plStack_2b8);
                    puVar21 = (undefined1 *)
                              func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280);
                    cVar6 = func_0x000140066de0(*puVar21);
                  }
                  lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                  if ((lVar18 != 0) && (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0'))
                  {
                    FUN_140069780(auStack_b8,&UNK_1416d88a0);
                    func_0x00014007f210(&uStack_268);
                    uStack_268 = 0x7015f;
                    uStack_264 = 1;
                    uStack_24c = 2000;
                    uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                    FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
                    func_0x000140069460(auStack_b8);
                  }
                  _DAT_142666168 = _DAT_142666168 | 4;
                  goto LAB_14080c019;
                }
              }
              goto LAB_14080ab58;
            }
          }
          _DAT_142666168 = _DAT_142666168 | 8;
        }
LAB_14080ab58:
        if (((((_DAT_142666168 & 0x20) == 0) || ((_DAT_142666168 & 0x40) == 0)) ||
            (-1 < (char)_DAT_142666168)) ||
           ((((_DAT_142666168 >> 8 & 1) == 0 || ((_DAT_142666168 >> 9 & 1) == 0)) ||
            ((_DAT_142666168 >> 10 & 1) == 0)))) {
          func_0x000140070870(&DAT_14250a318,&plStack_2b8);
          func_0x000140070860(&DAT_14250a318,&plStack_280);
          cVar6 = func_0x0001400bafa0(&plStack_2b8,&plStack_280);
          while (cVar6 == '\0') {
            plVar20 = (longlong *)func_0x000140070440(&plStack_2b8);
            lVar18 = *plVar20;
            if (((*(byte *)(lVar18 + 0x4c) & 2) == 0) &&
               (lVar23 = func_0x000140070480(lVar18 + 0x28), lVar23 != 0)) {
              puVar22 = (undefined8 *)func_0x000140070850(lVar18 + 0x28,0);
              iVar17 = func_0x000140073f60(*puVar22);
              if (iVar17 == 0x11) {
                bVar34 = false;
                bVar35 = false;
                plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
                lVar23 = FUN_1400bb3f0(**(undefined4 **)(*plVar20 + 0x10),lVar18 + 8);
                if (lVar23 != 0) {
                  iVar17 = FUN_1400bb5a0(*(undefined4 *)(_DAT_142407590 + 0xc30),lVar23 + 8);
                  bVar34 = iVar17 != -1;
                }
                if ((_DAT_142666170 != -1) &&
                   (plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0),
                   *(int *)(*(longlong *)(*plVar20 + 0x10) + 0x10) == _DAT_142666170)) {
                  bVar35 = true;
                }
                if ((bVar34) && (bVar35)) {
                  plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
                  iVar17 = *(int *)(*(longlong *)(*plVar20 + 0x10) + 8);
                  plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
                  iVar11 = *(int *)(*(longlong *)(*plVar20 + 0x10) + 0xc);
                  if ((iVar17 == -1) || (iVar11 == -1)) break;
                  lVar18 = FUN_140073e10(&DAT_142408600,iVar17);
                  if ((lVar18 != 0) && (_DAT_14266b948 != -1)) {
                    plVar20 = (longlong *)
                              func_0x000140070850(&DAT_1424075f8,(longlong)_DAT_14266b948);
                    iVar17 = *(int *)(lVar18 + 0xbc);
                    if ((iVar17 == *(int *)(*(longlong *)(*plVar20 + 0x10) + 0xe0)) ||
                       ((iVar17 != -1 &&
                        (iVar17 = func_0x0001400e2a50(iVar17,&DAT_14266ba88), iVar17 != -1)))) {
                      if (((_DAT_142666168 & 0x400) == 0) &&
                         ((lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c), lVar18 != 0 &&
                          (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')))) {
                        FUN_140069780(auStack_b8,&UNK_1416d8960);
                        func_0x00014007f210(&uStack_268);
                        uStack_268 = 0x7015f;
                        uStack_264 = 1;
                        uStack_24c = 2000;
                        uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                        FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
                        func_0x000140069460(auStack_b8);
                      }
                      _DAT_142666168 = _DAT_142666168 | 0x7e0;
                      goto LAB_14080c019;
                    }
                  }
                  if ((_DAT_142666168 & 0x20) == 0) {
                    lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                    if ((lVar18 != 0) &&
                       (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                      FUN_140069780(auStack_78,&UNK_1416049cc);
                      func_0x000140070b90(auStack_78,&UNK_1416d8808);
                      FUN_140bab5f0(0x14251c138,auStack_78,iVar11,0);
                      func_0x000140070b90(auStack_78,&UNK_1416d8820);
                      func_0x00014007f210(&uStack_268);
                      uStack_268 = 0x7015f;
                      uStack_264 = 1;
                      uStack_24c = 2000;
                      uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                      FUN_1400e5250(0x142505cd0,auStack_78,&uStack_268);
                      func_0x000140069460(auStack_78);
                    }
                    _DAT_142666168 = _DAT_142666168 | 0x20;
                    goto LAB_14080c019;
                  }
                  if ((_DAT_142666168 & 0x40) == 0) {
                    lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                    if ((lVar18 != 0) &&
                       (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                      FUN_140069780(auStack_78,&UNK_1416049cc);
                      func_0x000140070b90(auStack_78,&UNK_1416d87b0);
                      FUN_140bab5f0(0x14251c138,auStack_78,iVar11,0);
                      func_0x000140070b90(auStack_78,&UNK_1416d87e0);
                      func_0x00014007f210(&uStack_268);
                      uStack_268 = 0x7015f;
                      uStack_264 = 1;
                      uStack_24c = 2000;
                      uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                      FUN_1400e5250(0x142505cd0,auStack_78,&uStack_268);
                      func_0x000140069460(auStack_78);
                    }
                    _DAT_142666168 = _DAT_142666168 | 0x40;
                    goto LAB_14080c019;
                  }
                  if (((_DAT_142666168 >> 9 & 1) == 0) &&
                     (lVar18 = FUN_14007f150(_DAT_14250dfd8,iVar11), lVar18 != 0)) {
                    FUN_14137fd40(_DAT_142407590,aiStack_2a8,&iStack_2c4,aiStack_2c0);
                    iVar33 = _DAT_14250a568 * 0x30 + (int)(short)aiStack_2a8[0];
                    iVar17 = _DAT_14250a56c * 0x30 + (int)(short)iStack_2c4;
                    lVar23 = *(longlong *)(lVar18 + 0x310);
                    if ((lVar23 == 0) || (*(int *)(lVar23 + 0x20) == -1000000)) {
                      iVar33 = (((int)*(short *)(lVar18 + 0x1ee) + (int)*(short *)(lVar18 + 0x1ec)
                                >> 1) + *(short *)(lVar18 + 0x82) * 0x10) - iVar33;
                      iVar15 = -iVar33;
                      if (iVar15 < 0) {
                        iVar15 = iVar33;
                      }
                      if (iVar15 < 0x32) {
                        iVar17 = (((int)*(short *)(lVar18 + 0x1f2) + (int)*(short *)(lVar18 + 0x1f0)
                                  >> 1) + *(short *)(lVar18 + 0x84) * 0x10) - iVar17;
                        iVar33 = -iVar17;
                        if (iVar33 < 0) {
                          iVar33 = iVar17;
                        }
                        bVar35 = SBORROW4(iVar33,0x32);
                        iVar33 = iVar33 + -0x32;
                        goto LAB_14080b1d4;
                      }
                    }
                    else {
                      iVar33 = *(int *)(lVar23 + 0x20) - iVar33;
                      iVar15 = -iVar33;
                      if (iVar15 < 0) {
                        iVar15 = iVar33;
                      }
                      if (iVar15 < 3) {
                        iVar17 = *(int *)(lVar23 + 0x24) - iVar17;
                        iVar33 = -iVar17;
                        if (iVar33 < 0) {
                          iVar33 = iVar17;
                        }
                        bVar35 = SBORROW4(iVar33,3);
                        iVar33 = iVar33 + -3;
LAB_14080b1d4:
                        if (bVar35 != iVar33 < 0) {
                          lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                          if ((lVar18 != 0) &&
                             (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                            FUN_140069780(auStack_b8,&UNK_1416d8200);
                            func_0x00014007f210(&uStack_268);
                            uStack_268 = 0x7015f;
                            uStack_264 = 1;
                            uStack_24c = 2000;
                            uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                            FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
                            func_0x000140069460(auStack_b8);
                          }
                          _DAT_142666168 = _DAT_142666168 | 0x380;
                          goto LAB_14080c019;
                        }
                      }
                    }
                  }
                  if (((_DAT_142666168 >> 8 & 1) != 0) ||
                     (lVar18 = FUN_14007f150(_DAT_14250dfd8,iVar11), lVar18 == 0)) break;
                  FUN_14137fd40(_DAT_142407590,aiStack_2a8,&iStack_2c4,aiStack_2c0);
                  iVar11 = _DAT_14250a568 * 0x30 + (int)(short)aiStack_2a8[0];
                  iVar17 = _DAT_14250a56c * 0x30 + (int)(short)iStack_2c4;
                  lVar23 = *(longlong *)(lVar18 + 0x310);
                  if ((lVar23 == 0) || (*(int *)(lVar23 + 0x20) == -1000000)) {
                    iVar11 = (((int)*(short *)(lVar18 + 0x1ee) + (int)*(short *)(lVar18 + 0x1ec) >>
                              1) + *(short *)(lVar18 + 0x82) * 0x10) - iVar11;
                    iVar33 = -iVar11;
                    if (iVar33 < 0) {
                      iVar33 = iVar11;
                    }
                    if (99 < iVar33) break;
                    iVar17 = (((int)*(short *)(lVar18 + 0x1f2) + (int)*(short *)(lVar18 + 0x1f0) >>
                              1) + *(short *)(lVar18 + 0x84) * 0x10) - iVar17;
                    iVar11 = -iVar17;
                    if (iVar11 < 0) {
                      iVar11 = iVar17;
                    }
                  }
                  else {
                    iVar11 = *(int *)(lVar23 + 0x20) - iVar11;
                    iVar33 = -iVar11;
                    if (iVar33 < 0) {
                      iVar33 = iVar11;
                    }
                    if (99 < iVar33) break;
                    iVar17 = *(int *)(lVar23 + 0x24) - iVar17;
                    iVar11 = -iVar17;
                    if (iVar11 < 0) {
                      iVar11 = iVar17;
                    }
                  }
                  if (iVar11 < 100) {
                    lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                    if ((lVar18 != 0) &&
                       (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                      FUN_140069780(auStack_98,&UNK_1416d82d8);
                      if (_DAT_142407590 != 0) {
                        iVar17 = *(int *)(_DAT_142407590 + 0x988);
                        iVar11 = *(int *)(_DAT_142407590 + 0x98c);
                        iVar33 = *(int *)(_DAT_142407590 + 0x990);
                        if (((0xe0ff < iVar17) || (0xe0ff < iVar11)) || (0x1c1ff < iVar33)) {
                          func_0x000140070b90(auStack_98,&UNK_1416d81c8);
                          if (iVar17 < 0xe100) {
                            if (iVar11 < 0xe100) {
                              if (iVar33 < 0x1c200) goto LAB_14080b52b;
                              puVar32 = &UNK_1416d8668;
                            }
                            else if (iVar33 < 0x1c200) {
                              puVar32 = &UNK_1416d8650;
                            }
                            else {
                              puVar32 = &UNK_1416d81a8;
                            }
                          }
                          else if (iVar11 < 0xe100) {
                            if (iVar33 < 0x1c200) {
                              puVar32 = &UNK_1416d8170;
                            }
                            else {
                              puVar32 = &UNK_1416d8150;
                            }
                          }
                          else if (iVar33 < 0x1c200) {
                            puVar32 = &UNK_1416d8188;
                          }
                          else {
                            puVar32 = &UNK_1416d81e8;
                          }
                          func_0x000140070b90(auStack_98,puVar32);
                          func_0x000140070b90(auStack_98,&UNK_1416d85d8);
                          if (0xe0ff < iVar11) {
                            FUN_14137fd40(_DAT_142407590,aiStack_2a8,aiStack_2c0,&iStack_2c4);
                            if ((short)aiStack_2a8[0] != -30000) {
                              uVar10 = func_0x00014024b900(&DAT_1423f3970,(short)aiStack_2a8[0],
                                                           (short)aiStack_2c0[0],(short)iStack_2c4);
                              if (uVar10 < 0x2711) {
                                func_0x000140070b90(auStack_98,&UNK_1416d8610);
                              }
                            }
                          }
                        }
                      }
LAB_14080b52b:
                      func_0x000140070b90(auStack_98,&UNK_1416049cc);
                      func_0x00014007f210(&uStack_268);
                      uStack_268 = 0x7015f;
                      uStack_264 = 1;
                      uStack_24c = 2000;
                      uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                      FUN_1400e5250(0x142505cd0,auStack_98,&uStack_268);
                      func_0x000140069460(auStack_98);
                    }
                    _DAT_142666168 = _DAT_142666168 | 0x180;
                    goto LAB_14080c019;
                  }
                  break;
                }
              }
            }
            func_0x000140070430(&plStack_2b8);
            cVar6 = func_0x0001400bafa0(&plStack_2b8);
          }
        }
        if ((((_DAT_142666168 >> 0xb & 1) == 0) || ((_DAT_142666168 >> 0xc & 1) == 0)) &&
           (((_DAT_142666168 >> 0xd & 1) == 0 &&
            (((_DAT_142666168 >> 0xe & 1) == 0 && ((_DAT_142666168 >> 0xf & 1) == 0)))))) {
          func_0x000140070870(&DAT_14250a318,&plStack_2b8);
          func_0x000140070860(&DAT_14250a318,&plStack_280);
          cVar6 = func_0x0001400bafa0(&plStack_2b8,&plStack_280);
          while (cVar6 == '\0') {
            plVar20 = (longlong *)func_0x000140070440(&plStack_2b8);
            lVar18 = *plVar20;
            if (((*(byte *)(lVar18 + 0x4c) & 2) == 0) &&
               (lVar23 = func_0x000140070480(lVar18 + 0x28), lVar23 != 0)) {
              puVar22 = (undefined8 *)func_0x000140070850(lVar18 + 0x28,0);
              iVar17 = func_0x000140073f60(*puVar22);
              if (iVar17 == 0x11) {
                bVar34 = false;
                bVar35 = false;
                plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
                lVar23 = FUN_1400bb3f0(**(undefined4 **)(*plVar20 + 0x10),lVar18 + 8);
                if (lVar23 != 0) {
                  iVar17 = FUN_1400bb5a0(*(undefined4 *)(_DAT_142407590 + 0xc30),lVar23 + 8);
                  bVar34 = iVar17 != -1;
                }
                if ((_DAT_142666170 != -1) &&
                   (plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0),
                   *(int *)(*(longlong *)(*plVar20 + 0x10) + 0x10) == _DAT_142666170)) {
                  bVar35 = true;
                }
                if ((bVar34) && (bVar35)) {
                  plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
                  iVar17 = *(int *)(*(longlong *)(*plVar20 + 0x10) + 0x10);
                  plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
                  iVar11 = *(int *)(*(longlong *)(*plVar20 + 0x10) + 8);
                  plVar20 = (longlong *)func_0x000140070850(lVar18 + 0x28,0);
                  if ((iVar11 != -1) &&
                     (((*(int *)(*(longlong *)(*plVar20 + 0x10) + 0xc) != -1 &&
                       (lVar18 = FUN_140073e10(&DAT_142408600,iVar11), lVar18 != 0)) &&
                      (_DAT_14266b948 != -1)))) {
                    plVar20 = (longlong *)
                              func_0x000140070850(&DAT_1424075f8,(longlong)_DAT_14266b948);
                    iVar11 = *(int *)(lVar18 + 0xbc);
                    if ((iVar11 == *(int *)(*(longlong *)(*plVar20 + 0x10) + 0xe0)) ||
                       ((iVar11 != -1 &&
                        (iVar11 = func_0x0001400e2a50(iVar11,&DAT_14266ba88), iVar11 != -1)))) {
                      if (((_DAT_142666168 >> 0xb & 1) == 0) &&
                         (lVar18 = FUN_1413bdf60(_DAT_142407590), lVar18 == 0)) {
                        lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                        if ((lVar18 != 0) &&
                           (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                          FUN_140069780(auStack_b8,&UNK_1416d84c0);
                          func_0x00014007f210(&uStack_268);
                          uStack_268 = 0x7015f;
                          uStack_264 = 1;
                          uStack_24c = 2000;
                          uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                          FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
                          func_0x000140069460(auStack_b8);
                        }
                        _DAT_142666168 = _DAT_142666168 | 0x800;
                        goto LAB_14080c019;
                      }
                      if ((_DAT_142666168 >> 0xc & 1) == 0) {
                        if (iVar17 == -1) {
                          _DAT_142666168 = _DAT_142666168 | 0x1800;
                        }
                        else {
                          FUN_14137fd40(_DAT_142407590,aiStack_2c0,&iStack_2c4,aiStack_2a8);
                          uStack_2e8 = CONCAT71(uStack_2e8._1_7_,1);
                          plVar20 = (longlong *)
                                    FUN_1414c3580(&DAT_1423f3970,(short)aiStack_2c0[0],
                                                  (short)iStack_2c4,(short)aiStack_2a8[0]);
                          if (((plVar20 != (longlong *)0x0) &&
                              (sVar8 = (**(code **)*plVar20)(plVar20), sVar8 == 2)) &&
                             (iVar11 = (**(code **)(*plVar20 + 0x38))(plVar20), iVar11 == iVar17)) {
                            lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
                            if ((lVar18 != 0) &&
                               (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
                              FUN_140069780(auStack_b8,&UNK_1416d8540);
                              func_0x00014007f210(&uStack_268);
                              uStack_268 = 0x7015f;
                              uStack_264 = 1;
                              uStack_24c = 2000;
                              uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
                              FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
                              func_0x000140069460(auStack_b8);
                            }
                            _DAT_142666168 = _DAT_142666168 | 0x1800;
                            goto LAB_14080c019;
                          }
                        }
                      }
                    }
                  }
                  break;
                }
              }
            }
            func_0x000140070430(&plStack_2b8);
            cVar6 = func_0x0001400bafa0(&plStack_2b8);
          }
        }
        if (((_DAT_142666168 >> 0x11 & 1) == 0) && ((_DAT_142666168 >> 0xd & 1) != 0)) {
          lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
          if ((lVar18 != 0) && (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
            FUN_140069780(auStack_b8,&UNK_1416d8310);
            func_0x00014007f210(&uStack_268);
            uStack_268 = 0x7015f;
            uStack_264 = 1;
            uStack_24c = 2000;
            uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
            FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
            func_0x000140069460(auStack_b8);
          }
          _DAT_142666168 = _DAT_142666168 | 0x120000;
        }
        else if (((_DAT_142666168 >> 0x12 & 1) == 0) && ((_DAT_142666168 >> 0xe & 1) != 0)) {
          lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
          if ((lVar18 != 0) && (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
            FUN_140069780(auStack_b8,&UNK_1416d83e0);
            func_0x00014007f210(&uStack_268);
            uStack_268 = 0x7015f;
            uStack_264 = 1;
            uStack_24c = 2000;
            uStack_228 = *(undefined4 *)(lVar18 + 0xe0);
            FUN_1400e5250(0x142505cd0,auStack_b8,&uStack_268);
            func_0x000140069460(auStack_b8);
          }
          _DAT_142666168 = _DAT_142666168 | 0x140000;
        }
        else if (((_DAT_142666168 >> 0x13 & 1) == 0) && ((_DAT_142666168 >> 0xf & 1) != 0)) {
          lVar18 = FUN_1400693f0(0x14251c138,_DAT_14266616c);
          if ((lVar18 != 0) && (cVar6 = func_0x0001400735c0(lVar18 + 200,2), cVar6 != '\0')) {
            FUN_140069780(auStack_58,&UNK_1416d8088);
            func_0x00014007f210(&uStack_1d8);
            uStack_1d8 = 0x7015f;
            uStack_1d4 = 1;
            uStack_1bc = 2000;
            uStack_198 = *(undefined4 *)(lVar18 + 0xe0);
            FUN_1400e5250(0x142505cd0,auStack_58,&uStack_1d8);
            lVar23 = func_0x0001413cc070(_DAT_142407590);
            if (lVar23 != 0) {
              func_0x000140067130(auStack_1f0);
              func_0x000140067130(auStack_98);
              func_0x000140070870(&DAT_142519948,&plStack_2b0);
              func_0x000140070860(&DAT_142519948,aplStack_278);
              puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b0,&iStack_2c4,aplStack_278);
              cVar6 = func_0x000140066de0(*puVar21,0);
              while (cVar6 != '\0') {
                plVar20 = (longlong *)func_0x000140070440(&plStack_2b0);
                lVar27 = *plVar20;
                func_0x000140070870(lVar27 + 0x50,&plStack_2b8);
                func_0x000140070860(lVar27 + 0x50,&plStack_280);
                puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280);
                cVar6 = func_0x000140066de0(*puVar21,0);
                while (cVar6 != '\0') {
                  puStack_2a0 = (undefined8 *)func_0x000140070440(&plStack_2b8);
                  puStack_2a0 = (undefined8 *)*puStack_2a0;
                  sVar8 = (**(code **)*puStack_2a0)();
                  if ((sVar8 == 3) && (iVar17 = FUN_1400bb5a0(0,puStack_2a0 + 0x1b), iVar17 != -1))
                  break;
                  func_0x000140070430(&plStack_2b8);
                  puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,auStack_2c8,&plStack_280)
                  ;
                  cVar6 = func_0x000140066de0(*puVar21,0);
                }
                puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b8,aiStack_2a8,&plStack_280);
                cVar6 = func_0x000140073490(*puVar21,0);
                if (cVar6 == '\0') {
                  func_0x000140070870(lVar27 + 0x80,auStack_218);
                  func_0x000140070860(lVar27 + 0x80,aiStack_210);
                  puVar21 = (undefined1 *)func_0x000140070450(auStack_218,aiStack_2c0,aiStack_210);
                  cVar6 = func_0x000140066de0(*puVar21,0);
                  while (cVar6 != '\0') {
                    puVar22 = (undefined8 *)func_0x000140070440(auStack_218);
                    plStack_290 = (longlong *)*puVar22;
                    func_0x000140070870(plStack_290 + 5,auStack_200);
                    func_0x000140070860(plStack_290 + 5,&plStack_1f8);
                    puVar21 = (undefined1 *)
                              func_0x000140070450(auStack_200,auStack_288,&plStack_1f8);
                    cVar6 = func_0x000140066de0(*puVar21,0);
                    while (cVar6 != '\0') {
                      piVar28 = (int *)func_0x000140070440(auStack_200);
                      plVar20 = (longlong *)func_0x000140070850(lVar27 + 0x68,(longlong)*piVar28);
                      plVar20 = (longlong *)*plVar20;
                      sVar8 = (**(code **)*plVar20)(plVar20);
                      if (((sVar8 == 1) && ((int)plVar20[10] == 1)) &&
                         (cVar6 = (**(code **)(*plVar20 + 0x40))(plVar20,lVar23,lVar27),
                         cVar6 != '\0')) {
                        func_0x0001400bafb0(auStack_1f0,&plStack_290);
                        func_0x00014013d290(auStack_98,&puStack_2a0);
                        break;
                      }
                      func_0x000140070980(auStack_200);
                      puVar21 = (undefined1 *)
                                func_0x000140070450(auStack_200,auStack_288,&plStack_1f8);
                      cVar6 = func_0x000140066de0(*puVar21,0);
                    }
                    func_0x000140070430(auStack_218);
                    puVar21 = (undefined1 *)func_0x000140070450(auStack_218,aiStack_2c0,aiStack_210)
                    ;
                    cVar6 = func_0x000140066de0(*puVar21,0);
                  }
                }
                func_0x000140070430(&plStack_2b0);
                puVar21 = (undefined1 *)func_0x000140070450(&plStack_2b0,&iStack_2c4,aplStack_278);
                cVar6 = func_0x000140066de0(*puVar21,0);
              }
              lVar27 = func_0x000140070480(auStack_1f0);
              if (lVar27 != 0) {
                lVar27 = func_0x000140c32f60(lVar18,*(undefined4 *)(lVar23 + 0xe0));
                if ((lVar27 != 0) && (-100 < *(int *)(lVar27 + 0x60))) {
                  *(undefined4 *)(lVar27 + 0x60) = 0xffffff9c;
                }
                uVar29 = func_0x000140070480(auStack_1f0);
                iVar17 = FUN_140073560(uVar29);
                puVar22 = (undefined8 *)func_0x000140070850(auStack_1f0,(longlong)iVar17);
                plStack_290 = (longlong *)*puVar22;
                puStack_2a0 = (undefined8 *)func_0x000140070850(auStack_98,(longlong)iVar17);
                puStack_2a0 = (undefined8 *)*puStack_2a0;
                plVar20 = (longlong *)
                          func_0x000140070850(&DAT_142519948,
                                              (longlong)*(int *)((longlong)plStack_290 + 100));
                lVar27 = *plVar20;
                pcVar2 = *(code **)(*plStack_290 + 0x20);
                puVar30 = (ulonglong *)func_0x0001400bb1a0(aiStack_210,0);
                uVar31 = *puVar30;
                puVar30 = (ulonglong *)func_0x0001400bb1a0(&plStack_1f8,0);
                uStack_2e8 = *puVar30;
                uStack_2e0 = uVar31;
                (*pcVar2)(plStack_290,_DAT_142407590,0,0);
                cVar6 = func_0x000140070b50(puStack_2a0 + 6);
                if (cVar6 == '\0') {
                  plVar20 = (longlong *)FUN_140105ba0();
                  *(undefined4 *)(plVar20 + 5) = *(undefined4 *)(lVar18 + 0xe0);
                  *(undefined4 *)((longlong)plVar20 + 0x2c) = *(undefined4 *)(lVar23 + 0xe0);
                  *(undefined4 *)(plVar20 + 6) = *(undefined4 *)(lVar27 + 0x20);
                  *(undefined4 *)((longlong)plVar20 + 0x34) = *(undefined4 *)(puStack_2a0 + 1);
                  *(undefined4 *)(plVar20 + 7) = 0xffffffff;
                  *(int *)(plVar20 + 1) = _DAT_142167754;
                  *(undefined4 *)((longlong)plVar20 + 0xc) = _DAT_1423aa348;
                  (**(code **)(*plVar20 + 0x128))(plVar20);
                }
                func_0x000140070cc0(auStack_b8);
                FUN_140aae180(lVar18 + 0x38,auStack_b8,1,0);
                FUN_140069780(auStack_78,&UNK_1416d80a0);
                cVar6 = func_0x000140070b50(puStack_2a0 + 0xe);
                if (cVar6 == '\0') {
                  func_0x0001400bb340(auStack_78,puStack_2a0 + 0xe);
                  func_0x000140070b90(auStack_78,&UNK_1416039f0);
                  func_0x0001400bb340(auStack_78,puStack_2a0 + 0x16);
                }
                else {
                  func_0x000140070b90(auStack_78,&UNK_1416d8058);
                  func_0x000140070b90(auStack_78,&UNK_141608c88);
                  func_0x0001400bb340(auStack_78,auStack_b8);
                  func_0x000140070b90(auStack_78,&DAT_1416096b8);
                }
                func_0x00014007f210(&uStack_268);
                uStack_268 = 0x5013a;
                uStack_264 = 1;
                uStack_24c = 2000;
                uStack_262 = *(undefined2 *)(_DAT_142407590 + 0xa8);
                uStack_260 = *(undefined2 *)(_DAT_142407590 + 0xaa);
                uStack_25e = *(undefined2 *)(_DAT_142407590 + 0xac);
                lStack_248 = _DAT_142407590;
                FUN_1400e5250(0x142505cd0,auStack_78,&uStack_268);
                func_0x000140069460(auStack_78);
                func_0x000140069460(auStack_b8);
              }
              FUN_1400681a0(auStack_98);
              func_0x000140068790(auStack_1f0);
            }
            func_0x000140069460(auStack_58);
          }
          _DAT_142666168 = _DAT_142666168 | 0x180000;
        }
      }
    }
LAB_14080c019:
    if (((((DAT_1418ca420 == '\0') && (DAT_1418ca3b0 == '\0')) &&
         ((DAT_1418ca538 == '\0' &&
          (((DAT_1418ca600 == '\0' && (DAT_1418cab00 == '\0')) && (DAT_1418ca778 == '\0')))))) &&
        ((DAT_1418caa98 == '\0' && (DAT_1418cabd8 == '\0')))) &&
       ((((DAT_1418cabd0 == '\0' &&
          (((DAT_1418cac40 == '\0' && (DAT_1418c6380 == '\0')) &&
           ((DAT_1418c4d48 == '\0' &&
            (((DAT_1418c4f98 == '\0' && (DAT_1418c3aa8 == '\0')) && (DAT_1418c5700 == '\0'))))))))
         && (((DAT_1418c9b40 == '\0' && (DAT_1418c92f0 == '\0')) && (DAT_1418caba8 == '\0')))) &&
        ((lVar18 = func_0x000140070480(&DAT_142505d00), lVar18 == 0 &&
         ((_DAT_14250a090 & 0x10) == 0)))))) {
      if (DAT_1418cb2d0 == '\0') {
        if (DAT_1423b2a55 != '\0') {
          func_0x0001400bc970(0x14266c870,aiStack_2c0,&puStack_2a0);
          func_0x00014014ec70(0x14266c870,aiStack_2a8,&iStack_2c4);
          iVar17 = (int)((_DAT_14266c8f0 * 0x20 >> 0x1f & 0x7fU) + _DAT_14266c8f0 * 0x20) >> 7;
          iVar11 = aiStack_2a8[0] / iVar17;
          iVar17 = iStack_2c4 / iVar17;
          cVar6 = func_0x0001400735c0(&DAT_1423efbf0,0);
          if (cVar6 == '\0') {
            if (((-1 < aiStack_2a8[0]) && (aiStack_2c0[0] < _DAT_1423efc04)) && (-1 < iStack_2c4)) {
              bVar35 = SBORROW4((int)puStack_2a0,_DAT_1423efc08);
              iVar33 = (int)puStack_2a0 - _DAT_1423efc08;
              iVar17 = (int)puStack_2a0;
              iVar11 = aiStack_2c0[0];
LAB_14080c2b0:
              if (bVar35 != iVar33 < 0) {
                uVar14 = iVar17 + _DAT_1423aa344;
                uVar12 = iVar11 + _DAT_1423aa340;
                goto LAB_14080c141;
              }
            }
          }
          else if (((-1 < aiStack_2a8[0]) && (iVar11 < *(int *)(_DAT_14266c888 + 4))) &&
                  (-1 < iStack_2c4)) {
            bVar35 = SBORROW4(iVar17,*(int *)(_DAT_14266c888 + 8));
            iVar33 = iVar17 - *(int *)(_DAT_14266c888 + 8);
            goto LAB_14080c2b0;
          }
        }
        goto LAB_14080c2c3;
      }
      uVar12 = (uint)_DAT_1418cb2d2;
      uVar14 = (uint)_DAT_1418cb2d4;
LAB_14080c141:
      if ((((int)uVar12 < 0) || (_DAT_14250a55c <= (int)uVar12)) ||
         (((int)uVar14 < 0 || (_DAT_14250a560 <= (int)uVar14)))) goto LAB_14080c2c3;
      uVar16 = GetTickCount();
      if ((((uVar16 < _DAT_1418cef44) || (_DAT_1418cef44 <= uVar16 - 500)) ||
          ((int)_DAT_1418cef48 != uVar12)) ||
         (((int)_DAT_1418cef4a != uVar14 || ((int)_DAT_1418cef4c != _DAT_1423aa33c)))) {
        _DAT_1418cef48 = (short)uVar12;
        _DAT_1418cef4a = (short)uVar14;
        _DAT_1418cef4c = (short)_DAT_1423aa33c;
        _DAT_1418cef44 = uVar16;
        func_0x000140b016a0(0x14266c870,2);
        FUN_140411c60(&DAT_1423f3970,uVar12 & 0xffff,uVar14 & 0xffff,_DAT_1423aa33c & 0xffff);
      }
    }
    else {
LAB_14080c2c3:
      FUN_1408d8a40();
    }
    if (DAT_14266bb78 != '\0') {
      FUN_1408c1270(&DAT_14266bb78,uStack_294,uStack_298);
    }
    if (DAT_1418caaa0 != '\0') {
      FUN_1408ac3d0(&DAT_1418caaa0,uStack_294,uStack_298);
    }
    if (DAT_1418cb2d0 != '\0') {
      _guard_check_icall(&DAT_1418cb2d0,uStack_294,uStack_298);
    }
    if ((DAT_1418ca420 != '\0') && (DAT_1418c6380 == '\0')) {
      FUN_1408ac520(&DAT_1418ca420,uStack_294,uStack_298);
    }
    if (DAT_1418ca3b0 != '\0') {
      FUN_1408ac820(&DAT_1418ca3b0,uStack_294,uStack_298);
    }
    if (DAT_1418cafa0 != '\0') {
      FUN_1408c6220(&DAT_1418cafa0,uStack_294,uStack_298);
    }
    if (((DAT_1418c4d48 == '\0') && (DAT_1418c4f98 == '\0')) && (DAT_1418c3aa8 == '\0')) {
      if (DAT_1418cb0a0 != '\0') {
        FUN_1402832f0(&DAT_1418cb0a0,uStack_294,uStack_298);
      }
      if (DAT_1418cb1c8 != '\0') {
        FUN_140283190(&DAT_1418cb1c8,uStack_294,uStack_298);
      }
    }
    if (DAT_1418ca538 != '\0') {
      FUN_1408ab320(&DAT_1418ca538,uStack_294,uStack_298);
    }
    if (DAT_1418ca600 != '\0') {
      FUN_1408ab8d0(&DAT_1418ca600,uStack_294,uStack_298);
    }
    if (DAT_1418cab00 != '\0') {
      FUN_1408ab740(&DAT_1418cab00,uStack_294,uStack_298);
    }
    if (DAT_1418cac40 != '\0') {
      FUN_14027a3d0(&DAT_1418cac40,uStack_294,uStack_298);
    }
    if (DAT_1418ca778 != '\0') {
      FUN_1408abba0(&DAT_1418ca778,uStack_294,uStack_298);
    }
    if (DAT_1418cabd8 != '\0') {
      FUN_1408aba20(&DAT_1418cabd8,uStack_294,uStack_298);
    }
    if (DAT_1418c4d48 == '\0') {
      if (DAT_1418c4f98 == '\0') {
        if ((DAT_1418c3aa8 == '\0') && (DAT_1418c6380 != '\0')) {
          FUN_1408f3190(&DAT_1418c6380);
          if (DAT_1418c4d48 != '\0') goto LAB_14080c4ff;
          if (DAT_1418c4f98 != '\0') goto LAB_14080c4d2;
        }
      }
      else {
LAB_14080c4d2:
        func_0x0001404287a0(0x1418c3620,aiStack_2a8,&puStack_2a0);
        FUN_1402109b0(&DAT_1418c4f98,aiStack_2a8[0],(ulonglong)puStack_2a0 & 0xffffffff);
      }
    }
    else {
LAB_14080c4ff:
      func_0x0001404287a0(0x1418c3620,aiStack_2a8,&puStack_2a0);
      FUN_1402027e0(&DAT_1418c4d48,aiStack_2a8[0],(ulonglong)puStack_2a0 & 0xffffffff);
    }
    if (((DAT_1418c5700 != '\0') && (cVar6 = func_0x0001400735c0(&DAT_1423efbf0,0), cVar6 != '\0'))
       && (DAT_1418c5718 != '\0')) {
      if ((DAT_1423b2a55 == '\0') || (DAT_1423b2a4e == '\0')) {
        DAT_1418c5718 = '\0';
      }
      else {
        puStack_2a0 = (undefined8 *)CONCAT44(puStack_2a0._4_4_,0xffffffff);
        aiStack_2a8[0] = -1;
        func_0x0001400bc970(0x14266c870,&puStack_2a0,aiStack_2a8);
        func_0x0001404287a0(0x1418c3620,aiStack_2c0,&iStack_2c4);
        if (_DAT_1418c5704 == 0) {
          iVar17 = 0x26;
          iVar13 = 4;
        }
        else if (_DAT_1418c5704 == 1) {
          iVar17 = 0x2c;
        }
        else if (_DAT_1418c5704 == 3) {
          iVar13 = 0x12;
          iVar17 = 0x34;
        }
        else {
          iVar13 = (int)puStack_2a0;
          iVar17 = (int)puStack_2a0;
        }
        iVar17 = ((iVar17 - (iVar13 + 0x16)) + -1) / 3;
        iVar11 = func_0x0001400709a0(0x14266d1b0);
        func_0x0001400bc990(auStack_b8);
        uStack_2d8 = iVar13 + 0x16 + iVar17 * 3 + -2;
        uStack_2e0 = CONCAT44(uStack_2e0._4_4_,iVar13 + 0x17);
        uStack_2e8 = CONCAT44(uStack_2e8._4_4_,iVar17);
        func_0x0001400bc9b0(auStack_b8,_DAT_1418c5714,0,
                            ((int)((iVar11 + 5 >> 0x1f & 7U) + iVar11 + 5) >> 3) + -1);
        FUN_1414281e0(auStack_b8,aiStack_2a8[0]);
        _DAT_1418c5714 = auStack_b8[0];
      }
    }
    if (DAT_1418caba8 != '\0') {
      FUN_1408ac6b0(&DAT_1418caba8,uStack_294,uStack_298);
    }
    if ((_DAT_14250a090 & 1) != 0) {
      FUN_1408bd810(0x142505cd0);
    }
    if ((((_DAT_14250a090 & 0x10) != 0) &&
        (FUN_14081c7c0(0x142505cd0,uStack_294,uStack_298), (_DAT_14250a090 & 2) != 0)) ||
       (((_DAT_142662ff0 < 0x2b &&
         ((0x4ff88c30002U >> ((longlong)(short)_DAT_142662ff0 & 0x3fU) & 1) != 0)) ||
        (FUN_140848070(&DAT_142662ff0), _DAT_14266b9b4 == 0)))) goto LAB_14080d3b2;
  }
  FUN_14081c990();
LAB_14080d3b2:
  FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_308);
  return;
LAB_1408091e0:
  uVar12 = (iVar17 + 1 + (int)uVar31) % iVar17;
  uVar31 = (ulonglong)(int)uVar12;
  puVar19 = (undefined4 *)func_0x000140070990(&DAT_14266ba88,uVar31);
  lVar18 = FUN_1413e54b0(&DAT_142407530,*puVar19);
  if ((((lVar18 == 0) || ((*(byte *)(lVar18 + 0x110) & 2) != 0)) ||
      (cVar7 = func_0x000140074830(lVar18), cVar7 != '\0')) ||
     (((DAT_1426664c8 != '\0' && ((*(byte *)(lVar18 + 0xbdc) & 2) != 0)) ||
      (cVar7 = FUN_1407fe600(lVar18), cVar7 != '\0')))) goto LAB_140809242;
  if (uVar12 != uVar14) {
    puVar19 = (undefined4 *)func_0x000140070990(&DAT_14266ba88,uVar31);
    lVar18 = FUN_140df5d70(&DAT_1424075f8,*puVar19);
    lVar23 = FUN_140df5d70(&DAT_1424075f8,*(undefined4 *)(_DAT_142407590 + 0xc30));
    if (lVar18 != 0) {
      if ((*(longlong *)(lVar18 + 0x18) == 0) || (bVar35 = true, lVar18 == lVar23)) {
        bVar35 = bVar34;
      }
      if (bVar35) {
        lVar27 = *(longlong *)(lVar18 + 0x18);
        func_0x000140070870(&DAT_14266ba88,&plStack_290);
        func_0x000140070860(&DAT_14266ba88,&plStack_2b0);
        puVar21 = (undefined1 *)func_0x000140070450(&plStack_290,auStack_2c8,&plStack_2b0);
        cVar6 = func_0x000140066de0(*puVar21,0);
        while (cVar6 != '\0') {
          puVar19 = (undefined4 *)func_0x000140070440(&plStack_290);
          lVar24 = FUN_1413e54b0(&DAT_142407530,*puVar19);
          if ((lVar24 != 0) && ((*(byte *)(lVar24 + 0x110) & 2) == 0)) {
            *(undefined4 *)(lVar24 + 0x3d0) = *(undefined4 *)(lVar27 + 0x130);
          }
          func_0x000140070980(&plStack_290);
          puVar21 = (undefined1 *)func_0x000140070450(&plStack_290,auStack_2c8,&plStack_2b0);
          cVar6 = func_0x000140066de0(*puVar21,0);
        }
        func_0x000140070870(&DAT_142407530,&puStack_2a0);
        func_0x000140070860(&DAT_142407530,auStack_218);
        puVar21 = (undefined1 *)func_0x000140070450(&puStack_2a0,auStack_2c8,auStack_218);
        cVar6 = func_0x000140066de0(*puVar21,0);
        while (cVar6 != '\0') {
          plVar20 = (longlong *)func_0x000140070440(&puStack_2a0);
          if (*(int *)(*plVar20 + 0x3bc) == -1) {
            plVar20 = (longlong *)func_0x000140070440(&puStack_2a0);
            lVar24 = FUN_1400751a0(&DAT_142407530,*(undefined4 *)(*plVar20 + 0x3d0));
            if ((lVar24 != 0) &&
               (iVar17 = func_0x0001400e2a50(*(undefined4 *)(lVar24 + 0xc30),&DAT_14266ba88),
               iVar17 != -1)) {
              uVar1 = *(undefined4 *)(lVar27 + 0x130);
              plVar20 = (longlong *)func_0x000140070440(&puStack_2a0);
              *(undefined4 *)(*plVar20 + 0x3d0) = uVar1;
            }
          }
          func_0x000140070430(&puStack_2a0);
          puVar21 = (undefined1 *)func_0x000140070450(&puStack_2a0,auStack_2c8,auStack_218);
          cVar6 = func_0x000140066de0(*puVar21,0);
        }
        goto LAB_14080943d;
      }
    }
  }
  goto LAB_140809542;
LAB_140809242:
  if (uVar12 == uVar14) goto LAB_140809542;
  goto LAB_1408091e0;
LAB_1408094e3:
  uVar12 = (iVar17 + 1 + (int)uVar31) % iVar17;
  uVar31 = (ulonglong)(int)uVar12;
  puVar19 = (undefined4 *)func_0x000140070990(&DAT_14266ba88,uVar31);
  lVar18 = FUN_1413e54b0(&DAT_142407530,*puVar19);
  if (((lVar18 == 0) || ((*(byte *)(lVar18 + 0x110) & 2) != 0)) ||
     ((cVar7 = func_0x000140074830(lVar18), cVar7 != '\0' ||
      (cVar7 = FUN_1407fe600(lVar18), cVar7 != '\0')))) goto LAB_14080953a;
  if (uVar12 != uVar14) {
    puVar19 = (undefined4 *)func_0x000140070990(&DAT_14266ba88,uVar31);
    lVar18 = FUN_140df5d70(&DAT_1424075f8,*puVar19);
    lVar23 = FUN_140df5d70(&DAT_1424075f8,*(undefined4 *)(_DAT_142407590 + 0xc30));
    if (lVar18 != 0) {
      if ((*(longlong *)(lVar18 + 0x18) == 0) || (lVar18 == lVar23)) {
        bVar35 = false;
      }
      else {
        bVar35 = true;
      }
      if (bVar35) {
        lVar27 = *(longlong *)(lVar18 + 0x18);
        func_0x000140070870(&DAT_14266ba88,aiStack_2a8);
        func_0x000140070860(&DAT_14266ba88,auStack_218);
        puVar21 = (undefined1 *)func_0x000140070450(aiStack_2a8,auStack_2c8,auStack_218);
        cVar6 = func_0x000140066de0(*puVar21,0);
        while (cVar6 != '\0') {
          puVar19 = (undefined4 *)func_0x000140070440(aiStack_2a8);
          lVar24 = FUN_1413e54b0(&DAT_142407530,*puVar19);
          if ((lVar24 != 0) && ((*(byte *)(lVar24 + 0x110) & 2) == 0)) {
            *(undefined4 *)(lVar24 + 0x3d0) = *(undefined4 *)(lVar27 + 0x130);
          }
          func_0x000140070980(aiStack_2a8);
          puVar21 = (undefined1 *)func_0x000140070450(aiStack_2a8,auStack_2c8,auStack_218);
          cVar6 = func_0x000140066de0(*puVar21,0);
        }
        func_0x000140070870(&DAT_142407530,&puStack_2a0);
        func_0x000140070860(&DAT_142407530,auStack_200);
        puVar21 = (undefined1 *)func_0x000140070450(&puStack_2a0,auStack_2c8,auStack_200);
        cVar6 = func_0x000140066de0(*puVar21,0);
        while (cVar6 != '\0') {
          plVar20 = (longlong *)func_0x000140070440(&puStack_2a0);
          if (*(int *)(*plVar20 + 0x3bc) == -1) {
            plVar20 = (longlong *)func_0x000140070440(&puStack_2a0);
            lVar24 = FUN_1400751a0(&DAT_142407530,*(undefined4 *)(*plVar20 + 0x3d0));
            if ((lVar24 != 0) &&
               (iVar17 = func_0x0001400e2a50(*(undefined4 *)(lVar24 + 0xc30),&DAT_14266ba88),
               iVar17 != -1)) {
              uVar1 = *(undefined4 *)(lVar27 + 0x130);
              plVar20 = (longlong *)func_0x000140070440(&puStack_2a0);
              *(undefined4 *)(*plVar20 + 0x3d0) = uVar1;
            }
          }
          func_0x000140070430(&puStack_2a0);
          puVar21 = (undefined1 *)func_0x000140070450(&puStack_2a0,auStack_2c8,auStack_200);
          cVar6 = func_0x000140066de0(*puVar21,0);
        }
LAB_14080943d:
        *(undefined4 *)(lVar27 + 0x3d0) = 0xffffffff;
        FUN_1413a2b50(*(undefined8 *)(lVar18 + 0x18));
        FUN_1413a29c0(*(undefined8 *)(lVar18 + 0x18));
        _DAT_142407590 = *(longlong *)(lVar18 + 0x18);
        _DAT_14266b948 = func_0x0001400bbc30(lVar18,&DAT_1424075f8);
        func_0x0001400fcef0(lVar18 + 0x58,0);
        if (lVar23 != 0) {
          func_0x0001400fcf20(lVar23 + 0x58,0);
        }
        func_0x00014085fe90(&DAT_142662ff0);
        FUN_140804b60(&DAT_1423f3970);
        goto LAB_14080954b;
      }
    }
  }
  goto LAB_140809542;
LAB_14080953a:
  if (uVar12 == uVar14) goto LAB_140809542;
  goto LAB_1408094e3;
}

