/* PE:6aea05a1:02734000; RVA 0x13e1f40..0x13e2aa3; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_13e1f40
               (longlong param_1,short param_2,int param_3,short param_4,undefined2 param_5,
               undefined2 param_6,undefined2 param_7,longlong param_8)

{
  undefined8 *puVar1;
  code *pcVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  char cVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  undefined8 ****ppppuVar13;
  undefined *puVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  int iVar20;
  longlong lVar21;
  uint uVar22;
  undefined1 auStack_168 [32];
  undefined2 uStack_148;
  undefined2 uStack_140;
  undefined2 uStack_138;
  short sStack_128;
  short sStack_126;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined2 uStack_112;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  longlong lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 ***pppuStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulonglong uStack_b0;
  undefined8 ***pppuStack_a8;
  undefined8 uStack_a0;
  ulonglong uStack_98;
  ulonglong uStack_90;
  ulonglong auStack_88 [4];
  undefined8 ***pppuStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_168;
  uVar18 = 0;
  if (_DAT_1418be238 == 0) {
    bVar3 = DAT_1423b3338 & 0x70;
  }
  else {
    bVar3 = DAT_1423b3338 & 8;
  }
  sStack_128 = param_2;
  sStack_126 = param_4;
  if (bVar3 != 0) {
    uStack_60 = 0;
    uStack_58 = 0;
    uVar11 = 0xf;
    uStack_50 = 0xf;
    pppuStack_68 = (undefined8 ****)0x0;
    uStack_148 = CONCAT11(uStack_148._1_1_,1);
    FUN_141346d40(param_1,&pppuStack_68,1,1);
    auStack_88[1] = 0;
    auStack_88[2] = 0;
    auStack_88[3] = 0xf;
    auStack_88[0] = 0;
    ppppuVar13 = &pppuStack_68;
    if (0xf < uStack_50) {
      ppppuVar13 = (undefined8 ****)pppuStack_68;
    }
    FUN_140070f00(auStack_88,ppppuVar13,uStack_58);
    if (*(longlong *)(param_8 + 0x108) == 0) {
      if ((_DAT_1418be238 == 1) && (param_1 == _DAT_142407590)) {
        puVar14 = &UNK_1417a3e98;
        uVar19 = 8;
      }
      else {
        puVar14 = &UNK_1417a3ea8;
        uVar19 = 9;
      }
      FUN_140071040(auStack_88,puVar14,uVar19);
      FUN_140071040(auStack_88,&UNK_1417a57e8,0xc);
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0xf;
      pppuStack_c8 = (undefined8 ****)0x0;
      if (param_4 == 5) {
        uStack_b8 = 0;
        pppuStack_c8 = (undefined8 ****)0x0;
        if (((((ushort)(param_2 - 0xdbU) < 200) &&
             (lVar21 = _DAT_14251c1a0 - _DAT_14251c198 >> 3, lVar21 != 0)) && (param_3 != -1)) &&
           (iVar20 = (int)lVar21 + -1, uVar17 = uVar18, -1 < iVar20)) {
          do {
            iVar12 = iVar20 + (int)uVar17 >> 1;
            lVar21 = *(longlong *)(_DAT_14251c198 + (longlong)iVar12 * 8);
            if (*(int *)(lVar21 + 0xe0) == param_3) {
              if ((lVar21 != 0) && (*(char *)(lVar21 + 0xaa) != '\0')) {
                uStack_a0 = 0;
                uStack_98 = 0;
                uStack_90 = 0xf;
                pppuStack_a8 = (undefined8 ****)0x0;
                if (((*(longlong *)(lVar21 + 0x130) == 0) ||
                    ((lVar10 = *(longlong *)(*(longlong *)(lVar21 + 0x130) + 0x58), lVar10 == 0 ||
                     (*(int *)(lVar10 + 0x30) == -1)))) ||
                   (lVar10 = FUN_140073ba0(0x14250a168), lVar10 == 0)) {
                  lVar21 = lVar21 + 0x38;
                }
                else {
                  lVar21 = FUN_140c521e0(lVar10);
                }
                uVar17 = uVar18;
                if ((lVar21 != 0) && (*(char *)(lVar21 + 0x72) != '\0')) {
                  FUN_140aae180(lVar21,&pppuStack_a8,1,0);
                  uVar11 = uStack_90;
                  uVar17 = uStack_98;
                }
                ppppuVar13 = &pppuStack_a8;
                if (0xf < uVar11) {
                  ppppuVar13 = (undefined8 ****)pppuStack_a8;
                }
                FUN_140071040(&pppuStack_c8,ppppuVar13,uVar17);
                FUN_140071040(&pppuStack_c8,&UNK_141608da4,3);
                if (0xf < uStack_90) {
                  uVar11 = uStack_90 + 1;
                  ppppuVar13 = (undefined8 ****)pppuStack_a8;
                  if (0xfff < uVar11) {
                    uVar11 = uStack_90 + 0x28;
                    ppppuVar13 = (undefined8 ****)pppuStack_a8[-1];
                    if (0x1f < (ulonglong)((longlong)pppuStack_a8 + (-8 - (longlong)ppppuVar13))) {
                      _invalid_parameter_noinfo_noreturn();
                      pcVar2 = (code *)swi(3);
                      (*pcVar2)();
                      return;
                    }
                  }
                  func_0x0001415530d0(ppppuVar13,uVar11);
                }
              }
              break;
            }
            iVar8 = iVar12 + -1;
            if (*(int *)(lVar21 + 0xe0) < param_3) {
              uVar17 = (ulonglong)(iVar12 + 1);
              iVar8 = iVar20;
            }
            iVar20 = iVar8;
          } while ((int)uVar17 <= iVar20);
        }
        lVar21 = FUN_1414c6fe0(&DAT_1423f3970,param_2,param_3);
        if (lVar21 == 0) {
LAB_1413e26f0:
          uVar19 = 0x10;
          puVar16 = (undefined8 *)&UNK_1417a9888;
        }
        else {
          if (*(longlong *)(lVar21 + 0x530) != 0) {
            plVar15 = (longlong *)(lVar21 + 0x520);
            if (0xf < *(ulonglong *)(lVar21 + 0x538)) {
              plVar15 = (longlong *)*plVar15;
            }
            FUN_140071040(&pppuStack_c8,plVar15,*(undefined8 *)(lVar21 + 0x530));
            FUN_140071040(&pppuStack_c8,&UNK_1416039f0,1);
          }
          puVar16 = (undefined8 *)(lVar21 + 0xf8);
LAB_1413e22d2:
          uVar19 = puVar16[2];
          if (0xf < (ulonglong)puVar16[3]) {
            puVar16 = (undefined8 *)*puVar16;
          }
        }
LAB_1413e26fd:
        FUN_140071040(&pppuStack_c8,puVar16,uVar19);
      }
      else {
        if (param_4 == 6) {
          uStack_b8 = 0;
          pppuStack_c8 = (undefined8 ****)0x0;
          if (((((ushort)(param_2 - 0xdbU) < 200) &&
               (lVar21 = _DAT_14251c1a0 - _DAT_14251c198 >> 3, lVar21 != 0)) && (param_3 != -1)) &&
             (iVar20 = (int)lVar21 + -1, uVar17 = uVar18, -1 < iVar20)) {
            do {
              iVar12 = iVar20 + (int)uVar17 >> 1;
              lVar21 = *(longlong *)(_DAT_14251c198 + (longlong)iVar12 * 8);
              if (*(int *)(lVar21 + 0xe0) == param_3) {
                if ((lVar21 != 0) && (*(char *)(lVar21 + 0xaa) != '\0')) {
                  uStack_a0 = 0;
                  uStack_98 = 0;
                  uStack_90 = 0xf;
                  pppuStack_a8 = (undefined8 ****)0x0;
                  if (((*(longlong *)(lVar21 + 0x130) == 0) ||
                      ((lVar10 = *(longlong *)(*(longlong *)(lVar21 + 0x130) + 0x58), lVar10 == 0 ||
                       (*(int *)(lVar10 + 0x30) == -1)))) ||
                     (lVar10 = FUN_140073ba0(0x14250a168), lVar10 == 0)) {
                    lVar21 = lVar21 + 0x38;
                  }
                  else {
                    lVar21 = FUN_140c521e0(lVar10);
                  }
                  uVar17 = uVar18;
                  if ((lVar21 != 0) && (*(char *)(lVar21 + 0x72) != '\0')) {
                    FUN_140aae180(lVar21,&pppuStack_a8,1,0);
                    uVar11 = uStack_90;
                    uVar17 = uStack_98;
                  }
                  ppppuVar13 = &pppuStack_a8;
                  if (0xf < uVar11) {
                    ppppuVar13 = (undefined8 ****)pppuStack_a8;
                  }
                  FUN_140071040(&pppuStack_c8,ppppuVar13,uVar17);
                  FUN_140071040(&pppuStack_c8,&UNK_141608da4,3);
                  if (0xf < uStack_90) {
                    uVar11 = uStack_90 + 1;
                    ppppuVar13 = (undefined8 ****)pppuStack_a8;
                    if (0xfff < uVar11) {
                      uVar11 = uStack_90 + 0x28;
                      ppppuVar13 = (undefined8 ****)pppuStack_a8[-1];
                      if (0x1f < (ulonglong)((longlong)pppuStack_a8 + (-8 - (longlong)ppppuVar13)))
                      {
                        _invalid_parameter_noinfo_noreturn();
                        pcVar2 = (code *)swi(3);
                        (*pcVar2)();
                        return;
                      }
                    }
                    func_0x0001415530d0(ppppuVar13,uVar11);
                  }
                }
                break;
              }
              iVar8 = iVar12 + -1;
              if (*(int *)(lVar21 + 0xe0) < param_3) {
                uVar17 = (ulonglong)(iVar12 + 1);
                iVar8 = iVar20;
              }
              iVar20 = iVar8;
            } while ((int)uVar17 <= iVar20);
          }
          lVar21 = FUN_1414c6fe0(&DAT_1423f3970,param_2,param_3);
          if (lVar21 == 0) {
            puVar16 = (undefined8 *)&UNK_1417a9888;
            uVar19 = 0x10;
          }
          else {
            if (*(longlong *)(lVar21 + 0x530) != 0) {
              plVar15 = (longlong *)(lVar21 + 0x520);
              if (0xf < *(ulonglong *)(lVar21 + 0x538)) {
                plVar15 = (longlong *)*plVar15;
              }
              FUN_140071040(&pppuStack_c8,plVar15,*(undefined8 *)(lVar21 + 0x530));
              FUN_140071040(&pppuStack_c8,&UNK_1416039f0,1);
            }
            puVar16 = (undefined8 *)(lVar21 + 0xd8);
            uVar19 = *(undefined8 *)(lVar21 + 0xe8);
            if (0xf < *(ulonglong *)(lVar21 + 0xf0)) {
              puVar16 = (undefined8 *)*puVar16;
            }
          }
          FUN_140071040(&pppuStack_c8,puVar16,uVar19);
          uVar19 = 6;
          puVar16 = (undefined8 *)&UNK_141655e9c;
          goto LAB_1413e26fd;
        }
        if (param_4 == 7) {
          uStack_b8 = 0;
          pppuStack_c8 = (undefined8 ****)0x0;
          if (((((ushort)(param_2 - 0xdbU) < 200) &&
               (lVar21 = _DAT_14251c1a0 - _DAT_14251c198 >> 3, lVar21 != 0)) && (param_3 != -1)) &&
             (iVar20 = (int)lVar21 + -1, uVar17 = uVar18, -1 < iVar20)) {
            do {
              iVar12 = iVar20 + (int)uVar17 >> 1;
              lVar21 = *(longlong *)(_DAT_14251c198 + (longlong)iVar12 * 8);
              if (*(int *)(lVar21 + 0xe0) == param_3) {
                if ((lVar21 != 0) && (*(char *)(lVar21 + 0xaa) != '\0')) {
                  uStack_a0 = 0;
                  uStack_98 = 0;
                  uStack_90 = 0xf;
                  pppuStack_a8 = (undefined8 ****)0x0;
                  if (((*(longlong *)(lVar21 + 0x130) == 0) ||
                      ((lVar10 = *(longlong *)(*(longlong *)(lVar21 + 0x130) + 0x58), lVar10 == 0 ||
                       (*(int *)(lVar10 + 0x30) == -1)))) ||
                     (lVar10 = FUN_140073ba0(0x14250a168), lVar10 == 0)) {
                    lVar21 = lVar21 + 0x38;
                  }
                  else {
                    lVar21 = FUN_140c521e0(lVar10);
                  }
                  uVar17 = uVar18;
                  if ((lVar21 != 0) && (*(char *)(lVar21 + 0x72) != '\0')) {
                    FUN_140aae180(lVar21,&pppuStack_a8,1,0);
                    uVar11 = uStack_90;
                    uVar17 = uStack_98;
                  }
                  ppppuVar13 = &pppuStack_a8;
                  if (0xf < uVar11) {
                    ppppuVar13 = (undefined8 ****)pppuStack_a8;
                  }
                  FUN_140071040(&pppuStack_c8,ppppuVar13,uVar17);
                  FUN_140071040(&pppuStack_c8,&UNK_141608da4,3);
                  if (0xf < uStack_90) {
                    uVar11 = uStack_90 + 1;
                    ppppuVar13 = (undefined8 ****)pppuStack_a8;
                    if (0xfff < uVar11) {
                      uVar11 = uStack_90 + 0x28;
                      ppppuVar13 = (undefined8 ****)pppuStack_a8[-1];
                      if (0x1f < (ulonglong)((longlong)pppuStack_a8 + (-8 - (longlong)ppppuVar13)))
                      {
                        _invalid_parameter_noinfo_noreturn();
                        pcVar2 = (code *)swi(3);
                        (*pcVar2)();
                        return;
                      }
                    }
                    func_0x0001415530d0(ppppuVar13,uVar11);
                  }
                }
                break;
              }
              iVar8 = iVar12 + -1;
              if (*(int *)(lVar21 + 0xe0) < param_3) {
                uVar17 = (ulonglong)(iVar12 + 1);
                iVar8 = iVar20;
              }
              iVar20 = iVar8;
            } while ((int)uVar17 <= iVar20);
          }
          lVar21 = FUN_1414c6fe0(&DAT_1423f3970,param_2,param_3);
          if (lVar21 == 0) goto LAB_1413e26f0;
          if (*(longlong *)(lVar21 + 0x530) != 0) {
            plVar15 = (longlong *)(lVar21 + 0x520);
            if (0xf < *(ulonglong *)(lVar21 + 0x538)) {
              plVar15 = (longlong *)*plVar15;
            }
            FUN_140071040(&pppuStack_c8,plVar15,*(undefined8 *)(lVar21 + 0x530));
            FUN_140071040(&pppuStack_c8,&UNK_1416039f0,1);
          }
          puVar16 = (undefined8 *)(lVar21 + 0x118);
          goto LAB_1413e22d2;
        }
      }
      ppppuVar13 = &pppuStack_c8;
      if (0xf < uStack_b0) {
        ppppuVar13 = (undefined8 ****)pppuStack_c8;
      }
      FUN_140071040(auStack_88,ppppuVar13,uStack_b8);
      if (0xf < uStack_b0) {
        uVar11 = uStack_b0 + 1;
        ppppuVar13 = (undefined8 ****)pppuStack_c8;
        if (0xfff < uVar11) {
          uVar11 = uStack_b0 + 0x28;
          ppppuVar13 = (undefined8 ****)pppuStack_c8[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_c8 + (-8 - (longlong)ppppuVar13))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x0001415530d0(ppppuVar13,uVar11);
      }
    }
    else {
      FUN_140071040(auStack_88,&UNK_1416039f0,1);
      if ((_DAT_1418be238 != 1) ||
         (puVar16 = (undefined8 *)(param_8 + 0xf8), param_1 != _DAT_142407590)) {
        puVar16 = (undefined8 *)(param_8 + 0x118);
      }
      puVar1 = puVar16 + 2;
      if (0xf < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      FUN_140071040(auStack_88,puVar16,*puVar1);
    }
    FUN_140071040(auStack_88,&DAT_1416096b8,1);
    uStack_10c = 0;
    uStack_108 = 0x8ad08ad0;
    uStack_104 = 0x8ad0;
    uStack_100 = 0;
    uStack_f0 = 0;
    uStack_e8 = 0xffffffffffffffff;
    uStack_e0 = 0xffffffff;
    uStack_dc = 0;
    uStack_d8 = 0xffffffff;
    uStack_118 = 0x40086;
    uStack_114 = 1;
    uStack_fc = 2000;
    uStack_112 = *(undefined2 *)(param_1 + 0xa8);
    uStack_110 = *(undefined2 *)(param_1 + 0xaa);
    uStack_10e = *(undefined2 *)(param_1 + 0xac);
    lStack_f8 = param_1;
    FUN_1400e5250(0x142505cd0,auStack_88,&uStack_118);
    if (0xf < auStack_88[3]) {
      uVar17 = auStack_88[3] + 1;
      uVar11 = auStack_88[0];
      if (0xfff < uVar17) {
        uVar17 = auStack_88[3] + 0x28;
        uVar11 = *(ulonglong *)(auStack_88[0] - 8);
        if (0x1f < (auStack_88[0] - uVar11) - 8) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x0001415530d0(uVar11,uVar17);
    }
    auStack_88[2] = 0;
    auStack_88[3] = 0xf;
    auStack_88[0] = auStack_88[0] & 0xffffffffffffff00;
    if (0xf < uStack_50) {
      uVar11 = uStack_50 + 1;
      if ((0xfff < uVar11) &&
         (uVar11 = uStack_50 + 0x28,
         0x1f < (ulonglong)((longlong)pppuStack_68 + (-8 - (longlong)pppuStack_68[-1])))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      func_0x0001415530d0(0,uVar11);
    }
  }
  uVar7 = _DAT_141bd5a8e;
  uVar6 = _DAT_141bd5a8c;
  bVar5 = false;
  bVar4 = false;
  uVar11 = func_0x000140069640(&DAT_1423f3970,_DAT_141bd5a8c,_DAT_141bd5a8e,_DAT_141bd5a90);
  if ((((uVar11 & 8) != 0) ||
      (uVar11 = func_0x000140069640(&DAT_1423f3970,uVar6,uVar7), (uVar11 & 0x10) != 0)) &&
     (_DAT_142407550 - _DAT_142407548 >> 3 != 0)) {
    lVar21 = _DAT_142407548;
    uVar11 = uVar18;
    do {
      lVar10 = *(longlong *)(lVar21 + uVar18);
      if ((((*(uint *)(lVar10 + 0x110) & 0x2010002) == 0) &&
          (cVar9 = FUN_1413611d0(lVar10), cVar9 != '\x02')) &&
         ((cVar9 = FUN_14014f0c0(lVar10,_DAT_141bd5a8c,_DAT_141bd5a8e,_DAT_141bd5a90),
          lVar21 = _DAT_142407548, cVar9 != '\0' &&
          (cVar9 = alert_producer_137d9f0(*(undefined8 *)(_DAT_142407548 + uVar18),10,2),
          lVar21 = _DAT_142407548, bVar4 = bVar5, cVar9 != '\0')))) {
        bVar5 = true;
        bVar4 = true;
      }
      uVar22 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar22;
      uVar18 = uVar18 + 8;
    } while ((ulonglong)(longlong)(int)uVar22 < (ulonglong)(_DAT_142407550 - lVar21 >> 3));
    param_2 = sStack_128;
    if (bVar4) goto LAB_1413e2a7c;
  }
  if (sStack_126 == 5) {
    uStack_138 = 100;
    uStack_140 = param_7;
    uStack_148 = param_6;
    FUN_14147cc90(&DAT_1423f3970,param_2,param_3,param_5);
  }
  else if (sStack_126 == 6) {
    uStack_138 = 100;
    uStack_140 = param_7;
    uStack_148 = param_6;
    FUN_14147cf00(&DAT_1423f3970,param_2,param_3,param_5);
  }
  else if (sStack_126 == 7) {
    uStack_138 = 100;
    uStack_140 = param_7;
    uStack_148 = param_6;
    FUN_1414cc070(&DAT_1423f3970,param_2,param_3,param_5);
  }
LAB_1413e2a7c:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_168);
  return;
}

