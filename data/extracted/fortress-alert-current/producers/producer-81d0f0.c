/* PE:6aea05a1:02734000; RVA 0x81d0f0..0x81ea7d; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Removing unreachable block (ram,0x00014081e92c) */
/* WARNING: Removing unreachable block (ram,0x00014081e8fe) */
/* WARNING: Removing unreachable block (ram,0x00014081e9e8) */
/* WARNING: Removing unreachable block (ram,0x00014081e960) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_81d0f0(longlong param_1,longlong param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  short *psVar4;
  undefined4 *puVar5;
  code *pcVar6;
  byte bVar7;
  undefined8 ******ppppppuVar8;
  char cVar9;
  short sVar10;
  short sVar11;
  undefined2 uVar12;
  int iVar13;
  undefined4 uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 *******pppppppuVar17;
  undefined1 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 *******pppppppuVar21;
  longlong lVar22;
  undefined *puVar23;
  longlong *plVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  undefined8 uVar31;
  int iVar32;
  undefined8 *puVar33;
  longlong lVar34;
  undefined1 auStack_188 [32];
  undefined4 uStack_168;
  undefined1 uStack_160;
  char acStack_158 [4];
  undefined2 uStack_154;
  short asStack_150 [2];
  char acStack_14c [4];
  short asStack_148 [2];
  short sStack_144;
  int aiStack_140 [2];
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined4 uStack_132;
  undefined2 uStack_12e;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined2 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_e8;
  longlong lStack_e0;
  int iStack_d8;
  undefined8 *puStack_d0;
  undefined8 *puStack_c8;
  undefined8 *puStack_c0;
  undefined8 *puStack_b8;
  undefined8 *puStack_b0;
  undefined8 *puStack_a8;
  longlong *plStack_a0;
  longlong lStack_98;
  undefined8 ******ppppppuStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  ulonglong uStack_78;
  undefined8 ******ppppppuStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  
  uStack_50 = _DAT_1418be040 ^ (ulonglong)auStack_188;
  puStack_b8 = (undefined8 *)0x0;
  puStack_b0 = (undefined8 *)0x0;
  iVar32 = 0;
  puStack_a8 = (undefined8 *)0x0;
  puStack_d0 = (undefined8 *)0x0;
  puStack_c8 = (undefined8 *)0x0;
  puStack_c0 = (undefined8 *)0x0;
  lVar22 = (longlong)param_3 * 8;
  lStack_e0 = lVar22;
  iStack_d8 = param_4;
  lStack_98 = param_1;
  iVar13 = (**(code **)**(undefined8 **)(lVar22 + *(longlong *)(param_1 + 0x18)))();
  if (iVar13 == 0xd) {
LAB_14081d178:
    uStack_154 = CONCAT11(uStack_154._1_1_,1);
  }
  else {
    iVar13 = (**(code **)**(undefined8 **)(lVar22 + *(longlong *)(param_1 + 0x18)))();
    uStack_154 = (ushort)uStack_154._1_1_ << 8;
    if (iVar13 == 0xe) goto LAB_14081d178;
  }
  aiStack_140[0] = -1;
  plVar15 = (longlong *)
            (**(code **)(**(longlong **)(lVar22 + *(longlong *)(param_1 + 0x18)) + 0xd0))();
  plStack_a0 = plVar15;
  if (plVar15 == (longlong *)0x0) {
    acStack_158[0] = '\0';
    acStack_14c[0] = '\0';
    plVar15 = *(longlong **)(lVar22 + *(longlong *)(param_1 + 0x18));
    plVar15 = (longlong *)
              (**(code **)(*plVar15 + 0x28))(plVar15,aiStack_140,acStack_158,acStack_14c);
    plStack_a0 = plVar15;
    if ((acStack_14c[0] != '\0') || (uStack_e8 = 0xffff8ad0, plVar15 == (longlong *)0x0))
    goto LAB_14081ea3b;
    asStack_148[0] = asStack_150[0];
  }
  else {
    if ((((param_4 == 0) && (cVar9 = FUN_14025a330(plVar15), cVar9 != '\0')) &&
        (cVar9 = (**(code **)(*plVar15 + 0x2a8))(plVar15), cVar9 == '\0')) &&
       (iVar13 = (**(code **)(*plVar15 + 0x478))(plVar15), 1 < iVar13)) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(int *)(param_1 + 0x3c) = param_3;
      uVar14 = (**(code **)(*plVar15 + 0x478))(plVar15);
      *(undefined4 *)(param_1 + 0x40) = uVar14;
      *(undefined4 *)(param_1 + 0x44) = uVar14;
      *(undefined1 *)(param_1 + 0x48) = 0;
      func_0x0001400fcc00(param_1 + 0x50);
      goto LAB_14081ea3b;
    }
    uStack_e8 = (uint)*(ushort *)(plVar15 + 1);
    asStack_148[0] = *(short *)((longlong)plVar15 + 10);
    asStack_150[0] = *(short *)((longlong)plVar15 + 0xc);
    acStack_158[0] = '\0';
  }
  sStack_144 = FUN_14139f2f0(param_2,0,plVar15,0xffffffff);
  lVar22 = *(longlong *)(param_2 + 0x408);
  puVar16 = puStack_c8;
  puVar29 = puStack_b0;
  if (*(longlong *)(param_2 + 0x410) - lVar22 >> 3 != 0) {
    lVar34 = 0;
    puVar30 = puStack_c0;
    puVar33 = puStack_a8;
    do {
      if ((*(short *)(*(undefined8 **)(lVar22 + lVar34) + 1) == 2) &&
         (sVar10 = (*(code *)**(undefined8 **)**(undefined8 **)(lVar22 + lVar34))(), sVar10 == 0x3d)
         ) {
        if (puVar29 == puVar33) {
          FUN_1400bc360(&puStack_b8,puVar29);
          puVar29 = puStack_b0;
          puVar33 = puStack_a8;
        }
        else {
          *puVar29 = **(undefined8 **)(lVar34 + *(longlong *)(param_2 + 0x408));
          puStack_b0 = puVar29 + 1;
          puVar29 = puStack_b0;
        }
      }
      puVar3 = *(undefined8 **)(lVar34 + *(longlong *)(param_2 + 0x408));
      if ((*(short *)(puVar3 + 1) == 2) &&
         (sVar10 = (*(code *)**(undefined8 **)*puVar3)(), sVar10 == 0x3e)) {
        if (puVar16 == puVar30) {
          FUN_1400bc360(&puStack_d0,puVar16);
          puVar16 = puStack_c8;
          puVar30 = puStack_c0;
        }
        else {
          *puVar16 = **(undefined8 **)(lVar34 + *(longlong *)(param_2 + 0x408));
          puStack_c8 = puVar16 + 1;
          puVar16 = puStack_c8;
        }
      }
      iVar32 = iVar32 + 1;
      lVar34 = lVar34 + 8;
      lVar22 = *(longlong *)(param_2 + 0x408);
      plVar15 = plStack_a0;
      param_1 = lStack_98;
      param_4 = iStack_d8;
    } while ((ulonglong)(longlong)iVar32 < (ulonglong)(*(longlong *)(param_2 + 0x410) - lVar22 >> 3)
            );
  }
  puVar30 = puStack_d0;
  if (sStack_144 == -1) {
    uVar25 = (longlong)puVar16 - (longlong)puStack_d0 >> 3;
    if ((uVar25 != 0) && (sVar10 = (**(code **)*plVar15)(), sVar10 == 0x27)) {
      if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
        sVar10 = (**(code **)*plVar15)(plVar15);
        if (sVar10 == 0x4a) {
          uVar26 = 0x139d;
        }
        else {
          uVar14 = (**(code **)(*plVar15 + 0x40))(plVar15);
          uVar12 = (**(code **)(*plVar15 + 0x38))(plVar15);
          cVar9 = FUN_141475150(&DAT_1423f3970,0x2f,uVar12,uVar14);
          if (cVar9 == '\0') {
            cVar9 = (**(code **)(*plVar15 + 0x2b0))(plVar15);
            if (cVar9 == '\0') {
              sVar10 = (**(code **)*plVar15)(plVar15);
              if ((sVar10 == 4) || (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x4c)) {
                uVar26 = 0x13a2;
              }
              else {
                sVar10 = (**(code **)*plVar15)(plVar15);
                if ((sVar10 == 5) || (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x5b)) {
                  uVar26 = 0x13a3;
                }
                else {
                  sVar10 = (**(code **)*plVar15)(plVar15);
                  if ((((sVar10 == 0x36) ||
                       (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x38)) ||
                      (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x30)) ||
                     ((sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x17 ||
                      (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x2e)))) {
                    uVar26 = 0x13a1;
                  }
                  else {
                    uVar26 = 0x139e;
                  }
                }
              }
            }
            else {
              uVar26 = 0x139f;
            }
          }
          else {
            uVar26 = 0x13a0;
          }
        }
        FUN_1407fdb30(uVar26);
      }
      if ((param_4 < 1) || (iVar13 = (**(code **)(*plVar15 + 0x478))(plVar15), iVar13 <= param_4)) {
        if ((char)uStack_154 != '\0') goto LAB_14081e09d;
      }
      else {
        plVar15 = (longlong *)(**(code **)(*plVar15 + 0x388))(plVar15,param_4,1);
LAB_14081e09d:
        (**(code **)(*plVar15 + 0x328))(plVar15,1);
      }
      FUN_140ca00d0(plVar15,*puVar30);
      if (param_2 == _DAT_142407590) {
        FUN_1407fde50(plVar15);
      }
      if (_DAT_1418be238 == 0) {
        bVar7 = DAT_1423b34c0 & 0x70;
      }
      else {
        bVar7 = DAT_1423b34c0 & 8;
      }
      if (bVar7 != 0) {
        func_0x000140070cc0(&ppppppuStack_90);
        func_0x000140070cc0(&ppppppuStack_70);
        uStack_168 = CONCAT31(uStack_168._1_3_,1);
        FUN_141346d40(param_2,&ppppppuStack_90,1,1);
        puVar23 = &UNK_1416d8f4c;
        if (param_2 != _DAT_142407590) {
          puVar23 = &UNK_1416d8f28;
        }
        func_0x000140070b90(&ppppppuStack_90,puVar23);
        func_0x000140070b90(&ppppppuStack_90,&UNK_1416d8f30);
        FUN_140c7d140(plVar15,&ppppppuStack_70,0,0xffffffff);
        func_0x0001400bb340(&ppppppuStack_90,&ppppppuStack_70);
        func_0x000140070b90(&ppppppuStack_90,&UNK_1416d9488);
        if (param_2 == _DAT_142407590) {
          func_0x000140070b90(&ppppppuStack_90,&UNK_141609bc4);
        }
        else {
          FUN_140abe2f0(*(undefined1 *)(param_2 + 0x12e),&ppppppuStack_70,0);
          func_0x0001400bb340(&ppppppuStack_90,&ppppppuStack_70);
        }
        FUN_1400bb1b0(&ppppppuStack_90,0x20);
        FUN_140c7d140(*puVar30,&ppppppuStack_70,0,0xffffffff);
        func_0x0001400bb340(&ppppppuStack_90,&ppppppuStack_70);
        FUN_1400bb1b0(&ppppppuStack_90,0x2e);
        func_0x00014007f210(&uStack_138);
        uStack_138 = 0x600e8;
        uStack_134 = 1;
        uStack_11c = 0;
        FUN_1400e5250(0x142505cd0,&ppppppuStack_90,&uStack_138);
        FUN_140070e80(&ppppppuStack_70);
        FUN_140070e80(&ppppppuStack_90);
      }
      if (aiStack_140[0] != -1) {
        func_0x000140564970(&DAT_1423f3970);
      }
      goto LAB_14081ea3b;
    }
    puVar16 = puStack_b8;
    if ((longlong)puVar29 - (longlong)puStack_b8 >> 3 == 0) {
      if (acStack_158[0] != '\0') {
        uStack_160 = 1;
        uStack_168 = CONCAT22(uStack_168._2_2_,0x8ad0);
        FUN_140aced70(plVar15,1,0xffff8ad0,0xffff8ad0);
      }
      if (param_2 == _DAT_142407590) {
        if (_DAT_1418be238 == 0) {
          bVar7 = DAT_1423b3468 & 0x70;
        }
        else {
          bVar7 = DAT_1423b3468 & 8;
        }
        if (bVar7 != 0) {
          uStack_132 = 0x8ad08ad0;
          uStack_12e = 0x8ad0;
          uStack_12c = 0;
          uStack_128 = 0x8ad08ad0;
          uStack_124 = 0x8ad0;
          uStack_120 = 0;
          uStack_118 = 0;
          uStack_110 = 0;
          uStack_108 = 0xffffffffffffffff;
          uStack_100 = 0xffffffff;
          uStack_fc = 0;
          uStack_f8 = 0xffffffff;
          uStack_138 = 0x600d2;
          uStack_134 = 0;
          uStack_11c = 0;
          if (uVar25 < 2) {
            if (uVar25 == 1) {
              FUN_140069780(&ppppppuStack_90,&UNK_1416d9378);
              FUN_1400e5250(0x142505cd0,&ppppppuStack_90,&uStack_138);
            }
            else {
              FUN_140069780(&ppppppuStack_90,&UNK_1416d94e8);
              FUN_1400e5250(0x142505cd0,&ppppppuStack_90,&uStack_138);
            }
          }
          else {
            FUN_140069780(&ppppppuStack_90,&UNK_1416d9340);
            FUN_1400e5250(0x142505cd0,&ppppppuStack_90,&uStack_138);
          }
          FUN_140070e80(&ppppppuStack_90);
        }
      }
      goto LAB_14081ea3b;
    }
    if ((_DAT_1418be238 == 1) && (param_2 == _DAT_142407590)) {
      sVar10 = (**(code **)*plVar15)(plVar15);
      if (sVar10 == 0x4a) {
        uVar26 = 0x139d;
      }
      else {
        uVar14 = (**(code **)(*plVar15 + 0x40))(plVar15);
        uVar12 = (**(code **)(*plVar15 + 0x38))(plVar15);
        cVar9 = FUN_141475150(&DAT_1423f3970,0x2f,uVar12,uVar14);
        if (cVar9 == '\0') {
          cVar9 = (**(code **)(*plVar15 + 0x2b0))(plVar15);
          if (cVar9 == '\0') {
            sVar10 = (**(code **)*plVar15)(plVar15);
            if ((sVar10 == 4) || (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x4c)) {
              uVar26 = 0x13a2;
            }
            else {
              sVar10 = (**(code **)*plVar15)(plVar15);
              if ((sVar10 == 5) || (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x5b)) {
                uVar26 = 0x13a3;
              }
              else {
                sVar10 = (**(code **)*plVar15)(plVar15);
                if ((((sVar10 == 0x36) || (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x38))
                    || (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x30)) ||
                   ((sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x17 ||
                    (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x2e)))) {
                  uVar26 = 0x13a1;
                }
                else {
                  uVar26 = 0x139e;
                }
              }
            }
          }
          else {
            uVar26 = 0x139f;
          }
        }
        else {
          uVar26 = 0x13a0;
        }
      }
      FUN_1407fdb30(uVar26);
    }
    if ((param_4 < 1) || (iVar13 = (**(code **)(*plVar15 + 0x478))(plVar15), iVar13 <= param_4)) {
      if ((char)uStack_154 != '\0') goto LAB_14081e3c4;
    }
    else {
      plVar15 = (longlong *)(**(code **)(*plVar15 + 0x388))(plVar15,param_4,1);
LAB_14081e3c4:
      (**(code **)(*plVar15 + 0x328))(plVar15,1);
    }
    FUN_140ca00d0(plVar15,*puVar16);
    if (param_2 == _DAT_142407590) {
      FUN_1407fde50(plVar15);
    }
    if (_DAT_1418be238 == 0) {
      bVar7 = DAT_1423b34c0 & 0x70;
    }
    else {
      bVar7 = DAT_1423b34c0 & 8;
    }
    if (bVar7 == 0) goto LAB_14081e81d;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0xf;
    ppppppuStack_90 = (undefined8 *******)0x0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0xf;
    ppppppuStack_70 = (undefined8 *******)0x0;
    uStack_168 = CONCAT31(uStack_168._1_3_,1);
    FUN_141346d40(param_2,&ppppppuStack_90,1,1);
    puVar23 = &UNK_1416d8f4c;
    if (param_2 != _DAT_142407590) {
      puVar23 = &UNK_1416d8f28;
    }
    func_0x000140070b90(&ppppppuStack_90,puVar23);
    func_0x000140070b90(&ppppppuStack_90,&UNK_1416d8f30);
    FUN_140c7d140(plVar15,&ppppppuStack_70,0,0xffffffff);
    func_0x0001400bb340(&ppppppuStack_90,&ppppppuStack_70);
    puVar23 = &UNK_1416d9488;
    if (param_2 != _DAT_142407590) {
      puVar23 = &UNK_1416d9498;
    }
    func_0x000140070b90(&ppppppuStack_90,puVar23);
    if (param_2 == _DAT_142407590) {
      func_0x000140070b90(&ppppppuStack_90,&UNK_141609bc4);
    }
    else {
      FUN_140abe2f0(*(undefined1 *)(param_2 + 0x12e),&ppppppuStack_70,0);
      func_0x0001400bb340(&ppppppuStack_90,&ppppppuStack_70);
    }
    uVar19 = uStack_78;
    uVar25 = uStack_80;
    if (uStack_78 <= uStack_80) {
      if (uStack_80 != 0x7fffffffffffffff) {
        uVar28 = uStack_80 + 1;
        uVar27 = uVar28 | 0xf;
        if (uVar27 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uStack_78 >> 1) < uStack_78) {
            uVar27 = 0x7fffffffffffffff;
          }
          else {
            uVar20 = uStack_78 + (uStack_78 >> 1);
            if (uVar27 < uVar20) {
              uVar27 = uVar20;
            }
          }
        }
        else {
          uVar27 = 0x7fffffffffffffff;
        }
        pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar27 + 1);
        ppppppuVar8 = ppppppuStack_90;
        uStack_80 = uVar28;
        uStack_78 = uVar27;
        if (uVar19 < 0x10) {
          func_0x00014155454e(pppppppuVar17,&ppppppuStack_90,uVar25);
          *(undefined2 *)(uVar25 + (longlong)pppppppuVar17) = 0x20;
          ppppppuStack_90 = pppppppuVar17;
        }
        else {
          func_0x00014155454e(pppppppuVar17,ppppppuStack_90,uVar25);
          *(undefined2 *)(uVar25 + (longlong)pppppppuVar17) = 0x20;
          uVar25 = uVar19 + 1;
          pppppppuVar21 = (undefined8 *******)ppppppuVar8;
          if (0xfff < uVar25) {
            uVar25 = uVar19 + 0x28;
            pppppppuVar21 = (undefined8 *******)ppppppuVar8[-1];
            if ((undefined1 *)0x1f <
                (undefined1 *)((longlong)ppppppuVar8 + (-8 - (longlong)pppppppuVar21)))
            goto LAB_14081e701;
          }
          func_0x0001415530d0(pppppppuVar21,uVar25);
          ppppppuStack_90 = pppppppuVar17;
        }
        goto LAB_14081e602;
      }
LAB_14081ea71:
      FUN_140066ec0();
      goto LAB_14081ea77;
    }
    pppppppuVar17 = &ppppppuStack_90;
    if (0xf < uStack_78) {
      pppppppuVar17 = (undefined8 *******)ppppppuStack_90;
    }
    puVar1 = (undefined2 *)((longlong)pppppppuVar17 + uStack_80);
    uStack_80 = uStack_80 + 1;
    *puVar1 = 0x20;
LAB_14081e602:
    FUN_140c7d140(*puVar16,&ppppppuStack_70,0,0xffffffff);
    pppppppuVar17 = &ppppppuStack_70;
    if (0xf < uStack_58) {
      pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
    }
    FUN_140071040(&ppppppuStack_90,pppppppuVar17,uStack_60);
    uVar25 = uStack_78;
    uVar19 = uStack_80;
    if (uStack_80 < uStack_78) {
      pppppppuVar17 = &ppppppuStack_90;
      if (0xf < uStack_78) {
        pppppppuVar17 = (undefined8 *******)ppppppuStack_90;
      }
      puVar1 = (undefined2 *)((longlong)pppppppuVar17 + uStack_80);
      uStack_80 = uStack_80 + 1;
      *puVar1 = 0x2e;
    }
    else {
      if (uStack_80 == 0x7fffffffffffffff) goto LAB_14081ea71;
      uVar28 = uStack_80 + 1;
      uVar20 = uVar28 | 0xf;
      uVar27 = 0x7fffffffffffffff;
      if (((uVar20 < 0x8000000000000000) && (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1))) &&
         (uVar2 = uStack_78 + (uStack_78 >> 1), uVar27 = uVar20, uVar20 < uVar2)) {
        uVar27 = uVar2;
      }
      pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar27 + 1);
      ppppppuVar8 = ppppppuStack_90;
      uStack_80 = uVar28;
      uStack_78 = uVar27;
      if (uVar25 < 0x10) {
        func_0x00014155454e(pppppppuVar17,&ppppppuStack_90,uVar19);
        *(undefined2 *)((longlong)pppppppuVar17 + uVar19) = 0x2e;
        ppppppuStack_90 = pppppppuVar17;
      }
      else {
        func_0x00014155454e(pppppppuVar17,ppppppuStack_90,uVar19);
        *(undefined2 *)((longlong)pppppppuVar17 + uVar19) = 0x2e;
        pppppppuVar21 = (undefined8 *******)ppppppuVar8;
        if (0xfff < uVar25 + 1) {
          uVar25 = uVar25 + 0x28;
          pppppppuVar21 = (undefined8 *******)ppppppuVar8[-1];
          if ((undefined1 *)0x1f <
              (undefined1 *)((longlong)ppppppuVar8 + (-8 - (longlong)pppppppuVar21))) {
LAB_14081e701:
            _invalid_parameter_noinfo_noreturn(pppppppuVar21,uVar25);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        func_0x0001415530d0(pppppppuVar21);
        ppppppuStack_90 = pppppppuVar17;
      }
    }
    uStack_132 = 0x8ad08ad0;
    uStack_12e = 0x8ad0;
    uStack_12c = 0;
    uStack_128 = 0x8ad08ad0;
    uStack_124 = 0x8ad0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    uStack_108 = 0xffffffffffffffff;
    uStack_100 = 0xffffffff;
    uStack_fc = 0;
    uStack_f8 = 0xffffffff;
    uStack_138 = 0x600e8;
    uStack_134 = 1;
    uStack_11c = 0;
    FUN_1400e5250(0x142505cd0,&ppppppuStack_90,&uStack_138);
    if (0xf < uStack_58) {
      uVar25 = uStack_58 + 1;
      pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
      if (0xfff < uVar25) {
        uVar25 = uStack_58 + 0x28;
        pppppppuVar17 = (undefined8 *******)ppppppuStack_70[-1];
        if ((undefined1 *)0x1f <
            (undefined1 *)((longlong)ppppppuStack_70 + (-8 - (longlong)pppppppuVar17))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
      func_0x0001415530d0(pppppppuVar17,uVar25);
    }
    uStack_60 = 0;
    uStack_58 = 0xf;
    ppppppuStack_70 = (undefined8 ******)((ulonglong)ppppppuStack_70 & 0xffffffffffffff00);
    if (uStack_78 < 0x10) goto LAB_14081e81d;
    uVar25 = uStack_78 + 1;
    pppppppuVar17 = (undefined8 *******)ppppppuStack_90;
    if (0xfff < uVar25) {
      uVar25 = uStack_78 + 0x28;
      pppppppuVar17 = (undefined8 *******)ppppppuStack_90[-1];
      if ((undefined1 *)0x1f <
          (undefined1 *)((longlong)ppppppuStack_90 + (-8 - (longlong)pppppppuVar17))) {
        _invalid_parameter_noinfo_noreturn(pppppppuVar17,uVar25);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
LAB_14081e818:
    uStack_58 = 0xf;
    uStack_60 = 0;
    func_0x0001415530d0(pppppppuVar17,uVar25);
  }
  else {
    if ((param_4 < 1) || (iVar13 = (**(code **)(*plVar15 + 0x478))(plVar15), iVar13 <= param_4)) {
      if ((char)uStack_154 != '\0') goto LAB_14081d3dc;
    }
    else {
      plVar15 = (longlong *)(**(code **)(*plVar15 + 0x388))(plVar15,param_4,1);
LAB_14081d3dc:
      (**(code **)(*plVar15 + 0x328))(plVar15,1);
    }
    FUN_140c7b1e0(plVar15,2);
    uStack_160 = 1;
    uStack_168 = 0xffffffff;
    FUN_1413412c0(param_2,plVar15,1,(int)sStack_144);
    (**(code **)(*plVar15 + 0x4a8))(plVar15,1);
    lVar22 = lStack_e0;
    iVar13 = (**(code **)**(undefined8 **)(lStack_e0 + *(longlong *)(param_1 + 0x18)))();
    if ((iVar13 == 0xd) &&
       (sVar11 = (**(code **)*plVar15)(plVar15), sVar10 = asStack_148[0], sVar11 == 0x5b)) {
      sVar11 = (short)uStack_e8;
      iVar13 = ((int)asStack_148[0] / 0x30 + _DAT_14250a56c) * *(int *)(_DAT_14250dfd8 + 0xa0) *
               0x10 + (int)(short)uStack_e8 / 0x30 + _DAT_14250a568;
      lVar34 = FUN_14010c150(_DAT_14250dfd8,iVar13);
      if ((lVar34 != 0) ||
         (lVar34 = FUN_14010c030(_DAT_14250dfd8,iVar13), lVar22 = lStack_e0, lVar34 != 0)) {
        asStack_148[0] = sVar11 % 0x30;
        sVar10 = sVar10 % 0x30;
        sVar11 = asStack_150[0] + _DAT_14250a570;
        psVar4 = *(short **)(lVar34 + 0x1b8);
        uStack_154 = sVar10;
        asStack_150[0] = sVar11;
        if (psVar4 == *(short **)(lVar34 + 0x1c0)) {
          FUN_140072670(lVar34 + 0x1b0,psVar4,asStack_148);
        }
        else {
          *psVar4 = asStack_148[0];
          *(longlong *)(lVar34 + 0x1b8) = *(longlong *)(lVar34 + 0x1b8) + 2;
        }
        psVar4 = *(short **)(lVar34 + 0x1d0);
        if (psVar4 == *(short **)(lVar34 + 0x1d8)) {
          FUN_140072670(lVar34 + 0x1c8,psVar4,&uStack_154);
        }
        else {
          *psVar4 = sVar10;
          *(longlong *)(lVar34 + 0x1d0) = *(longlong *)(lVar34 + 0x1d0) + 2;
        }
        psVar4 = *(short **)(lVar34 + 0x1e8);
        if (psVar4 == *(short **)(lVar34 + 0x1f0)) {
          FUN_140072670(lVar34 + 0x1e0,psVar4,asStack_150);
        }
        else {
          *psVar4 = sVar11;
          *(longlong *)(lVar34 + 0x1e8) = *(longlong *)(lVar34 + 0x1e8) + 2;
        }
        puVar5 = *(undefined4 **)(lVar34 + 0x200);
        if (puVar5 == *(undefined4 **)(lVar34 + 0x208)) {
          FUN_140072450(lVar34 + 0x1f8,puVar5,&DAT_142167754);
          lVar22 = lStack_e0;
        }
        else {
          *puVar5 = _DAT_142167754;
          *(longlong *)(lVar34 + 0x200) = *(longlong *)(lVar34 + 0x200) + 4;
          lVar22 = lStack_e0;
        }
      }
    }
    if ((*(uint *)(plVar15 + 2) & 0x40000) != 0) {
      FUN_140875380(param_2,plVar15);
    }
    if (_DAT_1418be238 == 0) {
      bVar7 = DAT_1423b34c0 & 0x70;
    }
    else {
      bVar7 = DAT_1423b34c0 & 8;
    }
    if (bVar7 != 0) {
      uStack_88 = 0;
      uStack_80 = 0;
      uStack_78 = 0xf;
      ppppppuStack_90 = (undefined8 *******)0x0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0xf;
      ppppppuStack_70 = (undefined8 *******)0x0;
      uStack_168 = CONCAT31(uStack_168._1_3_,1);
      FUN_141346d40(param_2,&ppppppuStack_90,1,1);
      iVar13 = (**(code **)**(undefined8 **)(lVar22 + *(longlong *)(param_1 + 0x18)))();
      uVar26 = 5;
      if ((iVar13 == 0xd) && (sVar10 = (**(code **)*plVar15)(plVar15), sVar10 == 0x5b)) {
        puVar23 = &UNK_1416d8f58;
        if (param_2 != _DAT_142407590) {
          puVar23 = &UNK_1416d8f40;
        }
        func_0x000140070b90(&ppppppuStack_90,puVar23);
      }
      else {
        if (param_2 == _DAT_142407590) {
          uVar31 = 5;
          puVar23 = &UNK_1416d8f4c;
        }
        else {
          uVar31 = 6;
          puVar23 = &UNK_1416d8f28;
        }
        FUN_140071040(&ppppppuStack_90,puVar23,uVar31);
      }
      iVar13 = (**(code **)**(undefined8 **)(lVar22 + *(longlong *)(param_1 + 0x18)))();
      if (iVar13 != 0xd) {
        uVar26 = 8;
      }
      puVar23 = &UNK_141604818;
      if (iVar13 != 0xd) {
        puVar23 = &UNK_1416d8f30;
      }
      FUN_140071040(&ppppppuStack_90,puVar23,uVar26);
      FUN_140c7d140(plVar15,&ppppppuStack_70,0,0xffffffff);
      pppppppuVar17 = &ppppppuStack_70;
      if (0xf < uStack_58) {
        pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
      }
      FUN_140071040(&ppppppuStack_90,pppppppuVar17,uStack_60);
      FUN_140071040(&ppppppuStack_90,&UNK_141609848,6);
      uVar25 = uStack_58;
      if (param_2 == _DAT_142407590) {
        pppppppuVar17 = (undefined8 *******)&UNK_141609bc4;
        uVar25 = 4;
      }
      else {
        if (*(char *)(param_2 + 0x12e) == '\x01') {
          if (uStack_58 < 3) {
            if (0x7fffffffffffffff - (uStack_58 >> 1) < uStack_58) {
              uVar28 = 0x7fffffffffffffff;
            }
            else {
              uVar19 = uStack_58 + (uStack_58 >> 1);
              uVar28 = 0xf;
              if (0xf < uVar19) {
                uVar28 = uVar19;
              }
            }
            pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar28 + 1);
            *(undefined2 *)pppppppuVar17 = 0x6968;
            uVar18 = 0x73;
            uStack_58 = uVar28;
            goto LAB_14081d90e;
          }
          pppppppuVar17 = &ppppppuStack_70;
          if (0xf < uStack_58) {
            pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
          }
          uStack_60 = 3;
          func_0x00014155486a(pppppppuVar17,&DAT_1416f1160,3);
          *(undefined1 *)((longlong)pppppppuVar17 + 3) = 0;
          pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
        }
        else if (*(char *)(param_2 + 0x12e) == '\0') {
          if (uStack_58 < 3) {
            if (0x7fffffffffffffff - (uStack_58 >> 1) < uStack_58) {
              uVar28 = 0x7fffffffffffffff;
            }
            else {
              uVar19 = (uStack_58 >> 1) + uStack_58;
              uVar28 = 0xf;
              if (0xf < uVar19) {
                uVar28 = uVar19;
              }
            }
            pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar28 + 1);
            *(undefined2 *)pppppppuVar17 = 0x6568;
            uVar18 = 0x72;
            uStack_58 = uVar28;
LAB_14081d90e:
            uStack_60 = 3;
            *(undefined1 *)((longlong)pppppppuVar17 + 2) = uVar18;
            *(undefined1 *)((longlong)pppppppuVar17 + 3) = 0;
            if (0xf < uVar25) {
              uVar19 = uVar25 + 1;
              pppppppuVar21 = (undefined8 *******)ppppppuStack_70;
              if (0xfff < uVar19) {
                pppppppuVar21 = (undefined8 *******)ppppppuStack_70[-1];
                uVar19 = uVar25 + 0x28;
                if ((undefined1 *)0x1f <
                    (undefined1 *)((longlong)ppppppuStack_70 + (-8 - (longlong)pppppppuVar21)))
                goto LAB_14081ddf9;
              }
              func_0x0001415530d0(pppppppuVar21,uVar19);
            }
          }
          else {
            pppppppuVar17 = &ppppppuStack_70;
            if (0xf < uStack_58) {
              pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
            }
            uStack_60 = 3;
            func_0x00014155486a(pppppppuVar17,&DAT_1416f115c,3);
            *(undefined1 *)((longlong)pppppppuVar17 + 3) = 0;
            pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
          }
        }
        else {
          if (uStack_58 < 3) {
            if (0x7fffffffffffffff - (uStack_58 >> 1) < uStack_58) {
              uVar28 = 0x7fffffffffffffff;
            }
            else {
              uVar19 = (uStack_58 >> 1) + uStack_58;
              uVar28 = 0xf;
              if (0xf < uVar19) {
                uVar28 = uVar19;
              }
            }
            pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar28 + 1);
            *(undefined2 *)pppppppuVar17 = 0x7469;
            uVar18 = 0x73;
            uStack_58 = uVar28;
            goto LAB_14081d90e;
          }
          pppppppuVar17 = &ppppppuStack_70;
          if (0xf < uStack_58) {
            pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
          }
          uStack_60 = 3;
          func_0x00014155486a(pppppppuVar17,&DAT_1416097b4,3);
          *(undefined1 *)((longlong)pppppppuVar17 + 3) = 0;
          pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
        }
        ppppppuStack_70 = pppppppuVar17;
        pppppppuVar17 = &ppppppuStack_70;
        uVar25 = uStack_60;
        if (0xf < uStack_58) {
          pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
        }
      }
      FUN_140071040(&ppppppuStack_90,pppppppuVar17,uVar25);
      uVar28 = uStack_78;
      uVar25 = uStack_80;
      if (uStack_80 < uStack_78) {
        pppppppuVar17 = &ppppppuStack_90;
        if (0xf < uStack_78) {
          pppppppuVar17 = (undefined8 *******)ppppppuStack_90;
        }
        puVar1 = (undefined2 *)((longlong)pppppppuVar17 + uStack_80);
        uStack_80 = uStack_80 + 1;
        *puVar1 = 0x20;
      }
      else {
        if (uStack_80 == 0x7fffffffffffffff) goto LAB_14081ea77;
        uVar19 = uStack_80 + 1;
        uVar27 = uVar19 | 0xf;
        if (uVar27 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uStack_78 >> 1) < uStack_78) {
            uVar27 = 0x7fffffffffffffff;
          }
          else {
            uVar20 = uStack_78 + (uStack_78 >> 1);
            if (uVar27 < uVar20) {
              uVar27 = uVar20;
            }
          }
        }
        else {
          uVar27 = 0x7fffffffffffffff;
        }
        pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar27 + 1);
        ppppppuVar8 = ppppppuStack_90;
        uStack_80 = uVar19;
        uStack_78 = uVar27;
        if (uVar28 < 0x10) {
          func_0x00014155454e(pppppppuVar17,&ppppppuStack_90,uVar25);
          *(undefined2 *)(uVar25 + (longlong)pppppppuVar17) = 0x20;
          ppppppuStack_90 = pppppppuVar17;
        }
        else {
          func_0x00014155454e(pppppppuVar17,ppppppuStack_90,uVar25);
          *(undefined2 *)(uVar25 + (longlong)pppppppuVar17) = 0x20;
          uVar19 = uVar28 + 1;
          pppppppuVar21 = (undefined8 *******)ppppppuVar8;
          if (0xfff < uVar19) {
            uVar19 = uVar28 + 0x28;
            pppppppuVar21 = (undefined8 *******)ppppppuVar8[-1];
            if ((undefined1 *)0x1f <
                (undefined1 *)((longlong)ppppppuVar8 + (-8 - (longlong)pppppppuVar21)))
            goto LAB_14081ddf9;
          }
          func_0x0001415530d0(pppppppuVar21,uVar19);
          ppppppuStack_90 = pppppppuVar17;
        }
      }
      uVar25 = uStack_58;
      uVar19 = (ulonglong)sStack_144;
      if ((sStack_144 < 0) ||
         (lVar22 = **(longlong **)(param_2 + 0x5f8),
         (ulonglong)((*(longlong **)(param_2 + 0x5f8))[1] - lVar22 >> 3) <= uVar19)) {
        if (uStack_58 < 9) {
          if (0x7fffffffffffffff - (uStack_58 >> 1) < uStack_58) {
            uVar28 = 0x7fffffffffffffff;
          }
          else {
            uVar19 = uStack_58 + (uStack_58 >> 1);
            uVar28 = 0xf;
            if (0xf < uVar19) {
              uVar28 = uVar19;
            }
          }
          pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar28 + 1);
          uStack_60 = 9;
          *pppppppuVar17 = (undefined8 ******)0x7261702079646f62;
          *(undefined1 *)(pppppppuVar17 + 1) = 0x74;
          *(undefined1 *)((longlong)pppppppuVar17 + 9) = 0;
          uStack_58 = uVar28;
          if (0xf < uVar25) {
            uVar19 = uVar25 + 1;
            if (0xfff < uVar19) {
              uVar19 = uVar25 + 0x28;
              pppppppuVar21 = (undefined8 *******)ppppppuStack_70[-1];
              if ((undefined1 *)0x1f <
                  (undefined1 *)((longlong)ppppppuStack_70 + (-8 - (longlong)pppppppuVar21)))
              goto LAB_14081ddf9;
            }
            func_0x0001415530d0(0x79646f62,uVar19);
          }
        }
        else {
          pppppppuVar17 = &ppppppuStack_70;
          if (0xf < uStack_58) {
            pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
          }
          uStack_60 = 9;
          func_0x00014155486a(pppppppuVar17,&DAT_1416a0ac0,9);
          *(undefined1 *)((longlong)pppppppuVar17 + 9) = 0;
          pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
        }
      }
      else {
        lVar22 = *(longlong *)(lVar22 + uVar19 * 8);
        uStack_60 = 0;
        if (*(longlong *)(lVar22 + 0x98) - *(longlong *)(lVar22 + 0x90) >> 3 == 0) {
          pppppppuVar17 = &ppppppuStack_70;
          if (0xf < uStack_58) {
            pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
          }
          *(undefined1 *)pppppppuVar17 = 0;
          FUN_140071040(&ppppppuStack_70,&DAT_1416a0ac0,9);
          uVar28 = uStack_58;
          uVar25 = uStack_60;
          pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
          if (1 < *(int *)(*(longlong *)(**(longlong **)(param_2 + 0x5f8) + uVar19 * 8) + 0x84)) {
            if (uStack_60 < uStack_58) {
              pppppppuVar17 = &ppppppuStack_70;
              if (0xf < uStack_58) {
                pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
              }
              puVar1 = (undefined2 *)((longlong)pppppppuVar17 + uStack_60);
              uStack_60 = uStack_60 + 1;
              *puVar1 = 0x73;
              pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
            }
            else {
              if (uStack_60 == 0x7fffffffffffffff) goto LAB_14081ea77;
              uVar19 = uStack_60 + 1;
              uVar27 = uVar19 | 0xf;
              if (uVar27 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uStack_58 >> 1) < uStack_58) {
                  uVar27 = 0x7fffffffffffffff;
                }
                else {
                  uVar20 = (uStack_58 >> 1) + uStack_58;
                  if (uVar27 < uVar20) {
                    uVar27 = uVar20;
                  }
                }
              }
              else {
                uVar27 = 0x7fffffffffffffff;
              }
              pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar27 + 1);
              ppppppuVar8 = ppppppuStack_70;
              uStack_60 = uVar19;
              uStack_58 = uVar27;
              if (uVar28 < 0x10) {
                func_0x00014155454e(pppppppuVar17,&ppppppuStack_70,uVar25);
                *(undefined2 *)((longlong)pppppppuVar17 + uVar25) = 0x73;
              }
              else {
                func_0x00014155454e(pppppppuVar17,ppppppuStack_70,uVar25);
                *(undefined2 *)((longlong)pppppppuVar17 + uVar25) = 0x73;
                uVar19 = uVar28 + 1;
                pppppppuVar21 = (undefined8 *******)ppppppuVar8;
                if (0xfff < uVar19) {
                  uVar19 = uVar28 + 0x28;
                  pppppppuVar21 = (undefined8 *******)ppppppuVar8[-1];
                  if ((undefined1 *)0x1f <
                      (undefined1 *)((longlong)ppppppuVar8 + (-8 - (longlong)pppppppuVar21)))
                  goto LAB_14081ddf9;
                }
                func_0x0001415530d0(pppppppuVar21,uVar19);
              }
            }
          }
        }
        else {
          pppppppuVar17 = &ppppppuStack_70;
          if (0xf < uStack_58) {
            pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
          }
          *(undefined1 *)pppppppuVar17 = 0;
          lVar22 = *(longlong *)(**(longlong **)(param_2 + 0x5f8) + uVar19 * 8);
          if (*(int *)(lVar22 + 0x84) < 2) {
            puVar16 = *(undefined8 **)(lVar22 + 0x90);
          }
          else {
            puVar16 = *(undefined8 **)(lVar22 + 0xa8);
          }
          plVar24 = (longlong *)*puVar16;
          plVar15 = plVar24 + 2;
          if (0xf < (ulonglong)plVar24[3]) {
            plVar24 = (longlong *)*plVar24;
          }
          FUN_140071040(&ppppppuStack_70,plVar24,*plVar15);
          pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
        }
      }
      ppppppuStack_70 = pppppppuVar17;
      pppppppuVar17 = &ppppppuStack_70;
      if (0xf < uStack_58) {
        pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
      }
      FUN_140071040(&ppppppuStack_90,pppppppuVar17,uStack_60);
      uVar19 = uStack_78;
      uVar25 = uStack_80;
      if (uStack_80 < uStack_78) {
        pppppppuVar17 = &ppppppuStack_90;
        if (0xf < uStack_78) {
          pppppppuVar17 = (undefined8 *******)ppppppuStack_90;
        }
        puVar1 = (undefined2 *)((longlong)pppppppuVar17 + uStack_80);
        uStack_80 = uStack_80 + 1;
        *puVar1 = 0x2e;
      }
      else {
        if (uStack_80 == 0x7fffffffffffffff) {
LAB_14081ea77:
          FUN_140066ec0();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        uVar28 = uStack_80 + 1;
        uVar20 = uVar28 | 0xf;
        uVar27 = 0x7fffffffffffffff;
        if (((uVar20 < 0x8000000000000000) && (uStack_78 <= 0x7fffffffffffffff - (uStack_78 >> 1)))
           && (uVar2 = (uStack_78 >> 1) + uStack_78, uVar27 = uVar20, uVar20 < uVar2)) {
          uVar27 = uVar2;
        }
        pppppppuVar17 = (undefined8 *******)FUN_140071e00(uVar27 + 1);
        ppppppuVar8 = ppppppuStack_90;
        uStack_80 = uVar28;
        uStack_78 = uVar27;
        if (uVar19 < 0x10) {
          func_0x00014155454e(pppppppuVar17,&ppppppuStack_90,uVar25);
          *(undefined2 *)((longlong)pppppppuVar17 + uVar25) = 0x2e;
          ppppppuStack_90 = pppppppuVar17;
        }
        else {
          func_0x00014155454e(pppppppuVar17,ppppppuStack_90,uVar25);
          *(undefined2 *)((longlong)pppppppuVar17 + uVar25) = 0x2e;
          pppppppuVar21 = (undefined8 *******)ppppppuVar8;
          if (0xfff < uVar19 + 1) {
            uVar19 = uVar19 + 0x28;
            pppppppuVar21 = (undefined8 *******)ppppppuVar8[-1];
            if ((undefined1 *)0x1f <
                (undefined1 *)((longlong)ppppppuVar8 + (-8 - (longlong)pppppppuVar21))) {
LAB_14081ddf9:
              _invalid_parameter_noinfo_noreturn(pppppppuVar21,uVar19);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
          }
          func_0x0001415530d0(pppppppuVar21);
          ppppppuStack_90 = pppppppuVar17;
        }
      }
      uStack_132 = 0x8ad08ad0;
      uStack_12e = 0x8ad0;
      uStack_12c = 0;
      uStack_128 = 0x8ad08ad0;
      uStack_124 = 0x8ad0;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_110 = 0;
      uStack_108 = 0xffffffffffffffff;
      uStack_100 = 0xffffffff;
      uStack_fc = 0;
      uStack_f8 = 0xffffffff;
      uStack_138 = 0x600e8;
      uStack_134 = 1;
      uStack_11c = 0;
      FUN_1400e5250(0x142505cd0,&ppppppuStack_90,&uStack_138);
      if (0xf < uStack_58) {
        uVar25 = uStack_58 + 1;
        pppppppuVar17 = (undefined8 *******)ppppppuStack_70;
        if (0xfff < uVar25) {
          uVar25 = uStack_58 + 0x28;
          pppppppuVar17 = (undefined8 *******)ppppppuStack_70[-1];
          if ((undefined1 *)0x1f <
              (undefined1 *)((longlong)ppppppuStack_70 + (-8 - (longlong)pppppppuVar17))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        func_0x0001415530d0(pppppppuVar17,uVar25);
      }
      uStack_60 = 0;
      uStack_58 = 0xf;
      ppppppuStack_70 = (undefined8 ******)((ulonglong)ppppppuStack_70 & 0xffffffffffffff00);
      if (0xf < uStack_78) {
        uVar25 = uStack_78 + 1;
        pppppppuVar17 = (undefined8 *******)ppppppuStack_90;
        if (0xfff < uVar25) {
          uVar25 = uStack_78 + 0x28;
          pppppppuVar17 = (undefined8 *******)ppppppuStack_90[-1];
          if ((undefined1 *)0x1f <
              (undefined1 *)((longlong)ppppppuStack_90 + (-8 - (longlong)ppppppuStack_90[-1]))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        goto LAB_14081e818;
      }
    }
  }
LAB_14081e81d:
  if ((aiStack_140[0] != -1) && (*(longlong *)(_DAT_1423f3a00 + (longlong)aiStack_140[0] * 8) != 0))
  {
    FUN_140564990();
  }
LAB_14081ea3b:
  FUN_1400681a0(&puStack_d0);
  FUN_1400681a0(&puStack_b8);
  FUN_1415530b0(uStack_50 ^ (ulonglong)auStack_188);
  return;
}

