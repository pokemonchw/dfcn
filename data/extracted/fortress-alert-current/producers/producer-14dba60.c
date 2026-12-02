/* PE:6aea05a1:02734000; RVA 0x14dba60..0x14dd5f5; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_14dba60(longlong param_1,ushort param_2,ushort param_3,short param_4)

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
  longlong lVar15;
  undefined2 *puVar16;
  longlong *plVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  undefined8 *****pppppuVar21;
  longlong lVar22;
  ulonglong uVar23;
  ushort uVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  bool bVar28;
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
  undefined8 ****ppppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  
  uStack_58 = _DAT_1418be040 ^ (ulonglong)auStack_188;
  uStack_12c = CONCAT22(uStack_12c._2_2_,param_4);
  uVar26 = (uint)(short)param_3;
  uStack_144 = (uint)(short)param_2;
  uVar25 = uStack_144;
  puStack_140._0_2_ = param_2;
  if ((((((short)param_2 < 0) || (*(int *)(param_1 + 0x116bec) <= (int)uStack_144)) ||
       ((short)param_3 < 0)) || ((*(int *)(param_1 + 0x116bf0) <= (int)uVar26 || (param_4 < 0)))) ||
     (*(int *)(param_1 + 0x116bf4) <= (int)param_4)) {
    uStack_130 = (uint)(short)param_2;
    puStack_138 = (undefined2 *)CONCAT44(puStack_138._4_4_,uVar26);
    puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,uVar26);
    uStack_144 = uStack_130;
  }
  else {
    uStack_130 = uStack_144;
    if (*(longlong *)(param_1 + 0x116bb8) == 0) {
      puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,uVar26);
      puStack_138 = (undefined2 *)CONCAT44(puStack_138._4_4_,uVar26);
    }
    else {
      puVar1 = *(uint **)(*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(param_1 + 0x116bb8) + (ulonglong)(param_2 >> 4) * 8) +
                           (ulonglong)(param_3 >> 4) * 8) + (longlong)param_4 * 8);
      puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,uVar26);
      puStack_138 = (undefined2 *)CONCAT44(puStack_138._4_4_,uVar26);
      if ((puVar1 == (uint *)0x0) || ((*puVar1 & 0x300) == 0)) {
        uVar25 = (uint)param_2;
      }
      else {
        uVar25 = uStack_144 & 0xf;
        plVar2 = *(longlong **)(puVar1 + 4);
        for (plVar17 = *(longlong **)(puVar1 + 2); plVar17 < plVar2; plVar17 = plVar17 + 1) {
          sVar9 = (*(code *)**(undefined8 **)*plVar17)();
          if (sVar9 == 3) {
            lVar27 = *plVar17;
            if (((*(short *)(lVar27 + 0x10) == 1) &&
                (lVar22 = (ulonglong)(uVar26 & 0xf) + (ulonglong)uVar25 * 0x10 + lVar27,
                *(char *)(lVar22 + 0x12) != '\0')) &&
               (lVar27 = FUN_1414c6fe0(&DAT_1423f3970,*(undefined2 *)(lVar27 + 8),
                                       *(undefined4 *)(lVar27 + 0xc)), lVar27 != 0)) {
              if ((*(int *)(lVar27 + 0x298) < 10) ||
                 ((*(byte *)(*(longlong *)(lVar27 + 0x290) + 9) & 1) == 0)) {
                bVar28 = false;
              }
              else {
                bVar28 = true;
              }
              if (bVar28) {
                *(undefined1 *)(lVar22 + 0x12) = 0;
              }
            }
          }
          else if (sVar9 == 6) {
            lVar27 = *plVar17;
            lVar22 = (ulonglong)uVar25 * 0x10 + (ulonglong)(uVar26 & 0xf);
            bVar6 = *(byte *)(lVar22 + 0x418 + lVar27);
            bVar18 = bVar6 & 7;
            if (bVar18 != 0) {
              bVar6 = bVar6 & 0xf8;
              *(byte *)(lVar22 + 0x418 + lVar27) = bVar6;
              bVar18 = bVar18 - 1;
              if (bVar18 == 0) {
                *(undefined4 *)(lVar27 + 0x18 + lVar22 * 4) = 0;
              }
              else {
                *(byte *)(lVar22 + 0x418 + lVar27) = bVar6 | bVar18;
              }
            }
          }
        }
        uVar25 = (uint)(ushort)puStack_140;
      }
    }
  }
  sVar9 = (short)uStack_12c;
  lVar27 = (longlong)(short)uStack_12c;
  uVar10 = func_0x0001400695b0(param_1,uVar25 & 0xffff,param_3,(short)uStack_12c);
  puStack_140 = (undefined2 *)CONCAT62(puStack_140._2_6_,uVar10);
  uVar26 = func_0x000140069640(param_1,uVar25 & 0xffff,param_3);
  puStack_128 = (undefined2 *)CONCAT44(puStack_128._4_4_,uVar26);
  uVar13 = func_0x00014007f270(param_1,uVar25 & 0xffff,param_3);
  uVar24 = (ushort)uVar25;
  uStack_12c = uVar13;
  if ((uVar26 & 0x20) != 0) {
    iVar19 = (int)(*(longlong *)(param_1 + 0x14178) - *(longlong *)(param_1 + 0x14170) >> 3) + -1;
    lVar22 = (longlong)iVar19;
    if (-1 < iVar19) {
      do {
        puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x14170) + lVar22 * 8);
        if ((((*(byte *)(puVar3 + 2) & 1) != 0) && (*(ushort *)(puVar3 + 1) == uVar24)) &&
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
        lVar22 = lVar22 + -1;
      } while (-1 < lVar22);
    }
    iVar19 = (int)(*(longlong *)(param_1 + 0x14748) - *(longlong *)(param_1 + 0x14740) >> 3) + -1;
    lVar22 = (longlong)iVar19;
    if (-1 < iVar19) {
      do {
        plVar17 = *(longlong **)(*(longlong *)(param_1 + 0x14740) + lVar22 * 8);
        if (((((*(byte *)(plVar17 + 2) & 1) != 0) && (*(ushort *)(plVar17 + 1) == uVar24)) &&
            (*(ushort *)((longlong)plVar17 + 10) == param_3)) &&
           ((*(short *)((longlong)plVar17 + 0xc) == sVar9 && (0xd1f < (int)plVar17[3])))) {
          uVar14 = (**(code **)(*plVar17 + 0x18))(plVar17);
          uVar12 = (**(code **)(*plVar17 + 0x10))(plVar17);
          lVar15 = FUN_1414c6fe0(&DAT_1423f3970,uVar12,uVar14);
          if (lVar15 != 0) {
            if ((*(int *)(lVar15 + 0x298) < 10) ||
               ((*(byte *)(*(longlong *)(lVar15 + 0x290) + 9) & 1) == 0)) {
              bVar28 = false;
            }
            else {
              bVar28 = true;
            }
            if (bVar28) {
              ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
              ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0x8ad0);
              FUN_140aced70(plVar17,1,0xffff8ad0,0xffff8ad0);
            }
          }
        }
        lVar22 = lVar22 + -1;
      } while (-1 < lVar22);
    }
    uVar10 = (ushort)puStack_140;
  }
  uVar26 = uStack_12c;
  cStack_148 = '\0';
  if (uVar10 < 0x1da) {
    if (((uVar10 == 0x1d9) || (uVar10 == 0x2b)) ||
       ((uVar10 == 0x2c || ((uVar10 == 0x2d || (uVar10 == 0x2e)))))) goto LAB_1414dbec0;
    bVar28 = uVar10 == 0x2f;
LAB_1414dbeb9:
    uStack_12c = uStack_12c & 0xffffff00;
    if (bVar28) goto LAB_1414dbec0;
  }
  else {
    if (((uVar10 != 0x1da) && (uVar10 != 0x1db)) && (uVar10 != 0x1dc)) {
      bVar28 = uVar10 == 0x1e9;
      goto LAB_1414dbeb9;
    }
LAB_1414dbec0:
    uStack_12c = CONCAT31(uStack_12c._1_3_,1);
  }
  if ((uVar26 >> 0xe & 1) == 0) {
    if ((((((short)uVar24 < 0) || (*(int *)(param_1 + 0x116bec) <= (int)uStack_144)) ||
         ((short)param_3 < 0)) ||
        ((*(int *)(param_1 + 0x116bf0) <= (int)puStack_138 || (sVar9 < 0)))) ||
       (*(int *)(param_1 + 0x116bf4) <= (int)sVar9)) goto LAB_1414dd420;
    if ((*(longlong *)(param_1 + 0x116bb8) == 0) ||
       (lVar27 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(*(longlong *)(param_1 + 0x116bb8) + (ulonglong)(uVar24 >> 4) * 8)
                    + (ulonglong)(param_3 >> 4) * 8) + lVar27 * 8), lVar27 == 0))
    goto LAB_1414dd420;
    uVar26 = uStack_130 & 0x8000000f;
    if ((int)uVar26 < 0) {
      uVar26 = (uVar26 - 1 | 0xfffffff0) + 1;
    }
    uVar13 = (uint)puStack_120 & 0x8000000f;
    if ((int)uVar13 < 0) {
      uVar13 = (uVar13 - 1 | 0xfffffff0) + 1;
    }
    if (((((*(uint *)(lVar27 + 0x2a0 + ((longlong)(int)uVar26 * 0x10 + (longlong)(int)uVar13) * 4) &
           0x8000) == 0) || (((ulonglong)puStack_128 & 0x8000) != 0)) || (uVar10 == 0x18e)) ||
       (((((uVar10 == 399 || (uVar10 == 400)) ||
          ((uVar10 == 0x1b9 || ((uVar10 == 0x13 || (uVar10 == 0xfe)))))) || (uVar10 == 0xff)) ||
        ((uVar10 == 0x100 || (uVar10 == 0x102)))))) goto LAB_1414dd420;
    ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
    ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
    FUN_14007f300(param_1,&puStack_138,&uStack_144,uVar25 & 0xffff);
    iVar19 = FUN_140f6e8b0(*(undefined8 *)(param_1 + 0x11a668),(ulonglong)puStack_138 & 0xffff,
                           (short)uStack_144);
    if (((iVar19 == 0x1b) ||
        (((iVar19 == 0x1c || (iVar19 == 0x1d)) || ((ushort)(uVar10 - 0x179) < 4)))) ||
       (cVar7 = func_0x00014024ae20(uVar10), cVar7 != '\0')) goto LAB_1414dd420;
    uVar26 = func_0x000140069640(param_1,uVar25 & 0xffff,param_3,sVar9);
    uVar26 = uVar26 & 7;
    if ((((uVar26 == 3) || (uVar26 == 4)) || ((uVar26 == 5 || ((uVar26 == 6 || (uVar26 == 7)))))) ||
       ((cVar7 = func_0x00014024b990(param_1,uVar25 & 0xffff,param_3), '\x01' < cVar7 ||
        (cVar7 = func_0x0001402c78e0(param_1,uVar25 & 0xffff,param_3), '\0' < cVar7))))
    goto LAB_1414dd420;
    bVar28 = false;
    cVar7 = FUN_1414eb3a0(param_1,uVar25 & 0xffff,param_3);
    puStack_138 = (undefined2 *)CONCAT71(puStack_138._1_7_,cVar7);
    if (((uVar10 == 0xee) || (uVar10 == 0xef)) || (uVar10 == 0xf0)) {
LAB_1414dcd5e:
      uVar26 = FUN_140ece790();
      uVar26 = uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff;
      uVar13 = uVar26 >> 0x1d;
      if (uVar26 >> 0x1d == 0) {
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
      func_0x000140291d30(param_1,uVar25 & 0xffff,param_3,sVar9);
      ppuStack_168._0_4_ = 0x100;
      func_0x0001400696d0(param_1,uVar25 & 0xffff);
      ppuStack_168._0_4_ = 0x200;
      func_0x0001400696d0(param_1,uVar25 & 0xffff);
      ppuStack_168._0_4_ = 0x400;
      func_0x0001400696d0(param_1,uVar25 & 0xffff);
      ppuStack_168._0_4_ = 0x800;
      func_0x0001400696d0(param_1,uVar25 & 0xffff);
      ppuStack_168 = (undefined2 **)CONCAT44(ppuStack_168._4_4_,0x1000);
      func_0x0001400696d0(param_1,uVar25 & 0xffff);
      uVar23 = (ulonglong)puStack_140 & 0xffff;
      cVar7 = (char)puStack_138;
    }
    else {
      uVar23 = (ulonglong)puStack_140 & 0xffff;
      if ((ushort)puStack_140 == 0x101) goto LAB_1414dcd5e;
      switch(uVar10) {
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
        FUN_1414c83c0(param_1,uVar25 & 0xffff,param_3,sVar9);
        uVar23 = (ulonglong)puStack_140 & 0xffff;
        cVar7 = (char)puStack_138;
        bVar5 = true;
LAB_1414dca58:
        bVar28 = bVar5;
        break;
      default:
        switch(uVar10) {
        case 0x15c:
        case 0x15d:
        case 0x15e:
        case 0x15f:
        case 0x160:
        case 0x161:
        case 0x162:
        case 0x163:
LAB_1414dcd27:
          ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
          ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,(ushort)puStack_140);
          FUN_1414da9b0(param_1,uVar25 & 0xffff,param_3,sVar9);
          break;
        default:
          if (((ushort)puStack_140 == 0xed) || ((ushort)((ushort)puStack_140 - 0x27) < 3))
          goto LAB_1414dcd27;
          bVar5 = false;
          if (cVar7 == '\0') goto LAB_1414dca58;
          cVar8 = func_0x00014024b240(uVar23);
          if (cVar8 == '\0') {
            switch(uVar10) {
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
            case 0x1ba:
            case 0x1bb:
            case 0x1bc:
            case 0x1bd:
              break;
            default:
              if (0x25d < uVar10) {
                switch(uVar10) {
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
                  goto LAB_1414dccf1;
                default:
                  goto code_r0x0001414dccb8;
                }
              }
              if (((uVar10 != 0x25d) && (uVar10 != 0xe9)) &&
                 ((uVar10 != 0xea && (((uVar10 != 0xeb && (uVar10 != 0xec)) && (uVar10 != 0xed))))))
              {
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
          }
LAB_1414dccf1:
          uVar26 = FUN_140ece790();
          if (uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff <
              0x6666667) {
            goto LAB_1414dcd27;
          }
        }
        uVar23 = (ulonglong)puStack_140 & 0xffff;
        cVar7 = (char)puStack_138;
      }
    }
    cVar8 = func_0x0001402c6ff0(uVar23 & 0xffff);
    if ((((cVar8 != '\0') || (cVar8 = func_0x000140259d80(uVar23 & 0xffff), cVar8 != '\0')) ||
        ((!bVar28 &&
         ((cVar7 == '\0' ||
          (uVar26 = FUN_140ece790(),
          0x6666666 <
          uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff)))))) ||
       (uVar26 = FUN_140ece790(),
       0x6666666 < uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff)
       ) goto LAB_1414dd420;
    cStack_150 = '\0';
    cStack_158 = '\x01';
    ppuStack_160 = &puStack_128;
    ppuStack_168 = &puStack_138;
    FUN_14145f530(param_1,uVar25 & 0xffff,param_3,sVar9);
    uVar26 = FUN_140ece790();
    cVar7 = (char)puStack_138;
    if ((uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff <
         0x40000000) || ((int)puStack_128 < 100)) {
      if (0x18 < (int)puStack_128) {
        cStack_158 = '\x01';
        ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
        ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
        iVar19 = FUN_14145f9d0(param_1,uVar25 & 0xffff,param_3,sVar9);
        if (iVar19 != -1) {
          FUN_141418930(param_1 + 0x1ddd8,uVar25 & 0xffff,param_3,sVar9);
          FUN_14147d650(param_1,uVar25 & 0xffff,param_3,sVar9);
          puVar16 = (undefined2 *)FUN_1415530e0(0x48);
          *(undefined8 *)(puVar16 + 0x14) = 0;
          *(undefined8 *)(puVar16 + 0x18) = 0;
          *(undefined8 *)(puVar16 + 0x1c) = 0;
          *(undefined4 *)(puVar16 + 8) = 0;
          *(undefined8 *)(puVar16 + 0x20) = 0;
          *(undefined8 *)(puVar16 + 0xe) = 0xffffffffffffffff;
          puStack_128 = puVar16;
          puStack_120 = puVar16;
          if (_DAT_142411750 == _DAT_142411758) {
            FUN_1400bc360(0x142411748,_DAT_142411750,&puStack_128);
          }
          else {
            *_DAT_142411750 = puVar16;
            _DAT_142411750 = _DAT_142411750 + 1;
          }
          if (cVar7 == '\0') {
            iVar20 = 2;
            *puVar16 = 2;
          }
          else {
            *puVar16 = 3;
            iVar20 = 3;
          }
          *(undefined4 *)(puVar16 + 6) = 0;
          puVar16[1] = (short)iVar19;
          puVar16[2] = uVar24;
          puVar16[3] = param_3;
          puVar16[4] = sVar9;
          if ((iVar20 == 0) || (iVar20 == 1)) {
            iVar20 = 0;
            uVar14 = 400000;
          }
          else {
            iVar20 = iVar20 + -2;
            uVar14 = 100000;
          }
          *(undefined4 *)(puVar16 + 10) = uVar14;
          uVar26 = FUN_140ece790(iVar20);
          puVar16[0xc] = (short)((ulonglong)
                                 (uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f
                                                ) * 0x7fffffff) / 0xccccccd);
          FUN_141416190(puVar16);
          ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0x22);
          goto LAB_1414dd03c;
        }
      }
    }
    else {
      cStack_158 = '\x01';
      ppuStack_160 = (undefined2 **)CONCAT71(ppuStack_160._1_7_,1);
      ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
      iVar19 = FUN_14145ea40(param_1,uVar25 & 0xffff,param_3,sVar9);
      if (iVar19 != -1) {
        FUN_141418930(param_1 + 0x1ddd8,uVar25 & 0xffff,param_3,sVar9);
        FUN_14147d650(param_1,uVar25 & 0xffff,param_3,sVar9);
        puVar16 = (undefined2 *)FUN_1415530e0(0x48);
        *(undefined8 *)(puVar16 + 0x14) = 0;
        *(undefined8 *)(puVar16 + 0x18) = 0;
        *(undefined8 *)(puVar16 + 0x1c) = 0;
        *(undefined4 *)(puVar16 + 8) = 0;
        *(undefined8 *)(puVar16 + 0x20) = 0;
        *(undefined8 *)(puVar16 + 0xe) = 0xffffffffffffffff;
        puStack_128 = puVar16;
        puStack_120 = puVar16;
        if (_DAT_142411750 == _DAT_142411758) {
          FUN_1400bc360(0x142411748);
        }
        else {
          *_DAT_142411750 = puVar16;
          _DAT_142411750 = _DAT_142411750 + 1;
        }
        if (cVar7 == '\0') {
          *puVar16 = 0;
        }
        else {
          *puVar16 = 1;
        }
        bVar28 = cVar7 != '\0';
        uVar26 = (uint)bVar28;
        *(undefined4 *)(puVar16 + 6) = 0;
        puVar16[1] = (short)iVar19;
        puVar16[2] = uVar24;
        puVar16[3] = param_3;
        puVar16[4] = sVar9;
        uVar13 = (uint)bVar28;
        if ((uVar13 == 0) || (uVar26 = 0, uVar13 == 1)) {
          uVar14 = 400000;
        }
        else {
          uVar26 = uVar13 - 2;
          uVar14 = 100000;
        }
        *(undefined4 *)(puVar16 + 10) = uVar14;
        uVar26 = FUN_140ece790(uVar26);
        puVar16[0xc] = (short)((ulonglong)
                               (uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) / 0xccccccd);
        FUN_141416190(puVar16);
        ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0xe3);
LAB_1414dd03c:
        func_0x000140291d30(param_1,uVar25 & 0xffff,param_3,sVar9);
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
    FUN_14007f300(param_1,&uStack_144,&puStack_138,uVar25 & 0xffff);
    lVar27 = func_0x0001401be9f0(*(undefined8 *)(param_1 + 0x11a668),(int)(short)uStack_144,
                                 (int)(short)puStack_138);
    if (((lVar27 != 0) && ('\0' < *(char *)(lVar27 + 0x240))) &&
       (uVar26 = FUN_140ece790(),
       (int)((uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x147ae15) < (int)*(char *)(lVar27 + 0x240))) {
      ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
      ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
      FUN_14007f300(param_1,&uStack_144,&puStack_138,uVar25 & 0xffff);
      if (0x41 < *(short *)(*(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x11a668) + 0x2b0) +
                             (longlong)(short)uStack_144 * 8) + 0x38 +
                           (longlong)(short)puStack_138 * 0x70)) goto LAB_1414dd420;
    }
    if ((((((ulonglong)puStack_128 & 0x8000) != 0) ||
         (cVar7 = func_0x00014024b240(uVar10), cVar7 != '\0')) ||
        ((uVar10 == 0x18e || ((uVar10 == 399 || (uVar10 == 400)))))) || (uVar10 == 0x1b9))
    goto LAB_1414dd420;
    switch(uVar10) {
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
    case 0x1ba:
    case 0x1bb:
    case 0x1bc:
    case 0x1bd:
      goto LAB_1414dd420;
    }
    if (((((ushort)puStack_140 == 0x13) || (uVar10 == 0xfe)) || (uVar10 == 0xff)) ||
       ((uVar10 == 0x100 || (uVar10 == 0x102)))) goto LAB_1414dd420;
    ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
    ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
    FUN_14007f300(param_1,&puStack_138,&uStack_144,uVar25 & 0xffff);
    iVar19 = FUN_140f6e8b0(*(undefined8 *)(param_1 + 0x11a668),(ulonglong)puStack_138 & 0xffff,
                           (short)uStack_144);
    if (((iVar19 == 0x1b) || ((iVar19 == 0x1c || (iVar19 == 0x1d)))) ||
       (((ushort)((ushort)puStack_140 - 0x179) < 4 ||
        (cVar7 = func_0x00014024ae20((ulonglong)puStack_140 & 0xffff), cVar7 != '\0'))))
    goto LAB_1414dd420;
    uVar26 = func_0x000140069640(param_1,uVar25 & 0xffff,param_3,sVar9);
    uVar26 = uVar26 & 7;
    if (((((uVar26 == 3) || (uVar26 == 4)) || (uVar26 == 5)) || ((uVar26 == 6 || (uVar26 == 7)))) ||
       ((cVar7 = func_0x00014024b990(param_1,uVar25 & 0xffff,param_3), '\x01' < cVar7 ||
        (cVar7 = func_0x0001402c78e0(param_1,uVar25 & 0xffff,param_3), '\0' < cVar7))))
    goto LAB_1414dd420;
    if (('\0' < *(char *)(lVar27 + 0x240)) &&
       (uVar26 = FUN_140ece790(),
       (int)((uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x147ae15) < (int)*(char *)(lVar27 + 0x240))) {
      ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
      ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
      FUN_14007f300(param_1,&uStack_144,&puStack_138,uVar25 & 0xffff);
      if (0x41 < *(short *)(*(longlong *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x11a668) + 0x2b0) +
                             (longlong)(short)uStack_144 * 8) + 0x38 +
                           (longlong)(short)puStack_138 * 0x70)) goto LAB_1414dd420;
    }
    ppuStack_160 = (undefined2 **)CONCAT62(ppuStack_160._2_6_,sVar9);
    ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,param_3);
    FUN_14007f300(param_1,&puStack_138,&uStack_144,uVar25 & 0xffff);
    iVar19 = FUN_140f6e8b0(*(undefined8 *)(param_1 + 0x11a668),(ulonglong)puStack_138 & 0xffff,
                           (short)uStack_144);
    bVar28 = false;
    if ((iVar19 == 0) || (iVar19 == 1)) goto LAB_1414dd420;
    uVar26 = func_0x00014007f270(param_1,uVar25 & 0xffff,param_3,sVar9);
    puStack_128 = (undefined2 *)CONCAT44(puStack_128._4_4_,0x200);
    puStack_120 = (undefined2 *)CONCAT44(puStack_120._4_4_,0x400);
    uStack_130 = 0x800;
    uStack_144 = 0x1000;
    if ((uVar26 >> 0xf & 1) == 0) {
      if ((((uVar10 == 0xee) || (uVar10 == 0xef)) || (uVar10 == 0xf0)) ||
         ((ushort)puStack_140 == 0x101)) {
        uVar26 = FUN_140ece790();
        uVar26 = uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff;
        uVar13 = uVar26 >> 0x1d;
        if (uVar26 >> 0x1d == 0) {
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
        func_0x000140291d30(param_1,uVar25 & 0xffff,param_3,sVar9);
        ppuStack_168._0_4_ = 0x100;
        func_0x0001400696d0(param_1,uVar25 & 0xffff);
        ppuStack_168._0_4_ = 0x200;
        func_0x0001400696d0(param_1,uVar25 & 0xffff);
        ppuStack_168._0_4_ = 0x400;
        func_0x0001400696d0(param_1,uVar25 & 0xffff);
        ppuStack_168._0_4_ = 0x800;
        func_0x0001400696d0(param_1,uVar25 & 0xffff);
        ppuStack_168 = (undefined2 **)CONCAT44(ppuStack_168._4_4_,0x1000);
        func_0x0001400696d0(param_1,uVar25 & 0xffff);
      }
      else {
        switch(uVar10) {
        case 0x15c:
        case 0x15d:
        case 0x15e:
        case 0x15f:
        case 0x160:
        case 0x161:
        case 0x162:
        case 0x163:
          break;
        default:
          if (((ushort)puStack_140 != 0xed) && (2 < (ushort)((ushort)puStack_140 - 0x27))) {
            switch(uVar10) {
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
              FUN_1414c83c0(param_1,uVar25 & 0xffff,param_3);
              uVar26 = FUN_140ece790();
              if (uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff <
                  0x6666667) {
                bVar28 = true;
              }
            }
            goto LAB_1414dc42a;
          }
        }
        ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160 & 0xffffffffffffff00);
        ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,(ushort)puStack_140);
        FUN_1414da9b0(param_1,uVar25 & 0xffff,param_3);
      }
    }
LAB_1414dc42a:
    cVar7 = func_0x0001402c6ff0((ulonglong)puStack_140 & 0xffff);
    if (((cVar7 != '\0') ||
        (cVar7 = func_0x000140259d80((ulonglong)puStack_140 & 0xffff), cVar7 != '\0')) || (!bVar28))
    goto LAB_1414dd420;
    ppuStack_160 = &puStack_140;
    ppuStack_168 = &puStack_138;
    cStack_158 = cVar7;
    cStack_150 = cVar7;
    FUN_14145f530(param_1,uVar25 & 0xffff,param_3,sVar9);
    uVar26 = FUN_140ece790();
    cVar7 = (char)puStack_138;
    if ((uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f) * 0x7fffffff <
         0x40000000) || ((int)puStack_140 < 100)) {
      if (0x18 < (int)puStack_140) {
        cStack_158 = '\x01';
        ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160._1_7_ << 8);
        ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
        iVar19 = FUN_14145f9d0(param_1,uVar25 & 0xffff,param_3,sVar9);
        if (iVar19 != -1) {
          FUN_141418930(param_1 + 0x1ddd8,uVar25 & 0xffff,param_3,sVar9);
          FUN_14147d650(param_1,uVar25 & 0xffff,param_3,sVar9);
          puVar16 = (undefined2 *)FUN_1415530e0(0x48);
          *(undefined8 *)(puVar16 + 0x14) = 0;
          *(undefined8 *)(puVar16 + 0x18) = 0;
          *(undefined8 *)(puVar16 + 0x1c) = 0;
          *(undefined4 *)(puVar16 + 8) = 0;
          *(undefined8 *)(puVar16 + 0x20) = 0;
          *(undefined8 *)(puVar16 + 0xe) = 0xffffffffffffffff;
          puStack_140 = puVar16;
          puStack_138 = puVar16;
          if (_DAT_142411750 == _DAT_142411758) {
            FUN_1400bc360(0x142411748,_DAT_142411750,&puStack_140);
          }
          else {
            *_DAT_142411750 = puVar16;
            _DAT_142411750 = _DAT_142411750 + 1;
          }
          if (cVar7 == '\0') {
            iVar20 = 2;
            *puVar16 = 2;
          }
          else {
            *puVar16 = 3;
            iVar20 = 3;
          }
          *(undefined4 *)(puVar16 + 6) = 0;
          puVar16[1] = (short)iVar19;
          puVar16[2] = uVar24;
          puVar16[3] = param_3;
          puVar16[4] = sVar9;
          if ((iVar20 == 0) || (iVar20 == 1)) {
            iVar20 = 0;
            uVar14 = 400000;
          }
          else {
            iVar20 = iVar20 + -2;
            uVar14 = 100000;
          }
          *(undefined4 *)(puVar16 + 10) = uVar14;
          uVar26 = FUN_140ece790(iVar20);
          puVar16[0xc] = (short)((ulonglong)
                                 (uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f
                                                ) * 0x7fffffff) / 0xccccccd);
          FUN_141416190(puVar16);
          ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0x22);
          goto LAB_1414dc778;
        }
      }
    }
    else {
      cStack_158 = '\x01';
      ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160._1_7_ << 8);
      ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,(char)puStack_138);
      iVar19 = FUN_14145ea40(param_1,uVar25 & 0xffff,param_3,sVar9);
      if (iVar19 != -1) {
        FUN_141418930(param_1 + 0x1ddd8,uVar25 & 0xffff,param_3,sVar9);
        FUN_14147d650(param_1,uVar25 & 0xffff,param_3,sVar9);
        puVar16 = (undefined2 *)FUN_1415530e0(0x48);
        *(undefined8 *)(puVar16 + 0x14) = 0;
        *(undefined8 *)(puVar16 + 0x18) = 0;
        *(undefined8 *)(puVar16 + 0x1c) = 0;
        *(undefined4 *)(puVar16 + 8) = 0;
        *(undefined8 *)(puVar16 + 0x20) = 0;
        *(undefined8 *)(puVar16 + 0xe) = 0xffffffffffffffff;
        puStack_140 = puVar16;
        puStack_138 = puVar16;
        if (_DAT_142411750 == _DAT_142411758) {
          FUN_1400bc360(0x142411748);
        }
        else {
          *_DAT_142411750 = puVar16;
          _DAT_142411750 = _DAT_142411750 + 1;
        }
        if (cVar7 == '\0') {
          *puVar16 = 0;
        }
        else {
          *puVar16 = 1;
        }
        bVar28 = cVar7 != '\0';
        uVar26 = (uint)bVar28;
        *(undefined4 *)(puVar16 + 6) = 0;
        puVar16[1] = (short)iVar19;
        puVar16[2] = uVar24;
        puVar16[3] = param_3;
        puVar16[4] = sVar9;
        uVar13 = (uint)bVar28;
        if ((uVar13 == 0) || (uVar26 = 0, uVar13 == 1)) {
          uVar14 = 400000;
        }
        else {
          uVar26 = uVar13 - 2;
          uVar14 = 100000;
        }
        *(undefined4 *)(puVar16 + 10) = uVar14;
        uVar26 = FUN_140ece790(uVar26);
        puVar16[0xc] = (short)((ulonglong)
                               (uVar26 + (int)((longlong)((ulonglong)uVar26 * 0x100000003) >> 0x3f)
                                         * 0x7fffffff) / 0xccccccd);
        FUN_141416190(puVar16);
        ppuStack_168 = (undefined2 **)CONCAT62(ppuStack_168._2_6_,0xe3);
LAB_1414dc778:
        func_0x000140291d30(param_1,uVar25 & 0xffff,param_3,sVar9);
        cStack_148 = '\x01';
      }
    }
  }
  ppuStack_168._0_4_ = 0x100;
  func_0x0001400696d0(param_1,uVar25 & 0xffff,param_3,sVar9);
  ppuStack_168._0_4_ = (int)puStack_128;
  func_0x0001400696d0(param_1,uVar25 & 0xffff);
  ppuStack_168._0_4_ = (uint)puStack_120;
  func_0x0001400696d0(param_1,uVar25 & 0xffff);
  ppuStack_168._0_4_ = uStack_130;
  func_0x0001400696d0(param_1,uVar25 & 0xffff);
  ppuStack_168 = (undefined2 **)CONCAT44(ppuStack_168._4_4_,uStack_144);
  func_0x0001400696d0(param_1,uVar25 & 0xffff);
  if (((cStack_148 != '\0') && ((char)uStack_12c != '\0')) &&
     (iVar19 = (int)(*(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x78) >> 3) + -1,
     -1 < iVar19)) {
    lVar27 = (longlong)iVar19 * 8;
    do {
      puVar4 = *(undefined4 **)(lVar27 + *(longlong *)(param_1 + 0x78));
      if (((*(ushort *)(puVar4 + 3) == uVar24) && (*(ushort *)((longlong)puVar4 + 0xe) == param_3))
         && (*(short *)(puVar4 + 4) == sVar9)) {
        if (*(short *)((longlong)puVar4 + 0x22) == 5) {
          puStack_128 = (undefined2 *)FUN_1400693f0(param_1 + 0x1287c8,*puVar4);
          puStack_120 = (undefined2 *)FUN_1413e54b0(param_1 + 0x13bc0,*puVar4);
          puVar16 = puStack_128;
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
              ppppuStack_78 = (undefined8 *****)0x0;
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
              lVar22 = *(longlong *)(puVar16 + 0x98);
              if (((lVar22 == 0) || (lVar22 = *(longlong *)(lVar22 + 0x58), lVar22 == 0)) ||
                 ((*(int *)(lVar22 + 0x30) == -1 ||
                  (lVar22 = FUN_140073ba0(0x14250a168), lVar22 == 0)))) {
                puVar16 = puVar16 + 0x1c;
              }
              else {
                puVar16 = (undefined2 *)FUN_140c521e0(lVar22);
              }
              if ((puVar16 != (undefined2 *)0x0) && (*(char *)(puVar16 + 0x39) != '\0')) {
                FUN_140aadad0(puVar16,&ppppuStack_78);
              }
              pppppuVar21 = &ppppuStack_78;
              if (0xf < uStack_60) {
                pppppuVar21 = (undefined8 *****)ppppuStack_78;
              }
              FUN_140071040(&puStack_98,pppppuVar21,uStack_68);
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
              uStack_112 = uVar24;
              uStack_110 = param_3;
              FUN_1400e5250(0x142505cd0,&puStack_98,&uStack_118);
              FUN_140070e80(&ppppuStack_78);
              FUN_140070e80(&puStack_98);
            }
            if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x78) + lVar27) + 4) != -1) {
              plVar17 = (longlong *)FUN_14054a680();
              *(undefined4 *)(plVar17 + 5) =
                   *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x78) + lVar27) + 4);
              *(undefined2 *)((longlong)plVar17 + 0x34) = 5;
              ppuStack_160 = (undefined2 **)((ulonglong)ppuStack_160 & 0xffffffffffffff00);
              ppuStack_168 = (undefined2 **)CONCAT71(ppuStack_168._1_7_,1);
              lVar22 = FUN_1414c3770(param_1,uVar25 & 0xffff,param_3,sVar9);
              if (lVar22 != 0) {
                *(undefined4 *)(plVar17 + 6) = *(undefined4 *)(lVar22 + 0x88);
              }
              *(undefined4 *)(plVar17 + 1) = _DAT_142167754;
              *(undefined4 *)((longlong)plVar17 + 0xc) = _DAT_1423aa348;
              (**(code **)(*plVar17 + 0x128))(plVar17);
              FUN_140bcebe0(puStack_128,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x78) + lVar27) + 4));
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
        FUN_14054a330(param_1,iVar19);
      }
      lVar27 = lVar27 + -8;
      iVar19 = iVar19 + -1;
    } while (-1 < iVar19);
  }
LAB_1414dd420:
  FUN_1415530b0(uStack_58 ^ (ulonglong)auStack_188);
  return;
}

