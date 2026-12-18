/* Actual Ghidra decompilation; Steam	event	0x140f09140	0x140f0b754	0x140f0ba0b */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f09140(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 ****ppppuVar10;
  undefined4 *puVar11;
  char cVar12;
  uint uVar13;
  undefined8 ***pppuVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 auStack_598 [32];
  undefined4 uStack_578;
  undefined4 *puStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  longlong lStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 ***pppuStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  ulonglong uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined4 auStack_4f8 [100];
  uint auStack_368 [100];
  undefined4 auStack_1d8 [100];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418c4040 ^ (ulonglong)auStack_598;
  uVar17 = 0;
  uVar6 = 0;
  param_3[2] = 0;
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar7 = 0;
  uStack_578 = param_2;
  plVar8 = (longlong *)FUN_14007eff0(0x142522b18,*(undefined4 *)(param_1 + 8));
  if (plVar8 == (longlong *)0x0) goto LAB_140f0b727;
  uVar19 = 0x32;
  uStack_530 = 8;
  uStack_528 = 0xf;
  pppuStack_540 = (undefined8 ****)0x656d695420656874;
  uStack_538 = 0;
  uStack_518 = 0;
  uStack_510 = 0;
  uStack_508 = 0xf;
  uStack_520 = 0;
  uVar3 = (**(code **)*plVar8)(plVar8);
  uVar18 = uStack_528;
  ppppuVar10 = (undefined8 ****)pppuStack_540;
  if (0x84 < uVar3) goto override_jmp_140f0921f_case_64;
                    /* WARNING: Switch is manually overridden */
  switch(uVar3) {
  case 0:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
LAB_140f09382:
      pcVar15 = "the Attack";
      break;
    }
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) {
      pcVar15 = "the Invasion";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 1:
  case 0x18:
  case 0x24:
  case 0x36:
  case 0x6a:
    uVar5 = FUN_140ed1c30();
    uVar18 = uStack_528;
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      if (uStack_528 < 0xb) {
        uVar16 = 0x7fffffffffffffff;
        if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
          uVar1 = (uStack_528 >> 1) + uStack_528;
          uVar16 = 0xf;
          if (0xf < uVar1) {
            uVar16 = uVar1;
          }
        }
        ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
        uStack_530 = 0xb;
        *ppppuVar10 = (undefined8 ***)0x7463757274736544;
        *(undefined2 *)(ppppuVar10 + 1) = 0x6f69;
        *(undefined1 *)((longlong)ppppuVar10 + 10) = 0x6e;
        *(undefined1 *)((longlong)ppppuVar10 + 0xb) = 0;
        uStack_528 = uVar16;
        goto LAB_140f094a1;
      }
      ppppuVar10 = &pppuStack_540;
      if (0xf < uStack_528) {
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
      uStack_530 = 0xb;
      supplier_0x141558d8a(ppppuVar10,"Destruction",0xb);
      *(undefined1 *)((longlong)ppppuVar10 + 0xb) = 0;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e == 1) {
        if (uStack_528 < 10) {
          uVar16 = 0x7fffffffffffffff;
          if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
            uVar1 = (uStack_528 >> 1) + uStack_528;
            uVar16 = 0xf;
            if (0xf < uVar1) {
              uVar16 = uVar1;
            }
          }
          ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
          uStack_530 = 10;
          *ppppuVar10 = (undefined8 ***)0x697a615220656874;
          *(undefined2 *)(ppppuVar10 + 1) = 0x676e;
          *(undefined1 *)((longlong)ppppuVar10 + 10) = 0;
          uStack_528 = uVar16;
          goto LAB_140f094a1;
        }
        ppppuVar10 = &pppuStack_540;
        if (0xf < uStack_528) {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
        }
        uStack_530 = 10;
        supplier_0x141558d8a(ppppuVar10,"the Razing",10);
        *(undefined1 *)((longlong)ppppuVar10 + 10) = 0;
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
    }
    goto override_jmp_140f0921f_case_64;
  case 2:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Founders";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Construction";
    }
    break;
  case 3:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Death";
    }
    else {
LAB_140f09609:
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
override_jmp_140f0a50d_case_9:
      pcVar15 = "Loss";
    }
    break;
  default:
override_jmp_140f0921f_case_4:
    uVar19 = 100;
    goto override_jmp_140f0921f_case_64;
  case 6:
  case 7:
    if (uStack_528 < 0xd) {
      uVar16 = 0x7fffffffffffffff;
      if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
        uVar1 = uStack_528 + (uStack_528 >> 1);
        uVar16 = 0xf;
        if (0xf < uVar1) {
          uVar16 = uVar1;
        }
      }
      ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
      uStack_530 = 0xd;
      *ppppuVar10 = (undefined8 ***)0x6f43207473726946;
      *(undefined4 *)(ppppuVar10 + 1) = 0x6361746e;
      *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0x74;
      *(undefined1 *)((longlong)ppppuVar10 + 0xd) = 0;
      uStack_528 = uVar16;
LAB_140f094a1:
      param_2 = uStack_578;
      if (0xf < uVar18) {
        if (0xfff < uVar18 + 1) {
          pppuVar14 = (undefined8 ***)pppuStack_540[-1];
          lVar9 = (longlong)pppuStack_540 - (longlong)pppuVar14;
joined_r0x000140f0a4e8:
          if (0x1f < lVar9 - 8U) {
            _invalid_parameter_noinfo_noreturn(pppuVar14,uVar18 + 0x28);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
LAB_140f094d5:
        supplier_0x1415575f0();
        param_2 = uStack_578;
      }
    }
    else {
      ppppuVar10 = &pppuStack_540;
      if (0xf < uStack_528) {
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
      uStack_530 = 0xd;
      supplier_0x141558d8a(ppppuVar10,"First Contact",0xd);
      *(undefined1 *)((longlong)ppppuVar10 + 0xd) = 0;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    goto override_jmp_140f0921f_case_64;
  case 8:
  case 9:
  case 10:
  case 0x4b:
  case 0x4d:
    uVar5 = FUN_140ed1c30();
    uVar18 = uStack_528;
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      if (uStack_528 < 0xd) {
        uVar16 = 0x7fffffffffffffff;
        if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
          uVar1 = uStack_528 + (uStack_528 >> 1);
          uVar16 = 0xf;
          if (0xf < uVar1) {
            uVar16 = uVar1;
          }
        }
        ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
        uStack_530 = 0xd;
        *ppppuVar10 = (undefined8 ***)0x6572674120656874;
        *(undefined4 *)(ppppuVar10 + 1) = 0x6e656d65;
        *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0x74;
        *(undefined1 *)((longlong)ppppuVar10 + 0xd) = 0;
        uStack_528 = uVar16;
        goto LAB_140f094a1;
      }
      ppppuVar10 = &pppuStack_540;
      if (0xf < uStack_528) {
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
      uStack_530 = 0xd;
      supplier_0x141558d8a(ppppuVar10,"the Agreement",0xd);
      *(undefined1 *)((longlong)ppppuVar10 + 0xd) = 0;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e == 1) {
        if (uStack_528 < 8) {
          uVar16 = 0x7fffffffffffffff;
          if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
            uVar1 = (uStack_528 >> 1) + uStack_528;
            uVar16 = 0xf;
            if (0xf < uVar1) {
              uVar16 = uVar1;
            }
          }
          ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
          uStack_530 = 8;
          *ppppuVar10 = (undefined8 ***)0x6c61654420656874;
          *(undefined1 *)(ppppuVar10 + 1) = 0;
          uStack_528 = uVar16;
          goto LAB_140f094a1;
        }
        ppppuVar10 = &pppuStack_540;
        if (0xf < uStack_528) {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
        }
        uStack_530 = 8;
        *ppppuVar10 = (undefined8 ***)0x6c61654420656874;
        *(undefined1 *)(ppppuVar10 + 1) = 0;
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
    }
    goto override_jmp_140f0921f_case_64;
  case 0xb:
    pcVar15 = "Peace";
    break;
  case 0xc:
override_jmp_140f0921f_case_8:
    pcVar15 = "War";
    break;
  case 0xd:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Diplomat";
      break;
    }
LAB_140f09a0a:
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) goto LAB_140f09a13;
    goto override_jmp_140f0921f_case_64;
  case 0xf:
  case 0x70:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "Trade";
    }
    else if (uVar5 == 1) {
      pcVar15 = "the Caravan";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Merchants";
    }
    break;
  case 0x10:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Concealment";
      break;
    }
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) goto LAB_140f09b1e;
    goto override_jmp_140f0921f_case_64;
  case 0x11:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Jealousy";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Greed";
    }
    break;
  case 0x12:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Creation";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Genius";
    }
    break;
  case 0x13:
  case 0x19:
  case 0x2b:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e != 0) goto LAB_140f09609;
LAB_140f09a13:
    pcVar15 = "Tragedy";
    break;
  case 0x14:
  case 0x15:
    uVar5 = FUN_140ed1c30();
    uVar18 = uStack_528;
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      if (uStack_528 < 0xd) {
        uVar16 = 0x7fffffffffffffff;
        if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
          uVar1 = (uStack_528 >> 1) + uStack_528;
          uVar16 = 0xf;
          if (0xf < uVar1) {
            uVar16 = uVar1;
          }
        }
        ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
        uStack_530 = 0xd;
        *ppppuVar10 = (undefined8 ***)0x6373694420656874;
        *(undefined4 *)(ppppuVar10 + 1) = 0x7265766f;
        *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0x79;
        *(undefined1 *)((longlong)ppppuVar10 + 0xd) = 0;
        uStack_528 = uVar16;
        goto LAB_140f094a1;
      }
      ppppuVar10 = &pppuStack_540;
      if (0xf < uStack_528) {
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
      uStack_530 = 0xd;
      supplier_0x141558d8a(ppppuVar10,"the Discovery",0xd);
      *(undefined1 *)((longlong)ppppuVar10 + 0xd) = 0;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e == 1) {
        if (uStack_528 < 0xc) {
          uVar16 = 0x7fffffffffffffff;
          if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
            uVar1 = uStack_528 + (uStack_528 >> 1);
            uVar16 = 0xf;
            if (0xf < uVar1) {
              uVar16 = uVar1;
            }
          }
          ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
          uStack_530 = 0xc;
          *ppppuVar10 = (undefined8 ***)0x6165725420656874;
          *(undefined4 *)(ppppuVar10 + 1) = 0x65727573;
          *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
          uStack_528 = uVar16;
          goto LAB_140f094a1;
        }
        ppppuVar10 = &pppuStack_540;
        if (0xf < uStack_528) {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
        }
        uStack_530 = 0xc;
        supplier_0x141558d8a(ppppuVar10,"the Treasure",0xc);
        *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
    }
    goto override_jmp_140f0921f_case_64;
  case 0x17:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Reclamation";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Resettlement";
    }
    break;
  case 0x1a:
    pcVar15 = "the Enlightenment";
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
    uVar5 = FUN_140ed1c30();
    uVar18 = uStack_528;
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      if (uStack_528 < 0xb) {
        uVar16 = 0x7fffffffffffffff;
        if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
          uVar1 = uStack_528 + (uStack_528 >> 1);
          uVar16 = 0xf;
          if (0xf < uVar1) {
            uVar16 = uVar1;
          }
        }
        ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
        uStack_530 = 0xb;
        *ppppuVar10 = (undefined8 ***)0x697072657473614d;
        *(undefined2 *)(ppppuVar10 + 1) = 0x6365;
        *(undefined1 *)((longlong)ppppuVar10 + 10) = 0x65;
        *(undefined1 *)((longlong)ppppuVar10 + 0xb) = 0;
        uStack_528 = uVar16;
        param_2 = uStack_578;
        if (0xf < uVar18) {
          if (uVar18 + 1 < 0x1000) goto LAB_140f094d5;
          pppuVar14 = (undefined8 ***)pppuStack_540[-1];
          lVar9 = (longlong)pppuStack_540 - (longlong)pppuVar14;
          goto joined_r0x000140f0a4e8;
        }
      }
      else {
        ppppuVar10 = &pppuStack_540;
        if (0xf < uStack_528) {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
        }
        uStack_530 = 0xb;
        supplier_0x141558d8a(ppppuVar10,"Masterpiece",0xb);
        *(undefined1 *)((longlong)ppppuVar10 + 0xb) = 0;
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e == 1) {
        if (uStack_528 < 6) {
          uVar16 = 0x7fffffffffffffff;
          if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
            uVar1 = (uStack_528 >> 1) + uStack_528;
            uVar16 = 0xf;
            if (0xf < uVar1) {
              uVar16 = uVar1;
            }
          }
          ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
          uStack_530 = 6;
          *(undefined4 *)ppppuVar10 = 0x696e6547;
          *(undefined2 *)((longlong)ppppuVar10 + 4) = 0x7375;
          *(undefined1 *)((longlong)ppppuVar10 + 6) = 0;
          uStack_528 = uVar16;
          goto LAB_140f094a1;
        }
        ppppuVar10 = &pppuStack_540;
        if (0xf < uStack_528) {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
        }
        uStack_530 = 6;
        supplier_0x141558d8a(ppppuVar10,"Genius",6);
        *(undefined1 *)((longlong)ppppuVar10 + 6) = 0;
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
    }
    goto override_jmp_140f0921f_case_64;
  case 0x2e:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
LAB_140f0a5bc:
      pcVar15 = "the Battle";
      break;
    }
    if (uVar5 == 1) goto override_jmp_140f0921f_case_8;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 == 2) {
      pcVar15 = "the Clash";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x2f:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Pillage";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Plunder";
    }
    break;
  case 0x31:
    pcVar15 = "the Tribute";
    break;
  case 0x33:
    pcVar15 = "the Desecration";
    break;
  case 0x34:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Abduction";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Kidnapping";
    }
    break;
  case 0x35:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Theft";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Thief";
    }
    break;
  case 0x37:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Devouring";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Hunger";
    }
    break;
  case 0x38:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "the Wound";
    }
    else if (uVar5 == 1) {
      pcVar15 = "the Wounding";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Maiming";
    }
    break;
  case 0x39:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Duel";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Struggle";
    }
    break;
  case 0x3a:
    pcVar15 = "the Construction";
    break;
  case 0x3b:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Reunion";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Joy";
    }
    break;
  case 0x3c:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Summit";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Explorer";
    }
    break;
  case 0x3d:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Traveler";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Journey";
    }
    break;
  case 0x3e:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Pet";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Companion";
    }
    break;
  case 0x3f:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "the Impersonation";
    }
    else if (uVar5 == 1) {
      pcVar15 = "Trickery";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Deceit";
    }
    break;
  case 0x41:
    pcVar15 = "Change";
    break;
  case 0x42:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Resurrection";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Rebirth";
    }
    break;
  case 0x43:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
LAB_140f09b1e:
      pcVar15 = "the Secret";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Mystery";
    }
    break;
  case 0x47:
    pcVar15 = "the Confrontation";
    break;
  case 0x49:
    pcVar15 = "the Obsession";
    break;
  case 0x4a:
    pcVar15 = "Storage";
    break;
  case 0x4c:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "the Dispute";
    }
    else if (uVar5 == 1) {
      pcVar15 = "Squabbling";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Neighbors";
    }
    break;
  case 0x4e:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x1999999a;
    if (uVar5 == 0) {
      pcVar15 = "the Insurrection";
    }
    else if (uVar5 == 1) {
LAB_140f0a21e:
      pcVar15 = "the Revolution";
    }
    else if (uVar5 == 2) {
LAB_140f0a212:
      pcVar15 = "the Revolt";
    }
    else if (uVar5 == 3) {
      pcVar15 = "the Rebellion";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 4) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Uprising";
    }
    break;
  case 0x4f:
    iVar4 = (int)plVar8[6];
    if (iVar4 == 0) {
      iVar4 = FUN_1400734f0(2);
      if (iVar4 == 0) goto LAB_140f0a21e;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (iVar4 == 1) {
        pcVar15 = "the Overthrow";
        break;
      }
    }
    else if ((iVar4 == 1) || (iVar4 == 2)) {
      iVar4 = FUN_1400734f0(2);
      if (iVar4 == 0) goto LAB_140f0a212;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (iVar4 == 1) {
        pcVar15 = "the Punishment";
        break;
      }
    }
    goto override_jmp_140f0921f_case_64;
  case 0x50:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) goto LAB_140f09382;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) {
      pcVar15 = "the Rampage";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x51:
    if (uStack_528 < 0xf) {
      uVar16 = 0x7fffffffffffffff;
      if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
        uVar1 = (uStack_528 >> 1) + uStack_528;
        uVar16 = 0xf;
        if (0xf < uVar1) {
          uVar16 = uVar1;
        }
      }
      ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
      uStack_530 = 0xf;
      *ppppuVar10 = (undefined8 ***)0x6672655020656874;
      *(undefined4 *)(ppppuVar10 + 1) = 0x616d726f;
      *(undefined2 *)((longlong)ppppuVar10 + 0xc) = 0x636e;
      *(undefined1 *)((longlong)ppppuVar10 + 0xe) = 0x65;
      *(undefined1 *)((longlong)ppppuVar10 + 0xf) = 0;
      uStack_528 = uVar16;
      goto LAB_140f094a1;
    }
    ppppuVar10 = &pppuStack_540;
    if (0xf < uStack_528) {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    uStack_530 = 0xf;
    supplier_0x141558d8a(ppppuVar10,"the Performance",0xf);
    *(undefined1 *)((longlong)ppppuVar10 + 0xf) = 0;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    goto override_jmp_140f0921f_case_64;
  case 0x52:
    if (uStack_528 < 0xf) {
      uVar16 = 0x7fffffffffffffff;
      if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
        uVar1 = (uStack_528 >> 1) + uStack_528;
        uVar16 = 0xf;
        if (0xf < uVar1) {
          uVar16 = uVar1;
        }
      }
      ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
      uStack_530 = 0xf;
      *ppppuVar10 = (undefined8 ***)0x706d6f4320656874;
      *(undefined4 *)(ppppuVar10 + 1) = 0x74697465;
      *(undefined2 *)((longlong)ppppuVar10 + 0xc) = 0x6f69;
      *(undefined1 *)((longlong)ppppuVar10 + 0xe) = 0x6e;
      *(undefined1 *)((longlong)ppppuVar10 + 0xf) = 0;
      uStack_528 = uVar16;
      goto LAB_140f094a1;
    }
    ppppuVar10 = &pppuStack_540;
    if (0xf < uStack_528) {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    uStack_530 = 0xf;
    supplier_0x141558d8a(ppppuVar10,"the Competition",0xf);
    *(undefined1 *)((longlong)ppppuVar10 + 0xf) = 0;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    goto override_jmp_140f0921f_case_64;
  case 0x53:
    if (uStack_528 < 0xe) {
      uVar16 = 0x7fffffffffffffff;
      if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
        uVar1 = (uStack_528 >> 1) + uStack_528;
        uVar16 = 0xf;
        if (0xf < uVar1) {
          uVar16 = uVar1;
        }
      }
      ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
      uStack_530 = 0xe;
      *ppppuVar10 = (undefined8 ***)0x636f725020656874;
      *(undefined4 *)(ppppuVar10 + 1) = 0x69737365;
      *(undefined2 *)((longlong)ppppuVar10 + 0xc) = 0x6e6f;
      *(undefined1 *)((longlong)ppppuVar10 + 0xe) = 0;
      uStack_528 = uVar16;
      goto LAB_140f094a1;
    }
    ppppuVar10 = &pppuStack_540;
    if (0xf < uStack_528) {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    uStack_530 = 0xe;
    supplier_0x141558d8a(ppppuVar10,"the Procession",0xe);
    *(undefined1 *)((longlong)ppppuVar10 + 0xe) = 0;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    goto override_jmp_140f0921f_case_64;
  case 0x54:
    if (uStack_528 < 0xc) {
      uVar16 = 0x7fffffffffffffff;
      if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
        uVar1 = uStack_528 + (uStack_528 >> 1);
        uVar16 = 0xf;
        if (0xf < uVar1) {
          uVar16 = uVar1;
        }
      }
      ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
      uStack_530 = 0xc;
      *ppppuVar10 = (undefined8 ***)0x6572654320656874;
      *(undefined4 *)(ppppuVar10 + 1) = 0x796e6f6d;
      *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
      uStack_528 = uVar16;
      goto LAB_140f094a1;
    }
    ppppuVar10 = &pppuStack_540;
    if (0xf < uStack_528) {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    uStack_530 = 0xc;
    supplier_0x141558d8a(ppppuVar10,"the Ceremony",0xc);
    *(undefined1 *)((longlong)ppppuVar10 + 0xc) = 0;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    goto override_jmp_140f0921f_case_64;
  case 0x55:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Discovery";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Knowledge";
    }
    break;
  case 0x56:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Perfection";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Transformation";
    }
    break;
  case 0x57:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e != 0) goto LAB_140f09a0a;
    pcVar15 = "Destruction";
    break;
  case 0x58:
    pcVar15 = "the Denial";
    break;
  case 0x59:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Nature";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Joining";
    }
    break;
  case 0x5a:
    pcVar15 = "the Poetry";
    break;
  case 0x5b:
    pcVar15 = "the Music";
    break;
  case 0x5c:
    pcVar15 = "the Dance";
    break;
  case 0x5d:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Composition";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Author";
    }
    break;
  case 0x5e:
    if (9 < *(ushort *)((longlong)plVar8 + 0x2c)) goto override_jmp_140f0921f_case_4;
                    /* WARNING: Switch is manually overridden */
    switch(*(ushort *)((longlong)plVar8 + 0x2c)) {
    case 0:
      pcVar15 = "Inspiration";
      break;
    case 1:
      pcVar15 = "Secrets";
      break;
    case 2:
      pcVar15 = "Possession";
      break;
    case 3:
      pcVar15 = "the Brooding";
      break;
    case 4:
      pcVar15 = "Murder";
      break;
    case 5:
      pcVar15 = "Melancholy";
      break;
    case 6:
      pcVar15 = "Insanity";
      break;
    case 7:
      pcVar15 = "Rage";
      break;
    case 8:
      goto override_jmp_140f0921f_case_4;
    case 9:
      goto override_jmp_140f0a50d_case_9;
    }
    break;
  case 0x5f:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Treasure";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Claim";
    }
    break;
  case 0x60:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Offering";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Gift";
    }
    break;
  case 0x62:
    pcVar15 = "Initiation";
    break;
  case 99:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
LAB_140f096a6:
      pcVar15 = "Meeting";
      break;
    }
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) {
      pcVar15 = "the Bond";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 100:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "Reproduction";
    }
    else if (uVar5 == 1) {
      pcVar15 = "Duplicate";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Copy";
    }
    break;
  case 0x65:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Raid";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Infiltration";
    }
    break;
  case 0x66:
    goto override_jmp_140f0921f_case_64;
  case 0x67:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Search";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Seekers";
    }
    break;
  case 0x68:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Freedom";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Rescue";
    }
    break;
  case 0x69:
    if (*(uint *)(plVar8 + 8) < 9) {
                    /* WARNING: Switch is manually overridden */
      switch(*(uint *)(plVar8 + 8)) {
      case 0:
        iVar4 = FUN_1400734f0(2);
        if (iVar4 == 0) {
          pcVar15 = "the Party";
        }
        else {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
          if (iVar4 != 1) goto override_jmp_140f0921f_case_64;
          pcVar15 = "Debauchery";
        }
        break;
      default:
        iVar4 = FUN_1400734f0(2);
        if (iVar4 == 0) goto LAB_140f0add1;
        ppppuVar10 = (undefined8 ****)pppuStack_540;
        if (iVar4 == 1) {
          pcVar15 = "Equipment";
          break;
        }
        goto override_jmp_140f0921f_case_64;
      case 6:
        iVar4 = FUN_1400734f0(2);
        if (iVar4 == 0) {
          pcVar15 = "Horror";
        }
        else {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
          if (iVar4 != 1) goto override_jmp_140f0921f_case_64;
          pcVar15 = "Experiments";
        }
        break;
      case 7:
        iVar4 = FUN_1400734f0(2);
        if (iVar4 == 0) {
          pcVar15 = "Failure";
        }
        else {
          ppppuVar10 = (undefined8 ****)pppuStack_540;
          if (iVar4 != 1) goto override_jmp_140f0921f_case_64;
          pcVar15 = "Absence";
        }
      }
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x6b:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Flight";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Terror";
    }
    break;
  case 0x6c:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) goto LAB_140f0a5bc;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) {
      pcVar15 = "Tactics";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x6d:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) goto LAB_140f0a5bc;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) goto override_jmp_140f0921f_case_8;
    goto override_jmp_140f0921f_case_64;
  case 0x6e:
    pcVar15 = "the Surrender";
    break;
  case 0x6f:
    pcVar15 = "Expulsion";
    break;
  case 0x71:
    if ((int)plVar8[6] != 0x10000) goto override_jmp_140f0921f_case_4;
    iVar4 = FUN_1400734f0(1);
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (iVar4 == 0) {
      pcVar15 = "the Holy City";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x72:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "Gambling";
    }
    else if (uVar5 == 1) {
      pcVar15 = "the Gamble";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Chance";
    }
    break;
  case 0x73:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "the Honor";
    }
    else if (uVar5 == 1) {
      pcVar15 = "the Prestige";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Rank";
    }
    break;
  case 0x74:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    uVar13 = uVar5 >> 0x1d;
    if (uVar5 >> 0x1d == 0) {
      pcVar15 = "the Dissolution";
    }
    else if (uVar13 == 1) {
      pcVar15 = "the Fall";
    }
    else {
      if (uVar13 != 2) {
        ppppuVar10 = (undefined8 ****)pppuStack_540;
        if (uVar13 == 3) goto LAB_140f0acde;
        goto override_jmp_140f0921f_case_64;
      }
      pcVar15 = "Ruin";
    }
    break;
  case 0x75:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "Quality";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Equipment";
    }
    break;
  case 0x76:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
LAB_140f0ad94:
      pcVar15 = "the Building";
      break;
    }
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) {
      pcVar15 = "the Improvements";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x77:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) goto LAB_140f0ad94;
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) {
LAB_140f0add1:
      pcVar15 = "the Purchase";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x78:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Sermon";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Preaching";
    }
    break;
  case 0x79:
    if (uStack_528 < 0xb) {
      uVar16 = 0x7fffffffffffffff;
      if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
        uVar1 = uStack_528 + (uStack_528 >> 1);
        uVar16 = 0xf;
        if (0xf < uVar1) {
          uVar16 = uVar1;
        }
      }
      ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
      uStack_530 = 0xb;
      *ppppuVar10 = (undefined8 ***)0x7475636573726550;
      *(undefined2 *)(ppppuVar10 + 1) = 0x6f69;
      *(undefined1 *)((longlong)ppppuVar10 + 10) = 0x6e;
      *(undefined1 *)((longlong)ppppuVar10 + 0xb) = 0;
      uStack_528 = uVar16;
      param_2 = uStack_578;
      if (0xf < uVar18) {
        if (uVar18 + 1 < 0x1000) goto LAB_140f094d5;
        pppuVar14 = (undefined8 ***)pppuStack_540[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_540 + (-8 - (longlong)pppuVar14)))
        goto LAB_140f0b10f;
        supplier_0x1415575f0();
        param_2 = uStack_578;
      }
    }
    else {
      ppppuVar10 = &pppuStack_540;
      if (0xf < uStack_528) {
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
      uStack_530 = 0xb;
      supplier_0x141558d8a(ppppuVar10,"Persecution",0xb);
      *(undefined1 *)((longlong)ppppuVar10 + 0xb) = 0;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x7a:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Breach";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Depths";
    }
    break;
  case 0x7b:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Alliance";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Treaty";
    }
    break;
  case 0x7c:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Ransom";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Price";
    }
    break;
  case 0x7d:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Enslavement";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "Bondage";
    }
    break;
  case 0x7e:
    if (uStack_528 < 8) {
      uVar16 = 0x7fffffffffffffff;
      if (uStack_528 <= 0x7fffffffffffffff - (uStack_528 >> 1)) {
        uVar1 = uStack_528 + (uStack_528 >> 1);
        uVar16 = 0xf;
        if (0xf < uVar1) {
          uVar16 = uVar1;
        }
      }
      ppppuVar10 = (undefined8 ****)FUN_140071d90(uVar16 + 1);
      uStack_530 = 8;
      *ppppuVar10 = (undefined8 ***)0x656761746f626153;
      *(undefined1 *)(ppppuVar10 + 1) = 0;
      uStack_528 = uVar16;
      param_2 = uStack_578;
      if (0xf < uVar18) {
        if ((0xfff < uVar18 + 1) &&
           (pppuVar14 = (undefined8 ***)pppuStack_540[-1],
           0x1f < (ulonglong)((longlong)pppuStack_540 + (-8 - (longlong)pppuVar14)))) {
LAB_140f0b10f:
          _invalid_parameter_noinfo_noreturn(pppuVar14,uVar18 + 0x28);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        goto LAB_140f094d5;
      }
    }
    else {
      ppppuVar10 = &pppuStack_540;
      if (0xf < uStack_528) {
        ppppuVar10 = (undefined8 ****)pppuStack_540;
      }
      uStack_530 = 8;
      *ppppuVar10 = (undefined8 ***)0x656761746f626153;
      *(undefined1 *)(ppppuVar10 + 1) = 0;
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x7f:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Coup";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Betrayal";
    }
    break;
  case 0x80:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) goto LAB_140f096a6;
LAB_140f0965d:
    ppppuVar10 = (undefined8 ****)pppuStack_540;
    if (uVar5 >> 0x1e == 1) {
      pcVar15 = "Intrigue";
      break;
    }
    goto override_jmp_140f0921f_case_64;
  case 0x81:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e != 0) goto LAB_140f0965d;
    pcVar15 = "Suspicion";
    break;
  case 0x82:
    uVar5 = FUN_140ed1c30();
    uVar5 = (uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar5 == 0) {
      pcVar15 = "the Conviction";
    }
    else if (uVar5 == 1) {
      pcVar15 = "the Crime";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 != 2) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Punishment";
    }
    break;
  case 0x83:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
LAB_140f0acde:
      pcVar15 = "the Failure";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Lie";
    }
    break;
  case 0x84:
    uVar5 = FUN_140ed1c30();
    uVar5 = uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar5 >> 0x1e == 0) {
      pcVar15 = "the Questioning";
    }
    else {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
      if (uVar5 >> 0x1e != 1) goto override_jmp_140f0921f_case_64;
      pcVar15 = "the Interrogation";
    }
  }
  supplier_0x140070b40(&pppuStack_540,pcVar15);
  ppppuVar10 = (undefined8 ****)pppuStack_540;
override_jmp_140f0921f_case_64:
  pppuStack_540 = ppppuVar10;
  uVar5 = FUN_140ed1c30();
  if ((uVar5 + (int)((longlong)((ulonglong)uVar5 * 0x100000003) >> 0x3f) * 0x7fffffff) / 0x147ae15 <
      uVar19) {
    puStack_570 = (undefined4 *)0x0;
    uStack_568 = (undefined4 *)0x0;
    uStack_560 = 0;
    (**(code **)(*plVar8 + 0x50))(plVar8,&puStack_570);
    uVar18 = uVar17;
    for (puVar11 = puStack_570; puVar11 != uStack_568; puVar11 = puVar11 + 1) {
      cVar12 = '\x01';
      if (puVar11 < uStack_568) {
        cVar12 = -1;
      }
      if (-1 < cVar12) break;
      if ((longlong)uVar17 < 100) {
        auStack_368[uVar17] = 0x36;
        auStack_4f8[uVar17] = *puVar11;
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar17 = uVar17 + 1;
      }
    }
    FUN_140070d10(&puStack_570);
    puStack_570 = (undefined4 *)0x0;
    uStack_568 = (undefined4 *)0x0;
    uStack_560 = 0;
    (**(code **)(*plVar8 + 0x58))(plVar8,&puStack_570);
    for (puVar11 = puStack_570; puVar11 != uStack_568; puVar11 = puVar11 + 1) {
      cVar12 = '\x01';
      if (puVar11 < uStack_568) {
        cVar12 = -1;
      }
      if (-1 < cVar12) break;
      if ((longlong)uVar17 < 100) {
        auStack_368[uVar17] = 0x33;
        auStack_4f8[uVar17] = *puVar11;
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar17 = uVar17 + 1;
      }
    }
    FUN_140070d10(&puStack_570);
    puStack_570 = (undefined4 *)0x0;
    uStack_568 = (undefined4 *)0x0;
    uStack_560 = 0;
    lStack_558 = 0;
    uStack_550 = 0;
    uStack_548 = 0;
    (**(code **)(*plVar8 + 0x60))(plVar8,&puStack_570,&lStack_558);
    for (puVar11 = puStack_570; puVar11 != uStack_568; puVar11 = puVar11 + 1) {
      cVar12 = '\x01';
      if (puVar11 < uStack_568) {
        cVar12 = -1;
      }
      if (-1 < cVar12) break;
      if ((longlong)uVar17 < 100) {
        auStack_368[uVar17] = 0x30;
        auStack_4f8[uVar17] = *puVar11;
        auStack_1d8[uVar17] =
             *(undefined4 *)((longlong)puVar11 + (lStack_558 - (longlong)puStack_570));
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar17 = uVar17 + 1;
      }
    }
    FUN_140070d10(&lStack_558);
    FUN_140070d10(&puStack_570);
    puStack_570 = (undefined4 *)0x0;
    uStack_568 = (undefined4 *)0x0;
    uStack_560 = 0;
    (**(code **)(*plVar8 + 0x68))(plVar8,&puStack_570);
    for (puVar11 = puStack_570; puVar11 != uStack_568; puVar11 = puVar11 + 1) {
      cVar12 = '\x01';
      if (puVar11 < uStack_568) {
        cVar12 = -1;
      }
      if (-1 < cVar12) break;
      if ((longlong)uVar17 < 100) {
        auStack_368[uVar17] = 0;
        auStack_4f8[uVar17] = *puVar11;
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar17 = uVar17 + 1;
      }
    }
    FUN_140070d10(&puStack_570);
    puStack_570 = (undefined4 *)0x0;
    uStack_568 = (undefined4 *)0x0;
    uStack_560 = 0;
    (**(code **)(*plVar8 + 0x70))(plVar8,&puStack_570);
    for (puVar11 = puStack_570; puVar11 != uStack_568; puVar11 = puVar11 + 1) {
      cVar12 = '\x01';
      if (puVar11 < uStack_568) {
        cVar12 = -1;
      }
      if (-1 < cVar12) break;
      if ((longlong)uVar17 < 100) {
        auStack_368[uVar17] = 0x34;
        auStack_4f8[uVar17] = *puVar11;
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar17 = uVar17 + 1;
      }
    }
    FUN_140070d10(&puStack_570);
    puStack_570 = (undefined4 *)0x0;
    uStack_568 = (undefined4 *)0x0;
    uStack_560 = 0;
    (**(code **)(*plVar8 + 0x80))(plVar8,&puStack_570);
    for (puVar11 = puStack_570; puVar11 != uStack_568; puVar11 = puVar11 + 1) {
      cVar12 = '\x01';
      if (puVar11 < uStack_568) {
        cVar12 = -1;
      }
      if (-1 < cVar12) break;
      if ((longlong)uVar17 < 100) {
        auStack_368[uVar17] = 0x2a;
        auStack_4f8[uVar17] = *puVar11;
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar17 = uVar17 + 1;
      }
    }
    FUN_140070d10(&puStack_570);
    puStack_570 = (undefined4 *)0x0;
    uStack_568 = (undefined4 *)0x0;
    uStack_560 = 0;
    (**(code **)(*plVar8 + 0x78))(plVar8,&puStack_570);
    puVar11 = puStack_570;
    while( true ) {
      uVar19 = (uint)uVar18;
      if (puVar11 == uStack_568) break;
      cVar12 = '\x01';
      if (puVar11 < uStack_568) {
        cVar12 = -1;
      }
      if (-1 < cVar12) break;
      if ((longlong)uVar17 < 100) {
        auStack_368[uVar17] = 0x35;
        auStack_4f8[uVar17] = *puVar11;
        uVar18 = (ulonglong)(uVar19 + 1);
        uVar17 = uVar17 + 1;
      }
      puVar11 = puVar11 + 1;
    }
    FUN_140070d10(&puStack_570);
    if ((int)uVar19 < 1) goto override_jmp_140f0b5ad_case_7;
    if (1 < uVar19) {
      uVar6 = FUN_140ed1c30();
      uVar6 = (uVar6 + (int)((longlong)((ulonglong)uVar6 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              ((int)(0x7fffffff / uVar18) + 1U);
    }
    if (0x36 < auStack_368[(int)uVar6]) goto override_jmp_140f0b5ad_case_7;
                    /* WARNING: Switch is manually overridden */
    switch((&UNK_140f0b9d4)[(int)auStack_368[(int)uVar6]]) {
    case 0:
      puStack_570 = (undefined4 *)&UNK_1416fd860;
      uStack_568 = (undefined4 *)CONCAT44(uStack_568._4_4_,auStack_4f8[(int)uVar6]);
      FUN_140f07cb0(&puStack_570,param_2,param_3);
      break;
    case 1:
      puStack_570 = (undefined4 *)&UNK_1416fa840;
      uStack_568 = (undefined4 *)CONCAT44(uStack_568._4_4_,auStack_4f8[(int)uVar6]);
      FUN_140f107a0(&puStack_570,param_2,param_3);
      break;
    case 2:
      puStack_570 = (undefined4 *)&UNK_1416fe5a8;
      uStack_568 = (undefined4 *)CONCAT44(auStack_1d8[(int)uVar6],auStack_4f8[(int)uVar6]);
      FUN_140f08ba0(&puStack_570,param_2,param_3);
      break;
    case 3:
      puStack_570 = (undefined4 *)&UNK_1416fa790;
      uStack_568 = (undefined4 *)CONCAT44(uStack_568._4_4_,auStack_4f8[(int)uVar6]);
      FUN_140f0cd30(&puStack_570,param_2,param_3);
      break;
    case 4:
      puStack_570 = (undefined4 *)&UNK_1416fe328;
      uStack_568 = (undefined4 *)CONCAT44(uStack_568._4_4_,auStack_4f8[(int)uVar6]);
      FUN_140f0e240(&puStack_570,param_2,param_3);
      break;
    case 5:
      puStack_570 = (undefined4 *)&UNK_1416fcaa0;
      uStack_568 = (undefined4 *)CONCAT44(uStack_568._4_4_,auStack_4f8[(int)uVar6]);
      FUN_140f0f890(&puStack_570,param_2,param_3);
      break;
    case 6:
      puStack_570 = (undefined4 *)&UNK_1416fe718;
      uStack_568 = (undefined4 *)CONCAT44(uStack_568._4_4_,auStack_4f8[(int)uVar6]);
      FUN_140f0be10(&puStack_570,param_2,param_3);
      break;
    case 7:
      goto override_jmp_140f0b5ad_case_7;
    }
  }
  else {
override_jmp_140f0b5ad_case_7:
    ppppuVar10 = &pppuStack_540;
    if (0xf < uStack_528) {
      ppppuVar10 = (undefined8 ****)pppuStack_540;
    }
    FUN_140070e90(&uStack_520,ppppuVar10,uStack_530);
    FUN_140ef96d0(&uStack_520);
    FUN_140effbf0(param_3,param_2,&pppuStack_540,&uStack_520);
  }
  FUN_140070e10(&uStack_520);
  FUN_140070e10(&pppuStack_540);
LAB_140f0b727:
  FUN_1415575d0(uStack_48 ^ (ulonglong)auStack_598);
  return;
}

