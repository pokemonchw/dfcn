/* Actual Ghidra output from Dwarf Fortress.exe.
 * SHA-256: 3436f0553d6fa17b25716f8b1f034b52e3d9dc30be7f3ddac67cd0ff731d7b16
 * Static VA range: 0x140c7e920..0x140c7f273 (end exclusive).
 * Function names are analyst labels, not original symbols.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong item_value(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;
  int iStackX_8;
  int iStackX_10;
  
  iVar9 = base_value();
  if ((param_3 != 0) && (*(int *)(*(longlong *)(param_3 + 8) + 0x35d0) != 0x100)) {
    uVar4 = (**(code **)*param_1)(param_1);
    switch(uVar4) {
    case 0x18:
      iVar15 = FUN_141379760(param_1,*(undefined2 *)(param_3 + 0x98));
      if (iVar15 == 0) goto code_r0x000140c7e9c4;
      break;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x3c:
      iVar15 = FUN_141379760(param_1,*(undefined2 *)(param_3 + 0x98));
      if ((iVar15 == 0) && (cVar3 = (**(code **)(*param_1 + 0x5a0))(param_1), '\0' < cVar3))
      goto code_r0x000140c7e9c4;
      break;
    case 0x27:
    case 0x3d:
    case 0x3e:
code_r0x000140c7e9c4:
      iVar9 = iVar9 * *(int *)(*(longlong *)(param_3 + 8) + 0x35d0) >> 8;
    }
  }
  sVar5 = (**(code **)(*param_1 + 0x508))(param_1);
  iVar15 = (int)sVar5;
  iStackX_8 = iVar9;
  if (0 < iVar15) {
    iVar10 = iVar9 * 2 + 0x1e;
    iStackX_8 = iVar10;
    if (iVar15 != 5) {
      if (iVar15 == 4) {
        iStackX_8 = (iVar10 + iVar9) / 2;
      }
      else if (iVar15 == 3) {
        iStackX_8 = (iVar10 + iVar9 * 2) / 3;
      }
      else {
        if (iVar15 == 2) {
          iVar10 = iVar10 + iVar9 * 4;
          iVar10 = iVar10 / 5 + (iVar10 >> 0x1f);
        }
        else {
          iStackX_8 = iVar9;
          if (iVar15 != 1) goto LAB_140c7ea71;
          iVar10 = iVar10 + iVar9 * 9;
          iVar10 = iVar10 / 10 + (iVar10 >> 0x1f);
        }
        iStackX_8 = iVar10 - (iVar10 >> 0x1f);
      }
    }
LAB_140c7ea71:
    if (iStackX_8 < iVar9 + iVar15) {
      iStackX_8 = iVar9 + iVar15;
    }
  }
  lVar17 = *param_1;
  iVar9 = (**(code **)(lVar17 + 0x6a8))(param_1,param_2);
  iVar15 = (**(code **)(lVar17 + 0x600))(param_1,param_2);
  iVar9 = iVar9 + iVar15;
  sVar5 = (**(code **)*param_1)(param_1);
  if (sVar5 == 0x27) {
    iVar9 = iVar9 / 0x1e;
  }
  iStackX_8 = iStackX_8 + iVar9;
  sVar5 = (**(code **)(*param_1 + 0x1d8))(param_1);
  if (sVar5 == 1) {
    iStackX_8 = iStackX_8 * 3;
  }
  else {
    if (sVar5 == 2) {
      iStackX_8 = iStackX_8 >> 1;
      goto LAB_140c7eaf7;
    }
    if (sVar5 != 3) goto LAB_140c7eaf7;
  }
  iStackX_8 = iStackX_8 >> 2;
LAB_140c7eaf7:
  plVar12 = (longlong *)(**(code **)(*param_1 + 0x5e0))(param_1);
  if (plVar12 != (longlong *)0x0) {
    iStackX_8 = iStackX_8 + (int)(plVar12[1] - *plVar12 >> 3) * 500;
  }
  if ((*(uint *)(param_1 + 2) & 0x8000000) != 0) {
    iStackX_8 = iStackX_8 * 10;
  }
  lVar17 = 0;
  if (param_2 != 0) {
    lVar13 = *(longlong *)(param_2 + 0x20f8);
    iVar9 = 0x80;
    if ((lVar13 != 0) &&
       (iStackX_10 = 0, *(longlong *)(lVar13 + 0x10) - *(longlong *)(lVar13 + 8) >> 2 != 0)) {
      do {
        sVar5 = (**(code **)(*param_1 + 0x10))(param_1);
        uVar11 = (**(code **)(*param_1 + 0x18))(param_1);
        uVar4 = (**(code **)*param_1)(param_1);
        cVar3 = supplier_140ae41c0(uVar4);
        lVar13 = *(longlong *)**(undefined8 **)(param_2 + 0x20f8);
        sVar6 = (**(code **)*param_1)(param_1);
        if (*(short *)(lVar13 + lVar17 * 2) == sVar6) {
          plVar12 = (longlong *)**(undefined8 **)(param_2 + 0x20f8);
LAB_140c7ebfe:
          lVar13 = plVar12[3];
          sVar6 = (**(code **)(*param_1 + 8))(param_1);
          if ((*(short *)(lVar13 + lVar17 * 2) == sVar6) ||
             (*(short *)(*(longlong *)(**(longlong **)(param_2 + 0x20f8) + 0x18) + lVar17 * 2) == -1
             )) {
            lVar13 = *(longlong *)(**(longlong **)(param_2 + 0x20f8) + 0x30);
            sVar6 = (**(code **)(*param_1 + 0x10))(param_1);
            if ((*(short *)(lVar13 + lVar17 * 2) == sVar6) ||
               (*(short *)(*(longlong *)(**(longlong **)(param_2 + 0x20f8) + 0x30) + lVar17 * 2) ==
                -1)) {
              lVar13 = *(longlong *)(**(longlong **)(param_2 + 0x20f8) + 0x48);
              iVar15 = (**(code **)(*param_1 + 0x18))(param_1);
              if ((*(short *)(lVar13 + lVar17 * 2) == iVar15) ||
                 (*(short *)(*(longlong *)(**(longlong **)(param_2 + 0x20f8) + 0x48) + lVar17 * 2)
                  == -1)) {
                uVar16 = *(uint *)(*(longlong *)(**(longlong **)(param_2 + 0x20f8) + 0x60) +
                                  lVar17 * 4);
                if ((((uVar16 & 1) == 0) || ((cVar3 != '\0' && ((ushort)(sVar5 - 0x1a3U) < 200))))
                   && (((uVar16 & 2) == 0 ||
                       ((cVar3 != '\0' && (sVar6 = (**(code **)*param_1)(param_1), sVar6 == 5))))))
                {
                  if ((uVar16 & 4) == 0) {
LAB_140c7ed32:
                    if ((uVar16 & 8) == 0) {
LAB_140c7ed7f:
                      if ((uVar16 & 0x10) == 0) {
LAB_140c7edcc:
                        if ((uVar16 & 0x20) == 0) {
LAB_140c7ee18:
                          if ((uVar16 & 0x40) == 0) {
LAB_140c7ee65:
                            if ((char)uVar16 < '\0') {
                              if ((cVar3 != '\0') &&
                                 (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11), lVar13 != 0)) {
                                if ((*(int *)(lVar13 + 0x298) < 3) ||
                                   (-1 < *(char *)(*(longlong *)(lVar13 + 0x290) + 2))) {
                                  bVar2 = false;
                                }
                                else {
                                  bVar2 = true;
                                }
                                if (bVar2) goto LAB_140c7eeb1;
                              }
                            }
                            else {
LAB_140c7eeb1:
                              if ((uVar16 >> 8 & 1) == 0) {
LAB_140c7eeff:
                                if ((uVar16 >> 9 & 1) == 0) {
LAB_140c7ef4d:
                                  if ((uVar16 >> 10 & 1) == 0) {
LAB_140c7ef9b:
                                    if ((uVar16 >> 0xb & 1) == 0) {
LAB_140c7efe1:
                                      if ((uVar16 >> 0xc & 1) == 0) {
LAB_140c7f023:
                                        lVar13 = *(longlong *)(*(longlong *)(param_2 + 0x20f8) + 8);
                                        if (iVar9 < *(int *)(lVar13 + lVar17 * 4)) {
                                          iVar9 = *(int *)(lVar13 + lVar17 * 4);
                                        }
                                      }
                                      else if ((cVar3 != '\0') &&
                                              (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11),
                                              lVar13 != 0)) {
                                        if ((*(int *)(lVar13 + 0x298) < 8) ||
                                           ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 7) & 0x40) ==
                                            0)) {
                                          bVar2 = false;
                                        }
                                        else {
                                          bVar2 = true;
                                        }
                                        if (bVar2) goto LAB_140c7f023;
                                      }
                                    }
                                    else if ((cVar3 != '\0') &&
                                            (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11),
                                            lVar13 != 0)) {
                                      if ((*(int *)(lVar13 + 0x298) < 4) ||
                                         ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 3) & 8) == 0))
                                      {
                                        bVar2 = false;
                                      }
                                      else {
                                        bVar2 = true;
                                      }
                                      if (bVar2) goto LAB_140c7efe1;
                                    }
                                  }
                                  else if ((cVar3 != '\0') &&
                                          (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11),
                                          lVar13 != 0)) {
                                    if ((*(int *)(lVar13 + 0x298) < 4) ||
                                       ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 3) & 4) == 0)) {
                                      bVar2 = false;
                                    }
                                    else {
                                      bVar2 = true;
                                    }
                                    if (bVar2) goto LAB_140c7ef9b;
                                  }
                                }
                                else if ((cVar3 != '\0') &&
                                        (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11),
                                        lVar13 != 0)) {
                                  if ((*(int *)(lVar13 + 0x298) < 4) ||
                                     ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 3) & 2) == 0)) {
                                    bVar2 = false;
                                  }
                                  else {
                                    bVar2 = true;
                                  }
                                  if (bVar2) goto LAB_140c7ef4d;
                                }
                              }
                              else if ((cVar3 != '\0') &&
                                      (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11), lVar13 != 0
                                      )) {
                                if ((*(int *)(lVar13 + 0x298) < 4) ||
                                   (-1 < *(char *)(*(longlong *)(lVar13 + 0x290) + 3))) {
                                  bVar2 = false;
                                }
                                else {
                                  bVar2 = true;
                                }
                                if (bVar2) goto LAB_140c7eeff;
                              }
                            }
                          }
                          else if ((cVar3 != '\0') &&
                                  (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11), lVar13 != 0)) {
                            if ((*(int *)(lVar13 + 0x298) < 4) ||
                               ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 3) & 0x10) == 0)) {
                              bVar2 = false;
                            }
                            else {
                              bVar2 = true;
                            }
                            if (bVar2) goto LAB_140c7ee65;
                          }
                        }
                        else if ((cVar3 != '\0') &&
                                (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11), lVar13 != 0)) {
                          if ((*(int *)(lVar13 + 0x298) < 1) ||
                             ((**(byte **)(lVar13 + 0x290) & 1) == 0)) {
                            bVar2 = false;
                          }
                          else {
                            bVar2 = true;
                          }
                          if (bVar2) goto LAB_140c7ee18;
                        }
                      }
                      else if ((cVar3 != '\0') &&
                              (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11), lVar13 != 0)) {
                        if ((*(int *)(lVar13 + 0x298) < 4) ||
                           ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 3) & 0x20) == 0)) {
                          bVar2 = false;
                        }
                        else {
                          bVar2 = true;
                        }
                        if (bVar2) goto LAB_140c7edcc;
                      }
                    }
                    else if ((cVar3 != '\0') &&
                            (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11), lVar13 != 0)) {
                      if ((*(int *)(lVar13 + 0x298) < 4) ||
                         ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 3) & 0x40) == 0)) {
                        bVar2 = false;
                      }
                      else {
                        bVar2 = true;
                      }
                      if (bVar2) goto LAB_140c7ed7f;
                    }
                  }
                  else if ((cVar3 != '\0') &&
                          (lVar13 = FUN_1414c6fe0(0x1423f3970,sVar5,uVar11), lVar13 != 0)) {
                    if ((*(int *)(lVar13 + 0x298) < 4) ||
                       ((*(byte *)(*(longlong *)(lVar13 + 0x290) + 3) & 1) == 0)) {
                      bVar2 = false;
                    }
                    else {
                      bVar2 = true;
                    }
                    if (bVar2) goto LAB_140c7ed32;
                  }
                }
              }
            }
          }
        }
        else {
          plVar12 = (longlong *)**(undefined8 **)(param_2 + 0x20f8);
          if (*(short *)(*plVar12 + lVar17 * 2) == -1) goto LAB_140c7ebfe;
        }
        lVar17 = lVar17 + 1;
        iStackX_10 = iStackX_10 + 1;
      } while ((ulonglong)(longlong)iStackX_10 <
               (ulonglong)
               (*(longlong *)(*(longlong *)(param_2 + 0x20f8) + 0x10) -
                *(longlong *)(*(longlong *)(param_2 + 0x20f8) + 8) >> 2));
    }
    lVar17 = *(longlong *)(param_2 + 0x20f0);
    if ((((lVar17 != 0) && ((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0)) &&
        (*(int *)(param_2 + 0xc) != -1)) &&
       (lVar13 = FUN_1400bb6d0(*(int *)(param_2 + 0xc),&DAT_1423f3c78), lVar13 != 0)) {
      uVar11 = (**(code **)(*param_1 + 0x18))(param_1);
      uVar4 = (**(code **)(*param_1 + 0x10))(param_1);
      uVar7 = (**(code **)(*param_1 + 8))(param_1);
      uVar8 = (**(code **)*param_1)(param_1);
      iVar15 = FUN_140938480(lVar13,uVar8,uVar7,uVar4,uVar11,lVar17);
      if (iVar9 < iVar15) {
        iVar9 = iVar15;
      }
    }
    if ((iVar9 != 0x80) && (iStackX_8 = iStackX_8 * iVar9 >> 7, iStackX_8 < 0)) {
      iStackX_8 = 1;
    }
  }
  sVar6 = 0;
  iVar9 = (**(code **)(*param_1 + 0x478))(param_1);
  uVar16 = iStackX_8 * iVar9;
  sVar5 = (**(code **)*param_1)(param_1);
  if (((sVar5 == 0x4a) && (0 < (int)uVar16)) && (uVar16 = (int)(uVar16 * 10) / 500, (int)uVar16 < 1)
     ) {
    uVar16 = 1;
  }
  sVar5 = (**(code **)*param_1)(param_1);
  if (((sVar5 == 0x33) || (sVar5 = (**(code **)*param_1)(param_1), sVar5 == 0x34)) &&
     (0 < (int)uVar16)) {
    iVar9 = (**(code **)(*param_1 + 0x18))(param_1);
    if (-1 < iVar9) {
      sVar6 = (**(code **)(*param_1 + 0x18))(param_1);
    }
    sVar5 = (**(code **)(*param_1 + 0x10))(param_1);
    if (((-1 < sVar5) &&
        ((ulonglong)(longlong)sVar5 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) &&
       (-1 < sVar6)) {
      lVar17 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar5 * 8);
      lVar13 = *(longlong *)(lVar17 + 0x178);
      if (((ulonglong)(longlong)sVar6 < (ulonglong)(*(longlong *)(lVar17 + 0x180) - lVar13 >> 3)) &&
         (iVar9 = *(int *)(*(longlong *)(lVar13 + (longlong)sVar6 * 8) + 0x500), 1 < iVar9)) {
        uVar1 = (longlong)(int)uVar16 / (longlong)iVar9;
        uVar14 = uVar1 & 0xffffffff;
        if ((int)uVar1 < 1) {
          uVar14 = 1;
        }
        return uVar14;
      }
    }
  }
  return (ulonglong)uVar16;
}

