/* PE:6aea05a1:02734000; RVA 0xde58e0..0xde5f97; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_de58e0(longlong param_1,ushort param_2,ushort param_3,short param_4)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  short sVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined1 auStack_2e8 [32];
  undefined1 *puStack_2c8;
  short sStack_2c0;
  longlong lStack_2b8;
  ushort uStack_2a8;
  ushort uStack_2a6;
  ushort uStack_2a4;
  int iStack_2a0;
  undefined4 uStack_298;
  undefined1 uStack_294;
  undefined4 uStack_292;
  undefined2 uStack_28e;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined2 uStack_284;
  undefined4 uStack_280;
  undefined2 uStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  longlong lStack_248;
  undefined4 uStack_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 *puStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  ulonglong uStack_1f8;
  undefined1 auStack_1e8 [378];
  undefined2 uStack_6e;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_2e8;
  lVar17 = (longlong)param_4;
  uStack_2a8 = param_2;
  uStack_2a6 = param_3;
  lStack_248 = param_1;
  if ((_DAT_1418be238 == 1) && ((DAT_1423b361c & 8) != 0)) {
    uStack_292 = 0x8ad08ad0;
    uStack_28e = 0x8ad0;
    uStack_28c = 0;
    uStack_288 = 0x8ad08ad0;
    uStack_284 = 0x8ad0;
    uStack_280 = 0;
    uStack_278 = 0;
    uStack_270 = 0;
    uStack_268 = 0xffffffffffffffff;
    uStack_260 = 0xffffffff;
    uStack_25c = 0;
    uStack_258 = 0xffffffff;
    uStack_298 = 0x3013f;
    uStack_294 = 1;
    uStack_27c = 2000;
    puStack_210 = (undefined8 *)0x0;
    uStack_208 = 0;
    uStack_200 = 0;
    uStack_1f8 = 0;
    puStack_210 = (undefined8 *)FUN_140071e00(0x20);
    uStack_200 = 0x12;
    uStack_1f8 = 0x1f;
    *puStack_210 = 0x706f686320756f59;
    puStack_210[1] = 0x6874206e776f6420;
    *(undefined2 *)(puStack_210 + 2) = 0x2065;
    *(undefined1 *)((longlong)puStack_210 + 0x12) = 0;
    lVar6 = FUN_141418ad0(0x2065,param_2,param_3,param_4);
    if ((lVar6 == 0) ||
       (((sVar14 = *(short *)(lVar6 + 2), sVar14 < 0 ||
         ((ulonglong)(_DAT_14250ed80 - _DAT_14250ed78 >> 3) <= (ulonglong)(longlong)sVar14)) ||
        (lVar6 = *(longlong *)(_DAT_14250ed78 + (longlong)sVar14 * 8), lVar6 == 0)))) {
      puVar10 = (undefined8 *)&UNK_1416db3c4;
      uVar18 = 4;
    }
    else {
      puVar10 = (undefined8 *)(lVar6 + 0x50);
      uVar18 = *(undefined8 *)(lVar6 + 0x60);
      if (0xf < *(ulonglong *)(lVar6 + 0x68)) {
        puVar10 = (undefined8 *)*puVar10;
      }
    }
    FUN_140071040(&puStack_210,puVar10,uVar18);
    FUN_140071040(&puStack_210,&UNK_141603844,1);
    FUN_1400e5250(0x142505cd0,&puStack_210,&uStack_298);
    if (0xf < uStack_1f8) {
      uVar11 = uStack_1f8 + 1;
      puVar10 = puStack_210;
      if (0xfff < uVar11) {
        uVar11 = uStack_1f8 + 0x28;
        puVar10 = (undefined8 *)puStack_210[-1];
        if (0x1f < (ulonglong)((longlong)puStack_210 + (-8 - (longlong)puVar10))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x0001415530d0(puVar10,uVar11);
    }
  }
  puStack_2c8 = (undefined1 *)CONCAT62(puStack_2c8._2_6_,param_3);
  sStack_2c0 = param_4;
  lStack_2b8 = param_1;
  FUN_140de4e20(*(undefined2 *)(param_1 + 0xa8),*(undefined2 *)(param_1 + 0xaa));
  if (_DAT_1418be238 == 0) {
    if (((DAT_1418c9608 != '\0') && (_DAT_1418c9614 == 6)) &&
       (((_DAT_1418c9610 & 4) == 0 && (_DAT_1418c9610 = _DAT_1418c9610 | 4, _DAT_14266cf78 < 2)))) {
      _DAT_14266cf78 = 2;
    }
    FUN_140dbf900(param_2,param_3,param_4);
    func_0x000140075090(param_1);
    FUN_1413843f0();
  }
  uStack_238 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  uStack_218 = 0;
  uStack_240 = 0x70;
  if (*(longlong *)(param_1 + 0x4d8) == 0) {
    iStack_23c = -1;
  }
  else {
    iStack_23c = (int)*(short *)(*(longlong *)(param_1 + 0x4d8) + 0x14);
  }
  uStack_234 = 0x32;
  func_0x000141408f60(param_1,&uStack_240);
  if (_DAT_1418be238 == 1) {
    FUN_141354400(param_1,1);
  }
  else {
    puStack_2c8 = (undefined1 *)0x0;
    alert_producer_133d990(param_1,1,0x1e);
  }
  if (_DAT_1418be238 == 0) {
    cVar4 = func_0x0001400750f0(param_1);
    if (cVar4 == '\0') goto LAB_140de5f74;
    uVar7 = (uint)(short)uStack_2a8;
    iStack_2a0 = uVar7 + 1;
    uVar15 = uVar7 - 1;
    uVar21 = (uint)(short)uVar15;
    if ((int)uVar21 <= iStack_2a0) {
      uVar9 = (uint)(short)uStack_2a6;
      uVar8 = uVar9 - 1;
      uStack_2a4 = (ushort)uVar8;
      iVar1 = uVar9 + 1;
      uVar11 = (ulonglong)_DAT_14250a560;
      lVar6 = _DAT_14250a528;
      iVar20 = _DAT_14250a564;
      iVar22 = _DAT_14250a55c;
      do {
        uVar13 = (uint)(short)uVar8;
        sVar14 = (short)uVar15;
        uVar5 = uVar13;
        if ((int)uVar13 <= iVar1) {
          do {
            sVar12 = (short)uVar13;
            if ((sVar14 != (short)uVar7) || (sVar12 != (short)uVar9)) {
              iVar16 = (int)param_4;
              iVar19 = (int)uVar11;
              if (((sVar14 < 0) ||
                  (((((iVar22 <= (int)uVar21 || (sVar12 < 0)) || (iVar19 <= (int)uVar5)) ||
                    ((param_4 < 0 || (iVar20 <= iVar16)))) || (lVar6 == 0)))) ||
                 (lVar2 = *(longlong *)
                           (*(longlong *)
                             (*(longlong *)(lVar6 + ((longlong)sVar14 >> 4) * 8) +
                             ((longlong)sVar12 >> 4) * 8) + lVar17 * 8), lVar2 == 0)) {
                uStack_6c = 0;
                if (-1 < sVar14) goto LAB_140de5cf1;
LAB_140de5d70:
                uStack_68 = 0;
                if (-1 < sVar14) goto LAB_140de5d83;
LAB_140de5e05:
                uStack_6e = 0;
                if (-1 < sVar14) goto LAB_140de5e19;
LAB_140de5f04:
                uStack_64 = 0;
              }
              else {
                uVar7 = uVar21 & 0x8000000f;
                if ((int)uVar7 < 0) {
                  uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
                }
                uVar8 = uVar5 & 0x8000000f;
                if ((int)uVar8 < 0) {
                  uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
                }
                uStack_6c = *(undefined4 *)
                             (lVar2 + 0x2a0 +
                             ((longlong)(int)uVar7 * 0x10 + (longlong)(int)uVar8) * 4);
LAB_140de5cf1:
                if ((((iVar22 <= (int)uVar21) || (sVar12 < 0)) ||
                    ((iVar19 <= (int)uVar5 ||
                     (((param_4 < 0 || (iVar20 <= iVar16)) || (lVar6 == 0)))))) ||
                   (lVar2 = *(longlong *)
                             (*(longlong *)
                               (*(longlong *)(lVar6 + ((longlong)sVar14 >> 4) * 8) +
                               ((longlong)sVar12 >> 4) * 8) + lVar17 * 8), lVar2 == 0))
                goto LAB_140de5d70;
                uVar7 = uVar21 & 0x8000000f;
                if ((int)uVar7 < 0) {
                  uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
                }
                uVar8 = uVar5 & 0x8000000f;
                if ((int)uVar8 < 0) {
                  uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
                }
                uStack_68 = *(undefined4 *)
                             (lVar2 + 0x6a0 +
                             ((longlong)(int)uVar7 * 0x10 + (longlong)(int)uVar8) * 4);
LAB_140de5d83:
                if ((((iVar22 <= (int)uVar21) || (sVar12 < 0)) ||
                    ((iVar19 <= (int)uVar5 || ((param_4 < 0 || (iVar20 <= iVar16)))))) ||
                   ((lVar6 == 0 ||
                    (lVar2 = *(longlong *)
                              (*(longlong *)
                                (*(longlong *)(lVar6 + ((longlong)sVar14 >> 4) * 8) +
                                ((longlong)sVar12 >> 4) * 8) + lVar17 * 8), lVar2 == 0))))
                goto LAB_140de5e05;
                uVar7 = uVar21 & 0x8000000f;
                if ((int)uVar7 < 0) {
                  uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
                }
                uVar8 = uVar5 & 0x8000000f;
                if ((int)uVar8 < 0) {
                  uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
                }
                uStack_6e = *(undefined2 *)
                             (lVar2 + (((longlong)(int)uVar7 + 5) * 0x10 + (longlong)(int)uVar8) * 2
                             );
LAB_140de5e19:
                if ((((iVar22 <= (int)uVar21) || (sVar12 < 0)) || (iVar19 <= (int)uVar5)) ||
                   (((param_4 < 0 || (iVar20 <= iVar16)) ||
                    ((lVar6 == 0 ||
                     (lVar2 = *(longlong *)
                               (*(longlong *)
                                 (*(longlong *)(lVar6 + ((longlong)sVar14 >> 4) * 8) +
                                 ((longlong)sVar12 >> 4) * 8) + lVar17 * 8), lVar2 == 0))))))
                goto LAB_140de5f04;
                uVar7 = uVar21 & 0x8000000f;
                if ((int)uVar7 < 0) {
                  uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
                }
                uVar5 = uVar5 & 0x8000000f;
                if ((int)uVar5 < 0) {
                  uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
                }
                uStack_64 = *(uint *)(lVar2 + 0x2a0 +
                                     ((longlong)(short)uVar7 * 0x10 + (longlong)(short)uVar5) * 4) &
                            0x70;
                if ((uStack_64 == 0x10) && (cVar4 = func_0x0001402c6df0(uStack_6e), cVar4 != '\0'))
                {
                  puStack_2c8 = auStack_1e8;
                  FUN_141499e40(&DAT_1423f3970,uVar15 & 0xffff,uVar13 & 0xffff);
                  uVar11 = (ulonglong)_DAT_14250a560;
                  lVar6 = _DAT_14250a528;
                  iVar20 = _DAT_14250a564;
                  iVar22 = _DAT_14250a55c;
                }
              }
              uVar9 = (uint)uStack_2a6;
              uVar7 = (uint)uStack_2a8;
            }
            uVar13 = (uint)(ushort)(sVar12 + 1U);
            uVar5 = (uint)(short)(sVar12 + 1U);
          } while ((int)uVar5 <= iVar1);
          uVar8 = (uint)uStack_2a4;
        }
        uVar15 = (uint)(ushort)(sVar14 + 1U);
        uVar21 = (uint)(short)(sVar14 + 1U);
        param_1 = lStack_248;
      } while ((int)uVar21 <= iStack_2a0);
    }
    if (*(longlong *)(param_1 + 0x4d8) == 0) {
      FUN_140dde1e0(param_1,1,1,0);
    }
  }
  if (_DAT_1418be238 == 1) {
    FUN_140804b60(&DAT_1423f3970);
  }
LAB_140de5f74:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_2e8);
  return;
}

