/* PE:6aea05a1:02734000; RVA 0xad5440..0xad6e34; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_ad5440
               (ushort param_1,ushort param_2,ushort param_3,undefined2 param_4,ushort param_5,
               undefined4 param_6,ushort param_7)

{
  ushort *puVar1;
  code *pcVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  short sVar7;
  undefined2 uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  ushort *puVar16;
  int iVar17;
  undefined *puVar18;
  undefined8 ****ppppuVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  uint *puVar24;
  int iVar25;
  longlong lVar26;
  undefined4 uVar27;
  uint uVar28;
  undefined8 uVar29;
  uint uVar30;
  ulonglong uVar31;
  longlong *plVar32;
  longlong lVar33;
  longlong lVar34;
  undefined1 auStack_158 [32];
  uint uStack_138;
  uint uStack_130;
  ushort uStack_128;
  int iStack_118;
  undefined2 uStack_114;
  ushort *puStack_110;
  undefined4 uStack_108;
  undefined1 uStack_104;
  ushort uStack_102;
  ushort uStack_100;
  ushort uStack_fe;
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
  undefined8 **ppuStack_b8;
  undefined8 **ppuStack_b0;
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  undefined8 ***pppuStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_158;
  lVar26 = (longlong)(short)param_3;
  puVar24 = (uint *)(longlong)(short)param_2;
  uVar22 = (ulonglong)(short)param_1;
  uStack_114 = param_4;
  uVar15 = func_0x000140069640(&DAT_1423f3970,param_1,param_2,param_3);
  iVar12 = (int)(short)param_3;
  if (((uVar15 & 7) != 0) &&
     (iVar10 = (int)(_DAT_1424103b0 - _DAT_1424103a8 >> 3) + -1, lVar33 = (longlong)iVar10,
     -1 < iVar10)) {
    do {
      plVar32 = *(longlong **)(_DAT_1424103a8 + lVar33 * 8);
      cVar6 = (**(code **)(*plVar32 + 0x130))(plVar32);
      if ((cVar6 != '\0') && (iVar12 == (int)plVar32[4])) {
        cVar6 = (**(code **)(*plVar32 + 0x140))(plVar32);
        if ((cVar6 == '\0') || (plVar32[6] == 0)) {
          if (((int)plVar32[1] <= (int)(short)param_1) &&
             ((((int)(short)param_1 <= *(int *)((longlong)plVar32 + 0x14) &&
               (*(int *)((longlong)plVar32 + 0xc) <= (int)(short)param_2)) &&
              ((int)(short)param_2 <= (int)plVar32[3])))) goto LAB_140ad5522;
        }
        else {
          cVar6 = FUN_140571c90(plVar32,param_1,param_2,param_3);
          if (cVar6 != '\0') {
LAB_140ad5522:
            plVar32 = *(longlong **)(_DAT_1424103a8 + lVar33 * 8);
            (**(code **)(*plVar32 + 0x98))(plVar32,param_4,0,100);
          }
        }
      }
      lVar33 = lVar33 + -1;
    } while (-1 < lVar33);
  }
  iVar25 = (int)(short)param_3;
  uVar14 = (uint)(short)param_2;
  uVar30 = (uint)(short)param_1;
  uVar21 = (uint)(short)param_1;
  uVar23 = (uint)(short)param_2;
  iVar10 = (int)(short)param_3;
  if ((short)param_1 < 0) {
LAB_140ad5f89:
    sVar7 = 0;
  }
  else {
    if ((int)uVar30 < _DAT_14250a55c) {
      if ((((short)param_2 < 0) || (_DAT_14250a560 <= (int)uVar23)) ||
         (((short)param_3 < 0 || (_DAT_14250a564 <= iVar12)))) {
LAB_140ad55ed:
        if (_DAT_14250a55c <= (int)uVar21) goto LAB_140ad5c7a;
        if ((((-1 < (short)param_2) && ((int)uVar23 < _DAT_14250a560)) && (-1 < (short)param_3)) &&
           (iVar12 < _DAT_14250a564)) {
          if (((_DAT_14250a528 != 0) &&
              (lVar33 = *(longlong *)
                         (*(longlong *)
                           (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                           (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8), lVar33 != 0)) &&
             ((*(byte *)(lVar33 + 0x6a0 +
                        ((ulonglong)(uVar30 & 0xf) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 4) & 0x10)
              != 0)) goto LAB_140ad566c;
        }
      }
      else {
        if ((_DAT_14250a528 == 0) ||
           (lVar33 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                        (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8), lVar33 == 0))
        goto LAB_140ad55ed;
        if ((*(byte *)(lVar33 + 0x6a0 +
                      ((ulonglong)(uVar21 & 0xf) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 4) & 8) == 0)
        {
          if ((short)param_1 < 0) goto LAB_140ad5f89;
          goto LAB_140ad55ed;
        }
LAB_140ad566c:
        iStack_118 = 0;
        if (_DAT_142407550 - _DAT_142407548 >> 3 != 0) {
          puStack_110 = (ushort *)0x0;
          do {
            puVar16 = puStack_110;
            iVar12 = iStack_118;
            lVar33 = *(longlong *)((longlong)puStack_110 + _DAT_142407548);
            if (((*(uint *)(lVar33 + 0x110) & 0x2010002) == 0) &&
               (cVar6 = FUN_14014f0c0(lVar33,param_1,param_2,param_3), cVar6 != '\0')) {
              if (_DAT_1418be238 == 0) {
                bVar3 = DAT_1423b32e0 & 0x70;
              }
              else {
                bVar3 = DAT_1423b32e0 & 8;
              }
              if (bVar3 != 0) {
                uStack_70 = 0;
                uStack_68 = 0;
                uStack_60 = 0xf;
                pppuStack_78 = (undefined8 ****)0x0;
                uStack_138 = CONCAT31(uStack_138._1_3_,1);
                FUN_141346d40(*(undefined8 *)((longlong)puVar16 + _DAT_142407548),&pppuStack_78,1,1)
                ;
                uVar15 = uStack_68;
                ppuStack_b8 = (undefined8 **)0x0;
                ppuStack_b0 = (undefined8 ***)0x0;
                uStack_a8 = 0;
                uStack_a0 = 0;
                ppppuVar19 = &pppuStack_78;
                if (0xf < uStack_60) {
                  ppppuVar19 = (undefined8 ****)pppuStack_78;
                }
                if (0x7fffffffffffffff < uStack_68) {
                  FUN_140066ec0();
                  cVar6 = (char)(param_1 >> 8);
                  *(char *)((ulonglong)*puVar24 - 0x47ff52a1) =
                       *(char *)((ulonglong)*puVar24 - 0x47ff52a1) + cVar6;
                  *(char *)((ulonglong)puVar24[1] - 0x47ff52a1) =
                       *(char *)((ulonglong)puVar24[1] - 0x47ff52a1) + cVar6;
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
                if (uStack_68 < 0x10) {
                  uStack_a8 = uStack_68;
                  uStack_a0 = 0xf;
                  ppuStack_b8 = *ppppuVar19;
                  ppuStack_b0 = ppppuVar19[1];
                }
                else {
                  uVar31 = uStack_68 | 0xf;
                  if (uVar31 < 0x8000000000000000) {
                    if (uVar31 < 0x16) {
                      uVar31 = 0x16;
                    }
                  }
                  else {
                    uVar31 = 0x7fffffffffffffff;
                  }
                  ppuStack_b8 = (undefined8 **)FUN_140071e00(uVar31 + 1);
                  uStack_a8 = uVar15;
                  uStack_a0 = uVar31;
                  func_0x00014155454e(ppuStack_b8,ppppuVar19,uVar15 + 1);
                  puVar16 = puStack_110;
                }
                if ((_DAT_1418be238 == 1) &&
                   (*(longlong *)((longlong)puVar16 + _DAT_142407548) == _DAT_142407590)) {
                  puVar18 = &DAT_141609e50;
                  uVar29 = 4;
                }
                else {
                  puVar18 = &DAT_141609e4c;
                  uVar29 = 3;
                }
                FUN_140071040(&ppuStack_b8,puVar18,uVar29);
                FUN_140071040(&ppuStack_b8,&UNK_1416f1578,0x16);
                uStack_90 = 0;
                uStack_88 = 0;
                uStack_80 = 0xf;
                pppuStack_98 = (undefined8 ****)0x0;
                uStack_128 = param_7;
                uStack_130 = uStack_130 & 0xffffff00;
                uStack_138 = 0;
                FUN_1414eab90(&DAT_1423f3970,&pppuStack_98,param_5,param_6);
                ppppuVar19 = &pppuStack_98;
                if (0xf < uStack_80) {
                  ppppuVar19 = (undefined8 ****)pppuStack_98;
                }
                FUN_140071040(&ppuStack_b8,ppppuVar19,uStack_88);
                FUN_140071040(&ppuStack_b8,&DAT_1416096b8,1);
                uStack_fc = 0;
                uStack_f8 = 0x8ad08ad0;
                uStack_f4 = 0x8ad0;
                uStack_f0 = 0;
                uStack_e0 = 0;
                uStack_d8 = 0xffffffffffffffff;
                uStack_d0 = 0xffffffff;
                uStack_cc = 0;
                uStack_c8 = 0xffffffff;
                uStack_108 = 0x40070;
                uStack_104 = 1;
                uStack_ec = 2000;
                uStack_e8 = *(undefined8 *)((longlong)puVar16 + _DAT_142407548);
                uStack_102 = param_1;
                uStack_100 = param_2;
                uStack_fe = param_3;
                FUN_1400e5250(0x142505cd0,&ppuStack_b8,&uStack_108);
                FUN_140070e80(&pppuStack_98);
                FUN_140070e80(&ppuStack_b8);
                FUN_140070e80(&pppuStack_78);
                iVar12 = iStack_118;
                param_4 = uStack_114;
              }
              uVar11 = FUN_140ece790();
              uVar11 = (uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) *
                                 0x7fffffff) / 0x12492493 + 1;
              if (uVar11 != 0) {
                uVar15 = (ulonglong)uVar11;
                do {
                  sVar7 = FUN_14139bf40(lVar33);
                  uStack_138 = CONCAT31(uStack_138._1_3_,1);
                  FUN_141397d80(lVar33,param_4,(int)sVar7,10);
                  uVar15 = uVar15 - 1;
                  puVar16 = puStack_110;
                } while (uVar15 != 0);
              }
              if (param_7 == 2) {
                uVar31 = 0xffffffff;
                uVar15 = 0xffffffff;
                uStack_138 = CONCAT22(uStack_138._2_2_,0xea61);
                uVar27 = 0xffffffff;
              }
              else {
                uStack_138 = CONCAT22(uStack_138._2_2_,param_4);
                uVar31 = (ulonglong)param_7;
                uVar15 = (ulonglong)param_5;
                uVar27 = param_6;
              }
              FUN_1413affd0(lVar33,uVar15,uVar27,uVar31);
            }
            iStack_118 = iVar12 + 1;
            puStack_110 = puVar16 + 4;
          } while ((ulonglong)(longlong)iStack_118 <
                   (ulonglong)(_DAT_142407550 - _DAT_142407548 >> 3));
        }
        if ((short)param_1 < 0) goto LAB_140ad5f89;
      }
      if ((((_DAT_14250a55c <= (int)uVar30) || ((short)param_2 < 0)) ||
          (_DAT_14250a560 <= (int)uVar23)) || (((short)param_3 < 0 || (_DAT_14250a564 <= iVar25))))
      goto LAB_140ad5c7a;
      if ((_DAT_14250a528 == 0) ||
         (lVar33 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                      (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8), lVar33 == 0))
      goto LAB_140ad5c7a;
      if ((*(byte *)(lVar33 + 0x6a0 +
                    ((ulonglong)(uVar30 & 0xf) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 4) & 0x20) != 0
         ) {
        if (_DAT_14250a55c <= (int)uVar30) goto LAB_140ad5f89;
        if (((int)uVar23 < _DAT_14250a560) && (iVar10 < _DAT_14250a564)) {
          if (_DAT_14250a528 != 0) {
            lVar33 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                        (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8);
            iVar12 = (int)(*(longlong *)(lVar33 + 0x58) - *(longlong *)(lVar33 + 0x50) >> 2) + -1;
            lVar34 = (longlong)iVar12;
            lVar20 = _DAT_1424078d0;
            if (-1 < iVar12) {
              do {
                iVar12 = *(int *)(*(longlong *)(lVar33 + 0x50) + lVar34 * 4);
                iVar13 = (int)(_DAT_1424078d8 - lVar20 >> 3);
                if ((iVar13 != 0) && (iVar12 != -1)) {
                  uVar15 = 0;
                  iVar13 = iVar13 + -1;
                  if (-1 < iVar13) {
                    do {
                      iVar17 = (int)uVar15 + iVar13 >> 1;
                      plVar32 = *(longlong **)(lVar20 + (longlong)iVar17 * 8);
                      if (*(int *)((longlong)plVar32 + 0x1c) == iVar12) goto LAB_140ad5b99;
                      iVar5 = iVar17 + -1;
                      if (*(int *)((longlong)plVar32 + 0x1c) < iVar12) {
                        uVar15 = (ulonglong)(iVar17 + 1);
                        iVar5 = iVar13;
                      }
                      iVar13 = iVar5;
                    } while ((int)uVar15 <= iVar13);
                  }
                  plVar32 = (longlong *)0x0;
LAB_140ad5b99:
                  if ((((plVar32 != (longlong *)0x0) && ((*(byte *)(plVar32 + 2) & 1) != 0)) &&
                      (*(ushort *)(plVar32 + 1) == param_1)) &&
                     ((*(ushort *)((longlong)plVar32 + 10) == param_2 &&
                      (*(ushort *)((longlong)plVar32 + 0xc) == param_3)))) {
                    cVar6 = FUN_140ca1b20(plVar32,CONCAT71((int7)(uVar15 >> 8),1));
                    if (cVar6 != '\0') {
                      uStack_130 = 100;
                      uStack_138 = uStack_138 & 0xffffff00;
                      (**(code **)(*plVar32 + 0x4c0))(plVar32,param_4,1);
                    }
                    if (param_7 == 2) {
                      uVar31 = 0xffffffff;
                      uVar15 = 0xffffffff;
                      uStack_138 = CONCAT22(uStack_138._2_2_,0xea61);
                      uVar27 = 0xffffffff;
                    }
                    else {
                      uStack_138 = CONCAT22(uStack_138._2_2_,param_4);
                      uVar31 = (ulonglong)param_7;
                      uVar15 = (ulonglong)param_5;
                      uVar27 = param_6;
                    }
                    (**(code **)(*plVar32 + 0x5c0))(plVar32,uVar15,uVar27,uVar31);
                    lVar20 = _DAT_1424078d0;
                  }
                }
                lVar34 = lVar34 + -1;
              } while (-1 < lVar34);
            }
          }
        }
      }
    }
    else {
LAB_140ad5c7a:
      if ((short)param_1 < 0) goto LAB_140ad5f89;
    }
    if ((((_DAT_14250a55c <= (int)uVar30) || ((short)param_2 < 0)) ||
        ((_DAT_14250a560 <= (int)uVar14 ||
         ((((short)param_3 < 0 || (_DAT_14250a564 <= iVar25)) || (_DAT_14250a528 == 0)))))) ||
       (lVar33 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (longlong)((short)param_1 >> 4) * 8) +
                    (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8), lVar33 == 0)) goto LAB_140ad5f89;
    uVar11 = uVar21 & 0x8000000f;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
    }
    sVar7 = *(short *)(lVar33 + (((longlong)(int)uVar11 + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2
                      );
    if ((sVar7 == 0x43) || (sVar7 == 0x46)) {
      uVar11 = FUN_140ece790();
      uVar11 = (uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) * 0x7fffffff) /
               0x2aaaaaab;
      if (uVar11 == 0) {
        if (((-1 < (short)param_1) && ((int)uVar21 < _DAT_14250a55c)) &&
           (((int)uVar23 < _DAT_14250a560 &&
            (((iVar10 < _DAT_14250a564 && (_DAT_14250a528 != 0)) &&
             (lVar26 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                          ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar26 != 0)))))) {
          *(undefined2 *)
           (lVar26 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar14 & 0xf)) * 2) =
               0xee;
        }
      }
      else if (uVar11 == 1) {
        if (((-1 < (short)param_1) && ((int)uVar30 < _DAT_14250a55c)) &&
           ((((int)uVar14 < _DAT_14250a560 && ((iVar25 < _DAT_14250a564 && (_DAT_14250a528 != 0))))
            && (lVar26 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                            ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar26 != 0)))) {
          *(undefined2 *)
           (lVar26 + (((ulonglong)(uVar21 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) =
               0xef;
        }
      }
      else if (((((uVar11 == 2) && (-1 < (short)param_1)) && ((int)uVar21 < _DAT_14250a55c)) &&
               (((int)uVar23 < _DAT_14250a560 && (iVar25 < _DAT_14250a564)))) &&
              ((_DAT_14250a528 != 0 &&
               (lVar26 = *(longlong *)
                          (*(longlong *)
                            (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                            ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar26 != 0)))) {
        *(undefined2 *)
         (lVar26 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar14 & 0xf)) * 2) = 0xf0;
      }
      iVar12 = (int)(_DAT_1423f3a50 - _DAT_1423f3a48 >> 3) + -1;
      lVar26 = (longlong)iVar12;
      if (-1 < iVar12) {
        lVar33 = lVar26 * 8;
        lVar20 = _DAT_1423f3a48;
        do {
          if (((**(ushort **)(lVar33 + lVar20) == param_1) &&
              (lVar34 = *(longlong *)(lVar20 + lVar26 * 8), *(ushort *)(lVar34 + 2) == param_2)) &&
             ((*(ushort *)(lVar34 + 4) == param_3 && (lVar34 != 0)))) {
            FUN_14054a580();
            lVar20 = _DAT_1423f3a48;
          }
          lVar26 = lVar26 + -1;
          lVar33 = lVar33 + -8;
        } while (-1 < lVar26);
      }
      iVar12 = (int)(_DAT_1423f3a80 - _DAT_1423f3a78 >> 3) + -1;
      lVar26 = (longlong)iVar12;
      if (-1 < iVar12) {
        lVar33 = lVar26 * 8;
        lVar20 = _DAT_1423f3a78;
        do {
          if ((((**(ushort **)(lVar33 + lVar20) == param_1) &&
               (lVar34 = *(longlong *)(lVar20 + lVar26 * 8), *(ushort *)(lVar34 + 2) == param_2)) &&
              (*(ushort *)(lVar34 + 4) == param_3)) && (lVar34 != 0)) {
            FUN_14054a600();
            lVar20 = _DAT_1423f3a78;
          }
          lVar26 = lVar26 + -1;
          lVar33 = lVar33 + -8;
        } while (-1 < lVar26);
      }
      goto LAB_140ad6df6;
    }
  }
  switch(sVar7) {
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
    break;
  default:
    goto LAB_140ad6df6;
  }
  FUN_1414be950(&DAT_1423f3970,param_1,param_2);
  uStack_130 = 0;
  uStack_138 = CONCAT31(uStack_138._1_3_,1);
  alert_producer_14dd810(&DAT_1423f3970,param_1,param_2,param_3);
  if ((((short)param_1 < 0) || (_DAT_14250a55c <= (int)uVar30)) ||
     ((((short)param_2 < 0 || ((_DAT_14250a560 <= (int)uVar14 || ((short)param_3 < 1)))) ||
      (_DAT_14250a564 <= (short)param_3 + -1)))) {
code_r0x000140ad6064:
    uVar9 = 0;
  }
  else {
    if ((_DAT_14250a528 == 0) ||
       (lVar33 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                    (ulonglong)(param_2 >> 4) * 8) + -8 + lVar26 * 8), lVar33 == 0))
    goto code_r0x000140ad6064;
    uVar9 = *(ushort *)
             (lVar33 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2);
  }
  uVar11 = (uint)uVar9;
  if (((((uVar11 != 0xd7) && (uVar11 != 0x147)) && (uVar11 != 0x14b)) &&
      (((uVar11 != 0x168 && (uVar11 != 0x1b4)) &&
       ((cVar6 = func_0x0001402c6be0(uVar9), cVar6 == '\0' &&
        ((uVar11 != 0x165 && (uVar11 != 0x166)))))))) &&
     ((uVar11 != 0x167 && ((uVar9 - 0x103 & 0xfffd) != 0)))) {
    uVar8 = func_0x0001400695b0(&DAT_1423f3970,param_1,param_2,(short)param_3 + -1);
    cVar6 = func_0x000140259d80(uVar8);
    if (-1 < (short)param_1) {
      if (cVar6 == '\0') {
        if ((((int)uVar30 < _DAT_14250a55c) && (-1 < (short)param_2)) &&
           (((int)uVar23 < _DAT_14250a560 && ((-1 < (short)param_3 && (iVar25 < _DAT_14250a564))))))
        {
          if (_DAT_14250a528 != 0) {
            lVar33 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                        (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8);
            if (lVar33 == 0) goto code_r0x000140ad66ab;
            *(undefined2 *)
             (lVar33 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar14 & 0xf)) * 2) =
                 0x20;
          }
          goto code_r0x000140ad66b7;
        }
      }
      else if (((((int)uVar30 < _DAT_14250a55c) && (-1 < (short)param_2)) &&
               ((int)uVar14 < _DAT_14250a560)) &&
              ((-1 < (short)param_3 && (iVar25 < _DAT_14250a564)))) {
        if (_DAT_14250a528 != 0) {
          lVar33 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                      (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8);
          if (lVar33 == 0) goto code_r0x000140ad66ab;
          *(undefined2 *)
           (lVar33 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) = 1;
        }
        goto code_r0x000140ad66b7;
      }
    }
code_r0x000140ad66ab:
    if (-1 < (short)param_1) goto code_r0x000140ad66b7;
    goto code_r0x000140ad67c5;
  }
  cVar6 = func_0x00014028c900(uVar9);
  if (cVar6 == '\0') {
    cVar6 = func_0x00014028cbb0(uVar9);
    if (cVar6 == '\0') {
      cVar6 = func_0x00014028cd40(uVar9);
      if (cVar6 == '\0') {
        cVar6 = func_0x00014024af40(uVar9);
        if (cVar6 == '\0') {
          iVar12 = FUN_14014f7a0(&DAT_1423f3970,param_1,param_2,(short)param_3 + -1);
          if ((-1 < iVar12) &&
             ((ulonglong)(longlong)iVar12 < (ulonglong)(_DAT_14250ed50 - _DAT_14250ed48 >> 3))) {
            lVar33 = *(longlong *)(_DAT_14250ed48 + (longlong)iVar12 * 8);
            if ((*(int *)(lVar33 + 0x40) < 2) ||
               ((*(byte *)(*(longlong *)(lVar33 + 0x38) + 1) & 8) == 0)) {
              bVar4 = false;
            }
            else {
              bVar4 = true;
            }
            if (bVar4) {
              uVar11 = FUN_140ece790();
              uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) *
                                0x7fffffff;
              uVar28 = uVar11 >> 0x1d;
              if (uVar11 >> 0x1d == 0) {
                uVar8 = 0x15c;
              }
              else if (uVar28 == 1) {
                uVar8 = 0x15d;
              }
              else if (uVar28 == 2) {
                uVar8 = 0x15e;
              }
              else {
                uVar8 = 0x15f;
              }
              goto code_r0x000140ad662a;
            }
          }
          if (uVar9 != 0x103) {
            uVar11 = FUN_140ece790();
            uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) *
                              0x7fffffff;
            uVar28 = uVar11 >> 0x1d;
            if (uVar11 >> 0x1d == 0) {
              uVar8 = 0x14c;
            }
            else if (uVar28 == 1) {
              uVar8 = 0x14d;
            }
            else if (uVar28 == 2) {
              uVar8 = 0x14e;
            }
            else {
              uVar8 = 0x14f;
            }
            goto code_r0x000140ad662a;
          }
          if (((((-1 < (short)param_1) && ((int)uVar30 < _DAT_14250a55c)) && (-1 < (short)param_2))
              && (((int)uVar23 < _DAT_14250a560 && (-1 < (short)param_3)))) &&
             (iVar25 < _DAT_14250a564)) {
            if (_DAT_14250a528 != 0) {
              lVar33 = *(longlong *)
                        (*(longlong *)
                          (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                          (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8);
              if (lVar33 == 0) goto code_r0x000140ad66ab;
              *(undefined2 *)
               (lVar33 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar14 & 0xf)) * 2) =
                   0x104;
            }
            goto code_r0x000140ad66b7;
          }
        }
        else if ((((-1 < (short)param_1) && ((int)uVar30 < _DAT_14250a55c)) && (-1 < (short)param_2)
                 ) && ((((int)uVar14 < _DAT_14250a560 && (-1 < (short)param_3)) &&
                       (iVar25 < _DAT_14250a564)))) {
          if (_DAT_14250a528 != 0) {
            lVar33 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                        (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8);
            if (lVar33 == 0) goto code_r0x000140ad66ab;
            *(undefined2 *)
             (lVar33 + (((ulonglong)(uVar21 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) =
                 0xff;
          }
          goto code_r0x000140ad66b7;
        }
        goto code_r0x000140ad66ab;
      }
      uVar11 = FUN_140ece790();
      uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) * 0x7fffffff;
      uVar28 = uVar11 >> 0x1d;
      if (uVar11 >> 0x1d == 0) {
        uVar8 = 0x1b5;
      }
      else if (uVar28 == 1) {
        uVar8 = 0x1b6;
      }
      else if (uVar28 == 2) {
        uVar8 = 0x1b7;
      }
      else {
        uVar8 = 0x1b8;
      }
    }
    else {
      uVar11 = FUN_140ece790();
      uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) * 0x7fffffff;
      uVar28 = uVar11 >> 0x1d;
      if (uVar11 >> 0x1d == 0) {
        uVar8 = 0x154;
      }
      else if (uVar28 == 1) {
        uVar8 = 0x155;
      }
      else if (uVar28 == 2) {
        uVar8 = 0x156;
      }
      else {
        uVar8 = 0x157;
      }
    }
  }
  else {
    uVar11 = FUN_140ece790();
    uVar11 = uVar11 + (int)((longlong)((ulonglong)uVar11 * 0x100000003) >> 0x3f) * 0x7fffffff;
    uVar28 = uVar11 >> 0x1d;
    if (uVar11 >> 0x1d == 0) {
      uVar8 = 0x150;
    }
    else if (uVar28 == 1) {
      uVar8 = 0x151;
    }
    else if (uVar28 == 2) {
      uVar8 = 0x152;
    }
    else {
      uVar8 = 0x153;
    }
  }
code_r0x000140ad662a:
  if ((((short)param_1 < 0) || (_DAT_14250a55c <= (int)uVar21)) ||
     (((short)param_2 < 0 ||
      (((_DAT_14250a560 <= (int)uVar23 || ((short)param_3 < 0)) || (_DAT_14250a564 <= iVar25))))))
  goto code_r0x000140ad66ab;
  if (_DAT_14250a528 != 0) {
    lVar33 = *(longlong *)
              (*(longlong *)
                (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                (ulonglong)(param_2 >> 4) * 8) + lVar26 * 8);
    if (lVar33 == 0) goto code_r0x000140ad66ab;
    *(undefined2 *)
     (lVar33 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar14 & 0xf)) * 2) = uVar8;
  }
code_r0x000140ad66b7:
  sVar7 = param_3 - 1;
  if ((((int)uVar30 < _DAT_14250a55c) && (-1 < (short)param_2)) &&
     (((((int)uVar14 < _DAT_14250a560 && ((-1 < sVar7 && (sVar7 < _DAT_14250a564)))) &&
       (_DAT_14250a528 != 0)) &&
      (lVar33 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)(_DAT_14250a528 + (longlong)((short)param_1 >> 4) * 8) +
                   (ulonglong)(param_2 >> 4) * 8) + (longlong)sVar7 * 8), lVar33 != 0)))) {
    uVar11 = uVar21 & 0x8000000f;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
    }
    if (*(short *)(lVar33 + (((longlong)(int)uVar11 + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) !=
        0x1eb) goto code_r0x000140ad674d;
code_r0x000140ad67fc:
    uStack_130 = (int)((longlong)_DAT_1423f3ac8 - _DAT_1423f3ac0 >> 3) - 1;
    uStack_138 = 0;
    lVar33 = FUN_140a60840(&DAT_1423f3970,param_1,param_2,(short)param_3 + -1);
    if (lVar33 != 0) {
      puVar16 = (ushort *)FUN_1415530e0(0x1c);
      puVar16[3] = 0xffff;
      puVar16[4] = 0xffff;
      puVar16[5] = 0xffff;
      puVar16[6] = 0xffff;
      puVar16[7] = 0xffff;
      *(undefined1 *)(puVar16 + 8) = 0;
      puVar16[9] = 0x20;
      puVar16[10] = 0xffff;
      puVar16[0xc] = 0xffff;
      puVar16[0xd] = 0xffff;
      *puVar16 = param_1;
      puVar16[1] = param_2;
      puVar16[2] = param_3;
      puVar16[3] = *(ushort *)(lVar33 + 6);
      puVar16[4] = *(ushort *)(lVar33 + 8);
      puVar16[5] = *(ushort *)(lVar33 + 10);
      *(undefined4 *)(puVar16 + 6) = *(undefined4 *)(lVar33 + 0xc);
      *(undefined1 *)(puVar16 + 8) = 2;
      puStack_110 = puVar16;
      uVar9 = func_0x0001400695b0(&DAT_1423f3970,param_1,param_2,param_3);
      puVar16[9] = uVar9;
      iVar12 = (int)((longlong)_DAT_1423f3ac8 - _DAT_1423f3ac0 >> 3);
      if (iVar12 == 0) {
code_r0x000140ad6922:
        if (_DAT_1423f3ac8 == _DAT_1423f3ad0) {
          puStack_110 = puVar16;
          FUN_140072200(&DAT_1423f3ac0,_DAT_1423f3ac8,&puStack_110);
        }
        else {
          *_DAT_1423f3ac8 = (longlong)puVar16;
          _DAT_1423f3ac8 = _DAT_1423f3ac8 + 1;
          puStack_110 = puVar16;
        }
      }
      else {
        puVar1 = *(ushort **)(_DAT_1423f3ac0 + -8 + (longlong)iVar12 * 8);
        if (((short)*puVar1 < (short)param_1) ||
           ((param_1 == *puVar1 &&
            (((short)puVar1[1] < (short)param_2 ||
             ((param_2 == puVar1[1] && ((short)puVar1[2] < (short)param_3))))))))
        goto code_r0x000140ad6922;
        puStack_110 = puVar16;
        FUN_140a60420(&DAT_1423f3970,puVar16,0,iVar12 + -1);
      }
      if ((((-1 < (short)param_1) && ((int)uVar30 < _DAT_14250a55c)) && (-1 < (short)param_2)) &&
         ((((int)uVar14 < _DAT_14250a560 && (-1 < (short)param_3)) &&
          ((iVar25 < _DAT_14250a564 &&
           ((_DAT_14250a528 != 0 &&
            (lVar33 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                         ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar33 != 0)))))))) {
        *(undefined2 *)
         (lVar33 + (((ulonglong)(uVar21 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) = 0x1e9
        ;
      }
    }
  }
  else {
code_r0x000140ad674d:
    if ((((((short)param_1 < 0) || (_DAT_14250a55c <= (int)uVar21)) || ((short)param_2 < 0)) ||
        ((_DAT_14250a560 <= (int)uVar23 || ((short)param_3 < 1)))) ||
       (_DAT_14250a564 <= (short)param_3 + -1)) {
code_r0x000140ad67c5:
      uVar8 = 0;
    }
    else {
      if ((_DAT_14250a528 == 0) ||
         (lVar33 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_1 >> 4) * 8) +
                      (ulonglong)(param_2 >> 4) * 8) + -8 + lVar26 * 8), lVar33 == 0))
      goto code_r0x000140ad67c5;
      uVar8 = *(undefined2 *)
               (lVar33 + (((ulonglong)(uVar30 & 0xf) + 5) * 0x10 + (ulonglong)(uVar14 & 0xf)) * 2);
    }
    cVar6 = func_0x0001402c7160(uVar8);
    if (cVar6 != '\0') {
      uVar8 = func_0x0001400695b0(&DAT_1423f3970,param_1,param_2,(short)param_3 + -1);
      cVar6 = func_0x00014024ae20(uVar8);
      if (cVar6 != '\0') goto code_r0x000140ad67fc;
    }
  }
  uVar15 = func_0x000140069640(&DAT_1423f3970,param_1,param_2,param_3);
  if (((uVar15 & 7) != 0) &&
     (iVar12 = (int)(_DAT_1424103b0 - _DAT_1424103a8 >> 3) + -1, lVar33 = (longlong)iVar12,
     -1 < iVar12)) {
    lVar20 = lVar33 * 8;
    do {
      if ((*(int *)(*(longlong *)(lVar20 + _DAT_1424103a8) + 0x20) == iVar25) &&
         (iVar12 = (**(code **)(**(longlong **)(_DAT_1424103a8 + lVar33 * 8) + 0xd0))(),
         iVar12 != 0x13)) {
        plVar32 = *(longlong **)(_DAT_1424103a8 + lVar33 * 8);
        cVar6 = (**(code **)(*plVar32 + 0x130))(plVar32);
        if ((cVar6 != '\0') && (iVar25 == (int)plVar32[4])) {
          cVar6 = (**(code **)(*plVar32 + 0x140))(plVar32);
          if ((cVar6 == '\0') || (plVar32[6] == 0)) {
            if (((int)plVar32[1] <= (int)uVar21) &&
               ((((int)uVar21 <= *(int *)((longlong)plVar32 + 0x14) &&
                 (*(int *)((longlong)plVar32 + 0xc) <= (int)uVar23)) &&
                ((int)uVar23 <= (int)plVar32[3])))) goto code_r0x000140ad6a93;
          }
          else {
            cVar6 = FUN_140571c90(plVar32,param_1,param_2,param_3);
            if (cVar6 != '\0') {
code_r0x000140ad6a93:
              FUN_1405a1250(*(undefined8 *)(_DAT_1424103a8 + lVar33 * 8),0,1,0);
            }
          }
        }
      }
      lVar33 = lVar33 + -1;
      lVar20 = lVar20 + -8;
    } while (-1 < lVar33);
  }
  FUN_1414c3bf0(&DAT_1423f3970,param_1,param_2,param_3);
  sVar7 = param_1 - 2;
  iVar12 = (short)param_1 + 2;
  iStack_118 = iVar12;
  if (sVar7 <= iVar12) {
    do {
      uVar30 = (uint)(short)(param_2 - 2);
      uVar14 = uVar30;
      while ((int)uVar14 <= (short)param_2 + 2) {
        uVar15 = func_0x000140069640(&DAT_1423f3970,sVar7,uVar30 & 0xffff,param_3);
        if ((uVar15 & 7) != 0) {
          DAT_142411579 = 1;
          goto code_r0x000140ad6b42;
        }
        uVar9 = (short)uVar30 + 1;
        uVar30 = (uint)uVar9;
        iVar12 = iStack_118;
        uVar14 = (uint)(short)uVar9;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 <= iVar12);
  }
code_r0x000140ad6b42:
  if ((((((short)param_1 < 0) || (_DAT_14250a55c <= (int)uVar21)) ||
       (((short)param_2 < 0 || ((_DAT_14250a560 <= (int)uVar23 || ((short)param_3 < 0)))))) ||
      (_DAT_14250a564 <= iVar25)) ||
     ((_DAT_14250a528 == 0 ||
      (lVar33 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                   ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar33 == 0)))) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined2 *)
             (lVar33 + (((ulonglong)(uVar21 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2);
  }
  cVar6 = func_0x0001407f6b20(uVar8);
  if (cVar6 != '\0') {
    uVar30 = FUN_140ece790();
    uVar30 = (uVar30 + (int)((longlong)((ulonglong)uVar30 * 0x100000003) >> 0x3f) * 0x7fffffff) /
             0x2aaaaaab;
    if (uVar30 == 0) {
      if (((((-1 < (short)param_1) && ((int)uVar21 < _DAT_14250a55c)) && (-1 < (short)param_2)) &&
          (((int)uVar23 < _DAT_14250a560 && (-1 < (short)param_3)))) &&
         ((iVar25 < _DAT_14250a564 &&
          ((_DAT_14250a528 != 0 &&
           (lVar26 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                        ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar26 != 0)))))) {
        *(undefined2 *)
         (lVar26 + (((ulonglong)(uVar21 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) = 0xee;
      }
    }
    else if (uVar30 == 1) {
      if ((((-1 < (short)param_1) && ((int)uVar21 < _DAT_14250a55c)) && (-1 < (short)param_2)) &&
         ((((int)uVar23 < _DAT_14250a560 && (-1 < (short)param_3)) &&
          ((iVar10 < _DAT_14250a564 &&
           ((_DAT_14250a528 != 0 &&
            (lVar26 = *(longlong *)
                       (*(longlong *)
                         (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                         ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar26 != 0)))))))) {
        *(undefined2 *)
         (lVar26 + (((ulonglong)(uVar21 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) = 0xef;
      }
    }
    else if ((((uVar30 == 2) && (-1 < (short)param_1)) && ((int)uVar21 < _DAT_14250a55c)) &&
            (((-1 < (short)param_2 && ((int)uVar23 < _DAT_14250a560)) &&
             (((-1 < (short)param_3 && ((iVar10 < _DAT_14250a564 && (_DAT_14250a528 != 0)))) &&
              (lVar26 = *(longlong *)
                         (*(longlong *)
                           (*(longlong *)(_DAT_14250a528 + (uVar22 >> 4) * 8) +
                           ((ulonglong)puVar24 >> 4) * 8) + lVar26 * 8), lVar26 != 0)))))) {
      *(undefined2 *)
       (lVar26 + (((ulonglong)(uVar21 & 0xf) + 5) * 0x10 + (ulonglong)(uVar23 & 0xf)) * 2) = 0xf0;
    }
  }
  iVar12 = (int)(_DAT_1423f3a80 - _DAT_1423f3a78 >> 3) + -1;
  lVar26 = (longlong)iVar12;
  if (-1 < iVar12) {
    lVar33 = lVar26 * 8;
    lVar20 = _DAT_1423f3a78;
    do {
      if ((((**(ushort **)(lVar33 + lVar20) == param_1) &&
           (lVar34 = *(longlong *)(lVar20 + lVar26 * 8), *(ushort *)(lVar34 + 2) == param_2)) &&
          (*(ushort *)(lVar34 + 4) == param_3)) && (lVar34 != 0)) {
        FUN_14054a600();
        lVar20 = _DAT_1423f3a78;
      }
      lVar26 = lVar26 + -1;
      lVar33 = lVar33 + -8;
    } while (-1 < lVar26);
  }
LAB_140ad6df6:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_158);
  return;
}

