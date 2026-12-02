/* PE:6aea05a1:02734000; RVA 0x14dba60..0x14dd5f5; Ghidra 12.1.2; recovered switch targets; original warnings retained. */

/* WARNING: Switch with 1 destination removed at 0x0001414dc2b5 */
/* WARNING: Switch with 1 destination removed at 0x0001414dcc2a */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_switch_14dba60(longlong param_1,ushort param_2,ushort param_3,short param_4)

{
  uint *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  undefined2 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  longlong lVar16;
  undefined2 *puVar17;
  longlong *plVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  undefined8 *******pppppppuVar22;
  longlong lVar23;
  ulonglong uVar24;
  ushort uVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  bool bVar29;
  undefined1 auStack_188 [32];
  undefined2 **ppuStack_168;
  undefined2 **ppuStack_160;
  char cStack_158;
  char cStack_150;
  char cStack_148;
  uint uStack_144;
  undefined2 *puStack_140;
  undefined2 *puStack_138;
  uint uStack_130;
  uint uStack_12c;
  undefined2 *puStack_128;
  undefined2 *puStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  ushort uStack_112;
  ushort uStack_110;
  short sStack_10e;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 *******pppppppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_188;
  uStack_12c = CONCAT22(uStack_12c._2_2_,param_4);
  uVar27 = (uint)(short)param_3;
  uStack_144 = (uint)(short)param_2;
  uVar26 = uStack_144;
  puStack_140._0_2_ = param_2;
  if ((((((short)param_2 < 0) || (*(int *)(param_1 + 0x116bec) <= (int)uStack_144)) ||
       ((short)param_3 < 0)) || ((*(int *)(param_1 + 0x116bf0) <= (int)uVar27 || (param_4 < 0)))) ||
     (*(int *)(param_1 + 0x116bf4) <= (int)param_4)) {
    uStack_130 = (uint)(short)param_2;
    puStack_138 = (undefined2 *)CONCAT44(puStack_138._4_4_,uVar27);
    puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,uVar27);
    uStack_144 = uStack_130;
  }
  else {
    uStack_130 = uStack_144;
    if (*(longlong *)(param_1 + 0x116bb8) == 0) {
      puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,uVar27);
      puStack_138 = (undefined2 *)CONCAT44(puStack_138._4_4_,uVar27);
    }
    else {
      puVar1 = *(uint **)(*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(param_1 + 0x116bb8) + (ulonglong)(param_2 >> 4) * 8) +
                           (ulonglong)(param_3 >> 4) * 8) + (longlong)param_4 * 8);
      puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,uVar27);
      puStack_138 = (undefined2 *)CONCAT44(puStack_138._4_4_,uVar27);
      if ((puVar1 == (uint *)0x0) || ((*puVar1 & 0x300) == 0)) {
        uVar26 = (uint)param_2;
      }
      else {
        uVar26 = uStack_144 & 0xf;
        plVar2 = *(longlong **)(puVar1 + 4);
        for (plVar18 = *(longlong **)(puVar1 + 2); plVar18 < plVar2; plVar18 = plVar18 + 1) {
          sVar9 = (*(code *)**(undefined8 **)*plVar18)();
          if (sVar9 == 3) {
            lVar28 = *plVar18;
            if (((*(short *)(lVar28 + 0x10) == 1) &&
                (lVar23 = (ulonglong)(uVar27 & 0xf) + (ulonglong)uVar26 * 0x10 + lVar28,
                *(char *)(lVar23 + 0x12) != '\0')) &&
               (lVar28 = FUN_1414c6fe0(0x1423f3970,*(undefined2 *)(lVar28 + 8),
                                       *(undefined4 *)(lVar28 + 0xc)), lVar28 != 0)) {
              if ((*(int *)(lVar28 + 0x298) < 10) ||
                 ((*(byte *)(*(longlong *)(lVar28 + 0x290) + 9) & 1) == 0)) {
                bVar29 = false;
              }
              else {
                bVar29 = true;
              }
              if (bVar29) {
                *(undefined1 *)(lVar23 + 0x12) = 0;
              }
            }
          }
          else if (sVar9 == 6) {
            lVar28 = *plVar18;
            lVar23 = (ulonglong)uVar26 * 0x10 + (ulonglong)(uVar27 & 0xf);
            bVar6 = *(byte *)(lVar23 + 0x418 + lVar28);
            bVar19 = bVar6 & 7;
            if (bVar19 != 0) {
              bVar6 = bVar6 & 0xf8;
              *(byte *)(lVar23 + 0x418 + lVar28) = bVar6;
              bVar19 = bVar19 - 1;
              if (bVar19 == 0) {
                *(undefined4 *)(lVar28 + 0x18 + lVar23 * 4) = 0;
              }
              else {
                *(byte *)(lVar23 + 0x418 + lVar28) = bVar6 | bVar19;
              }
            }
          }
        }
        uVar26 = (uint)(ushort)puStack_140;
      }
    }
  }
  sVar9 = (short)uStack_12c;
  lVar28 = (longlong)(short)uStack_12c;
  uVar10 = func_0x0001400695b0(param_1,uVar26 & 0xffff,param_3,(short)uStack_12c);
  puStack_140 = (undefined2 *)CONCAT62(puStack_140._2_6_,uVar10);
  uVar27 = func_0x000140069640(param_1,uVar26 & 0xffff,param_3);
  puStack_128 = (undefined2 *)CONCAT44(puStack_128._4_4_,uVar27);
  uVar13 = func_0x00014007f270(param_1,uVar26 & 0xffff,param_3);
  uVar25 = (ushort)uVar26;
  uStack_12c = uVar13;
  if ((uVar27 & 0x20) != 0) {
    iVar20 = (int)(*(longlong *)(param_1 + 0x14178) - *(longlong *)(param_1 + 0x14170) >> 3) + -1;
    lVar23 = (longlong)iVar20;
    if (-1 < iVar20) {
      do {
        puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x14170) + lVar23 * 8);
        if ((((*(byte *)(puVar3 + 2) & 1) != 0) && (*(ushort *)(puVar3 + 1) == uVar25)) &&
           ((*(ushort *)((longlong)puVar3 + 10) == param_3 &&
            (*(short *)((longlong)puVar3 + 0xc) == sVar9)))) {
          sVar11 = (**(code **)*puVar3)(puVar3);
          if ((sVar11 == 0x17) || (sVar11 == 0x2e)) {
            if (((*(byte *)((longlong)puVar3 + 0x324) & 1) == 0) &&
               ((0x275f < *(int *)(puVar3 + 3) && ((uVar13 >> 0x10 & 1) != 0)))) goto LAB_1414dbd74;
          }
          else if ((sVar11 == 0x2f) && (0xd1f < *(int *)(puVar3 + 3))) {
LAB_1414dbd74:
            ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
            ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0x8ad0);
            FUN_140aced70(puVar3,1,0xffff8ad0,0xffff8ad0);
          }
        }
        lVar23 = lVar23 + -1;
      } while (-1 < lVar23);
    }
    iVar20 = (int)(*(longlong *)(param_1 + 0x14748) - *(longlong *)(param_1 + 0x14740) >> 3) + -1;
    lVar23 = (longlong)iVar20;
    if (-1 < iVar20) {
      do {
        plVar18 = *(longlong **)(*(longlong *)(param_1 + 0x14740) + lVar23 * 8);
        if (((((*(byte *)(plVar18 + 2) & 1) != 0) && (*(ushort *)(plVar18 + 1) == uVar25)) &&
            (*(ushort *)((longlong)plVar18 + 10) == param_3)) &&
           ((*(short *)((longlong)plVar18 + 0xc) == sVar9 && (0xd1f < (int)plVar18[3])))) {
          uVar14 = (**(code **)(*plVar18 + 0x18))(plVar18);
          uVar12 = (**(code **)(*plVar18 + 0x10))(plVar18);
          lVar16 = FUN_1414c6fe0(0x1423f3970,uVar12,uVar14);
          if (lVar16 != 0) {
            if ((*(int *)(lVar16 + 0x298) < 10) ||
               ((*(byte *)(*(longlong *)(lVar16 + 0x290) + 9) & 1) == 0)) {
              bVar29 = false;
            }
            else {
              bVar29 = true;
            }
            if (bVar29) {
              ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
              ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0x8ad0);
              FUN_140aced70(plVar18,1,0xffff8ad0,0xffff8ad0);
            }
          }
        }
        lVar23 = lVar23 + -1;
      } while (-1 < lVar23);
    }
    uVar10 = (ushort)puStack_140;
  }
  uVar27 = uStack_12c;
  cStack_148 = '\0';
  uVar13 = (uint)uVar10;
  if (uVar10 < 0x1da) {
    if (((uVar10 == 0x1d9) || (uVar10 == 0x2b)) ||
       ((uVar10 == 0x2c || ((uVar10 == 0x2d || (uVar10 == 0x2e)))))) goto LAB_1414dbec0;
    bVar29 = uVar10 == 0x2f;
LAB_1414dbeb9:
    uStack_12c = uStack_12c & 0xffffff00;
    if (bVar29) goto LAB_1414dbec0;
  }
  else {
    if (((uVar10 != 0x1da) && (uVar10 != 0x1db)) && (uVar10 != 0x1dc)) {
      bVar29 = uVar10 == 0x1e9;
      goto LAB_1414dbeb9;
    }
LAB_1414dbec0:
    uStack_12c = CONCAT31(uStack_12c._1_3_,1);
  }
  if ((uVar27 >> 0xe & 1) == 0) {
    if ((((((short)uVar25 < 0) || (*(int *)(param_1 + 0x116bec) <= (int)uStack_144)) ||
         ((short)param_3 < 0)) ||
        ((*(int *)(param_1 + 0x116bf0) <= (int)puStack_138 || (sVar9 < 0)))) ||
       (*(int *)(param_1 + 0x116bf4) <= (int)sVar9)) goto override_jmp_1414dc01b_case_0;
    if ((*(longlong *)(param_1 + 0x116bb8) == 0) ||
       (lVar28 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(*(longlong *)(param_1 + 0x116bb8) + (ulonglong)(uVar25 >> 4) * 8)
                    + (ulonglong)(param_3 >> 4) * 8) + lVar28 * 8), lVar28 == 0))
    goto override_jmp_1414dc01b_case_0;
    uVar27 = uStack_130 & 0x8000000f;
    if ((int)uVar27 < 0) {
      uVar27 = (uVar27 - 1 | 0xfffffff0) + 1;
    }
    uVar15 = (uint)puStack_120 & 0x8000000f;
    if ((int)uVar15 < 0) {
      uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
    }
    if (((((*(uint *)(lVar28 + 0x2a0 + ((longlong)(int)uVar27 * 0x10 + (longlong)(int)uVar15) * 4) &
           0x8000) == 0) || (((ulonglong)puStack_128 & 0x8000) != 0)) || (uVar10 == 0x18e)) ||
       (((((uVar10 == 399 || (uVar10 == 400)) ||
          ((uVar10 == 0x1b9 || ((uVar10 == 0x13 || (uVar13 == 0xfe)))))) || (uVar13 == 0xff)) ||
        ((uVar13 == 0x100 || (uVar13 == 0x102)))))) goto override_jmp_1414dc01b_case_0;
    ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
    ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
    FUN_14007f300(param_1,&puStack_138,&uStack_144,uVar26 & 0xffff);
    iVar20 = FUN_140f6e8b0(*(undefined8 *)(param_1 + 0x11a668),(ulonglong)puStack_138 & 0xffff,
                           (short)uStack_144);
    if (((iVar20 == 0x1b) ||
        (((iVar20 == 0x1c || (iVar20 == 0x1d)) || ((ushort)(uVar10 - 0x179) < 4)))) ||
       (cVar7 = func_0x00014024ae20(uVar10), cVar7 != '\0')) goto override_jmp_1414dc01b_case_0;
    uVar27 = func_0x000140069640(param_1,uVar26 & 0xffff,param_3,sVar9);
    uVar27 = uVar27 & 7;
    if ((((uVar27 == 3) || (uVar27 == 4)) || ((uVar27 == 5 || ((uVar27 == 6 || (uVar27 == 7)))))) ||
       ((cVar7 = func_0x00014024b990(param_1,uVar26 & 0xffff,param_3), '\x01' < cVar7 ||
        (cVar7 = func_0x0001402c78e0(param_1,uVar26 & 0xffff,param_3), '\0' < cVar7))))
    goto override_jmp_1414dc01b_case_0;
    bVar29 = false;
    cVar7 = FUN_1414eb3a0(param_1,uVar26 & 0xffff,param_3);
    puStack_138 = (undefined2 *)CONCAT71(puStack_138._1_7_,cVar7);
    if (((uVar13 == 0xee) || (uVar13 == 0xef)) || (uVar13 == 0xf0)) {
LAB_1414dcd5e:
      uVar27 = FUN_140ece790();
      uVar27 = uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff;
      uVar13 = uVar27 >> 0x1d;
      if (uVar27 >> 0x1d == 0) {
        uVar12 = 0x15c;
      }
      else if (uVar13 == 1) {
        uVar12 = 0x15d;
      }
      else if (uVar13 == 2) {
        uVar12 = 0x15e;
      }
      else {
        uVar12 = 0x15f;
      }
      ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,uVar12);
      func_0x000140291d30(param_1,uVar26 & 0xffff,param_3,sVar9);
      ppuStack_168._0_4_ = 0x100;
      func_0x0001400696d0(param_1,uVar26 & 0xffff);
      ppuStack_168._0_4_ = 0x200;
      func_0x0001400696d0(param_1,uVar26 & 0xffff);
      ppuStack_168._0_4_ = 0x400;
      func_0x0001400696d0(param_1,uVar26 & 0xffff);
      ppuStack_168._0_4_ = 0x800;
      func_0x0001400696d0(param_1,uVar26 & 0xffff);
      ppuStack_168 = (undefined2 **)CONCAT44(ppuStack_168._4_4_,0x1000);
      func_0x0001400696d0(param_1,uVar26 & 0xffff);
      uVar24 = (ulonglong)puStack_140 & 0xffff;
      cVar7 = (char)puStack_138;
    }
    else {
      uVar24 = (ulonglong)puStack_140 & 0xffff;
      if ((ushort)puStack_140 == 0x101) goto LAB_1414dcd5e;
      if (uVar13 - 0x158 < 0x36) {
                    /* WARNING: Switch is manually overridden */
        switch(*(undefined1 *)((longlong)(int)(uVar13 - 0x158) + 0x1414dd4e0)) {
        case 0:
          FUN_1414c83c0(param_1,uVar26 & 0xffff,param_3,sVar9);
          uVar24 = (ulonglong)puStack_140 & 0xffff;
          cVar7 = (char)puStack_138;
          bVar5 = true;
          break;
        case 1:
          goto override_jmp_1414dca33_case_1;
        }
LAB_1414dca58:
        bVar29 = bVar5;
      }
      else {
override_jmp_1414dca33_case_1:
        if (((uVar13 - 0x15c < 8) || ((ushort)puStack_140 == 0xed)) ||
           ((ushort)((ushort)puStack_140 - 0x27) < 3)) {
LAB_1414dcd27:
          ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
          ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,(ushort)puStack_140);
          FUN_1414da9b0(param_1,uVar26 & 0xffff,param_3,sVar9);
        }
        else {
          bVar5 = false;
          if (cVar7 == '\0') goto LAB_1414dca58;
          cVar8 = func_0x00014024b240(uVar24);
          if (cVar8 == '\0') {
            if (uVar13 - 0x191 < 0x2d) {
                    /* WARNING: Switch is manually overridden */
              switch(*(undefined1 *)((longlong)(int)(uVar13 - 0x191) + 0x1414dd540)) {
              case 0:
                goto override_jmp_1414dcc82_case_0;
              }
            }
            if (0x25d < uVar13) {
              switch(uVar13) {
              case 0x25e:
              case 0x25f:
              case 0x260:
              case 0x261:
              case 0x262:
              case 0x263:
              case 0x264:
              case 0x265:
              case 0x266:
              case 0x267:
              case 0x268:
              case 0x269:
              case 0x26a:
              case 0x26b:
              case 0x26c:
              case 0x26d:
              case 0x26e:
              case 0x26f:
              case 0x270:
              case 0x271:
              case 0x272:
              case 0x273:
              case 0x274:
              case 0x275:
              case 0x276:
              case 0x277:
              case 0x278:
              case 0x279:
              case 0x27a:
              case 0x27b:
              case 0x27c:
              case 0x27d:
              case 0x27e:
              case 0x27f:
              case 0x280:
              case 0x281:
              case 0x282:
              case 0x283:
              case 0x284:
              case 0x285:
              case 0x286:
              case 0x287:
              case 0x288:
              case 0x289:
              case 0x28a:
              case 0x28b:
              case 0x28c:
              case 0x28d:
              case 0x28e:
              case 0x28f:
              case 0x290:
              case 0x291:
              case 0x292:
              case 0x293:
              case 0x294:
              case 0x295:
              case 0x296:
              case 0x297:
              case 0x298:
              case 0x2a8:
              case 0x2a9:
              case 0x2aa:
              case 0x2ab:
              case 0x2ac:
              case 0x2ad:
              case 0x2ae:
              case 0x2af:
              case 0x2b0:
              case 0x2b1:
              case 0x2b2:
              case 0x2b3:
              case 0x2b4:
              case 0x2b5:
              case 0x2b6:
                goto override_jmp_1414dcc82_case_0;
              default:
                goto code_r0x0001414dccb8;
              }
            }
            if (((uVar13 != 0x25d) && (uVar13 != 0xe9)) &&
               ((uVar13 != 0xea && (((uVar13 != 0xeb && (uVar13 != 0xec)) && (uVar13 != 0xed)))))) {
code_r0x0001414dccb8:
              switch(uVar10) {
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3a:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x3f:
                break;
              default:
                goto LAB_1414dca58;
              }
            }
          }
override_jmp_1414dcc82_case_0:
          uVar27 = FUN_140ece790();
          if (uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff <
              0x6666667) {
            goto LAB_1414dcd27;
          }
        }
        uVar24 = (ulonglong)puStack_140 & 0xffff;
        cVar7 = (char)puStack_138;
      }
    }
    cVar8 = func_0x0001402c6ff0(uVar24 & 0xffff);
    if (((cVar8 != '\0') || (cVar8 = func_0x000140259d80(uVar24 & 0xffff), cVar8 != '\0')) ||
       (((!bVar29 &&
         ((cVar7 == '\0' ||
          (uVar27 = FUN_140ece790(),
          0x6666666 <
          uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff)))) ||
        (uVar27 = FUN_140ece790(),
        0x6666666 < uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff
        )))) goto override_jmp_1414dc01b_case_0;
    cStack_150 = '\0';
    cStack_158 = '\x01';
    ppuStack_160 = &puStack_128;
    ppuStack_168 = &puStack_138;
    FUN_14145f530(param_1,uVar26 & 0xffff,param_3,sVar9);
    uVar27 = FUN_140ece790();
    cVar7 = (char)puStack_138;
    if ((uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff <
         0x40000000) || ((int)puStack_128 < 100)) {
      if (0x18 < (int)puStack_128) {
        cStack_158 = '\x01';
        ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
        ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
        iVar20 = FUN_14145f9d0(param_1,uVar26 & 0xffff,param_3,sVar9);
        if (iVar20 != -1) {
          FUN_141418930(param_1 + 0x1ddd8,uVar26 & 0xffff,param_3,sVar9);
          FUN_14147d650(param_1,uVar26 & 0xffff,param_3,sVar9);
          puVar17 = (undefined2 *)FUN_1415530e0(0x48);
          *(undefined8 *)(puVar17 + 0x14) = 0;
          *(undefined8 *)(puVar17 + 0x18) = 0;
          *(undefined8 *)(puVar17 + 0x1c) = 0;
          *(undefined4 *)(puVar17 + 8) = 0;
          *(undefined8 *)(puVar17 + 0x20) = 0;
          *(undefined8 *)(puVar17 + 0xe) = 0xffffffffffffffff;
          puStack_128 = puVar17;
          puStack_120 = puVar17;
          if (_DAT_142411750 == _DAT_142411758) {
            FUN_1400bc360(0x142411748,_DAT_142411750,&puStack_128);
          }
          else {
            *_DAT_142411750 = puVar17;
            _DAT_142411750 = _DAT_142411750 + 1;
          }
          if (cVar7 == '\0') {
            iVar21 = 2;
            *puVar17 = 2;
          }
          else {
            *puVar17 = 3;
            iVar21 = 3;
          }
          *(undefined4 *)(puVar17 + 6) = 0;
          puVar17[1] = (short)iVar20;
          puVar17[2] = uVar25;
          puVar17[3] = param_3;
          puVar17[4] = sVar9;
          if ((iVar21 == 0) || (iVar21 == 1)) {
            iVar21 = 0;
            uVar14 = 400000;
          }
          else {
            iVar21 = iVar21 + -2;
            uVar14 = 100000;
          }
          *(undefined4 *)(puVar17 + 10) = uVar14;
          uVar27 = FUN_140ece790(iVar21);
          puVar17[0xc] = (short)((ulonglong)
                                 (uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f
                                                ) * 0x7fffffff) / 0xccccccd);
          FUN_141416190(puVar17);
          ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0x22);
          goto LAB_1414dd03c;
        }
      }
    }
    else {
      cStack_158 = '\x01';
      ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
      ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
      iVar20 = FUN_14145ea40(param_1,uVar26 & 0xffff,param_3,sVar9);
      if (iVar20 != -1) {
        FUN_141418930(param_1 + 0x1ddd8,uVar26 & 0xffff,param_3,sVar9);
        FUN_14147d650(param_1,uVar26 & 0xffff,param_3,sVar9);
        puVar17 = (undefined2 *)FUN_1415530e0(0x48);
        *(undefined8 *)(puVar17 + 0x14) = 0;
        *(undefined8 *)(puVar17 + 0x18) = 0;
        *(undefined8 *)(puVar17 + 0x1c) = 0;
        *(undefined4 *)(puVar17 + 8) = 0;
        *(undefined8 *)(puVar17 + 0x20) = 0;
        *(undefined8 *)(puVar17 + 0xe) = 0xffffffffffffffff;
        puStack_128 = puVar17;
        puStack_120 = puVar17;
        if (_DAT_142411750 == _DAT_142411758) {
          FUN_1400bc360(0x142411748);
        }
        else {
          *_DAT_142411750 = puVar17;
          _DAT_142411750 = _DAT_142411750 + 1;
        }
        if (cVar7 == '\0') {
          *puVar17 = 0;
        }
        else {
          *puVar17 = 1;
        }
        bVar29 = cVar7 != '\0';
        uVar27 = (uint)bVar29;
        *(undefined4 *)(puVar17 + 6) = 0;
        puVar17[1] = (short)iVar20;
        puVar17[2] = uVar25;
        puVar17[3] = param_3;
        puVar17[4] = sVar9;
        uVar13 = (uint)bVar29;
        if ((uVar13 == 0) || (uVar27 = 0, uVar13 == 1)) {
          uVar14 = 400000;
        }
        else {
          uVar27 = uVar13 - 2;
          uVar14 = 100000;
        }
        *(undefined4 *)(puVar17 + 10) = uVar14;
        uVar27 = FUN_140ece790(uVar27);
        puVar17[0xc] = (short)((ulonglong)
                               (uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) / 0xccccccd);
        FUN_141416190(puVar17);
        ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0xe3);
LAB_1414dd03c:
        func_0x000140291d30(param_1,uVar26 & 0xffff,param_3,sVar9);
        cStack_148 = '\x01';
      }
    }
    uStack_144 = 0x1000;
    uStack_130 = 0x800;
    puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,0x400);
    puStack_128 = (undefined2 *)CONCAT44(puStack_128._4_4_,0x200);
  }
  else {
    ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
    ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
    FUN_14007f300(param_1,&uStack_144,&puStack_138,uVar26 & 0xffff);
    lVar28 = func_0x0001401be9f0(*(undefined8 *)(param_1 + 0x11a668),(int)(short)uStack_144,
                                 (int)(short)puStack_138);
    if (((lVar28 != 0) && ('\0' < *(char *)(lVar28 + 0x240))) &&
       (uVar27 = FUN_140ece790(),
       (int)((uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x147ae15) < (int)*(char *)(lVar28 + 0x240))) {
      ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
      ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
      FUN_14007f300(param_1,&uStack_144,&puStack_138,uVar26 & 0xffff);
      if (0x41 < *(short *)(*(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x11a668) + 0x2b0) +
                             (longlong)(short)uStack_144 * 8) + 0x38 +
                           (longlong)(short)puStack_138 * 0x70)) goto override_jmp_1414dc01b_case_0;
    }
    if ((((((ulonglong)puStack_128 & 0x8000) != 0) ||
         (cVar7 = func_0x00014024b240(uVar10), cVar7 != '\0')) ||
        ((uVar10 == 0x18e || ((uVar10 == 399 || (uVar10 == 400)))))) || (uVar10 == 0x1b9))
    goto override_jmp_1414dc01b_case_0;
    if (uVar10 - 0x191 < 0x2d) {
                    /* WARNING: Switch is manually overridden */
      switch(*(undefined1 *)((longlong)(int)(uVar10 - 0x191) + 0x1414dd448)) {
      case 0:
        goto override_jmp_1414dc01b_case_0;
      }
    }
    if (((((ushort)puStack_140 == 0x13) || (uVar13 == 0xfe)) || (uVar13 == 0xff)) ||
       ((uVar13 == 0x100 || (uVar13 == 0x102)))) goto override_jmp_1414dc01b_case_0;
    ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
    ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
    FUN_14007f300(param_1,&puStack_138,&uStack_144,uVar26 & 0xffff);
    iVar20 = FUN_140f6e8b0(*(undefined8 *)(param_1 + 0x11a668),(ulonglong)puStack_138 & 0xffff,
                           (short)uStack_144);
    if (((iVar20 == 0x1b) || ((iVar20 == 0x1c || (iVar20 == 0x1d)))) ||
       (((ushort)((ushort)puStack_140 - 0x179) < 4 ||
        (cVar7 = func_0x00014024ae20((ulonglong)puStack_140 & 0xffff), cVar7 != '\0'))))
    goto override_jmp_1414dc01b_case_0;
    uVar27 = func_0x000140069640(param_1,uVar26 & 0xffff,param_3,sVar9);
    uVar27 = uVar27 & 7;
    if (((((uVar27 == 3) || (uVar27 == 4)) || (uVar27 == 5)) || ((uVar27 == 6 || (uVar27 == 7)))) ||
       ((cVar7 = func_0x00014024b990(param_1,uVar26 & 0xffff,param_3), '\x01' < cVar7 ||
        (cVar7 = func_0x0001402c78e0(param_1,uVar26 & 0xffff,param_3), '\0' < cVar7))))
    goto override_jmp_1414dc01b_case_0;
    if (('\0' < *(char *)(lVar28 + 0x240)) &&
       (uVar27 = FUN_140ece790(),
       (int)((uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x147ae15) < (int)*(char *)(lVar28 + 0x240))) {
      ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
      ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
      FUN_14007f300(param_1,&uStack_144,&puStack_138,uVar26 & 0xffff);
      if (0x41 < *(short *)(*(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x11a668) + 0x2b0) +
                             (longlong)(short)uStack_144 * 8) + 0x38 +
                           (longlong)(short)puStack_138 * 0x70)) goto override_jmp_1414dc01b_case_0;
    }
    ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
    ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
    FUN_14007f300(param_1,&puStack_138,&uStack_144,uVar26 & 0xffff);
    iVar20 = FUN_140f6e8b0(*(undefined8 *)(param_1 + 0x11a668),(ulonglong)puStack_138 & 0xffff,
                           (short)uStack_144);
    bVar29 = false;
    if ((iVar20 == 0) || (iVar20 == 1)) goto override_jmp_1414dc01b_case_0;
    uVar27 = func_0x00014007f270(param_1,uVar26 & 0xffff,param_3,sVar9);
    puStack_128 = (undefined2 *)CONCAT44(puStack_128._4_4_,0x200);
    puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,0x400);
    uStack_130 = 0x800;
    uStack_144 = 0x1000;
    if ((uVar27 >> 0xf & 1) == 0) {
      if ((((uVar13 == 0xee) || (uVar13 == 0xef)) || (uVar13 == 0xf0)) ||
         ((ushort)puStack_140 == 0x101)) {
        uVar27 = FUN_140ece790();
        uVar27 = uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff;
        uVar13 = uVar27 >> 0x1d;
        if (uVar27 >> 0x1d == 0) {
          uVar12 = 0x15c;
        }
        else if (uVar13 == 1) {
          uVar12 = 0x15d;
        }
        else if (uVar13 == 2) {
          uVar12 = 0x15e;
        }
        else {
          uVar12 = 0x15f;
        }
        ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,uVar12);
        func_0x000140291d30(param_1,uVar26 & 0xffff,param_3,sVar9);
        ppuStack_168._0_4_ = 0x100;
        func_0x0001400696d0(param_1,uVar26 & 0xffff);
        ppuStack_168._0_4_ = 0x200;
        func_0x0001400696d0(param_1,uVar26 & 0xffff);
        ppuStack_168._0_4_ = 0x400;
        func_0x0001400696d0(param_1,uVar26 & 0xffff);
        ppuStack_168._0_4_ = 0x800;
        func_0x0001400696d0(param_1,uVar26 & 0xffff);
        ppuStack_168 = (undefined2 **)CONCAT44(ppuStack_168._4_4_,0x1000);
        func_0x0001400696d0(param_1,uVar26 & 0xffff);
      }
      else if (((uVar13 - 0x15c < 8) || ((ushort)puStack_140 == 0xed)) ||
              ((ushort)((ushort)puStack_140 - 0x27) < 3)) {
        ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160 & 0xffffffffffffff00);
        ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,(ushort)puStack_140);
        FUN_1414da9b0(param_1,uVar26 & 0xffff,param_3);
      }
      else {
        switch(uVar13) {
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
          FUN_1414c83c0(param_1,uVar26 & 0xffff,param_3);
          uVar27 = FUN_140ece790();
          if (uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff <
              0x6666667) {
            bVar29 = true;
          }
        }
      }
    }
    cVar7 = func_0x0001402c6ff0((ulonglong)puStack_140 & 0xffff);
    if (((cVar7 != '\0') ||
        (cVar7 = func_0x000140259d80((ulonglong)puStack_140 & 0xffff), cVar7 != '\0')) || (!bVar29))
    goto override_jmp_1414dc01b_case_0;
    ppuStack_160 = &puStack_140;
    ppuStack_168 = &puStack_138;
    cStack_158 = cVar7;
    cStack_150 = cVar7;
    FUN_14145f530(param_1,uVar26 & 0xffff,param_3,sVar9);
    uVar27 = FUN_140ece790();
    cVar7 = (char)puStack_138;
    if ((uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f) * 0x7fffffff <
         0x40000000) || ((int)puStack_140 < 100)) {
      if (0x18 < (int)puStack_140) {
        cStack_158 = '\x01';
        ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160._1_7_ << 8);
        ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
        iVar20 = FUN_14145f9d0(param_1,uVar26 & 0xffff,param_3,sVar9);
        if (iVar20 != -1) {
          FUN_141418930(param_1 + 0x1ddd8,uVar26 & 0xffff,param_3,sVar9);
          FUN_14147d650(param_1,uVar26 & 0xffff,param_3,sVar9);
          puVar17 = (undefined2 *)FUN_1415530e0(0x48);
          *(undefined8 *)(puVar17 + 0x14) = 0;
          *(undefined8 *)(puVar17 + 0x18) = 0;
          *(undefined8 *)(puVar17 + 0x1c) = 0;
          *(undefined4 *)(puVar17 + 8) = 0;
          *(undefined8 *)(puVar17 + 0x20) = 0;
          *(undefined8 *)(puVar17 + 0xe) = 0xffffffffffffffff;
          puStack_140 = puVar17;
          puStack_138 = puVar17;
          if (_DAT_142411750 == _DAT_142411758) {
            FUN_1400bc360(0x142411748,_DAT_142411750,&puStack_140);
          }
          else {
            *_DAT_142411750 = puVar17;
            _DAT_142411750 = _DAT_142411750 + 1;
          }
          if (cVar7 == '\0') {
            iVar21 = 2;
            *puVar17 = 2;
          }
          else {
            *puVar17 = 3;
            iVar21 = 3;
          }
          *(undefined4 *)(puVar17 + 6) = 0;
          puVar17[1] = (short)iVar20;
          puVar17[2] = uVar25;
          puVar17[3] = param_3;
          puVar17[4] = sVar9;
          if ((iVar21 == 0) || (iVar21 == 1)) {
            iVar21 = 0;
            uVar14 = 400000;
          }
          else {
            iVar21 = iVar21 + -2;
            uVar14 = 100000;
          }
          *(undefined4 *)(puVar17 + 10) = uVar14;
          uVar27 = FUN_140ece790(iVar21);
          puVar17[0xc] = (short)((ulonglong)
                                 (uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f
                                                ) * 0x7fffffff) / 0xccccccd);
          FUN_141416190(puVar17);
          ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0x22);
          goto LAB_1414dc778;
        }
      }
    }
    else {
      cStack_158 = '\x01';
      ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160._1_7_ << 8);
      ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
      iVar20 = FUN_14145ea40(param_1,uVar26 & 0xffff,param_3,sVar9);
      if (iVar20 != -1) {
        FUN_141418930(param_1 + 0x1ddd8,uVar26 & 0xffff,param_3,sVar9);
        FUN_14147d650(param_1,uVar26 & 0xffff,param_3,sVar9);
        puVar17 = (undefined2 *)FUN_1415530e0(0x48);
        *(undefined8 *)(puVar17 + 0x14) = 0;
        *(undefined8 *)(puVar17 + 0x18) = 0;
        *(undefined8 *)(puVar17 + 0x1c) = 0;
        *(undefined4 *)(puVar17 + 8) = 0;
        *(undefined8 *)(puVar17 + 0x20) = 0;
        *(undefined8 *)(puVar17 + 0xe) = 0xffffffffffffffff;
        puStack_140 = puVar17;
        puStack_138 = puVar17;
        if (_DAT_142411750 == _DAT_142411758) {
          FUN_1400bc360(0x142411748);
        }
        else {
          *_DAT_142411750 = puVar17;
          _DAT_142411750 = _DAT_142411750 + 1;
        }
        if (cVar7 == '\0') {
          *puVar17 = 0;
        }
        else {
          *puVar17 = 1;
        }
        bVar29 = cVar7 != '\0';
        uVar27 = (uint)bVar29;
        *(undefined4 *)(puVar17 + 6) = 0;
        puVar17[1] = (short)iVar20;
        puVar17[2] = uVar25;
        puVar17[3] = param_3;
        puVar17[4] = sVar9;
        uVar13 = (uint)bVar29;
        if ((uVar13 == 0) || (uVar27 = 0, uVar13 == 1)) {
          uVar14 = 400000;
        }
        else {
          uVar27 = uVar13 - 2;
          uVar14 = 100000;
        }
        *(undefined4 *)(puVar17 + 10) = uVar14;
        uVar27 = FUN_140ece790(uVar27);
        puVar17[0xc] = (short)((ulonglong)
                               (uVar27 + (int)((longlong)((ulonglong)uVar27 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) / 0xccccccd);
        FUN_141416190(puVar17);
        ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0xe3);
LAB_1414dc778:
        func_0x000140291d30(param_1,uVar26 & 0xffff,param_3,sVar9);
        cStack_148 = '\x01';
      }
    }
  }
  ppuStack_168._0_4_ = 0x100;
  func_0x0001400696d0(param_1,uVar26 & 0xffff,param_3,sVar9);
  ppuStack_168._0_4_ = (int)puStack_128;
  func_0x0001400696d0(param_1,uVar26 & 0xffff);
  ppuStack_168._0_4_ = (uint)puStack_120;
  func_0x0001400696d0(param_1,uVar26 & 0xffff);
  ppuStack_168._0_4_ = uStack_130;
  func_0x0001400696d0(param_1,uVar26 & 0xffff);
  ppuStack_168 = (undefined2 **)CONCAT44(ppuStack_168._4_4_,uStack_144);
  func_0x0001400696d0(param_1,uVar26 & 0xffff);
  if (((cStack_148 != '\0') && ((char)uStack_12c != '\0')) &&
     (iVar20 = (int)(*(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x78) >> 3) + -1,
     -1 < iVar20)) {
    lVar28 = (longlong)iVar20 * 8;
    do {
      puVar4 = *(undefined4 **)(lVar28 + *(longlong *)(param_1 + 0x78));
      if (((*(ushort *)(puVar4 + 3) == uVar25) && (*(ushort *)((longlong)puVar4 + 0xe) == param_3))
         && (*(short *)(puVar4 + 4) == sVar9)) {
        if (*(short *)((longlong)puVar4 + 0x22) == 5) {
          puStack_128 = (undefined2 *)FUN_1400693f0(param_1 + 0x1287c8,*puVar4);
          puStack_120 = (undefined2 *)FUN_1413e54b0(param_1 + 0x13bc0,*puVar4);
          puVar17 = puStack_128;
          if (puStack_128 != (undefined2 *)0x0) {
            if (_DAT_1418be238 == 0) {
              bVar6 = DAT_1423b3524 & 0x70;
            }
            else {
              bVar6 = DAT_1423b3524 & 8;
            }
            if (bVar6 != 0) {
              uStack_90 = 0;
              uStack_88 = 0;
              uStack_80 = 0xf;
              puStack_98 = (undefined8 *)0x0;
              uStack_70 = 0;
              uStack_68 = 0;
              uStack_60 = 0xf;
              pppppppuStack_78 = (undefined8 *******)0x0;
              puStack_98 = (undefined8 *)FUN_140071e00(0x30);
              uStack_88 = 0x29;
              uStack_80 = 0x2f;
              *puStack_98 = 0x65706d6920656854;
              puStack_98[1] = 0x20746e656e697472;
              *(undefined4 *)(puStack_98 + 2) = 0x65676576;
              *(undefined4 *)((longlong)puStack_98 + 0x14) = 0x69746174;
              *(undefined4 *)(puStack_98 + 3) = 0x68206e6f;
              *(undefined4 *)((longlong)puStack_98 + 0x1c) = 0x64207361;
              puStack_98[4] = 0x6120646563616665;
              *(undefined1 *)(puStack_98 + 5) = 0x20;
              *(undefined1 *)((longlong)puStack_98 + 0x29) = 0;
              lVar23 = *(longlong *)(puVar17 + 0x98);
              if (((lVar23 == 0) || (lVar23 = *(longlong *)(lVar23 + 0x58), lVar23 == 0)) ||
                 ((*(int *)(lVar23 + 0x30) == -1 ||
                  (lVar23 = FUN_140073ba0(0x14250a168), lVar23 == 0)))) {
                puVar17 = puVar17 + 0x1c;
              }
              else {
                puVar17 = (undefined2 *)FUN_140c521e0(lVar23);
              }
              if ((puVar17 != (undefined2 *)0x0) && (*(char *)(puVar17 + 0x39) != '\0')) {
                FUN_140aadad0(puVar17,&pppppppuStack_78);
              }
              pppppppuVar22 = &pppppppuStack_78;
              if (0xf < uStack_60) {
                pppppppuVar22 = pppppppuStack_78;
              }
              FUN_140071040(&puStack_98,pppppppuVar22,uStack_68);
              FUN_140071040(&puStack_98,&DAT_1416096b8,1);
              uStack_10c = 0;
              uStack_108 = 0x8ad08ad0;
              uStack_104 = 0x8ad0;
              uStack_100 = 0;
              uStack_f8 = 0;
              uStack_f0 = 0;
              uStack_e8 = 0xffffffffffffffff;
              uStack_e0 = 0xffffffff;
              uStack_dc = 0;
              uStack_d8 = 0xffffffff;
              uStack_118 = 0x40101;
              uStack_114 = 0;
              uStack_fc = 2000;
              sStack_10e = sVar9;
              uStack_112 = uVar25;
              uStack_110 = param_3;
              FUN_1400e5250(0x142505cd0,&puStack_98,&uStack_118);
              FUN_140070e80(&pppppppuStack_78);
              FUN_140070e80(&puStack_98);
            }
            if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x78) + lVar28) + 4) != -1) {
              plVar18 = (longlong *)FUN_14054a680();
              *(undefined4 *)(plVar18 + 5) =
                   *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x78) + lVar28) + 4);
              *(undefined2 *)((longlong)plVar18 + 0x34) = 5;
              ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160 & 0xffffffffffffff00);
              ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,1);
              lVar23 = FUN_1414c3770(param_1,uVar26 & 0xffff,param_3,sVar9);
              if (lVar23 != 0) {
                *(undefined4 *)(plVar18 + 6) = *(undefined4 *)(lVar23 + 0x88);
              }
              *(undefined4 *)(plVar18 + 1) = _DAT_142167754;
              *(undefined4 *)((longlong)plVar18 + 0xc) = _DAT_1423aa348;
              (**(code **)(*plVar18 + 0x128))(plVar18);
              FUN_140bcebe0(puStack_128,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x78) + lVar28) + 4));
            }
          }
          if (puStack_120 != (undefined2 *)0x0) {
            uStack_c4 = 0xffffffff;
            uStack_c0 = 0;
            uStack_bc = 100;
            uStack_b0 = 0;
            uStack_a8 = 0;
            uStack_a0 = 0;
            uStack_c8 = 0x9d;
            func_0x000141408f60(puStack_120,&uStack_c8);
          }
        }
        FUN_14054a330(param_1,iVar20);
      }
      lVar28 = lVar28 + -8;
      iVar20 = iVar20 + -1;
    } while (-1 < iVar20);
  }
override_jmp_1414dc01b_case_0:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_188);
  return;
}

