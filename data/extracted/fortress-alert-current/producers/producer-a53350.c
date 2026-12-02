/* PE:6aea05a1:02734000; RVA 0xa53350..0xa53d8f; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_a53350(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  code *pcVar5;
  byte bVar6;
  undefined8 uVar7;
  ushort uVar8;
  undefined2 *puVar9;
  undefined8 ****ppppuVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  undefined2 *puVar17;
  undefined8 *****pppppuVar18;
  int *piVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  ushort uVar22;
  ushort uVar23;
  int *piVar24;
  ulonglong uVar25;
  ushort *puVar26;
  ulonglong uVar27;
  uint uVar28;
  int *piVar29;
  uint uVar30;
  ushort *puVar31;
  undefined1 auStack_168 [32];
  ushort uStack_148;
  ushort uStack_140;
  short asStack_138 [2];
  ushort auStack_134 [2];
  ushort auStack_130 [2];
  ushort auStack_12c [2];
  undefined2 *puStack_128;
  longlong lStack_120;
  int *piStack_118;
  int *piStack_110;
  longlong lStack_108;
  undefined4 uStack_f8;
  undefined1 uStack_f4;
  short sStack_f2;
  ushort uStack_f0;
  ushort uStack_ee;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  longlong lStack_a8;
  undefined8 ****ppppuStack_a0;
  ushort *puStack_98;
  ushort *puStack_90;
  ulonglong uStack_88;
  ulonglong auStack_80 [4];
  undefined8 ****ppppuStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_168;
  asStack_138[0] = -30000;
  lStack_108 = param_2;
  lStack_a8 = param_1;
  if ((*(uint *)(param_1 + 0x110) & 0x2000000) == 0) {
    asStack_138[0] = *(short *)(param_1 + 0xa8);
    auStack_134[0] = *(ushort *)(param_1 + 0xaa);
    auStack_130[0] = *(ushort *)(param_1 + 0xac);
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x1e0);
    for (puVar21 = *(undefined8 **)(param_1 + 0x1d8); puVar21 < puVar3; puVar21 = puVar21 + 1) {
      iVar12 = (**(code **)(*(longlong *)*puVar21 + 0x10))();
      if ((iVar12 == 0xb) && (lVar16 = (**(code **)(*(longlong *)*puVar21 + 0x18))(), lVar16 != 0))
      {
        FUN_140ca3790(lVar16,asStack_138,auStack_134,auStack_130);
        break;
      }
    }
  }
  uStack_140 = auStack_130[0];
  uStack_148 = auStack_134[0];
  FUN_14007f300(&DAT_1423f3970,&puStack_128,auStack_12c,asStack_138[0]);
  uVar8 = auStack_12c[0];
  lStack_120 = 0;
  piStack_118 = (int *)0x0;
  piVar19 = (int *)0x0;
  piStack_110 = (int *)0x0;
  uVar23 = 0;
  piVar24 = (int *)0x0;
  if (_DAT_1423f3c30 - _DAT_1423f3c28 >> 3 != 0) {
    sVar1 = (short)puStack_128;
    lVar16 = _DAT_1423f3c28;
    piVar29 = piVar19;
    uVar22 = uVar23;
    do {
      pcVar4 = *(char **)(lVar16 + (longlong)piVar19 * 8);
      if (((((((pcVar4[0xc] & 10U) == 0) && (*(short *)(pcVar4 + 0x10) == sVar1)) &&
            (*(ushort *)(pcVar4 + 0x12) == uVar8)) &&
           ((*(short *)(pcVar4 + 0x14) == -1 && (*(int *)(pcVar4 + 0x18) == -1)))) &&
          (*(int *)(pcVar4 + 0x1c) == -1)) && (*pcVar4 == '\x03')) {
        puStack_128 = (undefined2 *)CONCAT44(puStack_128._4_4_,(int)(short)uVar22);
        if (piVar24 == piVar29) {
          FUN_140072450(&lStack_120,piVar24,&puStack_128);
          lVar16 = _DAT_1423f3c28;
          piVar24 = piStack_118;
          piVar29 = piStack_110;
        }
        else {
          *piVar24 = (int)(short)uVar22;
          piStack_118 = piVar24 + 1;
          lVar16 = _DAT_1423f3c28;
          piVar24 = piStack_118;
        }
      }
      uVar22 = uVar22 + 1;
      piVar19 = (int *)(longlong)(short)uVar22;
    } while (piVar19 < (int *)(_DAT_1423f3c30 - lVar16 >> 3));
  }
  uVar30 = (uint)(short)auStack_134[0];
  uVar28 = (uint)asStack_138[0];
  if ((((-1 < asStack_138[0]) && ((int)uVar28 < _DAT_14250a55c)) &&
      ((-1 < (short)auStack_134[0] &&
       ((((int)uVar30 < _DAT_14250a560 && (-1 < (short)auStack_130[0])) &&
        ((short)auStack_130[0] < _DAT_14250a564)))))) &&
     ((_DAT_14250a528 != 0 &&
      (lVar16 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)(_DAT_14250a528 + (longlong)(asStack_138[0] >> 4) * 8) +
                   (longlong)((short)auStack_134[0] >> 4) * 8) + (longlong)(short)auStack_130[0] * 8
                 ), lVar16 != 0)))) {
    uVar13 = uVar28 & 0x8000000f;
    if ((int)uVar13 < 0) {
      uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
    }
    uVar14 = uVar30 & 0x8000000f;
    if ((int)uVar14 < 0) {
      uVar14 = (uVar14 - 1 | 0xfffffff0) + 1;
    }
    uVar23 = *(ushort *)(lVar16 + (((longlong)(int)uVar13 + 5) * 0x10 + (longlong)(int)uVar14) * 2);
  }
  if (0xfe < uVar23) {
    switch(uVar23) {
    case 0xff:
    case 0x100:
    case 0x102:
    case 0x14c:
    case 0x14d:
    case 0x14e:
    case 0x14f:
    case 0x150:
    case 0x151:
    case 0x152:
    case 0x153:
    case 0x154:
    case 0x155:
    case 0x156:
    case 0x157:
    case 0x158:
    case 0x159:
    case 0x15a:
    case 0x15b:
    case 0x15c:
    case 0x15d:
    case 0x15e:
    case 0x15f:
    case 0x160:
    case 0x161:
    case 0x162:
    case 0x163:
    case 0x17f:
    case 0x180:
    case 0x181:
    case 0x182:
    case 0x186:
    case 0x187:
    case 0x188:
    case 0x189:
    case 0x18a:
    case 0x18b:
    case 0x18c:
    case 0x18d:
    case 0x191:
    case 0x192:
    case 0x193:
    case 0x194:
    case 0x195:
    case 0x196:
    case 0x197:
    case 0x198:
    case 0x199:
    case 0x19a:
    case 0x19b:
    case 0x19c:
    case 0x1b5:
    case 0x1b6:
    case 0x1b7:
    case 0x1b8:
    case 0x1ba:
    case 0x1bb:
    case 0x1bc:
    case 0x1bd:
      goto LAB_140a536a9;
    default:
      goto LAB_140a535f0;
    }
  }
  if ((uVar23 != 0xfe) && (uVar23 != 0x13)) {
LAB_140a535f0:
    if ((((asStack_138[0] < 0) ||
         (((_DAT_14250a55c <= (int)uVar28 || ((short)auStack_134[0] < 0)) ||
          (_DAT_14250a560 <= (int)uVar30)))) ||
        ((((short)auStack_130[0] < 0 || (_DAT_14250a564 <= (short)auStack_130[0])) ||
         (_DAT_14250a528 == 0)))) ||
       (lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)(asStack_138[0] >> 4) * 8) +
                    (longlong)((short)auStack_134[0] >> 4) * 8) +
                  (longlong)(short)auStack_130[0] * 8), lVar16 == 0)) goto LAB_140a539c1;
    uVar28 = uVar28 & 0x8000000f;
    if ((int)uVar28 < 0) {
      uVar28 = (uVar28 - 1 | 0xfffffff0) + 1;
    }
    uVar30 = uVar30 & 0x8000000f;
    if ((int)uVar30 < 0) {
      uVar30 = (uVar30 - 1 | 0xfffffff0) + 1;
    }
    sVar1 = *(short *)(lVar16 + (((longlong)(int)uVar28 + 5) * 0x10 + (longlong)(int)uVar30) * 2);
    if ((sVar1 != 0x22) && (sVar1 != 0x185)) goto LAB_140a539c1;
  }
LAB_140a536a9:
  uVar28 = FUN_140ece790();
  lVar16 = lStack_120;
  if ((uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x1999999a
      ) && (uVar25 = (longlong)piVar24 - lStack_120 >> 2, uVar25 != 0)) {
    uVar28 = FUN_140ece790();
    iVar12 = (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff) /
             0x2aaaaaab + 1;
    param_2 = lStack_108;
    if (iVar12 != 0) {
      do {
        puVar31 = (ushort *)0x0;
        if ((uint)uVar25 < 2) {
          uVar28 = 0;
        }
        else {
          uVar28 = FUN_140ece790();
          uVar28 = (uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar25 & 0xffffffff)) + 1U);
        }
        ppppuStack_a0 = (undefined8 ****)0x0;
        puStack_98 = (ushort *)0x0;
        puStack_90 = (ushort *)0x0;
        puStack_128 = (undefined2 *)((longlong)*(short *)(lVar16 + (longlong)(int)uVar28 * 4) * 8);
        uVar2 = *(undefined2 *)(*(longlong *)((longlong)puStack_128 + _DAT_1423f3c28) + 0x10);
        sVar1 = *(short *)(*(longlong *)((longlong)puStack_128 + _DAT_1423f3c28) + 2);
        if ((sVar1 < 0) ||
           ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar1)) {
LAB_140a53886:
          puVar26 = (ushort *)0x0;
        }
        else {
          lVar16 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
          uVar23 = (short)((longlong)
                           (ulonglong)(uint)(*(int *)(lVar16 + 0x180) - *(int *)(lVar16 + 0x178)) >>
                          3) - 1;
          auStack_12c[0] = uVar23;
          if ((short)uVar23 < 0) goto LAB_140a53886;
          puVar26 = (ushort *)0x0;
          do {
            auStack_12c[0] = uVar23;
            cVar11 = func_0x00014071bc20(*(undefined8 *)
                                          (*(longlong *)(lVar16 + 0x178) + (ulonglong)uVar23 * 8),
                                         uVar2);
            if (cVar11 == '\0') {
              if (puVar26 == puVar31) {
                FUN_140072670(&ppppuStack_a0,puVar26,auStack_12c);
                puVar26 = puStack_98;
                puVar31 = puStack_90;
              }
              else {
                *puVar26 = uVar23;
                puStack_98 = puVar26 + 1;
                puVar26 = puStack_98;
              }
            }
            uVar23 = uVar23 - 1;
            auStack_12c[0] = uVar23;
          } while (-1 < (short)uVar23);
        }
        ppppuVar10 = ppppuStack_a0;
        uVar27 = (longlong)puVar26 - (longlong)ppppuStack_a0 >> 1;
        if (uVar27 != 0) {
          puVar17 = (undefined2 *)FUN_1405da8e0();
          puVar9 = puStack_128;
          puVar17[2] = asStack_138[0];
          puVar17[3] = auStack_134[0];
          puVar17[4] = auStack_130[0];
          uVar20 = *(ulonglong *)((longlong)puStack_128 + _DAT_1423f3c28);
          *puVar17 = *(undefined2 *)(uVar20 + 2);
          if ((uint)uVar27 < 2) {
            uVar30 = 0;
          }
          else {
            uVar28 = FUN_140ece790();
            uVar28 = uVar28 + (int)((longlong)((ulonglong)uVar28 * 0x100000003) >> 0x3f) *
                              0x7fffffff;
            uVar13 = (int)(0x7fffffff / (uVar27 & 0xffffffff)) + 1;
            uVar30 = uVar28 / uVar13;
            uVar20 = (ulonglong)uVar28 % (ulonglong)uVar13;
          }
          puVar17[1] = *(undefined2 *)((longlong)ppppuVar10 + (longlong)(int)uVar30 * 2);
          *(undefined1 *)(puVar17 + 5) = 1;
          iVar15 = func_0x000140a5ee20(puVar17,uVar20);
          puVar17[6] = (short)(300 / (longlong)iVar15);
          lVar16 = *(longlong *)((longlong)puVar9 + _DAT_1423f3c28);
          uVar7 = *(undefined8 *)(lVar16 + 0x18);
          *(undefined8 *)(puVar17 + 0x10) = *(undefined8 *)(lVar16 + 0x10);
          *(undefined8 *)(puVar17 + 0x14) = uVar7;
          *(undefined8 *)(puVar17 + 0x18) = *(undefined8 *)(lVar16 + 0x20);
          puVar17[0x1c] = 4;
          if ((*(byte *)(puVar17 + 0xc) & 2) != 0) {
            puStack_128 = puVar17;
            if (_DAT_1423f3a20 == _DAT_1423f3a28) {
              FUN_140072200(&DAT_1423f3a18,_DAT_1423f3a20,&puStack_128);
            }
            else {
              *_DAT_1423f3a20 = puVar17;
              _DAT_1423f3a20 = _DAT_1423f3a20 + 1;
            }
          }
          iVar12 = iVar12 + -1;
        }
        FUN_140070de0(&ppppuStack_a0);
        lVar16 = lStack_120;
        param_2 = lStack_108;
        param_1 = lStack_a8;
      } while (0 < iVar12);
    }
  }
LAB_140a539c1:
  if (_DAT_1418be238 == 0) {
    bVar6 = DAT_1423b3390 & 0x70;
  }
  else {
    bVar6 = DAT_1423b3390 & 8;
  }
  if ((bVar6 != 0) && (cVar11 = FUN_141394660(param_1), cVar11 == '\0')) {
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_48 = 0xf;
    ppppuStack_60 = (undefined8 *****)0x0;
    uStack_148 = CONCAT11(uStack_148._1_1_,1);
    FUN_141346d40(param_1,&ppppuStack_60,1,1);
    auStack_80[1] = 0;
    auStack_80[2] = 0;
    auStack_80[3] = 0xf;
    auStack_80[0] = 0;
    puStack_98 = (ushort *)0x0;
    puStack_90 = (ushort *)0x0;
    uStack_88 = 0xf;
    ppppuStack_a0 = (undefined8 *****)0x0;
    pppppuVar18 = &ppppuStack_60;
    if (0xf < uStack_48) {
      pppppuVar18 = (undefined8 *****)ppppuStack_60;
    }
    FUN_140070f00(auStack_80,pppppuVar18,uStack_50);
    FUN_140071040(auStack_80,&UNK_1416039f0,1);
    if ((_DAT_1418be238 != 1) ||
       (puVar21 = (undefined8 *)(param_2 + 0x100), param_1 != _DAT_142407590)) {
      puVar21 = (undefined8 *)(param_2 + 0x120);
    }
    puVar3 = puVar21 + 2;
    if (0xf < (ulonglong)puVar21[3]) {
      puVar21 = (undefined8 *)*puVar21;
    }
    FUN_140071040(auStack_80,puVar21,*puVar3);
    FUN_140071040(auStack_80,&UNK_141604818,5);
    uStack_140 = uStack_140 & 0xff00;
    uStack_148 = auStack_130[0];
    FUN_140e95210(&DAT_1423f3970,&ppppuStack_a0,asStack_138[0],auStack_134[0]);
    pppppuVar18 = &ppppuStack_a0;
    if (0xf < uStack_88) {
      pppppuVar18 = (undefined8 *****)ppppuStack_a0;
    }
    FUN_140071040(auStack_80,pppppuVar18,puStack_90);
    FUN_140071040(auStack_80,&UNK_141603844,1);
    uStack_ec = 0;
    uStack_e8 = 0x8ad08ad0;
    uStack_e4 = 0x8ad0;
    uStack_e0 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0xffffffffffffffff;
    uStack_c0 = 0xffffffff;
    uStack_bc = 0;
    uStack_b8 = 0xffffffff;
    uStack_f8 = 0x6009c;
    uStack_f4 = 0;
    uStack_dc = 2000;
    sStack_f2 = asStack_138[0];
    uStack_f0 = auStack_134[0];
    uStack_ee = auStack_130[0];
    lStack_d8 = param_1;
    FUN_1400e5250(0x142505cd0,auStack_80,&uStack_f8);
    if (0xf < uStack_88) {
      uVar25 = uStack_88 + 1;
      pppppuVar18 = (undefined8 *****)ppppuStack_a0;
      if (0xfff < uVar25) {
        uVar25 = uStack_88 + 0x28;
        pppppuVar18 = (undefined8 *****)ppppuStack_a0[-1];
        if (0x1f < (ulonglong)((longlong)ppppuStack_a0 + (-8 - (longlong)pppppuVar18))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      func_0x0001415530d0(pppppuVar18,uVar25);
    }
    puStack_90 = (ushort *)0x0;
    uStack_88 = 0xf;
    ppppuStack_a0 = (undefined8 ****)((ulonglong)ppppuStack_a0 & 0xffffffffffffff00);
    if (0xf < auStack_80[3]) {
      uVar27 = auStack_80[3] + 1;
      uVar25 = auStack_80[0];
      if (0xfff < uVar27) {
        uVar27 = auStack_80[3] + 0x28;
        uVar25 = *(ulonglong *)(auStack_80[0] - 8);
        if (0x1f < (auStack_80[0] - uVar25) - 8) {
          _invalid_parameter_noinfo_noreturn();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      func_0x0001415530d0(uVar25,uVar27);
    }
    auStack_80[2] = 0;
    auStack_80[3] = 0xf;
    auStack_80[0] = auStack_80[0] & 0xffffffffffffff00;
    if (0xf < uStack_48) {
      uVar25 = uStack_48 + 1;
      if ((0xfff < uVar25) &&
         (uVar25 = uStack_48 + 0x28,
         0x1f < (ulonglong)((longlong)ppppuStack_60 + (-8 - (longlong)ppppuStack_60[-1])))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      func_0x0001415530d0(0,uVar25);
    }
  }
  FUN_14139ad00(param_1);
  FUN_140070d80(&lStack_120);
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_168);
  return;
}

