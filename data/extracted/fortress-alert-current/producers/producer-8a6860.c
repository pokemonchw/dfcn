/* PE:6aea05a1:02734000; RVA 0x8a6860..0x8a80ba; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_8a6860
               (undefined4 param_1,longlong *param_2,longlong param_3,int param_4,int param_5,
               int param_6)

{
  longlong *plVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  short *psVar6;
  code *pcVar7;
  byte bVar8;
  undefined8 *puVar9;
  char cVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  undefined1 *in_RCX;
  undefined8 *******pppppppuVar22;
  undefined *puVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  uint uVar27;
  ulonglong uVar28;
  char cVar29;
  short sVar30;
  short sVar31;
  ushort uVar32;
  int iVar33;
  bool bVar34;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_168 [32];
  char *pcStack_148;
  longlong *plStack_140;
  undefined4 uStack_138;
  undefined *puStack_130;
  char acStack_128 [4];
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  int iStack_118;
  longlong *plStack_110;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined4 uStack_102;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 *******pppppppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  
  uStack_50 = _DAT_1418be040 ^ (ulonglong)auStack_168;
  iVar13 = (int)param_3;
  plStack_110 = param_2;
  if (in_RCX[0x48] == '\0') {
    if (DAT_1418ca3b0 != '\0') goto LAB_1408a809a;
    if ((DAT_1423b2a55 == '\0') || (DAT_1423b2a4d == 0)) {
      puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
      cVar10 = *(char *)((longlong)puVar17 + 0x19);
      puVar9 = (undefined8 *)*param_2;
      while (cVar10 == '\0') {
        if (*(int *)((longlong)puVar17 + 0x1c) < 5) {
          puVar19 = (undefined8 *)puVar17[2];
          puVar17 = puVar9;
        }
        else {
          puVar19 = (undefined8 *)*puVar17;
        }
        puVar9 = puVar17;
        puVar17 = puVar19;
        cVar10 = *(char *)((longlong)puVar19 + 0x19);
      }
      if ((*(char *)((longlong)puVar9 + 0x19) != '\0') || (5 < *(int *)((longlong)puVar9 + 0x1c))) {
        if (DAT_1423b2a53 == '\0') {
          DAT_1418cef54 = '\0';
        }
        else if ((_DAT_1423efbf8 < 1) || ((*_DAT_1423efbf0 & 1) == 0)) {
          if (DAT_1418cef54 == '\0') {
            if (((iVar13 < param_5 + 0x10) || (param_6 + -0x25 < iVar13)) || (3 < param_4)) {
              DAT_1418cef54 = '\x01';
              _DAT_1418cef58 = _DAT_1423aa340;
              _DAT_1418cef5c = _DAT_1423aa344;
              _DAT_1418cef60 = iVar13;
              _DAT_1418cef64 = param_4;
            }
          }
          else {
            iVar12 = 0;
            iVar15 = 0;
            if (_DAT_1418cef60 < iVar13) {
              iVar12 = _DAT_1418cef60 - iVar13;
            }
            if (iVar13 < _DAT_1418cef60) {
              iVar12 = iVar12 + (_DAT_1418cef60 - iVar13);
            }
            if (_DAT_1418cef64 < param_4) {
              iVar15 = _DAT_1418cef64 - param_4;
            }
            if (param_4 < _DAT_1418cef64) {
              iVar15 = iVar15 + (_DAT_1418cef64 - param_4);
            }
LAB_1408a79f4:
            iVar15 = _DAT_1418cef5c + iVar15;
            iVar12 = _DAT_1418cef58 + iVar12;
            if ((iVar12 != _DAT_1423aa340) || (iVar15 != _DAT_1423aa344)) {
              if (((DAT_1418c9608 != '\0') &&
                  ((_DAT_1418c9614 == 0x31 && ((_DAT_1418c9610 & 1) == 0)))) &&
                 (_DAT_1418c9610 = _DAT_1418c9610 | 1, _DAT_14266cf78 < 2)) {
                _DAT_14266cf78 = 2;
              }
              _DAT_1423aa340 = iVar12;
              _DAT_1423aa344 = iVar15;
              if (_DAT_14266cf78 < 2) {
                _DAT_14266cf78 = 2;
              }
              goto LAB_1408a809a;
            }
          }
        }
        else if (_DAT_14266c888 != 0) {
          if (DAT_1418cef54 != '\0') {
            iVar12 = 0;
            iVar15 = 0;
            if (_DAT_1418cef60 < _DAT_14266ca38) {
              iVar12 = (_DAT_14266ca38 - _DAT_1418cef60) /
                       ((int)((_DAT_14266c8f0 * -0x20 >> 0x1f & 0x7fU) + _DAT_14266c8f0 * -0x20) >>
                       7);
            }
            if (_DAT_14266ca38 < _DAT_1418cef60) {
              iVar12 = iVar12 + (_DAT_1418cef60 - _DAT_14266ca38) /
                                ((int)((_DAT_14266c8f0 * 0x20 >> 0x1f & 0x7fU) +
                                      _DAT_14266c8f0 * 0x20) >> 7);
            }
            if (_DAT_1418cef64 < _DAT_14266ca3c) {
              iVar15 = (_DAT_14266ca3c - _DAT_1418cef64) /
                       ((int)((_DAT_14266c8f0 * -0x20 >> 0x1f & 0x7fU) + _DAT_14266c8f0 * -0x20) >>
                       7);
            }
            if (_DAT_14266ca3c < _DAT_1418cef64) {
              iVar15 = iVar15 + (_DAT_1418cef64 - _DAT_14266ca3c) /
                                ((int)((_DAT_14266c8f0 * 0x20 >> 0x1f & 0x7fU) +
                                      _DAT_14266c8f0 * 0x20) >> 7);
            }
            goto LAB_1408a79f4;
          }
          if (((iVar13 < param_5 + 0x10) || (param_6 + -0x25 < iVar13)) || (3 < param_4)) {
            iVar12 = (int)((_DAT_14266c8f0 * 0x20 >> 0x1f & 0x7fU) + _DAT_14266c8f0 * 0x20) >> 7;
            if (((-1 < _DAT_14266ca38) && (_DAT_14266ca38 / iVar12 < *(int *)(_DAT_14266c888 + 4)))
               && ((-1 < _DAT_14266ca3c && (_DAT_14266ca3c / iVar12 < *(int *)(_DAT_14266c888 + 8)))
                  )) {
              DAT_1418cef54 = '\x01';
              _DAT_1418cef58 = _DAT_1423aa340;
              _DAT_1418cef5c = _DAT_1423aa344;
              _DAT_1418cef60 = _DAT_14266ca38;
              _DAT_1418cef64 = _DAT_14266ca3c;
            }
          }
        }
        puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
        cVar10 = *(char *)((longlong)puVar17 + 0x19);
        puVar9 = (undefined8 *)*param_2;
        while (cVar10 == '\0') {
          if (*(int *)((longlong)puVar17 + 0x1c) < 0x47) {
            puVar19 = (undefined8 *)puVar17[2];
            puVar17 = puVar9;
          }
          else {
            puVar19 = (undefined8 *)*puVar17;
          }
          puVar9 = puVar17;
          puVar17 = puVar19;
          cVar10 = *(char *)((longlong)puVar19 + 0x19);
        }
        if ((*(char *)((longlong)puVar9 + 0x19) == '\0') &&
           (*(int *)((longlong)puVar9 + 0x1c) < 0x48)) {
          sVar11 = 1;
        }
        else {
          sVar11 = 0;
        }
        puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
        cVar10 = *(char *)((longlong)puVar17 + 0x19);
        puVar9 = (undefined8 *)*param_2;
        while (cVar10 == '\0') {
          if (*(int *)((longlong)puVar17 + 0x1c) < 0x48) {
            puVar19 = (undefined8 *)puVar17[2];
            puVar17 = puVar9;
          }
          else {
            puVar19 = (undefined8 *)*puVar17;
          }
          puVar9 = puVar17;
          puVar17 = puVar19;
          cVar10 = *(char *)((longlong)puVar19 + 0x19);
        }
        if ((*(char *)((longlong)puVar9 + 0x19) == '\0') &&
           (*(int *)((longlong)puVar9 + 0x1c) < 0x49)) {
          sVar11 = -1;
        }
        puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
        cVar10 = *(char *)((longlong)puVar17 + 0x19);
        puVar9 = (undefined8 *)*param_2;
        while (cVar10 == '\0') {
          if (*(int *)((longlong)puVar17 + 0x1c) < 0x49) {
            puVar19 = (undefined8 *)puVar17[2];
            puVar17 = puVar9;
          }
          else {
            puVar19 = (undefined8 *)*puVar17;
          }
          puVar9 = puVar17;
          puVar17 = puVar19;
          cVar10 = *(char *)((longlong)puVar19 + 0x19);
        }
        if ((*(char *)((longlong)puVar9 + 0x19) == '\0') &&
           (*(int *)((longlong)puVar9 + 0x1c) < 0x4a)) {
          sVar11 = 10;
        }
        puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
        cVar10 = *(char *)((longlong)puVar17 + 0x19);
        puVar9 = (undefined8 *)*param_2;
        while (cVar10 == '\0') {
          if (*(int *)((longlong)puVar17 + 0x1c) < 0x4a) {
            puVar19 = (undefined8 *)puVar17[2];
            puVar17 = puVar9;
          }
          else {
            puVar19 = (undefined8 *)*puVar17;
          }
          puVar9 = puVar17;
          puVar17 = puVar19;
          cVar10 = *(char *)((longlong)puVar19 + 0x19);
        }
        if ((*(char *)((longlong)puVar9 + 0x19) == '\0') &&
           (*(int *)((longlong)puVar9 + 0x1c) < 0x4b)) {
          sVar11 = -10;
LAB_1408a7be9:
          FUN_1400e27a0(param_2);
          _DAT_1423aa33c = _DAT_1423aa33c + sVar11;
          *(short *)(in_RCX + 6) = *(short *)(in_RCX + 6) + sVar11;
        }
        else {
          if (sVar11 != 0) goto LAB_1408a7be9;
          if ((DAT_1423b2a55 != '\0') && (DAT_1423b2a4c != '\0')) {
            iVar15 = (int)((_DAT_14266c8f0 * 0x20 >> 0x1f & 0x7fU) + _DAT_14266c8f0 * 0x20) >> 7;
            lVar5 = (longlong)_DAT_14266ca3c;
            iVar12 = _DAT_14266ca3c / iVar15;
            if ((_DAT_1423efbf8 < 1) || ((*_DAT_1423efbf0 & 1) == 0)) {
              if (((-1 < _DAT_14266ca38) && (iVar13 < _DAT_1423efc04)) && (-1 < _DAT_14266ca3c)) {
                bVar34 = SBORROW4(param_4,_DAT_1423efc08);
                iVar13 = param_4 - _DAT_1423efc08;
                goto LAB_1408a7ca4;
              }
            }
            else if (((-1 < _DAT_14266ca38) &&
                     ((int)((longlong)_DAT_14266ca38 / (longlong)iVar15) <
                      *(int *)(_DAT_14266c888 + 4))) && (-1 < _DAT_14266ca3c)) {
              bVar34 = SBORROW4(iVar12,*(int *)(_DAT_14266c888 + 8));
              iVar13 = iVar12 - *(int *)(_DAT_14266c888 + 8);
              param_4 = iVar12;
              param_3 = (longlong)_DAT_14266ca38 / (longlong)iVar15;
LAB_1408a7ca4:
              if (bVar34 != iVar13 < 0) {
                _DAT_1423b2a4c = (ushort)DAT_1423b2a4d << 8;
                sVar11 = (short)_DAT_1423aa344;
                *(short *)(in_RCX + 2) = (short)param_3 + _DAT_1423aa340;
                *(short *)(in_RCX + 4) = (short)param_4 + sVar11;
                func_0x0001408b5120(in_RCX,lVar5 % (longlong)iVar15 & 0xffffffff);
                FUN_1408471c0();
                uVar14 = FUN_140e9d2e0(&DAT_142528500);
                if (*(longlong *)(in_RCX + 0x38) - *(longlong *)(in_RCX + 0x30) >> 3 == 0) {
                  puStack_130 = &DAT_142528500;
                  uStack_138 = CONCAT31(uStack_138._1_3_,1);
                  plStack_140 = (longlong *)CONCAT71(plStack_140._1_7_,1);
                  pcStack_148 = (char *)CONCAT71(pcStack_148._1_7_,1);
                  cVar10 = FUN_140e9caa0(uVar14,*(undefined2 *)(in_RCX + 2),
                                         *(undefined2 *)(in_RCX + 4),*(undefined2 *)(in_RCX + 6));
                  if (cVar10 == '\0') goto LAB_1408a809a;
                }
                alert_producer_87e280(&DAT_1418ca3b0,param_2,4);
                goto LAB_1408a809a;
              }
            }
          }
          uStack_120 = uStack_120 & 0xffff0000;
          uStack_124 = uStack_124 & 0xffff0000;
          uStack_11c = uStack_11c & 0xffff0000;
          pcStack_148 = acStack_128;
          plStack_140 = param_2;
          FUN_1407d2fb0(&uStack_120,&uStack_124,&uStack_11c,
                        CONCAT71((uint7)(uint3)((uint)_DAT_1423aa344 >> 8),1));
          sVar11 = (short)uStack_124;
          sVar30 = (short)uStack_11c;
          sVar31 = (short)uStack_120;
          if ((((short)uStack_120 == 0) && ((short)uStack_124 == 0)) && ((short)uStack_11c == 0)) {
            puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
            cVar10 = *(char *)((longlong)puVar17 + 0x19);
            puVar9 = (undefined8 *)*param_2;
            while (cVar10 == '\0') {
              if (*(int *)((longlong)puVar17 + 0x1c) < 1) {
                puVar19 = (undefined8 *)puVar17[2];
                puVar17 = puVar9;
              }
              else {
                puVar19 = (undefined8 *)*puVar17;
              }
              puVar9 = puVar17;
              puVar17 = puVar19;
              cVar10 = *(char *)((longlong)puVar19 + 0x19);
            }
            if ((*(char *)((longlong)puVar9 + 0x19) != '\0') ||
               (1 < *(int *)((longlong)puVar9 + 0x1c))) goto LAB_1408a809a;
            FUN_140e9d2e0(&DAT_142528500);
            sVar31 = _DAT_14252850e;
            sVar11 = _DAT_14252850c;
            if (*(longlong *)(in_RCX + 0x38) - *(longlong *)(in_RCX + 0x30) >> 3 == 0) {
              sVar30 = *(short *)(in_RCX + 6);
              sVar3 = *(short *)(in_RCX + 4);
              iVar13 = (int)sVar3;
              sVar4 = *(short *)(in_RCX + 2);
              iVar12 = (int)sVar4;
              iVar15 = (int)_DAT_14252850e;
              iVar33 = (int)_DAT_14252850c;
              if (sVar30 != _DAT_142528510) {
                if (_DAT_142528510 <= sVar30) goto LAB_1408a809a;
                iVar21 = iVar13 - iVar15;
                iVar20 = iVar12 - iVar33;
                if ((((iVar20 < 0) || (_DAT_142528570 <= iVar20)) || (iVar21 < 0)) ||
                   ((_DAT_142528574 <= iVar21 ||
                    (*(int *)(_DAT_142528568 + (longlong)(iVar21 * _DAT_142528570 + iVar20) * 4) -
                     _DAT_142528560 < (int)_DAT_142528510 - (int)sVar30)))) goto LAB_1408a809a;
              }
              if (((sVar4 < 0) || ((_DAT_14250a55c <= iVar12 || (sVar3 < 0)))) ||
                 ((_DAT_14250a560 <= iVar13 ||
                  ((((sVar30 < 0 || (_DAT_14250a564 <= sVar30)) ||
                    ((DAT_142528500 != '\0' &&
                     (uVar24 = func_0x00014007f270(&DAT_1423f3970,sVar4,sVar3), (uVar24 & 8) == 0)))
                    ) || (uVar27 = func_0x00014007f270(&DAT_1423f3970,sVar4,sVar3),
                         (uVar27 >> 9 & 1) != 0)))))) goto LAB_1408a809a;
              if (DAT_142528502 == '\0') {
LAB_1408a7f65:
                if (sVar4 < sVar11) goto LAB_1408a809a;
                iVar21 = (int)_DAT_14252850a - (int)_DAT_142528506;
                sVar11 = _DAT_142528504;
                sVar30 = _DAT_142528508;
              }
              else {
                if (DAT_142528502 != '\x01') {
                  if (DAT_142528502 == '\x02') goto LAB_1408a7f65;
                  if (DAT_142528502 != '\x03') goto LAB_1408a809a;
                }
                if (sVar4 < sVar11) goto LAB_1408a809a;
                iVar21 = (int)_DAT_142528508 - (int)_DAT_142528504;
                sVar11 = _DAT_142528506;
                sVar30 = _DAT_14252850a;
              }
              if (((iVar21 + iVar33 <= iVar12) || (sVar3 < sVar31)) ||
                 (((int)sVar30 - (int)sVar11) + iVar15 <= iVar13)) goto LAB_1408a809a;
            }
            alert_producer_87e280(&DAT_1418ca3b0,param_2,4);
            goto LAB_1408a809a;
          }
          FUN_1400e27a0(param_2);
          if (acStack_128[0] != '\0') {
            sVar31 = sVar31 * _DAT_1423b30e8;
            sVar11 = sVar11 * _DAT_1423b30f0;
          }
          uVar32 = sVar31 + *(short *)(in_RCX + 2);
          uVar27 = (uint)uVar32;
          *(ushort *)(in_RCX + 2) = uVar32;
          sVar11 = sVar11 + *(short *)(in_RCX + 4);
          *(short *)(in_RCX + 4) = sVar11;
          sVar30 = sVar30 + *(short *)(in_RCX + 6);
          *(short *)(in_RCX + 6) = sVar30;
          if ((short)uVar32 < 0) {
            *(undefined2 *)(in_RCX + 2) = 0;
            uVar27 = 0;
          }
          if (sVar11 < 0) {
            *(undefined2 *)(in_RCX + 4) = 0;
            sVar11 = 0;
          }
          if (sVar30 < 0) {
            *(undefined2 *)(in_RCX + 6) = 0;
            sVar30 = 0;
          }
          if (_DAT_14250a55c <= (int)uVar27) {
            *(short *)(in_RCX + 2) = (short)_DAT_14250a55c + -1;
          }
          if (_DAT_14250a560 <= sVar11) {
            *(short *)(in_RCX + 4) = (short)_DAT_14250a560 + -1;
          }
          if (_DAT_14250a564 <= sVar30) {
            *(short *)(in_RCX + 6) = (short)_DAT_14250a564 + -1;
          }
          func_0x0001408b5120(in_RCX);
        }
        FUN_1408471c0();
        goto LAB_1408a809a;
      }
    }
    FUN_1407fdb30(0x232a);
    _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff;
    FUN_1400e27a0(param_2);
    *in_RCX = 0;
    goto LAB_1408a809a;
  }
  if ((DAT_1423b2a55 == '\0') || (DAT_1423b2a4d == 0)) {
    puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
    cVar10 = *(char *)((longlong)puVar17 + 0x19);
    puVar9 = (undefined8 *)*param_2;
    while (cVar10 == '\0') {
      if (*(int *)((longlong)puVar17 + 0x1c) < 5) {
        puVar19 = (undefined8 *)puVar17[2];
        puVar17 = puVar9;
      }
      else {
        puVar19 = (undefined8 *)*puVar17;
      }
      puVar9 = puVar17;
      puVar17 = puVar19;
      cVar10 = *(char *)((longlong)puVar19 + 0x19);
    }
    if ((*(char *)((longlong)puVar9 + 0x19) == '\0') && (*(int *)((longlong)puVar9 + 0x1c) < 6))
    goto LAB_1408a68e9;
    iVar12 = (param_6 + param_5) / 2;
    uStack_124 = iVar12 - 0x32;
    iStack_118 = _DAT_1423efc08 + -5;
    if (((iVar13 < iVar12 + 0x2a) ||
        (((iVar12 + 0x31 < iVar13 || (2 < param_4 - 7U)) || (DAT_1423b2a55 == '\0')))) ||
       (DAT_1423b2a4c == '\0')) {
      uStack_120 = _DAT_142662fb8;
      iStack_b8 = iVar12 + -0x31;
      uStack_11c = iVar12 + 0x31;
      iVar15 = (_DAT_1423efc08 + -0xf) / 3;
      uVar24 = 0;
      iVar33 = 0;
      if (iVar15 < (int)_DAT_142662fb8) {
        uStack_11c = iVar12 + 0x2f;
        if (((DAT_1423b2a55 != '\0') && ((int)uStack_124 <= iVar13)) &&
           ((iVar13 <= iVar12 + 0x32 && ((5 < param_4 && (param_4 <= iStack_118)))))) {
          uStack_58 = 0;
          pppppppuStack_70 = (undefined8 *******)(ulonglong)*(uint *)(in_RCX + 0x58);
          uStack_60 = CONCAT44(iVar15 * 3 + 8,0xb);
          uStack_68 = CONCAT44(iVar15,_DAT_142662fb8 - 1);
          FUN_1400bc9e0(&pppppppuStack_70);
          cVar10 = FUN_141428290(&pppppppuStack_70,param_2,in_RCX + 0x58,in_RCX + 0x5c);
          param_1 = extraout_XMM0_Da;
          if (cVar10 != '\0') goto LAB_1408a809a;
        }
        uStack_138 = 1;
        plStack_140 = (longlong *)CONCAT44(plStack_140._4_4_,iVar15);
        pcStack_148 = (char *)CONCAT44(pcStack_148._4_4_,uStack_120 - 1);
        FUN_140ab65c0(param_1,param_2,in_RCX + 0x58,0);
      }
      if (in_RCX[0x5c] == '\0') {
        if (((((iVar13 < (int)uStack_124) || (iVar12 + 0x32 < iVar13)) || (param_4 < 6)) ||
            (iStack_118 < param_4)) && ((DAT_1423b2a55 != '\0' && (DAT_1423b2a4c != '\0')))) {
          _DAT_1423b2a4c = (ushort)DAT_1423b2a4d << 8;
          if (in_RCX[0x5d] == '\0') {
            in_RCX[0x48] = 0;
          }
          else {
            *in_RCX = 0;
          }
          goto LAB_1408a809a;
        }
        if (iVar15 < (int)uStack_120) {
          if ((((int)(uStack_11c + 1) <= iVar13) && (iVar13 <= (int)(uStack_11c + 2))) &&
             ((9 < param_4 &&
              (((param_4 <= iVar15 * 3 + 9 && (DAT_1423b2a55 != '\0')) && (DAT_1423b2a4c != '\0'))))
             )) {
            _DAT_1423b2a4c = (ushort)DAT_1423b2a4d << 8;
            uStack_98 = 0;
            uStack_b0 = (undefined8 *)(ulonglong)*(uint *)(in_RCX + 0x58);
            uStack_a0 = CONCAT44(iVar15 * 3 + 8,0xb);
            uStack_a8 = CONCAT44(iVar15,uStack_120 - 1);
            FUN_1400bc9e0(&uStack_b0);
            in_RCX[0x5c] = 0;
            if (param_4 == (int)uStack_a0 + -1) {
              iVar13 = (int)uStack_b0 + -1;
              if ((int)uStack_b0 + -1 < uStack_b0._4_4_) {
                iVar13 = uStack_b0._4_4_;
              }
              *(int *)(in_RCX + 0x58) = iVar13;
            }
            else if (param_4 == uStack_a0._4_4_ + 1) {
              iVar12 = ((int)uStack_a8 - uStack_a8._4_4_) + 1;
              iVar13 = (int)uStack_b0 + 1;
              if (iVar12 < (int)uStack_b0 + 1) {
                iVar13 = iVar12;
              }
              *(int *)(in_RCX + 0x58) = iVar13;
            }
            else if (param_4 < (int)uStack_98) {
              iVar13 = (int)uStack_b0 - uStack_a8._4_4_;
              if ((int)uStack_b0 - uStack_a8._4_4_ < uStack_b0._4_4_) {
                iVar13 = uStack_b0._4_4_;
              }
              *(int *)(in_RCX + 0x58) = iVar13;
            }
            else if (uStack_98._4_4_ < param_4) {
              iVar12 = ((int)uStack_a8 - uStack_a8._4_4_) + 1;
              iVar13 = (int)uStack_b0 + uStack_a8._4_4_;
              if (iVar12 < (int)uStack_b0 + uStack_a8._4_4_) {
                iVar13 = iVar12;
              }
              *(int *)(in_RCX + 0x58) = iVar13;
            }
            else {
              in_RCX[0x5c] = 1;
            }
            goto LAB_1408a809a;
          }
        }
        uStack_124 = 10;
        iVar12 = uStack_120 - iVar15;
        if (*(int *)(in_RCX + 0x58) <= (int)(uStack_120 - iVar15)) {
          iVar12 = *(int *)(in_RCX + 0x58);
        }
        iVar21 = iVar33;
        if (-1 < iVar12) {
          iVar21 = iVar12;
        }
        iVar12 = iVar21;
        iStack_118 = iVar21;
        cVar10 = DAT_1423b2a55;
        cVar29 = DAT_1423b2a4c;
        if (iVar21 < iVar21 + iVar15) {
          do {
            if ((int)uStack_120 <= iVar12) break;
            iVar20 = (iVar12 - iVar21) + 0x52;
            puVar17 = (undefined8 *)((undefined8 *)*param_2)[1];
            cVar2 = *(char *)((longlong)puVar17 + 0x19);
            puVar9 = (undefined8 *)*param_2;
            while (cVar2 == '\0') {
              if (*(int *)((longlong)puVar17 + 0x1c) < iVar20) {
                puVar19 = (undefined8 *)puVar17[2];
                puVar17 = puVar9;
              }
              else {
                puVar19 = (undefined8 *)*puVar17;
              }
              puVar9 = puVar17;
              puVar17 = puVar19;
              cVar2 = *(char *)((longlong)puVar19 + 0x19);
            }
            if ((*(char *)((longlong)puVar9 + 0x19) == '\0') &&
               (*(int *)((longlong)puVar9 + 0x1c) <= iVar20)) {
              bVar34 = true;
            }
            else {
              bVar34 = false;
            }
            if (((iVar13 < iStack_b8) || ((int)uStack_11c <= iVar13)) ||
               ((param_4 < (int)uStack_124 || ((int)(uStack_124 + 3) <= param_4)))) {
              if (bVar34) goto LAB_1408a6d7d;
            }
            else {
              if (bVar34) {
LAB_1408a6d7d:
                FUN_1400e27a0(plStack_110);
                iVar21 = iStack_118;
                cVar10 = DAT_1423b2a55;
                cVar29 = DAT_1423b2a4c;
              }
              if (((cVar10 != '\0') && (cVar29 != '\0')) || (bVar34)) {
                uVar25 = uVar24;
                uVar28 = uVar24;
                if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
                  do {
                    *(undefined4 *)(*(longlong *)(uVar25 + _DAT_142505ce8) + 0x2c) = 0;
                    uVar27 = (int)uVar28 + 1;
                    uVar25 = uVar25 + 8;
                    uVar28 = (ulonglong)uVar27;
                  } while ((ulonglong)(longlong)(int)uVar27 <
                           (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
                }
                _DAT_14250a090 = _DAT_14250a090 | 5;
                _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
                FUN_1400e27a0(plStack_110);
                lVar5 = *(longlong *)(in_RCX + 0x50);
                DAT_1418caaa0 = 0;
                psVar6 = *(short **)(_DAT_142662f98 + (longlong)iVar12 * 8);
                if (in_RCX[8] == '\0') {
                  if (_DAT_1418be238 == 0) {
                    bVar8 = DAT_1423b34c8 & 0x70;
                  }
                  else {
                    bVar8 = DAT_1423b34c8 & 8;
                  }
                  if (bVar8 != 0) {
                    uStack_88 = 0;
                    uStack_80 = 0;
                    uStack_78 = 0xf;
                    puStack_90 = (undefined4 *)0x0;
                    uStack_a8 = 0;
                    uStack_a0 = 0;
                    uStack_98 = 0xf;
                    uStack_b0 = (undefined8 *)0x0;
                    puStack_90 = (undefined4 *)FUN_140071e00(0x20);
                    uStack_80 = 0x13;
                    uStack_78 = 0x1f;
                    *puStack_90 = 0x20756f59;
                    puStack_90[1] = 0x69676562;
                    puStack_90[2] = 0x6f74206e;
                    puStack_90[3] = 0x72687420;
                    *(undefined2 *)(puStack_90 + 4) = 0x776f;
                    *(undefined1 *)((longlong)puStack_90 + 0x12) = 0x20;
                    *(undefined1 *)((longlong)puStack_90 + 0x13) = 0;
                    FUN_140c7d140(*(undefined8 *)(in_RCX + 0x20),&uStack_b0,0,1);
                    puVar17 = &uStack_b0;
                    if (0xf < uStack_98) {
                      puVar17 = uStack_b0;
                    }
                    FUN_140071040(&puStack_90,puVar17,uStack_a0);
                    FUN_140071040(&puStack_90,&UNK_14161e0c4,4);
                    uStack_68 = 0;
                    uStack_60 = 0;
                    uStack_58 = 0xf;
                    pppppppuStack_70 = (undefined8 *******)0x0;
                    FUN_141348290(lVar5,&pppppppuStack_70,1);
                    pppppppuVar22 = &pppppppuStack_70;
                    if (0xf < uStack_58) {
                      pppppppuVar22 = pppppppuStack_70;
                    }
                    FUN_140071040(&puStack_90,pppppppuVar22,uStack_60);
                    FUN_140070e80(&pppppppuStack_70);
                    FUN_140071040(&puStack_90,&UNK_141603844,1);
                    uStack_102 = 0x8ad08ad0;
                    uStack_fe = 0x8ad0;
                    uStack_fc = 0;
                    uStack_f8 = 0x8ad08ad0;
                    uStack_f4 = 0x8ad0;
                    uStack_f0 = 0;
                    uStack_e8 = 0;
                    uStack_e0 = 0;
                    uStack_d8 = 0xffffffffffffffff;
                    uStack_d0 = 0xffffffff;
                    uStack_cc = 0;
                    uStack_c8 = 0xffffffff;
                    uStack_108 = 0x600ea;
                    uStack_104 = 1;
                    uStack_ec = 100;
                    FUN_1400e5250(0x142505cd0,&puStack_90,&uStack_108);
                    FUN_140070e80(&uStack_b0);
                    FUN_140070e80(&puStack_90);
                  }
                  puVar18 = (undefined4 *)FUN_140660420(_DAT_142407590);
                  *puVar18 = 0x1a;
                  puVar18[2] = 5;
                  if (*psVar6 != -1) {
                    puVar18[2] = 0xf;
                  }
                  puVar18[3] = *(undefined4 *)(*(longlong *)(in_RCX + 0x20) + 0x1c);
                  puVar18[4] = *(undefined4 *)(lVar5 + 0x130);
                  *(undefined2 *)(puVar18 + 5) = *(undefined2 *)(lVar5 + 0xa8);
                  *(undefined2 *)((longlong)puVar18 + 0x16) = *(undefined2 *)(lVar5 + 0xaa);
                  *(undefined2 *)(puVar18 + 6) = *(undefined2 *)(lVar5 + 0xac);
                  *(undefined2 *)((longlong)puVar18 + 0x1a) = 0xffff;
                  puVar18[7] = 0;
                  *(short *)((longlong)puVar18 + 0x1a) = *psVar6;
                  puVar18[7] = *(undefined4 *)(psVar6 + 2);
                  puVar18[8] = 0;
                }
                else {
                  plVar1 = (longlong *)(in_RCX + 0x10);
                  plVar16 = (longlong *)FUN_141357e20(_DAT_142407590,*plVar1,0,acStack_128);
                  iVar13 = 0;
                  plStack_110 = plVar16;
                  if (acStack_128[0] == '\0') {
                    if (_DAT_1418be238 == 0) {
                      bVar8 = DAT_1423b34c8 & 0x70;
                    }
                    else {
                      bVar8 = DAT_1423b34c8 & 8;
                    }
                    if (bVar8 != 0) {
                      uStack_88 = 0;
                      uStack_80 = 0;
                      uStack_78 = 0xf;
                      puStack_90 = (undefined4 *)0x0;
                      uStack_a8 = 0;
                      uStack_a0 = 0;
                      uStack_98 = 0xf;
                      uStack_b0 = (undefined8 *)0x0;
                      FUN_140070f00(&puStack_90,&DAT_1416d8c68,10);
                      if ((((undefined8 *)*plVar1 != (undefined8 *)0x0) &&
                          (sVar11 = (*(code *)**(undefined8 **)*plVar1)(), sVar11 == 0x18)) &&
                         (*(int *)(*(longlong *)(*plVar1 + 0xe8) + 0x1cc) == 0)) {
                        iVar13 = 1;
                      }
                      puVar23 = &UNK_1416d8c78;
                      if (iVar13 == 0) {
                        puVar23 = &UNK_1416d8c58;
                      }
                      FUN_140071040(&puStack_90,puVar23,7);
                      FUN_140071040(&puStack_90,&UNK_1416039f0,1);
                      iVar13 = 1;
                      FUN_140c7d140(*(undefined8 *)(in_RCX + 0x18),&uStack_b0,1,1);
                      puVar17 = &uStack_b0;
                      if (0xf < uStack_98) {
                        puVar17 = uStack_b0;
                      }
                      FUN_140071040(&puStack_90,puVar17,uStack_a0);
                      FUN_140071040(&puStack_90,&UNK_1416039f0,1);
                      uStack_a0 = 0;
                      puVar17 = &uStack_b0;
                      if (0xf < uStack_98) {
                        puVar17 = uStack_b0;
                      }
                      *(undefined1 *)puVar17 = 0;
                      if (((*(undefined8 **)(in_RCX + 0x10) == (undefined8 *)0x0) ||
                          (sVar11 = (**(code **)**(undefined8 **)(in_RCX + 0x10))(), sVar11 != 0x18)
                          ) || (*(int *)(*(longlong *)(*(longlong *)(in_RCX + 0x10) + 0xe8) + 0x1cc)
                                != 0)) {
                        uVar24 = 1;
                        iVar13 = iVar33;
                      }
                      puVar23 = &UNK_14165def8;
                      if (iVar13 == 0) {
                        puVar23 = &UNK_1416d8c60;
                      }
                      FUN_140071040(&puStack_90,puVar23,uVar24 * 2 + 2);
                      FUN_140071040(&puStack_90,&UNK_1416039f0,1);
                      FUN_140c7d140(*(undefined8 *)(in_RCX + 0x10),&uStack_b0,0,1);
                      puVar17 = &uStack_b0;
                      if (0xf < uStack_98) {
                        puVar17 = uStack_b0;
                      }
                      FUN_140071040(&puStack_90,puVar17,uStack_a0);
                      FUN_140071040(&puStack_90,&UNK_1416dea50,0x1d);
                      uStack_68 = 0;
                      uStack_60 = 0;
                      uStack_58 = 0xf;
                      pppppppuStack_70 = (undefined8 *******)0x0;
                      FUN_141348290(lVar5,&pppppppuStack_70,1);
                      pppppppuVar22 = &pppppppuStack_70;
                      if (0xf < uStack_58) {
                        pppppppuVar22 = pppppppuStack_70;
                      }
                      FUN_140071040(&puStack_90,pppppppuVar22,uStack_60);
                      if (0xf < uStack_58) {
                        uVar24 = uStack_58 + 1;
                        pppppppuVar22 = pppppppuStack_70;
                        if (0xfff < uVar24) {
                          uVar24 = uStack_58 + 0x28;
                          pppppppuVar22 = (undefined8 *******)pppppppuStack_70[-1];
                          if (0x1f < (ulonglong)
                                     ((longlong)pppppppuStack_70 + (-8 - (longlong)pppppppuVar22)))
                          {
                            _invalid_parameter_noinfo_noreturn();
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                        }
                        func_0x0001415530d0(pppppppuVar22,uVar24);
                      }
                      FUN_140071040(&puStack_90,&UNK_141603844,1);
                      uStack_102 = 0x8ad08ad0;
                      uStack_fe = 0x8ad0;
                      uStack_fc = 0;
                      uStack_f8 = 0x8ad08ad0;
                      uStack_f4 = 0x8ad0;
                      uStack_f0 = 0;
                      uStack_e8 = 0;
                      uStack_e0 = 0;
                      uStack_d8 = 0xffffffffffffffff;
                      uStack_d0 = 0xffffffff;
                      uStack_cc = 0;
                      uStack_c8 = 0xffffffff;
                      uStack_108 = 0x600ea;
                      uStack_104 = 1;
                      uStack_ec = 100;
                      FUN_1400e5250(0x142505cd0,&puStack_90,&uStack_108);
                      FUN_140070e80(&uStack_b0);
                      FUN_140070e80(&puStack_90);
                    }
                    puVar18 = (undefined4 *)FUN_140660420(_DAT_142407590);
                    *puVar18 = 0x18;
                    uVar14 = FUN_1406712f0(_DAT_142407590,*(undefined8 *)(in_RCX + 0x10));
                    puVar18[2] = uVar14;
                    puVar18[3] = *(undefined4 *)(*(longlong *)(in_RCX + 0x10) + 0x1c);
                    puVar18[4] = *(undefined4 *)(*(longlong *)(in_RCX + 0x18) + 0x1c);
                    puVar18[5] = 1;
                    puVar18[6] = *(undefined4 *)(lVar5 + 0x130);
                    *(undefined2 *)(puVar18 + 7) = *(undefined2 *)(lVar5 + 0xa8);
                    *(undefined2 *)((longlong)puVar18 + 0x1e) = *(undefined2 *)(lVar5 + 0xaa);
                    *(undefined2 *)(puVar18 + 8) = *(undefined2 *)(lVar5 + 0xac);
                    *(short *)((longlong)puVar18 + 0x22) = *psVar6;
                    puVar18[9] = *(undefined4 *)(psVar6 + 2);
                    _DAT_142666164 = _DAT_142666164 | 1;
                  }
                  else {
                    if (_DAT_1418be238 == 0) {
                      bVar8 = DAT_1423b34c8 & 0x70;
                    }
                    else {
                      bVar8 = DAT_1423b34c8 & 8;
                    }
                    if (bVar8 != 0) {
                      uStack_88 = 0;
                      uStack_80 = 0;
                      uStack_78 = 0xf;
                      puStack_90 = (undefined4 *)0x0;
                      uStack_a8 = 0;
                      uStack_a0 = 0;
                      uStack_98 = 0xf;
                      uStack_b0 = (undefined8 *)0x0;
                      FUN_140070f00(&puStack_90,&DAT_1416dec18,0x15);
                      uStack_68 = 0;
                      uStack_60 = 0;
                      uStack_58 = 0xf;
                      pppppppuStack_70 = (undefined8 *******)0x0;
                      FUN_141348290(lVar5,&pppppppuStack_70,1);
                      pppppppuVar22 = &pppppppuStack_70;
                      if (0xf < uStack_58) {
                        pppppppuVar22 = pppppppuStack_70;
                      }
                      FUN_140071040(&puStack_90,pppppppuVar22,uStack_60);
                      FUN_140070e80(&pppppppuStack_70);
                      FUN_140071040(&puStack_90,&UNK_141609848,6);
                      FUN_140c7d140(plVar16,&uStack_b0,0,1);
                      puVar17 = &uStack_b0;
                      if (0xf < uStack_98) {
                        puVar17 = uStack_b0;
                      }
                      FUN_140071040(&puStack_90,puVar17,uStack_a0);
                      FUN_140071040(&puStack_90,&UNK_1416039f0,1);
                      if (((*(undefined8 **)(in_RCX + 0x10) == (undefined8 *)0x0) ||
                          (sVar11 = (**(code **)**(undefined8 **)(in_RCX + 0x10))(), sVar11 != 0x18)
                          ) || (iVar12 = 1,
                               *(int *)(*(longlong *)(*(longlong *)(in_RCX + 0x10) + 0xe8) + 0x1cc)
                               != 0)) {
                        iVar12 = iVar13;
                      }
                      uVar26 = 9;
                      if (iVar12 == 0) {
                        uVar26 = 2;
                      }
                      puVar23 = &UNK_1416dec30;
                      if (iVar12 == 0) {
                        puVar23 = &UNK_14165def8;
                      }
                      FUN_140071040(&puStack_90,puVar23,uVar26);
                      FUN_140071040(&puStack_90,&UNK_1416039f0,1);
                      uStack_a0 = 0;
                      puVar17 = &uStack_b0;
                      if (0xf < uStack_98) {
                        puVar17 = uStack_b0;
                      }
                      *(undefined1 *)puVar17 = 0;
                      FUN_140c7d140(*(undefined8 *)(in_RCX + 0x10),&uStack_b0,0,1);
                      puVar17 = &uStack_b0;
                      if (0xf < uStack_98) {
                        puVar17 = uStack_b0;
                      }
                      FUN_140071040(&puStack_90,puVar17,uStack_a0);
                      FUN_1400bb1b0(&puStack_90,0x2e);
                      uStack_102 = 0x8ad08ad0;
                      uStack_fe = 0x8ad0;
                      uStack_fc = 0;
                      uStack_f8 = 0x8ad08ad0;
                      uStack_f4 = 0x8ad0;
                      uStack_f0 = 0;
                      uStack_e8 = 0;
                      uStack_e0 = 0;
                      uStack_d8 = 0xffffffffffffffff;
                      uStack_d0 = 0xffffffff;
                      uStack_cc = 0;
                      uStack_c8 = 0xffffffff;
                      uStack_108 = 0x600ea;
                      uStack_104 = 1;
                      uStack_ec = 100;
                      FUN_1400e5250(0x142505cd0,&puStack_90,&uStack_108);
                      FUN_140070e80(&uStack_b0);
                      FUN_140070e80(&puStack_90);
                    }
                    plVar1 = plStack_110;
                    puVar18 = (undefined4 *)FUN_140660420(_DAT_142407590);
                    *puVar18 = 0x19;
                    puVar17 = *(undefined8 **)(in_RCX + 0x10);
                    if ((puVar17 != (undefined8 *)0x0) &&
                       (sVar11 = (**(code **)*puVar17)(puVar17), sVar11 == 0x18)) {
                      iVar13 = *(int *)(puVar17[0x1d] + 0x1dc);
                    }
                    puVar18[2] = iVar13;
                    if (*psVar6 != -1) {
                      puVar18[2] = iVar13 + 10;
                    }
                    puVar18[3] = *(undefined4 *)(*(longlong *)(in_RCX + 0x10) + 0x1c);
                    puVar18[4] = *(undefined4 *)((longlong)plVar1 + 0x1c);
                    puVar18[5] = 0;
                    puVar18[6] = *(undefined4 *)(lVar5 + 0x130);
                    *(undefined2 *)(puVar18 + 7) = *(undefined2 *)(lVar5 + 0xa8);
                    *(undefined2 *)((longlong)puVar18 + 0x1e) = *(undefined2 *)(lVar5 + 0xaa);
                    *(undefined2 *)(puVar18 + 8) = *(undefined2 *)(lVar5 + 0xac);
                    *(short *)((longlong)puVar18 + 0x22) = *psVar6;
                    puVar18[9] = *(undefined4 *)(psVar6 + 2);
                  }
                }
                goto LAB_1408a809a;
              }
            }
            uStack_124 = uStack_124 + 3;
            iVar12 = iVar12 + 1;
            param_2 = plStack_110;
          } while (iVar12 < iVar21 + iVar15);
        }
      }
      else {
        if ((DAT_1423b2a55 == '\0') || (DAT_1423b2a4e == '\0')) {
          in_RCX[0x5c] = 0;
          _DAT_1423b2a4c = 0;
          goto LAB_1408a809a;
        }
        uStack_98 = 0;
        uStack_b0 = (undefined8 *)(ulonglong)*(uint *)(in_RCX + 0x58);
        uStack_a0 = CONCAT44(iVar15 * 3 + 8,0xb);
        uStack_a8 = CONCAT44(iVar15,uStack_120 - 1);
        FUN_1400bc9e0(&uStack_b0);
        iVar13 = uStack_b0._4_4_;
        if ((int)uStack_a0 < param_4) {
          if (param_4 < uStack_a0._4_4_) {
            if ((int)uStack_a0 < uStack_a0._4_4_) {
              iVar13 = (((int)uStack_a8 - uStack_a8._4_4_) - uStack_b0._4_4_) + 1;
              if (-1 < iVar13) {
                iVar33 = iVar13;
              }
              iVar13 = (iVar33 * (param_4 - (int)uStack_a0)) /
                       ((uStack_a0._4_4_ - (int)uStack_a0) + 1) + uStack_b0._4_4_;
              iVar12 = ((int)uStack_a8 - uStack_a8._4_4_) + 1;
              if (iVar12 < iVar13) {
                iVar13 = iVar12;
              }
              if (iVar13 < uStack_b0._4_4_) {
                iVar13 = uStack_b0._4_4_;
              }
              goto LAB_1408a6b57;
            }
          }
          else {
            iVar13 = ((int)uStack_a8 - uStack_a8._4_4_) + 1;
            uStack_b0 = (undefined8 *)CONCAT44(uStack_b0._4_4_,iVar13);
            if (iVar13 < uStack_b0._4_4_) {
              uStack_b0 = (undefined8 *)CONCAT44(uStack_b0._4_4_,uStack_b0._4_4_);
            }
          }
        }
        else {
LAB_1408a6b57:
          uStack_b0 = (undefined8 *)CONCAT44(uStack_b0._4_4_,iVar13);
        }
        FUN_1400bc9e0(&uStack_b0);
        *(int *)(in_RCX + 0x58) = (int)uStack_b0;
      }
      _DAT_1423b2a4c = 0;
      goto LAB_1408a809a;
    }
    FUN_1407fdb30(0x232a);
    _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff00;
    if (in_RCX[0x5d] != '\0') {
      *in_RCX = 0;
      goto LAB_1408a809a;
    }
  }
  else {
LAB_1408a68e9:
    FUN_1407fdb30(0x232a);
    _DAT_1423b2a4c = _DAT_1423b2a4c & 0xff;
    FUN_1400e27a0(param_2);
    if (in_RCX[0x5d] != '\0') {
      *in_RCX = 0;
      goto LAB_1408a809a;
    }
  }
  in_RCX[0x48] = 0;
LAB_1408a809a:
  FUN_1415530b0(uStack_50 ^ (ulonglong)auStack_168);
  return;
}

