/* Actual Ghidra output from Dwarf Fortress.exe.
 * SHA-256: 3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16
 * Static VA range: 0x140374b30..0x140375cda (end exclusive).
 * Function names are analyst labels, not original symbols.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void trade_goods_inventory(undefined1 *param_1,undefined8 param_2)

{
  short *psVar1;
  short sVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  short *psVar17;
  short *psVar18;
  longlong *plVar19;
  short *psVar20;
  longlong *plVar21;
  undefined1 *puVar22;
  short *psVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  int iVar28;
  undefined1 auStack_c88 [32];
  undefined *puStack_c68;
  undefined4 uStack_c60;
  undefined4 uStack_c58;
  undefined1 uStack_c50;
  undefined8 uStack_c48;
  undefined4 uStack_c40;
  undefined4 uStack_c38;
  undefined1 uStack_c30;
  undefined4 uStack_c28;
  undefined4 uStack_c20;
  short asStack_c18 [2];
  short asStack_c14 [2];
  short asStack_c10 [4];
  undefined8 uStack_c08;
  undefined1 *puStack_c00;
  short *psStack_bf8;
  short *psStack_bf0;
  short *psStack_be8;
  ulonglong *puStack_be0;
  ulonglong auStack_bd8 [372];
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418be040 ^ (ulonglong)auStack_c88;
  puStack_c00 = param_1;
  FUN_1403c5630(0x1418c3690,1);
  DAT_1418c9250 = 0;
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  DAT_1418c9178 = 0;
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  DAT_1418c9228 = 0;
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  DAT_1418c5bf8 = 0;
  DAT_1418c5fa8 = 0;
  _DAT_1418c90fc = 0xffffffff;
  FUN_140380d10(0x1418c8210);
  DAT_1418c6380 = 0;
  if ((((DAT_1418c9608 != '\0') && (_DAT_1418c9614 == 8)) && ((_DAT_1418c9610 & 1) != 0)) &&
     ((_DAT_1418c9610 & 2) == 0)) {
    _DAT_1418c9610 = _DAT_1418c9610 | 2;
  }
  DAT_1418c45e0 = 0;
  DAT_1418c4730 = 0;
  DAT_1418c4200 = 0;
  FUN_140373fc0(0x1418c3fc8);
  DAT_1418c4760 = 0;
  FUN_140370460(0x1418c4b18);
  DAT_1418c6288 = 0;
  DAT_1418c6130 = 0;
  DAT_1418c60a8 = 0;
  DAT_1418c61e0 = 0;
  DAT_1418c61f8 = 0;
  DAT_1418c6238 = 0;
  DAT_1418c6258 = 0;
  DAT_1418c54d0 = DAT_1418c54d0 & 0xfe;
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  DAT_1418c55e8 = 0;
  DAT_1418c6030 = 0;
  DAT_1418c6060 = 0;
  DAT_1418c5b58 = 0;
  DAT_1418c5700 = 0;
  DAT_1418c4d48 = 0;
  DAT_1418c4f98 = 0;
  DAT_1418c3aa8 = 0;
  DAT_1418c92c8 = 0;
  DAT_1418c92f0 = 0;
  if (_DAT_14266cf78 < 2) {
    _DAT_14266cf78 = 2;
  }
  FUN_14142cbf0(0x1418c4988,0);
  *param_1 = 1;
  *(undefined2 *)(param_1 + 0x230) = 0x101;
  param_1[0x232] = 0;
  *(undefined8 *)(param_1 + 8) = param_2;
  FUN_1405c7be0(param_2);
  uVar16 = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  param_1[0x70] = 0;
  puVar13 = (undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x68)) {
    puVar13 = (undefined8 *)*puVar13;
  }
  *(undefined1 *)puVar13 = 0;
  puVar22 = param_1 + 0xa8;
  FUN_140310c50(puVar22);
  supplier_140ae2c60(param_1 + 0xc0);
  uStack_c08 = (short *)((ulonglong)uStack_c08._4_4_ << 0x20);
  lVar27 = *(longlong *)(param_1 + 8);
  uVar26 = uVar16;
  uVar24 = uVar16;
  if (*(longlong *)(lVar27 + 0x130) - *(longlong *)(lVar27 + 0x128) >> 3 != 0) {
    do {
      plVar21 = *(longlong **)(uVar24 + *(longlong *)(lVar27 + 0x128));
      if (((short)plVar21[1] == 0) && ((*(uint *)(*plVar21 + 0x10) & 0x88020) == 0x20)) {
        puVar11 = (ulonglong *)FUN_1415530e0(0x20);
        *(undefined1 *)((longlong)puVar11 + 0x14) = 0;
        *(undefined4 *)(puVar11 + 3) = 0;
        uVar16 = **(ulonglong **)(uVar24 + *(longlong *)(*(longlong *)(param_1 + 8) + 0x128));
        *puVar11 = uVar16;
        *(undefined1 *)((longlong)puVar11 + 0xc) = 3;
        *(undefined4 *)(puVar11 + 1) = 0;
        plVar21 = _DAT_1423f3c68;
        puStack_be0 = puVar11;
        for (plVar19 = _DAT_1423f3c60; plVar19 < plVar21; plVar19 = plVar19 + 1) {
          if ((*(short *)(*plVar19 + 8) == 0) &&
             (cVar6 = FUN_140e75490(*plVar19,uVar16), cVar6 != '\0')) {
            uVar7 = 1;
            goto LAB_140374e27;
          }
        }
        uVar7 = 0;
LAB_140374e27:
        *(undefined1 *)((longlong)puVar11 + 0xd) = uVar7;
        puStack_c68 = (undefined *)((ulonglong)puStack_c68 & 0xffffffffffffff00);
        uVar8 = value_with_contents(*puVar11,0,0,0);
        *(undefined4 *)(puVar11 + 2) = uVar8;
        FUN_140ae34b0(puVar22,puVar11);
        param_1 = puStack_c00;
        FUN_140ae36d0(puStack_c00 + 0xc0,*puVar11);
        uVar16 = (ulonglong)((int)uStack_c08 + 1U);
        uStack_c08 = (short *)CONCAT44(uStack_c08._4_4_,(int)uStack_c08 + 1U);
      }
      uVar25 = (int)uVar26 + 1;
      lVar27 = *(longlong *)(param_1 + 8);
      uVar26 = (ulonglong)uVar25;
      uVar24 = uVar24 + 8;
    } while ((ulonglong)(longlong)(int)uVar25 <
             (ulonglong)(*(longlong *)(lVar27 + 0x130) - *(longlong *)(lVar27 + 0x128) >> 3));
  }
  iVar28 = (int)(*(longlong *)(lVar27 + 0x60) - *(longlong *)(lVar27 + 0x58) >> 3) + -1;
  puVar15 = _DAT_1424078e8;
  puVar11 = _DAT_1424078f0;
  if (-1 < iVar28) {
    lVar27 = (longlong)iVar28;
    puVar22 = param_1 + 0xa8;
    do {
      lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x58) + lVar27 * 8);
      if (*(short *)(lVar12 + 0x14) == 0xf) {
        if ((*(longlong *)(lVar12 + 0x88) - *(longlong *)(lVar12 + 0x80) & 0xfffffffffffffff8U) == 0
           ) {
          puVar15 = _DAT_1424078e8;
          puVar11 = _DAT_1424078f0;
          if (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x58) + (longlong)iVar28 * 8)
              != 0) {
            FUN_140a812d0();
            puVar15 = _DAT_1424078e8;
            puVar11 = _DAT_1424078f0;
          }
          break;
        }
        puVar11 = (ulonglong *)FUN_1415530e0(0x20);
        *(undefined1 *)((longlong)puVar11 + 0x14) = 0;
        *(undefined4 *)(puVar11 + 3) = 0;
        uVar16 = *(ulonglong *)
                  **(undefined8 **)
                    (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x58) + lVar27 * 8) +
                    0x80);
        *puVar11 = uVar16;
        *(undefined1 *)((longlong)puVar11 + 0xc) = 2;
        asStack_c18[0] = -30000;
        puStack_be0 = puVar11;
        if ((*(uint *)(uVar16 + 0x10) & 0x10) == 0) {
          if ((*(uint *)(uVar16 + 0x10) & 8) == 0) {
            asStack_c18[0] = *(short *)(uVar16 + 8);
            asStack_c14[0] = *(short *)(uVar16 + 10);
            asStack_c10[0] = *(short *)(uVar16 + 0xc);
          }
          else {
            puVar3 = *(undefined8 **)(uVar16 + 0x40);
            for (puVar13 = *(undefined8 **)(uVar16 + 0x38); puVar13 < puVar3; puVar13 = puVar13 + 1)
            {
              iVar9 = (**(code **)(*(longlong *)*puVar13 + 0x10))();
              if (iVar9 == 0xb) {
                lVar12 = (**(code **)(*(longlong *)*puVar13 + 0x18))();
                if (lVar12 != 0) {
                  FUN_140ca3790(lVar12,asStack_c18,asStack_c14,asStack_c10);
                  goto LAB_14037505a;
                }
              }
              else if ((iVar9 == 0x12) &&
                      (lVar12 = (**(code **)(*(longlong *)*puVar13 + 0x20))(), lVar12 != 0)) {
                FUN_14137fd40(lVar12,asStack_c18,asStack_c14,asStack_c10);
                goto LAB_14037505a;
              }
            }
            for (puVar13 = *(undefined8 **)(uVar16 + 0x20);
                puVar13 < *(undefined8 **)(uVar16 + 0x28); puVar13 = puVar13 + 1) {
              if (*(int *)*puVar13 == 7) {
                lVar12 = *(longlong *)((int *)*puVar13 + 2);
                asStack_c18[0] = *(short *)(lVar12 + 4);
                asStack_c14[0] = *(short *)(lVar12 + 6);
                asStack_c10[0] = *(short *)(lVar12 + 8);
                break;
              }
            }
          }
LAB_14037505a:
          if ((((asStack_c18[0] < 0) || (_DAT_14250a55c <= asStack_c18[0])) || (asStack_c14[0] < 0))
             || (((_DAT_14250a560 <= asStack_c14[0] || (asStack_c10[0] < 0)) ||
                 (_DAT_14250a564 <= asStack_c10[0])))) goto LAB_140375122;
          if ((_DAT_14250a528 == 0) ||
             (lVar12 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(_DAT_14250a528 + (longlong)(asStack_c18[0] >> 4) * 8) +
                          (longlong)(asStack_c14[0] >> 4) * 8) + (longlong)asStack_c10[0] * 8),
             lVar12 == 0)) goto LAB_140375122;
          uVar25 = (int)asStack_c18[0] & 0x8000000f;
          if ((int)uVar25 < 0) {
            uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
          }
          uVar10 = (int)asStack_c14[0] & 0x8000000f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
          }
          iVar9 = *(int *)(lVar12 + 0xba0 +
                          ((longlong)(int)uVar25 * 0x10 + (longlong)(int)uVar10) * 4);
        }
        else {
LAB_140375122:
          iVar9 = 0;
        }
        if (iVar9 < _DAT_142660dbc) {
          iVar9 = -30000;
        }
        else {
          if (((((-1 < asStack_c18[0]) && (asStack_c18[0] < _DAT_14250a55c)) &&
               (-1 < asStack_c14[0])) &&
              ((asStack_c14[0] < _DAT_14250a560 && (-1 < asStack_c10[0])))) &&
             (asStack_c10[0] < _DAT_14250a564)) {
            if ((_DAT_14250a528 != 0) &&
               (lVar12 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (longlong)(asStack_c18[0] >> 4) * 8) +
                            (longlong)(asStack_c14[0] >> 4) * 8) + (longlong)asStack_c10[0] * 8),
               lVar12 != 0)) {
              uVar25 = (int)asStack_c18[0] & 0x8000000f;
              if ((int)uVar25 < 0) {
                uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
              }
              uVar10 = (int)asStack_c14[0] & 0x8000000f;
              if ((int)uVar10 < 0) {
                uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
              }
              iVar9 = *(int *)(lVar12 + 0xba0 +
                              ((longlong)(int)uVar25 * 0x10 + (longlong)(int)uVar10) * 4) -
                      _DAT_142660dbc;
              goto LAB_1403751fc;
            }
          }
          iVar9 = -_DAT_142660dbc;
        }
LAB_1403751fc:
        *(int *)(puVar11 + 1) = iVar9;
        plVar21 = _DAT_1423f3c68;
        uVar16 = *puVar11;
        for (plVar19 = _DAT_1423f3c60; plVar19 < plVar21; plVar19 = plVar19 + 1) {
          if ((*(short *)(*plVar19 + 8) == 0) &&
             (cVar6 = FUN_140e75490(*plVar19,uVar16), cVar6 != '\0')) {
            uVar7 = 1;
            goto LAB_140375238;
          }
        }
        uVar7 = 0;
LAB_140375238:
        *(undefined1 *)((longlong)puVar11 + 0xd) = uVar7;
        puStack_c68 = (undefined *)((ulonglong)puStack_c68 & 0xffffffffffffff00);
        uVar8 = value_with_contents(*puVar11,0,0,0);
        *(undefined4 *)(puVar11 + 2) = uVar8;
        FUN_140ae34b0(puVar22,puVar11);
        param_1 = puStack_c00;
        FUN_140ae36d0(puStack_c00 + 0xc0,*puVar11);
        uVar16 = (ulonglong)((int)uStack_c08 + 1U);
        uStack_c08 = (short *)CONCAT44(uStack_c08._4_4_,(int)uStack_c08 + 1U);
      }
      iVar28 = iVar28 + -1;
      lVar27 = lVar27 + -1;
      puVar15 = _DAT_1424078e8;
      puVar11 = _DAT_1424078f0;
    } while (-1 < lVar27);
  }
  do {
    puVar22 = puStack_c00;
    if (puVar11 <= puVar15) break;
    uVar26 = *puVar15;
    cVar6 = FUN_140caae50(uVar26);
    if ((cVar6 == '\0') && (cVar6 = FUN_140310ab0(uVar26), cVar6 != '\0')) {
      asStack_c18[0] = -30000;
      if ((*(uint *)(uVar26 + 0x10) & 0x10) == 0) {
        if ((*(uint *)(uVar26 + 0x10) & 8) == 0) {
          asStack_c18[0] = *(short *)(uVar26 + 8);
          asStack_c14[0] = *(short *)(uVar26 + 10);
          asStack_c10[0] = *(short *)(uVar26 + 0xc);
        }
        else {
          puVar3 = *(undefined8 **)(uVar26 + 0x40);
          for (puVar13 = *(undefined8 **)(uVar26 + 0x38); puVar13 < puVar3; puVar13 = puVar13 + 1) {
            iVar28 = (**(code **)(*(longlong *)*puVar13 + 0x10))();
            if (iVar28 == 0xb) {
              lVar27 = (**(code **)(*(longlong *)*puVar13 + 0x18))();
              if (lVar27 != 0) {
                FUN_140ca3790(lVar27,asStack_c18,asStack_c14,asStack_c10);
                goto LAB_1403753f3;
              }
            }
            else if ((iVar28 == 0x12) &&
                    (lVar27 = (**(code **)(*(longlong *)*puVar13 + 0x20))(), lVar27 != 0)) {
              FUN_14137fd40(lVar27,asStack_c18,asStack_c14,asStack_c10);
              goto LAB_1403753f3;
            }
          }
          for (puVar13 = *(undefined8 **)(uVar26 + 0x20); puVar13 < *(undefined8 **)(uVar26 + 0x28);
              puVar13 = puVar13 + 1) {
            if (*(int *)*puVar13 == 7) {
              lVar27 = *(longlong *)((int *)*puVar13 + 2);
              asStack_c18[0] = *(short *)(lVar27 + 4);
              asStack_c14[0] = *(short *)(lVar27 + 6);
              asStack_c10[0] = *(short *)(lVar27 + 8);
              break;
            }
          }
        }
LAB_1403753f3:
        if ((((asStack_c18[0] < 0) || (_DAT_14250a55c <= asStack_c18[0])) || (asStack_c14[0] < 0))
           || (((_DAT_14250a560 <= asStack_c14[0] || (asStack_c10[0] < 0)) ||
               ((_DAT_14250a564 <= asStack_c10[0] ||
                ((_DAT_14250a528 == 0 ||
                 (lVar27 = *(longlong *)
                            (*(longlong *)
                              (*(longlong *)(_DAT_14250a528 + ((longlong)asStack_c18[0] >> 4) * 8) +
                              ((longlong)asStack_c14[0] >> 4) * 8) + (longlong)asStack_c10[0] * 8),
                 lVar27 == 0)))))))) goto LAB_14037549d;
        uVar25 = (int)asStack_c18[0] & 0x8000000f;
        if ((int)uVar25 < 0) {
          uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = (int)asStack_c14[0] & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        iVar28 = *(int *)(lVar27 + 0xba0 +
                         ((longlong)(int)uVar25 * 0x10 + (longlong)(int)uVar10) * 4);
      }
      else {
LAB_14037549d:
        iVar28 = 0;
      }
      uVar16 = (ulonglong)uStack_c08 & 0xffffffff;
      if (-1 < iVar28 - _DAT_142660dbc) {
        uVar16 = (ulonglong)((int)uStack_c08 + 1U);
        uStack_c08 = (short *)CONCAT44(uStack_c08._4_4_,(int)uStack_c08 + 1U);
      }
    }
    puVar15 = puVar15 + 1;
  } while( true );
  uStack_c08 = (short *)(longlong)(int)uVar16;
  puVar15 = _DAT_1424078e8;
  puVar11 = _DAT_1424078f0;
  if ((short *)(*(longlong *)(puStack_c00 + 0xb8) - *(longlong *)(puStack_c00 + 0xa8) >> 3) <
      uStack_c08) {
    if ((short *)0x1fffffffffffffff < uStack_c08) {
      FUN_140071f30();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_1400bbee0(puStack_c00 + 0xa8,&uStack_c08);
    puVar15 = _DAT_1424078e8;
    puVar11 = _DAT_1424078f0;
  }
  for (; puVar15 < puVar11; puVar15 = puVar15 + 1) {
    uVar16 = *puVar15;
    cVar6 = FUN_140caae50(uVar16);
    if ((cVar6 == '\0') && (cVar6 = FUN_140310ab0(uVar16,0), cVar6 != '\0')) {
      asStack_c18[0] = -30000;
      if ((*(uint *)(uVar16 + 0x10) & 0x10) == 0) {
        if ((*(uint *)(uVar16 + 0x10) & 8) == 0) {
          asStack_c18[0] = *(short *)(uVar16 + 8);
          asStack_c14[0] = *(short *)(uVar16 + 10);
          asStack_c10[0] = *(short *)(uVar16 + 0xc);
        }
        else {
          puVar3 = *(undefined8 **)(uVar16 + 0x40);
          for (puVar13 = *(undefined8 **)(uVar16 + 0x38); puVar13 < puVar3; puVar13 = puVar13 + 1) {
            iVar28 = (**(code **)(*(longlong *)*puVar13 + 0x10))();
            if (iVar28 == 0xb) {
              lVar27 = (**(code **)(*(longlong *)*puVar13 + 0x18))();
              if (lVar27 != 0) {
                FUN_140ca3790(lVar27,asStack_c18,asStack_c14,asStack_c10);
                puVar22 = puStack_c00;
                goto LAB_140375647;
              }
            }
            else if ((iVar28 == 0x12) &&
                    (lVar27 = (**(code **)(*(longlong *)*puVar13 + 0x20))(), lVar27 != 0)) {
              FUN_14137fd40(lVar27,asStack_c18,asStack_c14,asStack_c10);
              puVar22 = puStack_c00;
              goto LAB_140375647;
            }
          }
          for (puVar13 = *(undefined8 **)(uVar16 + 0x20); puVar22 = puStack_c00,
              puVar13 < *(undefined8 **)(uVar16 + 0x28); puVar13 = puVar13 + 1) {
            if (*(int *)*puVar13 == 7) {
              lVar27 = *(longlong *)((int *)*puVar13 + 2);
              asStack_c18[0] = *(short *)(lVar27 + 4);
              asStack_c14[0] = *(short *)(lVar27 + 6);
              asStack_c10[0] = *(short *)(lVar27 + 8);
              break;
            }
          }
        }
LAB_140375647:
        if (((((asStack_c18[0] < 0) || (_DAT_14250a55c <= asStack_c18[0])) || (asStack_c14[0] < 0))
            || ((_DAT_14250a560 <= asStack_c14[0] || (asStack_c10[0] < 0)))) ||
           (_DAT_14250a564 <= asStack_c10[0])) goto LAB_1403756fd;
        if ((_DAT_14250a528 == 0) ||
           (lVar27 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (longlong)(asStack_c18[0] >> 4) * 8) +
                        (longlong)(asStack_c14[0] >> 4) * 8) + (longlong)asStack_c10[0] * 8),
           lVar27 == 0)) goto LAB_1403756fd;
        uVar25 = (int)asStack_c18[0] & 0x8000000f;
        if ((int)uVar25 < 0) {
          uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
        }
        uVar10 = (int)asStack_c14[0] & 0x8000000f;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
        }
        iVar28 = *(int *)(lVar27 + 0xba0 +
                         ((longlong)(int)uVar25 * 0x10 + (longlong)(int)uVar10) * 4);
      }
      else {
LAB_1403756fd:
        iVar28 = 0;
      }
      if (-1 < iVar28 - _DAT_142660dbc) {
        puVar14 = (ulonglong *)FUN_1415530e0(0x20);
        *(undefined1 *)((longlong)puVar14 + 0x14) = 0;
        *(undefined4 *)(puVar14 + 3) = 0;
        *puVar14 = *puVar15;
        *(undefined1 *)((longlong)puVar14 + 0xc) = 0;
        if ((((asStack_c18[0] < 0) || (_DAT_14250a55c <= asStack_c18[0])) || (asStack_c14[0] < 0))
           || (((_DAT_14250a560 <= asStack_c14[0] || (asStack_c10[0] < 0)) ||
               ((_DAT_14250a564 <= asStack_c10[0] ||
                ((_DAT_14250a528 == 0 ||
                 (lVar27 = *(longlong *)
                            (*(longlong *)
                              (*(longlong *)(_DAT_14250a528 + ((longlong)asStack_c18[0] >> 4) * 8) +
                              ((longlong)asStack_c14[0] >> 4) * 8) + (longlong)asStack_c10[0] * 8),
                 lVar27 == 0)))))))) {
          iVar28 = 0;
        }
        else {
          uVar25 = (int)asStack_c18[0] & 0x8000000f;
          if ((int)uVar25 < 0) {
            uVar25 = (uVar25 - 1 | 0xfffffff0) + 1;
          }
          uVar10 = (int)asStack_c14[0] & 0x8000000f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
          }
          iVar28 = *(int *)(lVar27 + 0xba0 +
                           ((longlong)(int)uVar25 * 0x10 + (longlong)(int)uVar10) * 4);
        }
        *(int *)(puVar14 + 1) = iVar28 - _DAT_142660dbc;
        plVar21 = _DAT_1423f3c68;
        uVar16 = *puVar14;
        puStack_be0 = puVar14;
        for (plVar19 = _DAT_1423f3c60; plVar19 < plVar21; plVar19 = plVar19 + 1) {
          if ((*(short *)(*plVar19 + 8) == 0) &&
             (cVar6 = FUN_140e75490(*plVar19,uVar16), cVar6 != '\0')) {
            uVar7 = 1;
            goto LAB_14037581e;
          }
        }
        uVar7 = 0;
LAB_14037581e:
        *(undefined1 *)((longlong)puVar14 + 0xd) = uVar7;
        puStack_c68 = (undefined *)((ulonglong)puStack_c68 & 0xffffffffffffff00);
        uVar8 = value_with_contents(*puVar14,0,0,0);
        *(undefined4 *)(puVar14 + 2) = uVar8;
        iVar28 = 0;
        uVar16 = *puVar14;
        if ((*(byte *)(uVar16 + 0x10) & 0x40) != 0) {
          puVar3 = *(undefined8 **)(uVar16 + 0x40);
          for (puVar13 = *(undefined8 **)(uVar16 + 0x38); puVar13 < puVar3; puVar13 = puVar13 + 1) {
            iVar9 = (**(code **)(*(longlong *)*puVar13 + 0x10))();
            if ((iVar9 == 10) &&
               (lVar27 = (**(code **)(*(longlong *)*puVar13 + 0x18))(), lVar27 != 0)) {
              iVar28 = iVar28 + 1;
            }
          }
          if (0 < iVar28) {
            *(int *)(puVar14 + 3) = iVar28;
          }
        }
        puVar22 = puStack_c00;
        FUN_140ae34b0(puStack_c00 + 0xa8,puVar14);
        FUN_140ae36d0(puVar22 + 0xc0);
      }
    }
  }
  if (*(longlong *)(puVar22 + 0x10) != *(longlong *)(puVar22 + 0x18)) {
    *(longlong *)(puVar22 + 0x18) = *(longlong *)(puVar22 + 0x10);
  }
  puStack_c68 = &UNK_140069460;
  FUN_141553708(auStack_bd8,0x20,0x5d,&UNK_140070cc0);
  uVar25 = 0;
  puVar11 = auStack_bd8;
  do {
    uStack_c20 = 0;
    uStack_c28 = 0;
    uStack_c30 = 1;
    uStack_c38 = 0xffffffff;
    uStack_c40 = 0xffffffff;
    uStack_c48 = 0;
    uStack_c50 = 0;
    uStack_c58 = 0;
    uStack_c60 = 0xffffffff;
    puStack_c68 = (undefined *)CONCAT44(puStack_c68._4_4_,0xffffffff);
    FUN_140a9c6b0(puVar11,uVar25 & 0xffff,0xffffffff);
    supplier_1405463c0(puVar11);
    uVar25 = uVar25 + 1;
    puVar11 = puVar11 + 4;
  } while ((int)uVar25 < 0x5d);
  psStack_bf8 = (short *)0x0;
  psStack_bf0 = (short *)0x0;
  psStack_be8 = (short *)0x0;
  psVar18 = *(short **)(puStack_c00 + 0xc0);
  psVar17 = *(short **)(puStack_c00 + 200);
  psVar20 = (short *)0x0;
  psVar23 = (short *)0x0;
  while (puVar22 = puStack_c00, psVar18 < psVar17) {
    sVar2 = *psVar18;
    uStack_c08 = (short *)CONCAT62(uStack_c08._2_6_,sVar2);
    uVar16 = (longlong)psVar23 - (longlong)psVar20 >> 1;
    psVar1 = psVar20;
    while (uVar26 = uVar16, 0 < (longlong)uVar26) {
      uVar16 = uVar26 >> 1;
      if (psVar1[uVar16] < sVar2) {
        psVar1 = psVar1 + uVar16 + 1;
        uVar16 = uVar26 + (-1 - uVar16);
      }
    }
    if (psVar1 == psVar20) {
LAB_1403759ed:
      if (psVar1 != psVar23) goto LAB_1403759f2;
LAB_1403759f8:
      if (psVar23 == psStack_be8) {
        FUN_140072670(&psStack_bf8,psVar1,&uStack_c08);
        psVar20 = psStack_bf8;
        psVar23 = psStack_bf0;
        goto LAB_140375a6e;
      }
      if (psVar1 == psVar23) {
        *psVar23 = sVar2;
        psStack_bf0 = psStack_bf0 + 1;
        psVar18 = psVar18 + 1;
        psVar20 = psStack_bf8;
        psVar23 = psStack_bf0;
      }
      else {
        *psVar23 = psVar23[-1];
        psStack_bf0 = psStack_bf0 + 1;
        supplier_14155486a(psVar1 + 1,psVar1);
        *psVar1 = sVar2;
        psVar18 = psVar18 + 1;
        psVar20 = psStack_bf8;
        psVar23 = psStack_bf0;
      }
    }
    else {
      cVar6 = '\x01';
      if (psVar1 < psVar20) {
        cVar6 = -1;
      }
      if (-1 < cVar6) goto LAB_1403759ed;
LAB_1403759f2:
      if (*psVar1 != sVar2) goto LAB_1403759f8;
LAB_140375a6e:
      psVar18 = psVar18 + 1;
    }
  }
  plVar21 = (longlong *)(puStack_c00 + 0x10);
  do {
    while( true ) {
      puVar5 = puStack_c00;
      if (psVar23 <= psVar20) {
        *(undefined2 *)(puStack_c00 + 0x40) = **(undefined2 **)(puStack_c00 + 0x10);
        FUN_1403849d0(puStack_c00);
        FUN_140383070(puVar5);
        FUN_140070de0(&psStack_bf8);
        FUN_14155311c(auStack_bd8,0x20,0x5d,&UNK_140069460);
        FUN_1415530b0(uStack_38 ^ (ulonglong)auStack_c88);
        return;
      }
      psVar18 = *(short **)(puVar22 + 0x18);
      lVar27 = (longlong)psVar18 - *plVar21 >> 1;
      if (lVar27 != 0) break;
      if (psVar18 == *(short **)(puVar22 + 0x20)) {
LAB_140375c49:
        FUN_140072670(plVar21,psVar18,psVar20);
LAB_140375c54:
        psVar20 = psVar20 + 1;
      }
      else {
        *psVar18 = *psVar20;
        *(longlong *)(puVar22 + 0x18) = *(longlong *)(puVar22 + 0x18) + 2;
        psVar20 = psVar20 + 1;
      }
    }
    iVar28 = (int)lVar27 + -1;
    if (-1 < iVar28) {
      lVar27 = (longlong)iVar28;
      puStack_be0 = auStack_bd8 + (longlong)*psVar20 * 4;
      uVar16 = auStack_bd8[(longlong)*psVar20 * 4 + 2];
      uStack_c08 = (short *)(*plVar21 + lVar27 * 2);
      do {
        lVar12 = (longlong)*uStack_c08;
        puVar15 = auStack_bd8 + lVar12 * 4;
        puVar11 = puStack_be0;
        if (0xf < puStack_be0[3]) {
          puVar11 = (ulonglong *)*puStack_be0;
        }
        uVar26 = auStack_bd8[lVar12 * 4 + 2];
        if (0xf < auStack_bd8[lVar12 * 4 + 3]) {
          puVar15 = (ulonglong *)*puVar15;
        }
        uVar24 = uVar26;
        if (uVar16 < uVar26) {
          uVar24 = uVar16;
        }
        iVar9 = supplier_141554864(puVar15,puVar11,uVar24);
        if (iVar9 == 0) {
          if (uVar26 < uVar16) {
            cVar6 = -1;
            goto LAB_140375b40;
          }
          if (uVar16 < uVar26) goto LAB_140375b3e;
        }
        else {
          if (iVar9 < 0) {
            cVar6 = -1;
          }
          else {
LAB_140375b3e:
            cVar6 = '\x01';
          }
LAB_140375b40:
          if (cVar6 < '\0') {
            psVar18 = *(short **)(puVar22 + 0x18);
            if (iVar28 == (int)((longlong)psVar18 - *plVar21 >> 1) + -1) {
              psVar17 = psVar18;
              if (psVar18 != *(short **)(puVar22 + 0x20)) {
                *psVar18 = *psVar20;
                *(longlong *)(puVar22 + 0x18) = *(longlong *)(puVar22 + 0x18) + 2;
                break;
              }
            }
            else {
              psVar17 = (short *)(*plVar21 + ((longlong)iVar28 + 1) * 2);
              if (psVar18 != *(short **)(puVar22 + 0x20)) {
                sVar2 = *psVar20;
                if (psVar17 == psVar18) {
                  *psVar18 = sVar2;
                  *(longlong *)(puVar22 + 0x18) = *(longlong *)(puVar22 + 0x18) + 2;
                }
                else {
                  *psVar18 = psVar18[-1];
                  *(longlong *)(puVar22 + 0x18) = *(longlong *)(puVar22 + 0x18) + 2;
                  supplier_14155486a((longlong)psVar18 -
                                     ((longlong)(psVar18 + -1) - (longlong)psVar17),psVar17);
                  *psVar17 = sVar2;
                }
                break;
              }
            }
            FUN_140072670(plVar21,psVar17,psVar20);
            break;
          }
        }
        iVar28 = iVar28 + -1;
        uStack_c08 = uStack_c08 + -1;
        lVar27 = lVar27 + -1;
      } while (-1 < lVar27);
    }
    if (iVar28 != -1) goto LAB_140375c54;
    psVar18 = (short *)*plVar21;
    psVar17 = *(short **)(puVar22 + 0x18);
    if (psVar17 == *(short **)(puVar22 + 0x20)) goto LAB_140375c49;
    sVar2 = *psVar20;
    if (psVar18 == psVar17) {
      *psVar17 = sVar2;
      *(longlong *)(puVar22 + 0x18) = *(longlong *)(puVar22 + 0x18) + 2;
      psVar20 = psVar20 + 1;
    }
    else {
      *psVar17 = psVar17[-1];
      *(longlong *)(puVar22 + 0x18) = *(longlong *)(puVar22 + 0x18) + 2;
      supplier_14155486a((longlong)psVar17 - ((longlong)(psVar17 + -1) - (longlong)psVar18),psVar18)
      ;
      *psVar18 = sVar2;
      psVar20 = psVar20 + 1;
    }
  } while( true );
}

