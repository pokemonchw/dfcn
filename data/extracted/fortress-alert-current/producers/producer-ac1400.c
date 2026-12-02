/* PE:6aea05a1:02734000; RVA 0xac1400..0xac26cf; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_ac1400(undefined8 param_1,ushort param_2,ushort param_3,ushort param_4)

{
  uint *puVar1;
  longlong *plVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  ushort *puVar11;
  uint uVar12;
  undefined *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  undefined8 uVar18;
  IMAGE_DOS_HEADER *pIVar19;
  undefined8 *****pppppuVar20;
  ulonglong uVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  undefined1 auStack_118 [32];
  undefined1 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  ushort uStack_d2;
  ushort uStack_d0;
  ushort uStack_ce;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  ushort *puStack_88;
  undefined8 ***pppuStack_80;
  undefined8 ***pppuStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  undefined8 ****ppppuStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  uStack_40 = _DAT_1418be040 ^ (ulonglong)auStack_118;
  lVar24 = (longlong)(short)param_4;
  iVar23 = (int)(short)param_4;
  if ((((((short)param_2 < 0) || (_DAT_14250a55c <= (short)param_2)) || ((short)param_3 < 0)) ||
      ((_DAT_14250a560 <= (short)param_3 || ((short)param_4 < 0)))) || (_DAT_14250a564 <= iVar23)) {
    if (-1 < (short)param_2) goto LAB_140ac14ea;
LAB_140ac158d:
    if (-1 < (short)param_2) goto LAB_140ac1596;
  }
  else {
    if ((_DAT_14250a528 != 0) &&
       (lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((ulonglong)(longlong)(short)param_2 >> 4) * 8)
                    + ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8), lVar16 != 0)) {
      uVar17 = (int)(short)param_3 & 0x8000000f;
      if ((int)uVar17 < 0) {
        uVar17 = (uVar17 - 1 | 0xfffffff0) + 1;
      }
      uVar12 = (int)(short)param_2 & 0x8000000f;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffff0) + 1;
      }
      FUN_14055c0a0(lVar16,uVar12,uVar17);
    }
LAB_140ac14ea:
    if ((((_DAT_14250a55c <= (short)param_2) || ((short)param_3 < 0)) ||
        (_DAT_14250a560 <= (short)param_3)) || (((short)param_4 < 0 || (_DAT_14250a564 <= iVar23))))
    goto LAB_140ac158d;
    if ((_DAT_14250a528 != 0) &&
       (lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + (ulonglong)(param_2 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8), lVar16 != 0)) {
      uVar17 = (int)(short)param_2 & 0x8000000f;
      if ((int)uVar17 < 0) {
        uVar17 = (uVar17 - 1 | 0xfffffff0) + 1;
      }
      uVar12 = (int)(short)param_3 & 0x8000000f;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffff0) + 1;
      }
      puVar1 = (uint *)(lVar16 + 0x6a0 + ((longlong)(int)uVar17 * 0x10 + (longlong)(int)uVar12) * 4)
      ;
      *puVar1 = *puVar1 & 0xfffffeff;
    }
LAB_140ac1596:
    uVar17 = (uint)(short)param_3;
    uVar12 = (uint)(short)param_2;
    if (((((int)uVar12 < _DAT_14250a55c) && (-1 < (short)param_3)) && ((int)uVar17 < _DAT_14250a560)
        ) && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564)))) {
      if (_DAT_14250a528 != 0) {
        lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)param_2 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8);
        if (lVar16 != 0) {
          uVar7 = uVar12 & 0x8000000f;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
          }
          uVar8 = uVar17 & 0x8000000f;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar16 + 0x6a0 +
                           ((longlong)(int)uVar7 * 0x10 + (longlong)(int)uVar8) * 4);
          *puVar1 = *puVar1 & 0xfffffdff;
        }
        goto LAB_140ac1626;
      }
    }
    else {
LAB_140ac1626:
      if ((short)param_2 < 0) goto LAB_140ac189e;
    }
    if ((((int)uVar12 < _DAT_14250a55c) && (-1 < (short)param_3)) &&
       (((int)uVar17 < _DAT_14250a560 && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)param_2 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8);
        if (lVar16 != 0) {
          uVar7 = uVar12 & 0x8000000f;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
          }
          uVar8 = uVar17 & 0x8000000f;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar16 + 0x6a0 +
                           ((longlong)(int)uVar7 * 0x10 + (longlong)(int)uVar8) * 4);
          *puVar1 = *puVar1 & 0xfffffbff;
        }
        goto LAB_140ac16bf;
      }
    }
    else {
LAB_140ac16bf:
      if ((short)param_2 < 0) goto LAB_140ac189e;
    }
    if (((((int)uVar12 < _DAT_14250a55c) && (-1 < (short)param_3)) && ((int)uVar17 < _DAT_14250a560)
        ) && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564)))) {
      if (_DAT_14250a528 != 0) {
        lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)param_2 >> 4) * 8) +
                    ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8);
        if (lVar16 != 0) {
          uVar7 = uVar12 & 0x8000000f;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
          }
          uVar8 = uVar17 & 0x8000000f;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar16 + 0x6a0 +
                           ((longlong)(int)uVar7 * 0x10 + (longlong)(int)uVar8) * 4);
          *puVar1 = *puVar1 & 0xfffff7ff;
        }
        goto LAB_140ac1758;
      }
    }
    else {
LAB_140ac1758:
      if ((short)param_2 < 0) goto LAB_140ac189e;
    }
    if ((((int)uVar12 < _DAT_14250a55c) && (-1 < (short)param_3)) &&
       (((int)uVar17 < _DAT_14250a560 && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564)))))) {
      if (_DAT_14250a528 != 0) {
        lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(_DAT_14250a528 + ((longlong)(short)param_2 >> 4) * 8) +
                    (ulonglong)(param_3 >> 4) * 8) + lVar24 * 8);
        if (lVar16 != 0) {
          uVar7 = uVar12 & 0x8000000f;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
          }
          uVar8 = uVar17 & 0x8000000f;
          if ((int)uVar8 < 0) {
            uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
          }
          puVar1 = (uint *)(lVar16 + 0x6a0 +
                           ((longlong)(int)uVar7 * 0x10 + (longlong)(int)uVar8) * 4);
          *puVar1 = *puVar1 & 0xffffefff;
        }
        goto LAB_140ac17f7;
      }
    }
    else {
LAB_140ac17f7:
      if ((short)param_2 < 0) goto LAB_140ac189e;
    }
    if (((((int)uVar12 < _DAT_14250a55c) && (-1 < (short)param_3)) && ((int)uVar17 < _DAT_14250a560)
        ) && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564)))) {
      if ((_DAT_14250a528 != 0) &&
         (lVar16 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(_DAT_14250a528 + (longlong)((short)param_2 >> 4) * 8) +
                      (ulonglong)(param_3 >> 4) * 8) + lVar24 * 8), lVar16 != 0)) {
        uVar12 = uVar12 & 0x8000000f;
        if ((int)uVar12 < 0) {
          uVar12 = (uVar12 - 1 | 0xfffffff0) + 1;
        }
        uVar17 = uVar17 & 0x8000000f;
        if ((int)uVar17 < 0) {
          uVar17 = (uVar17 - 1 | 0xfffffff0) + 1;
        }
        puVar1 = (uint *)(lVar16 + 0x6a0 +
                         ((longlong)(int)uVar12 * 0x10 + (longlong)(int)uVar17) * 4);
        *puVar1 = *puVar1 & 0xffffff7f;
      }
    }
  }
LAB_140ac189e:
  lVar16 = _DAT_14250a528;
  uVar10 = func_0x000140069640(&DAT_1423f3970,param_2,param_3,param_4);
  if (((uVar10 & 7) != 0) &&
     (iVar9 = (int)(_DAT_1424103b0 - _DAT_1424103a8 >> 3) + -1, lVar25 = (longlong)iVar9, -1 < iVar9
     )) {
    do {
      plVar2 = *(longlong **)(_DAT_1424103a8 + lVar25 * 8);
      cVar5 = (**(code **)(*plVar2 + 0x130))(plVar2);
      if ((cVar5 != '\0') && (iVar23 == (int)plVar2[4])) {
        cVar5 = (**(code **)(*plVar2 + 0x140))(plVar2);
        if ((cVar5 == '\0') || (plVar2[6] == 0)) {
          if (((int)plVar2[1] <= (int)(short)param_2) &&
             ((((int)(short)param_2 <= *(int *)((longlong)plVar2 + 0x14) &&
               (*(int *)((longlong)plVar2 + 0xc) <= (int)(short)param_3)) &&
              ((int)(short)param_3 <= (int)plVar2[3])))) goto LAB_140ac194c;
        }
        else {
          cVar5 = FUN_140571c90(plVar2,param_2,param_3,param_4);
          if (cVar5 != '\0') {
LAB_140ac194c:
            plVar2 = *(longlong **)(_DAT_1424103a8 + lVar25 * 8);
            cVar5 = (**(code **)(*plVar2 + 0x248))(plVar2,1);
            if (cVar5 != '\0') {
              plVar2 = *(longlong **)(_DAT_1424103a8 + lVar25 * 8);
              (**(code **)(*plVar2 + 0x98))(plVar2,11000,0,100);
            }
          }
        }
      }
      lVar25 = lVar25 + -1;
      lVar16 = _DAT_14250a528;
    } while (-1 < lVar25);
  }
  iVar9 = 0;
  uVar12 = (uint)param_3;
  uVar17 = (uint)param_2;
  if (-1 < (short)param_2) {
    if ((((short)param_2 < _DAT_14250a55c) && (-1 < (short)param_3)) &&
       (((short)param_3 < _DAT_14250a560 && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564))))))
    {
      if ((lVar16 == 0) ||
         (lVar25 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)(lVar16 + (ulonglong)(param_2 >> 4) * 8) +
                      (ulonglong)(param_3 >> 4) * 8) + lVar24 * 8), lVar25 == 0))
      goto LAB_140ac1a2a;
      if ((*(byte *)(lVar25 + 0x6a0 +
                    ((ulonglong)(uVar17 & 0xf) * 0x10 + (ulonglong)(uVar12 & 0xf)) * 4) & 8) == 0) {
        if ((short)param_2 < 0) goto LAB_140ac1dcc;
        goto LAB_140ac1a2a;
      }
    }
    else {
LAB_140ac1a2a:
      if ((((((_DAT_14250a55c <= (short)param_2) || ((short)param_3 < 0)) ||
            (_DAT_14250a560 <= (short)param_3)) ||
           (((short)param_4 < 0 || (_DAT_14250a564 <= iVar23)))) || (lVar16 == 0)) ||
         ((lVar25 = *(longlong *)
                     (*(longlong *)
                       (*(longlong *)(lVar16 + ((ulonglong)(longlong)(short)param_2 >> 4) * 8) +
                       ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8), lVar25 == 0 ||
          ((*(byte *)(lVar25 + 0x6a0 +
                     ((ulonglong)(uVar17 & 0xf) * 0x10 + (ulonglong)(uVar12 & 0xf)) * 4) & 0x10) ==
           0)))) goto LAB_140ac1dcc;
    }
    uStack_e8 = (ushort *)((ulonglong)uStack_e8._4_4_ << 0x20);
    if (_DAT_142407550 - _DAT_142407548 >> 3 != 0) {
      lVar26 = 0;
      lVar25 = _DAT_142407548;
      do {
        lVar16 = *(longlong *)(lVar25 + lVar26);
        if ((((*(uint *)(lVar16 + 0x110) & 0x2010002) == 0) &&
            (cVar5 = FUN_1413611d0(lVar16), cVar5 == '\0')) &&
           (cVar5 = FUN_14014f0c0(lVar16,param_2,param_3,param_4), lVar25 = _DAT_142407548,
           cVar5 != '\0')) {
          if (_DAT_1418be238 == 0) {
            bVar4 = DAT_1423b32e0 & 0x70;
          }
          else {
            bVar4 = DAT_1423b32e0 & 8;
          }
          if (bVar4 != 0) {
            uStack_58 = 0;
            uStack_50 = 0;
            uStack_48 = 0xf;
            ppppuStack_60 = (undefined8 *****)0x0;
            uStack_f8 = 1;
            FUN_141346d40(*(undefined8 *)(_DAT_142407548 + lVar26),&ppppuStack_60,1,1);
            uVar10 = uStack_50;
            pppuStack_80 = (undefined8 ***)0x0;
            pppuStack_78 = (undefined8 ****)0x0;
            uStack_70 = 0;
            uStack_68 = 0;
            pppppuVar20 = &ppppuStack_60;
            if (0xf < uStack_48) {
              pppppuVar20 = (undefined8 *****)ppppuStack_60;
            }
            if (0x7fffffffffffffff < uStack_50) {
LAB_140ac2600:
              FUN_140066ec0();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            if (uStack_50 < 0x10) {
              uStack_70 = uStack_50;
              uStack_68 = 0xf;
              pppuStack_80 = *pppppuVar20;
              pppuStack_78 = pppppuVar20[1];
            }
            else {
              uVar15 = uStack_50 | 0xf;
              if (uVar15 < 0x8000000000000000) {
                if (uVar15 < 0x16) {
                  uVar15 = 0x16;
                }
              }
              else {
                uVar15 = 0x7fffffffffffffff;
              }
              pppuStack_80 = (undefined8 ***)FUN_140071e00(uVar15 + 1);
              uStack_70 = uVar10;
              uStack_68 = uVar15;
              func_0x00014155454e(pppuStack_80,pppppuVar20,uVar10 + 1);
            }
            if ((_DAT_1418be238 == 1) && (*(longlong *)(_DAT_142407548 + lVar26) == _DAT_142407590))
            {
              puVar13 = &DAT_141609e50;
              uVar18 = 4;
            }
            else {
              puVar13 = &DAT_141609e4c;
              uVar18 = 3;
            }
            FUN_140071040(&pppuStack_80,puVar13,uVar18);
            FUN_140071040(&pppuStack_80,&UNK_1416f1168,0x1d);
            uStack_cc = 0;
            uStack_c8 = 0x8ad08ad0;
            uStack_c4 = 0x8ad0;
            uStack_c0 = 0;
            uStack_b0 = 0;
            uStack_a8 = 0xffffffffffffffff;
            uStack_a0 = 0xffffffff;
            uStack_9c = 0;
            uStack_98 = 0xffffffff;
            uStack_d8 = 0x40070;
            uStack_d4 = 1;
            uStack_bc = 2000;
            uStack_b8 = *(undefined8 *)(_DAT_142407548 + lVar26);
            uStack_d2 = param_2;
            uStack_d0 = param_3;
            uStack_ce = param_4;
            FUN_1400e5250(0x142505cd0,&pppuStack_80,&uStack_d8);
            FUN_140070e80(&pppuStack_80);
            FUN_140070e80(&ppppuStack_60);
            iVar9 = (int)uStack_e8;
          }
          uVar7 = FUN_140ece790();
          uVar7 = (uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x12492493 + 1;
          lVar25 = _DAT_142407548;
          if (uVar7 != 0) {
            uVar10 = (ulonglong)uVar7;
            do {
              sVar6 = FUN_14139bf40(*(undefined8 *)(_DAT_142407548 + lVar26));
              FUN_141397b60(*(undefined8 *)(_DAT_142407548 + lVar26),11000,sVar6);
              uStack_f8 = 1;
              FUN_141397d80(*(undefined8 *)(_DAT_142407548 + lVar26),11000,(int)sVar6,10);
              uVar10 = uVar10 - 1;
              lVar25 = _DAT_142407548;
            } while (uVar10 != 0);
          }
        }
        iVar9 = iVar9 + 1;
        uStack_e8 = (ushort *)CONCAT44(uStack_e8._4_4_,iVar9);
        lVar26 = lVar26 + 8;
        lVar16 = _DAT_14250a528;
      } while ((ulonglong)(longlong)iVar9 < (ulonglong)(_DAT_142407550 - lVar25 >> 3));
    }
  }
LAB_140ac1dcc:
  uStack_e8 = _DAT_142410380;
  if (_DAT_142410380 != (ushort *)0x0) {
    do {
      uVar10 = 0;
      iVar9 = (**(code **)**(undefined8 **)uStack_e8)();
      if (((iVar9 == 1) && (lVar16 = *(longlong *)uStack_e8, *(ushort *)(lVar16 + 0x2c) == param_2))
         && ((*(ushort *)(lVar16 + 0x2e) == param_3 &&
             ((*(ushort *)(lVar16 + 0x30) == param_4 &&
              (uVar21 = _DAT_142407550 - _DAT_142407548 >> 3, uVar15 = uVar10, uVar21 != 0)))))) {
        do {
          lVar16 = *(longlong *)(_DAT_142407548 + uVar10 * 8);
          cVar5 = FUN_1413611d0(lVar16);
          if ((cVar5 == '\0') && (lVar16 == *(longlong *)(*(longlong *)uStack_e8 + 0x98))) {
            if (_DAT_1418be238 == 0) {
              bVar4 = DAT_1423b32e0 & 0x70;
            }
            else {
              bVar4 = DAT_1423b32e0 & 8;
            }
            if (bVar4 != 0) {
              uStack_58 = 0;
              uStack_50 = 0;
              uStack_48 = 0xf;
              ppppuStack_60 = (undefined8 *****)0x0;
              uStack_f8 = 1;
              FUN_141346d40(lVar16,&ppppuStack_60,1,1);
              uVar15 = uStack_50;
              pppuStack_80 = (undefined8 ***)0x0;
              pppuStack_78 = (undefined8 ****)0x0;
              uStack_70 = 0;
              uStack_68 = 0;
              pppppuVar20 = &ppppuStack_60;
              if (0xf < uStack_48) {
                pppppuVar20 = (undefined8 *****)ppppuStack_60;
              }
              if (0x7fffffffffffffff < uStack_50) {
                FUN_140066ec0();
                goto LAB_140ac2600;
              }
              if (uStack_50 < 0x10) {
                uStack_70 = uStack_50;
                uStack_68 = 0xf;
                pppuStack_80 = *pppppuVar20;
                pppuStack_78 = pppppuVar20[1];
              }
              else {
                uVar21 = uStack_50 | 0xf;
                if (uVar21 < 0x8000000000000000) {
                  if (uVar21 < 0x16) {
                    uVar21 = 0x16;
                  }
                }
                else {
                  uVar21 = 0x7fffffffffffffff;
                }
                pppuStack_80 = (undefined8 ***)FUN_140071e00(uVar21 + 1);
                uStack_70 = uVar15;
                uStack_68 = uVar21;
                func_0x00014155454e(pppuStack_80,pppppuVar20,uVar15 + 1);
              }
              if ((_DAT_1418be238 == 1) &&
                 (*(longlong *)(_DAT_142407548 + uVar10 * 8) == _DAT_142407590)) {
                puVar13 = &DAT_141609e50;
                uVar18 = 4;
              }
              else {
                puVar13 = &DAT_141609e4c;
                uVar18 = 3;
              }
              FUN_140071040(&pppuStack_80,puVar13,uVar18);
              FUN_140071040(&pppuStack_80,&UNK_1416f1168,0x1d);
              uStack_cc = 0;
              uStack_c8 = 0x8ad08ad0;
              uStack_c4 = 0x8ad0;
              uStack_c0 = 0;
              uStack_b0 = 0;
              uStack_a8 = 0xffffffffffffffff;
              uStack_a0 = 0xffffffff;
              uStack_9c = 0;
              uStack_98 = 0xffffffff;
              uStack_d8 = 0x40070;
              uStack_d4 = 1;
              uStack_bc = 2000;
              uStack_b8 = *(undefined8 *)(_DAT_142407548 + uVar10 * 8);
              uStack_d2 = param_2;
              uStack_d0 = param_3;
              uStack_ce = param_4;
              FUN_1400e5250(0x142505cd0,&pppuStack_80,&uStack_d8);
              FUN_140070e80(&pppuStack_80);
              FUN_140070e80(&ppppuStack_60);
            }
            uVar7 = FUN_140ece790();
            uVar7 = (uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) * 0x7fffffff)
                    / 0x12492493 + 1;
            if (uVar7 != 0) {
              lVar16 = uVar10 * 8;
              uVar10 = (ulonglong)uVar7;
              do {
                sVar6 = FUN_14139bf40(*(undefined8 *)(_DAT_142407548 + lVar16));
                FUN_141397b60(*(undefined8 *)(_DAT_142407548 + lVar16),11000,sVar6);
                uStack_f8 = 1;
                FUN_141397d80(*(undefined8 *)(_DAT_142407548 + lVar16),11000,(int)sVar6,10);
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
            break;
          }
          uVar7 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar7;
          uVar10 = uVar10 + 1;
        } while ((ulonglong)(longlong)(int)uVar7 < uVar21);
      }
      uStack_e8 = *(ushort **)(uStack_e8 + 8);
    } while (uStack_e8 != (ushort *)0x0);
    uStack_e8 = (ushort *)0x0;
    lVar16 = _DAT_14250a528;
  }
  if ((short)param_2 < 0) {
LAB_140ac22d2:
    uVar7 = 0;
  }
  else {
    if (((((short)param_2 < _DAT_14250a55c) && (-1 < (short)param_3)) &&
        ((short)param_3 < _DAT_14250a560)) && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564))))
    {
      if (((lVar16 != 0) &&
          ((lVar25 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)(lVar16 + (ulonglong)(param_2 >> 4) * 8) +
                        (ulonglong)(param_3 >> 4) * 8) + lVar24 * 8), lVar25 != 0 &&
           ((*(byte *)(lVar25 + 0x6a0 +
                      ((ulonglong)(uVar17 & 0xf) * 0x10 + (ulonglong)(uVar12 & 0xf)) * 4) & 0x20) !=
            0)))) &&
         (iVar9 = (int)(_DAT_1424078f0 - _DAT_1424078e8 >> 3) + -1, lVar25 = (longlong)iVar9,
         -1 < iVar9)) {
        lVar26 = lVar25 * 8;
        lVar14 = _DAT_1424078e8;
        lVar22 = lVar26;
        do {
          if (((((*(byte *)(*(longlong *)(lVar14 + lVar26) + 0x10) & 1) != 0) &&
               (*(ushort *)(*(longlong *)(lVar14 + lVar22) + 8) == param_2)) &&
              (lVar16 = *(longlong *)(lVar14 + lVar25 * 8), *(ushort *)(lVar16 + 10) == param_3)) &&
             ((*(ushort *)(lVar16 + 0xc) == param_4 &&
              (cVar5 = FUN_140ca1b20(lVar16,0), lVar14 = _DAT_1424078e8, cVar5 != '\0')))) {
            FUN_140cdd080(*(undefined8 *)(_DAT_1424078e8 + lVar25 * 8),11000);
            plVar2 = *(longlong **)(_DAT_1424078e8 + lVar25 * 8);
            uStack_f0 = 100;
            uStack_f8 = 0;
            (**(code **)(*plVar2 + 0x4c0))(plVar2,11000);
            lVar14 = _DAT_1424078e8;
          }
          lVar25 = lVar25 + -1;
          lVar26 = lVar26 + -8;
          lVar22 = lVar22 + -8;
          lVar16 = _DAT_14250a528;
        } while (-1 < lVar25);
      }
    }
    if (((_DAT_14250a55c <= (short)param_2) || ((short)param_3 < 0)) ||
       ((_DAT_14250a560 <= (short)param_3 || (((short)param_4 < 0 || (_DAT_14250a564 <= iVar23))))))
    goto LAB_140ac22d2;
    if ((lVar16 == 0) ||
       (lVar16 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(lVar16 + (ulonglong)(param_2 >> 4) * 8) +
                    (ulonglong)(param_3 >> 4) * 8) + lVar24 * 8), lVar16 == 0)) goto LAB_140ac22d2;
    uVar7 = (uint)*(ushort *)
                   (lVar16 + (((ulonglong)(uVar17 & 0xf) + 5) * 0x10 + (ulonglong)(uVar12 & 0xf)) *
                             2);
  }
  sVar6 = (short)uVar7;
  pIVar19 = &IMAGE_DOS_HEADER_140000000;
  switch(uVar7) {
  case 0x158:
  case 0x159:
  case 0x15a:
  case 0x15b:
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
    break;
  default:
    if ((((sVar6 != 0x22) && (1 < (ushort)(sVar6 - 0x184U))) && (sVar6 != 0xe3)) &&
       (cVar5 = func_0x00014024b500(uVar7), cVar5 == '\0')) goto LAB_140ac25d3;
  }
  uVar8 = (uVar7 & 0xffff) - 0x5b;
  if (uVar8 < 0x7f) {
                    /* WARNING: Could not recover jumptable at 0x000140ac2359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pIVar19->e_magic +
              *(uint *)(pIVar19[0x1584c].e_program +
                       (ulonglong)pIVar19[0x1584c].e_program[(longlong)(int)uVar8 + 0x10] * 4 + 8)))
              (pIVar19->e_magic +
               *(uint *)(pIVar19[0x1584c].e_program +
                        (ulonglong)pIVar19[0x1584c].e_program[(longlong)(int)uVar8 + 0x10] * 4 + 8))
    ;
    return;
  }
  plVar2 = _DAT_142408648;
  if (((short)uVar7 == 0x22) || ((short)uVar7 == 0x185)) {
    while (plVar2 != (longlong *)0x0) {
      lVar16 = *plVar2;
      if (((*(short *)(lVar16 + 0x14) == 0xc) && (*(ushort *)(lVar16 + 0x1c) == param_2)) &&
         ((*(ushort *)(lVar16 + 0x1e) == param_3 && (*(ushort *)(lVar16 + 0x20) == param_4)))) {
        plVar2 = (longlong *)plVar2[2];
        if (lVar16 != 0) {
          FUN_140a812d0();
        }
      }
      else {
        plVar2 = (longlong *)plVar2[2];
      }
    }
  }
  iVar9 = FUN_14147d480(&DAT_1423f3970,param_2,param_3,param_4);
  if (iVar9 == 3) {
    puVar11 = (ushort *)FUN_1415530e0(0x10);
    uStack_e8 = puVar11;
    puStack_88 = puVar11;
    if (_DAT_1423f3a80 == _DAT_1423f3a88) {
      FUN_140072200(&DAT_1423f3a78,_DAT_1423f3a80,&uStack_e8);
    }
    else {
      *_DAT_1423f3a80 = puVar11;
      _DAT_1423f3a80 = _DAT_1423f3a80 + 1;
    }
    *puVar11 = param_2;
    puVar11[1] = param_3;
    puVar11[2] = param_4;
    puVar11[3] = 1000;
    puVar11[4] = 0x290c;
    puVar11[5] = 10000;
    puVar11[6] = 0x29d4;
    puVar11[7] = 0x29d4;
  }
  if ((_DAT_1418be238 == 0) && (-1 < (short)param_2)) {
    if ((((short)param_2 < _DAT_14250a55c) &&
        (((-1 < (short)param_3 && ((short)param_3 < _DAT_14250a560)) && (-1 < (short)param_4)))) &&
       (((iVar23 < _DAT_14250a564 && (_DAT_14250a528 != 0)) &&
        (lVar16 = *(longlong *)
                   (*(longlong *)
                     (*(longlong *)(_DAT_14250a528 + ((ulonglong)(longlong)(short)param_2 >> 4) * 8)
                     + ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8), lVar16 != 0)))
       ) {
      puVar1 = (uint *)(lVar16 + 0x2a0 +
                       ((ulonglong)(uVar17 & 0xf) * 0x10 + (ulonglong)(uVar12 & 0xf)) * 4);
      *puVar1 = *puVar1 & 0xffffffef;
    }
    else if ((short)param_2 < 0) goto LAB_140ac25d3;
    if ((((short)param_2 < _DAT_14250a55c) && (-1 < (short)param_3)) &&
       (((short)param_3 < _DAT_14250a560 &&
        ((((-1 < (short)param_4 && (iVar23 < _DAT_14250a564)) && (_DAT_14250a528 != 0)) &&
         (lVar16 = *(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (_DAT_14250a528 + ((ulonglong)(longlong)(short)param_2 >> 4) * 8) +
                      ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8), lVar16 != 0))))
       )) {
      puVar1 = (uint *)(lVar16 + 0x2a0 +
                       ((ulonglong)(uVar17 & 0xf) * 0x10 + (ulonglong)(uVar12 & 0xf)) * 4);
      *puVar1 = *puVar1 & 0xffffffdf;
    }
    else if ((short)param_2 < 0) goto LAB_140ac25d3;
    if ((((short)param_2 < _DAT_14250a55c) && (-1 < (short)param_3)) &&
       (((((short)param_3 < _DAT_14250a560 && ((-1 < (short)param_4 && (iVar23 < _DAT_14250a564))))
         && (_DAT_14250a528 != 0)) &&
        (lVar24 = *(longlong *)
                   (*(longlong *)
                     (*(longlong *)(_DAT_14250a528 + ((ulonglong)(longlong)(short)param_2 >> 4) * 8)
                     + ((ulonglong)(longlong)(short)param_3 >> 4) * 8) + lVar24 * 8), lVar24 != 0)))
       ) {
      puVar1 = (uint *)(lVar24 + 0x2a0 +
                       ((ulonglong)(uVar17 & 0xf) * 0x10 + (ulonglong)(uVar12 & 0xf)) * 4);
      *puVar1 = *puVar1 & 0xffffffbf;
    }
  }
LAB_140ac25d3:
  FUN_1415530b0(uStack_40 ^ (ulonglong)auStack_118);
  return;
}

