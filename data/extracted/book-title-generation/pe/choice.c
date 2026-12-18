/* Actual Ghidra decompilation; Steam	choice	0x140be7130	0x140be7886	0x140be7886 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140be7130(longlong param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  short sVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_d8 [32];
  int aiStack_b8 [28];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418c4040 ^ (ulonglong)auStack_d8;
  *param_2 = 10;
  *param_3 = -1;
  if (*(longlong *)(param_1 + 0x130) == 0) goto LAB_140be76ba;
  FUN_140bdb6c0();
  lVar8 = *(longlong *)(param_1 + 0x130);
  lVar7 = *(longlong *)(lVar8 + 0x18);
  lVar3 = *(longlong *)(lVar7 + 0x158);
  sVar9 = *(short *)(lVar7 + 0xd6);
  sVar15 = sVar9;
  if (lVar3 == 0) {
LAB_140be71dc:
    sVar16 = *(short *)(lVar7 + 0xd2);
    aiStack_b8[0] = 1;
    aiStack_b8[1] = 10;
    sVar5 = sVar16;
    if (lVar3 != 0) goto LAB_140be7200;
LAB_140be720c:
    uVar13 = 2;
    if (0x3c < sVar5) {
LAB_140be7212:
      aiStack_b8[2] = 0;
      uVar13 = 4;
      aiStack_b8[3] = 2;
    }
  }
  else {
    sVar15 = sVar9 + *(short *)(lVar3 + 0x56);
    if (sVar15 < 0) {
      sVar15 = 0;
    }
    else {
      if (sVar15 < 0x65) goto LAB_140be71dc;
      sVar15 = 100;
    }
    sVar16 = *(short *)(lVar7 + 0xd2);
    aiStack_b8[0] = 1;
    aiStack_b8[1] = 10;
LAB_140be7200:
    uVar13 = 2;
    sVar5 = sVar16 + *(short *)(lVar3 + 0x52);
    if (-1 < sVar5) {
      if (sVar5 < 0x65) goto LAB_140be720c;
      goto LAB_140be7212;
    }
  }
  aiStack_b8[1] = 10;
  aiStack_b8[0] = 1;
  uVar14 = uVar13;
  if (lVar3 == 0) {
LAB_140be7236:
    if (0x3c < sVar9) {
LAB_140be723c:
      uVar14 = (ulonglong)((int)uVar13 + 1);
      aiStack_b8[uVar13] = 9;
    }
  }
  else {
    sVar9 = sVar9 + *(short *)(lVar3 + 0x56);
    if (-1 < sVar9) {
      if (sVar9 < 0x65) goto LAB_140be7236;
      goto LAB_140be723c;
    }
  }
  uVar11 = (uint)uVar14;
  lVar8 = *(longlong *)(lVar8 + 0x40);
  pbVar4 = *(byte **)(lVar8 + 0x140);
  if (pbVar4 != (byte *)0x0) {
    sVar9 = *(short *)(lVar7 + 0xe0);
    uVar13 = uVar14;
    if (lVar3 == 0) {
LAB_140be7275:
      if (0x3c < sVar9) {
LAB_140be727b:
        if ((0x3c < sVar15) && ((*pbVar4 & 0x20) != 0)) {
          uVar13 = (ulonglong)(uVar11 + 1);
          aiStack_b8[uVar14] = 0xb;
        }
      }
    }
    else {
      sVar9 = sVar9 + *(short *)(lVar3 + 0x60);
      if (-1 < sVar9) {
        if (sVar9 < 0x65) goto LAB_140be7275;
        goto LAB_140be727b;
      }
    }
    sVar9 = sVar16;
    uVar14 = uVar13;
    if (lVar3 == 0) {
LAB_140be72a8:
      if (0x3c < sVar9) {
LAB_140be72ae:
        if ((pbVar4[4] & 0x10) != 0) {
          uVar14 = (ulonglong)((int)uVar13 + 1);
          aiStack_b8[uVar13] = 0x16;
        }
      }
    }
    else {
      sVar9 = sVar16 + *(short *)(lVar3 + 0x52);
      if (-1 < sVar9) {
        if (sVar9 < 0x65) goto LAB_140be72a8;
        goto LAB_140be72ae;
      }
    }
    uVar12 = *(uint *)(pbVar4 + 0x10);
    uVar13 = uVar14;
    if ((uVar12 >> 8 & 1) != 0) {
      uVar13 = (ulonglong)((int)uVar14 + 1);
      aiStack_b8[uVar14] = 5;
    }
    uVar14 = uVar13;
    if ((uVar12 >> 9 & 1) != 0) {
      uVar14 = (ulonglong)((int)uVar13 + 1);
      aiStack_b8[uVar13] = 0xe;
    }
    uVar11 = (uint)uVar14;
    if ((uVar12 >> 0xb & 1) != 0) {
      uVar11 = uVar11 + 1;
      aiStack_b8[uVar14] = 6;
    }
    sVar9 = sVar16;
    if (lVar3 == 0) {
LAB_140be7310:
      if (0x3c < sVar9) {
LAB_140be7316:
        if ((uVar12 >> 10 & 1) != 0) {
          lVar6 = (longlong)(int)uVar11;
          uVar11 = uVar11 + 1;
          aiStack_b8[lVar6] = 0xf;
        }
        if ((uVar12 >> 0xc & 1) != 0) {
          lVar6 = (longlong)(int)uVar11;
          uVar11 = uVar11 + 1;
          aiStack_b8[lVar6] = 0x10;
        }
        if ((uVar12 >> 0xd & 1) != 0) {
          lVar6 = (longlong)(int)uVar11;
          uVar11 = uVar11 + 1;
          aiStack_b8[lVar6] = 0x11;
        }
      }
    }
    else {
      sVar9 = sVar16 + *(short *)(lVar3 + 0x52);
      if (-1 < sVar9) {
        if (sVar9 < 0x65) goto LAB_140be7310;
        goto LAB_140be7316;
      }
    }
    if ((uVar12 >> 0xe & 1) != 0) {
      lVar6 = (longlong)(int)uVar11;
      uVar11 = uVar11 + 1;
      aiStack_b8[lVar6] = 0x12;
    }
    if ((uVar12 >> 0xf & 1) != 0) {
      lVar6 = (longlong)(int)uVar11;
      uVar11 = uVar11 + 1;
      aiStack_b8[lVar6] = 0x13;
    }
    sVar9 = *(short *)(lVar7 + 0xde);
    if (lVar3 == 0) {
LAB_140be738e:
      if (0x3c < sVar9) {
LAB_140be7394:
        if ((uVar12 >> 0x11 & 1) != 0) {
          lVar6 = (longlong)(int)uVar11;
          uVar11 = uVar11 + 1;
          aiStack_b8[lVar6] = 0x14;
        }
      }
    }
    else {
      sVar9 = sVar9 + *(short *)(lVar3 + 0x5e);
      if (-1 < sVar9) {
        if (sVar9 < 0x65) goto LAB_140be738e;
        goto LAB_140be7394;
      }
    }
    if ((uVar12 >> 0x13 & 1) != 0) {
      lVar6 = (longlong)(int)uVar11;
      uVar11 = uVar11 + 1;
      aiStack_b8[lVar6] = 0x15;
    }
    sVar9 = sVar16;
    if (lVar3 == 0) {
LAB_140be73cf:
      if (0x3c < sVar9) {
LAB_140be73d5:
        uVar12 = *(uint *)(pbVar4 + 0x14);
        if ((uVar12 >> 0xb & 1) != 0) {
          lVar6 = (longlong)(int)uVar11;
          uVar11 = uVar11 + 1;
          aiStack_b8[lVar6] = 0x17;
        }
        if ((uVar12 & 0x3000) == 0x3000) {
          lVar6 = (longlong)(int)uVar11;
          uVar11 = uVar11 + 1;
          aiStack_b8[lVar6] = 0x18;
        }
      }
    }
    else {
      sVar9 = sVar16 + *(short *)(lVar3 + 0x52);
      if (-1 < sVar9) {
        if (sVar9 < 0x65) goto LAB_140be73cf;
        goto LAB_140be73d5;
      }
    }
    if (lVar3 == 0) {
LAB_140be741a:
      if (0x3c < sVar16) {
LAB_140be7421:
        if ((*(uint *)(pbVar4 + 0x20) & 0x4000) != 0) {
          lVar6 = (longlong)(int)uVar11;
          uVar11 = uVar11 + 1;
          aiStack_b8[lVar6] = 0x19;
        }
      }
    }
    else {
      sVar16 = sVar16 + *(short *)(lVar3 + 0x52);
      if (-1 < sVar16) {
        if (sVar16 < 0x65) goto LAB_140be741a;
        goto LAB_140be7421;
      }
    }
  }
  sVar9 = *(short *)(lVar7 + 0xe2);
  if (lVar3 == 0) {
LAB_140be7455:
    if (0x3c < sVar9) {
LAB_140be745f:
      aiStack_b8[(int)uVar11] = 3;
      uVar12 = uVar11 + 2;
      aiStack_b8[(int)(uVar11 + 1)] = 4;
      if (*(longlong *)(lVar8 + 0x100) - *(longlong *)(lVar8 + 0xf8) >> 2 != 0) {
        lVar7 = (longlong)(int)uVar12;
        uVar12 = uVar11 + 3;
        aiStack_b8[lVar7] = 7;
      }
      if (*(longlong *)(lVar8 + 0x118) - *(longlong *)(lVar8 + 0x110) >> 2 != 0) {
        lVar7 = (longlong)(int)uVar12;
        uVar12 = uVar12 + 1;
        aiStack_b8[lVar7] = 0xc;
      }
      uVar11 = uVar12;
      if (*(longlong *)(lVar8 + 0x130) - *(longlong *)(lVar8 + 0x128) >> 2 != 0) {
        uVar11 = uVar12 + 1;
        aiStack_b8[(int)uVar12] = 0xd;
      }
      if (0x3c < sVar15) {
        lVar8 = (longlong)(int)uVar11;
        uVar11 = uVar11 + 1;
        aiStack_b8[lVar8] = 8;
      }
    }
  }
  else {
    sVar9 = sVar9 + *(short *)(lVar3 + 0x62);
    if (-1 < sVar9) {
      if (sVar9 < 0x65) goto LAB_140be7455;
      goto LAB_140be745f;
    }
  }
  if (uVar11 != 0) {
    iVar18 = 0;
    do {
      if (uVar11 < 2) {
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_140ed1c30();
        uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff)
                 / ((int)(0x7fffffff / (ulonglong)uVar11) + 1U);
      }
      iVar2 = aiStack_b8[(int)uVar12];
      *param_2 = iVar2;
      if (iVar2 == 7) {
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x130) + 0x40);
        uVar13 = *(longlong *)(lVar8 + 0x100) - *(longlong *)(lVar8 + 0xf8) >> 2;
        if ((uint)uVar13 < 2) {
          uVar12 = 0;
        }
        else {
          uVar12 = FUN_140ed1c30();
          uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff
                   ) / ((int)(0x7fffffff / (uVar13 & 0xffffffff)) + 1U);
        }
        *param_3 = *(int *)(*(longlong *)(lVar8 + 0xf8) + (longlong)(int)uVar12 * 4);
        lVar8 = FUN_140073b30(0x142510d28);
        if (lVar8 == 0) goto LAB_140be7675;
        bVar1 = *(byte *)(lVar8 + 0x8c);
joined_r0x000140be766f:
        if ((bVar1 & 2) == 0) goto LAB_140be7675;
LAB_140be7875:
        if (*param_2 != -1) goto LAB_140be76ba;
      }
      else {
        if (iVar2 == 0xc) {
          lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x130) + 0x40);
          uVar13 = *(longlong *)(lVar8 + 0x118) - *(longlong *)(lVar8 + 0x110) >> 2;
          if ((uint)uVar13 < 2) {
            uVar12 = 0;
          }
          else {
            uVar12 = FUN_140ed1c30();
            uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (uVar13 & 0xffffffff)) + 1U);
          }
          iVar2 = *(int *)(*(longlong *)(lVar8 + 0x110) + (longlong)(int)uVar12 * 4);
          *param_3 = iVar2;
          uVar13 = _DAT_142510d60 - _DAT_142510d58 >> 3;
          uVar12 = (uint)uVar13;
          if (uVar12 != 0) {
            iVar17 = 0;
            while (0x40 < (int)uVar12) {
              uVar12 = (uint)(uVar13 >> 1) & 0x7fffffff;
              iVar10 = uVar12 + iVar17;
              if (iVar2 < **(int **)(_DAT_142510d58 + (longlong)iVar10 * 8)) {
                iVar10 = iVar17;
              }
              uVar12 = (int)uVar13 - uVar12;
              uVar13 = (ulonglong)uVar12;
              iVar17 = iVar10;
            }
            iVar10 = iVar17 + uVar12;
            if ((iVar10 != -1) && (iVar17 < iVar10)) {
              lVar8 = (longlong)iVar17;
              do {
                if (iVar2 == **(int **)(_DAT_142510d58 + lVar8 * 8)) {
                  lVar8 = *(longlong *)(_DAT_142510d58 + (longlong)iVar17 * 8);
                  if (lVar8 != 0) {
                    bVar1 = *(byte *)(lVar8 + 0x120);
                    goto joined_r0x000140be766f;
                  }
                  break;
                }
                iVar17 = iVar17 + 1;
                lVar8 = lVar8 + 1;
              } while (lVar8 < iVar10);
            }
          }
        }
        else {
          if (iVar2 != 0xd) goto LAB_140be7875;
          lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x130) + 0x40);
          uVar13 = *(longlong *)(lVar8 + 0x130) - *(longlong *)(lVar8 + 0x128) >> 2;
          if ((uint)uVar13 < 2) {
            uVar12 = 0;
          }
          else {
            uVar12 = FUN_140ed1c30();
            uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) *
                               0x7fffffff) / ((int)(0x7fffffff / (uVar13 & 0xffffffff)) + 1U);
          }
          iVar2 = *(int *)(*(longlong *)(lVar8 + 0x128) + (longlong)(int)uVar12 * 4);
          *param_3 = iVar2;
          uVar13 = _DAT_142510d90 - _DAT_142510d88 >> 3;
          uVar12 = (uint)uVar13;
          if (uVar12 != 0) {
            iVar17 = 0;
            while (0x40 < (int)uVar12) {
              uVar12 = (uint)(uVar13 >> 1) & 0x7fffffff;
              iVar10 = uVar12 + iVar17;
              if (iVar2 < **(int **)(_DAT_142510d88 + (longlong)iVar10 * 8)) {
                iVar10 = iVar17;
              }
              uVar12 = (int)uVar13 - uVar12;
              uVar13 = (ulonglong)uVar12;
              iVar17 = iVar10;
            }
            iVar10 = iVar17 + uVar12;
            if ((iVar10 != -1) && (iVar17 < iVar10)) {
              lVar8 = (longlong)iVar17;
              do {
                if (iVar2 == **(int **)(_DAT_142510d88 + lVar8 * 8)) {
                  lVar8 = *(longlong *)(_DAT_142510d88 + (longlong)iVar17 * 8);
                  if (lVar8 != 0) {
                    bVar1 = *(byte *)(lVar8 + 0x94);
                    goto joined_r0x000140be766f;
                  }
                  break;
                }
                iVar17 = iVar17 + 1;
                lVar8 = lVar8 + 1;
              } while (lVar8 < iVar10);
            }
          }
        }
LAB_140be7675:
        *param_2 = -1;
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < 10);
    *param_2 = 10;
    *param_3 = -1;
  }
LAB_140be76ba:
  FUN_1415575d0(uStack_48 ^ (ulonglong)auStack_d8);
  return;
}

