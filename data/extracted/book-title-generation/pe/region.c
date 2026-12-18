/* Actual Ghidra decompilation; Steam	region	0x140f0e240	0x140f0f688	0x140f0f6c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f0e240(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char ****ppppcVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined8 ****ppppuVar9;
  char ****ppppcVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar13;
  undefined1 auStack_b8 [32];
  char ***pppcStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 ***pppuStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  ulonglong auStack_58 [6];
  
  auStack_58[4] = _DAT_1418c4040 ^ (ulonglong)auStack_b8;
  param_3[2] = 0;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar4 = 0;
  lVar5 = FUN_1400bd640(_DAT_1425149b8,*(undefined4 *)(param_1 + 8));
  if (lVar5 == 0) goto LAB_140f0f662;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0xf;
  pppcStack_98 = (char ***)0x0;
  auStack_58[1] = 0;
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = 0;
  if (*(char *)(lVar5 + 0x72) != '\0') {
    uVar3 = FUN_140ed1c30();
    uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
    if (uVar3 < 0x2aaaaaab) {
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0xf;
      pppuStack_78 = (undefined8 ****)0x0;
      FUN_140ab0eb0(lVar5,&pppuStack_78,CONCAT71((uint7)(uint3)(uVar3 >> 8),1),0);
      ppppuVar9 = &pppuStack_78;
      if (0xf < uStack_60) {
        ppppuVar9 = (undefined8 ****)pppuStack_78;
      }
      FUN_140070e90(&pppcStack_98,ppppuVar9,uStack_68);
      ppppuVar9 = &pppuStack_78;
      if (0xf < uStack_60) {
        ppppuVar9 = (undefined8 ****)pppuStack_78;
      }
      FUN_140070e90(auStack_58,ppppuVar9,uStack_68);
      ppppcVar6 = (char ****)pppcStack_98;
      if (uStack_60 < 0x10) goto LAB_140f0eda9;
      uVar11 = uStack_60 + 1;
      ppppuVar9 = (undefined8 ****)pppuStack_78;
      if (0xfff < uVar11) {
        uVar11 = uStack_60 + 0x28;
        ppppuVar9 = (undefined8 ****)pppuStack_78[-1];
        if (0x1f < (ulonglong)((longlong)pppuStack_78 + (-8 - (longlong)ppppuVar9))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      supplier_0x1415575f0(ppppuVar9,uVar11);
      ppppcVar6 = (char ****)pppcStack_98;
      goto LAB_140f0eda9;
    }
  }
  if ((*(char *)(lVar5 + 0x248) == '\0') ||
     (uVar3 = FUN_140ed1c30(),
     0x2aaaaaaa < uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff)) {
    if ((*(char *)(lVar5 + 0x249) != '\0') &&
       (uVar3 = FUN_140ed1c30(),
       uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff < 0x2aaaaaab))
    {
      uVar3 = FUN_140ed1c30();
      uVar11 = uStack_80;
      uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar3 == 0) {
        if (7 < uStack_80) {
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 8;
          *ppppcVar6 = (char ***)0x7373656e646f6f47;
          *(char *)(ppppcVar6 + 1) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
          goto LAB_140f0eda9;
        }
        uVar12 = 0x7fffffffffffffff;
        if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
          uVar1 = (uStack_80 >> 1) + uStack_80;
          uVar12 = 0xf;
          if (0xf < uVar1) {
            uVar12 = uVar1;
          }
        }
        ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
        uStack_88 = 8;
        *ppppcVar6 = (char ***)0x7373656e646f6f47;
        *(char *)(ppppcVar6 + 1) = '\0';
        uStack_80 = uVar12;
      }
      else if (uVar3 == 1) {
        if (4 < uStack_80) {
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 5;
          supplier_0x141558d8a(ppppcVar6,"Peace",5);
          *(char *)((longlong)ppppcVar6 + 5) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
          goto LAB_140f0eda9;
        }
        uVar12 = 0x7fffffffffffffff;
        if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
          uVar1 = (uStack_80 >> 1) + uStack_80;
          uVar12 = 0xf;
          if (0xf < uVar1) {
            uVar12 = uVar1;
          }
        }
        ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
        uStack_88 = 5;
        *(undefined4 *)ppppcVar6 = 0x63616550;
        *(char *)((longlong)ppppcVar6 + 4) = 'e';
        *(char *)((longlong)ppppcVar6 + 5) = '\0';
        uStack_80 = uVar12;
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 != 2) goto LAB_140f0eda9;
        if (6 < uStack_80) {
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 7;
          supplier_0x141558d8a(ppppcVar6,"the Joy",7);
          *(char *)((longlong)ppppcVar6 + 7) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
          goto LAB_140f0eda9;
        }
        uVar12 = 0x7fffffffffffffff;
        if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
          uVar1 = (uStack_80 >> 1) + uStack_80;
          uVar12 = 0xf;
          if (0xf < uVar1) {
            uVar12 = uVar1;
          }
        }
        ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
        uStack_88 = 7;
        *(undefined4 *)ppppcVar6 = 0x20656874;
        ((char *)((longlong)ppppcVar6 + 4))[0] = 'J';
        ((char *)((longlong)ppppcVar6 + 4))[1] = 'o';
        *(char *)((longlong)ppppcVar6 + 6) = 'y';
        *(char *)((longlong)ppppcVar6 + 7) = '\0';
        uStack_80 = uVar12;
      }
      goto LAB_140f0e568;
    }
    uVar3 = FUN_140ed1c30();
    uVar12 = uStack_80;
    if (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff < 0xccccccd)
    {
      uVar3 = FUN_140ed1c30();
      uVar11 = uStack_80;
      uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar3 == 0) {
        if (8 < uStack_80) {
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 9;
          supplier_0x141558d8a(ppppcVar6,"the World",9);
          *(char *)((longlong)ppppcVar6 + 9) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
          goto LAB_140f0eda9;
        }
        uVar12 = 0x7fffffffffffffff;
        if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
          uVar1 = (uStack_80 >> 1) + uStack_80;
          uVar12 = 0xf;
          if (0xf < uVar1) {
            uVar12 = uVar1;
          }
        }
        ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
        uStack_88 = 9;
        *ppppcVar6 = (char ***)0x6c726f5720656874;
        *(char *)(ppppcVar6 + 1) = 'd';
        *(char *)((longlong)ppppcVar6 + 9) = '\0';
        uStack_80 = uVar12;
      }
      else {
        if (uVar3 != 1) {
          ppppcVar6 = (char ****)pppcStack_98;
          if (uVar3 != 2) goto LAB_140f0eda9;
          if (0xb < uStack_80) {
            ppppcVar6 = &pppcStack_98;
            if (0xf < uStack_80) {
              ppppcVar6 = (char ****)pppcStack_98;
            }
            uStack_88 = 0xc;
            supplier_0x141558d8a(ppppcVar6,"the Universe",0xc);
            *(char *)((longlong)ppppcVar6 + 0xc) = '\0';
            ppppcVar6 = (char ****)pppcStack_98;
            goto LAB_140f0eda9;
          }
          uVar12 = 0x7fffffffffffffff;
          if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
            uVar1 = uStack_80 + (uStack_80 >> 1);
            uVar12 = 0xf;
            if (0xf < uVar1) {
              uVar12 = uVar1;
            }
          }
          ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
          *ppppcVar6 = (char ***)0x76696e5520656874;
          uVar8 = 0x65737265;
          uStack_80 = uVar12;
          goto LAB_140f0e561;
        }
        if (9 < uStack_80) {
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 10;
          supplier_0x141558d8a(ppppcVar6,"the Region",10);
          *(char *)((longlong)ppppcVar6 + 10) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
          goto LAB_140f0eda9;
        }
        uVar12 = 0x7fffffffffffffff;
        if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
          uVar1 = (uStack_80 >> 1) + uStack_80;
          uVar12 = 0xf;
          if (0xf < uVar1) {
            uVar12 = uVar1;
          }
        }
        ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
        uStack_88 = 10;
        *ppppcVar6 = (char ***)0x6967655220656874;
        *(undefined2 *)(ppppcVar6 + 1) = 0x6e6f;
        *(char *)((longlong)ppppcVar6 + 10) = '\0';
        uStack_80 = uVar12;
      }
      goto LAB_140f0e568;
    }
    ppppcVar6 = (char ****)pppcStack_98;
    if (9 < *(ushort *)(lVar5 + 0x7c)) goto LAB_140f0ed8e;
                    /* WARNING: Switch is manually overridden */
    switch(*(ushort *)(lVar5 + 0x7c)) {
    case 0:
      uVar3 = FUN_140ed1c30();
      uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
      ppppcVar6 = (char ****)pppcStack_98;
      if (uVar3 < 0x80000004) {
                    /* WARNING: Switch is manually overridden */
        switch(uVar3 / 0x15555556) {
        case 0:
          supplier_0x140070b40(&pppcStack_98,"the Wetland");
          ppppcVar6 = (char ****)pppcStack_98;
          break;
        case 1:
          supplier_0x140070b40(&pppcStack_98,"the Marsh");
          ppppcVar6 = (char ****)pppcStack_98;
          break;
        case 2:
          supplier_0x140070b40(&pppcStack_98,"the Swamp");
          ppppcVar6 = (char ****)pppcStack_98;
          break;
        case 3:
          supplier_0x140070b40(&pppcStack_98,"the Bog");
          ppppcVar6 = (char ****)pppcStack_98;
          break;
        case 4:
          supplier_0x140070b40(&pppcStack_98,"the Mire");
          ppppcVar6 = (char ****)pppcStack_98;
          break;
        case 5:
          supplier_0x140070b40(&pppcStack_98,"the Murk");
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 1:
      uVar3 = FUN_140ed1c30();
      uVar12 = uStack_80;
      uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar3 == 0) {
        if (uStack_80 < 10) {
          uVar11 = 0x7fffffffffffffff;
          if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
            uVar1 = (uStack_80 >> 1) + uStack_80;
            uVar11 = 0xf;
            if (0xf < uVar1) {
              uVar11 = uVar1;
            }
          }
          ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
          *ppppcVar6 = (char ***)0x6573654420656874;
          uVar7 = 0x7472;
          uStack_80 = uVar11;
LAB_140f0ed47:
          uStack_88 = 10;
          *(undefined2 *)(ppppcVar6 + 1) = uVar7;
          *(char *)((longlong)ppppcVar6 + 10) = '\0';
          goto LAB_140f0ed4f;
        }
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 10;
        supplier_0x141558d8a(ppppcVar6,"the Desert",10);
        *(char *)((longlong)ppppcVar6 + 10) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 1) {
        if (uStack_80 < 8) {
          uVar11 = 0x7fffffffffffffff;
          if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
            uVar1 = (uStack_80 >> 1) + uStack_80;
            uVar11 = 0xf;
            if (0xf < uVar1) {
              uVar11 = uVar1;
            }
          }
          ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
          uStack_88 = 8;
          uStack_80 = uVar11;
          uVar13 = FUN_140070fa0(extraout_XMM0_Qa,ppppcVar6,8,"the Sand");
          if (0xf < uVar12) {
            FUN_140071280(uVar13,pppcStack_98,uVar12);
          }
        }
        else {
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 8;
          *ppppcVar6 = (char ***)0x646e615320656874;
          *(char *)(ppppcVar6 + 1) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 2) {
          supplier_0x140070b40(&pppcStack_98,"the Rocks");
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 2:
      goto override_jmp_140f0eae1_case_2;
    case 3:
      uVar3 = FUN_140ed1c30();
      uVar12 = uStack_80;
      uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar3 == 0) {
        if (uStack_80 < 0xd) {
          uVar11 = 0x7fffffffffffffff;
          if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
            uVar1 = (uStack_80 >> 1) + uStack_80;
            uVar11 = 0xf;
            if (0xf < uVar1) {
              uVar11 = uVar1;
            }
          }
          ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
          uStack_88 = 0xd;
          *ppppcVar6 = (char ***)0x6e756f4d20656874;
          *(undefined4 *)(ppppcVar6 + 1) = 0x6e696174;
          *(char *)((longlong)ppppcVar6 + 0xc) = 's';
          *(char *)((longlong)ppppcVar6 + 0xd) = '\0';
          uStack_80 = uVar11;
          goto LAB_140f0ed4f;
        }
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 0xd;
        supplier_0x141558d8a(ppppcVar6,"the Mountains",0xd);
        *(char *)((longlong)ppppcVar6 + 0xd) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 1) {
        supplier_0x140070b40(&pppcStack_98,"the Peaks");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 2) {
          supplier_0x140070b40(&pppcStack_98,"the Mountain");
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 4:
      uVar3 = FUN_140ed1c30();
      uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar3 == 0) {
        supplier_0x140070b40(&pppcStack_98,"the Ocean");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 1) {
        supplier_0x140070b40(&pppcStack_98,"the Waves");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 2) {
        supplier_0x140070b40(&pppcStack_98,"the Deep");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 3) {
          supplier_0x140070b40(&pppcStack_98,"the Sea");
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 5:
      uVar3 = FUN_140ed1c30();
      uVar12 = uStack_80;
      uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar3 == 0) {
        if (uStack_80 < 8) {
          uVar11 = 0x7fffffffffffffff;
          if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
            uVar1 = (uStack_80 >> 1) + uStack_80;
            uVar11 = 0xf;
            if (0xf < uVar1) {
              uVar11 = uVar1;
            }
          }
          ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
          uStack_88 = 8;
          *ppppcVar6 = (char ***)0x656b614c20656874;
          *(char *)(ppppcVar6 + 1) = '\0';
          uStack_80 = uVar11;
          goto LAB_140f0ed4f;
        }
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 8;
        *ppppcVar6 = (char ***)0x656b614c20656874;
        *(char *)(ppppcVar6 + 1) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 1) {
          if (uStack_80 < 10) {
            uVar11 = 0x7fffffffffffffff;
            if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
              uVar1 = uStack_80 + (uStack_80 >> 1);
              uVar11 = 0xf;
              if (0xf < uVar1) {
                uVar11 = uVar1;
              }
            }
            ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
            *ppppcVar6 = (char ***)0x6574615720656874;
            uVar7 = 0x7372;
            uStack_80 = uVar11;
            goto LAB_140f0ed47;
          }
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 10;
          supplier_0x141558d8a(ppppcVar6,"the Waters",10);
          *(char *)((longlong)ppppcVar6 + 10) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 6:
      uVar3 = FUN_140ed1c30();
      uVar12 = uStack_80;
      uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar3 == 0) {
        if (uStack_80 < 0xb) {
          uVar11 = 0x7fffffffffffffff;
          if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
            uVar1 = (uStack_80 >> 1) + uStack_80;
            uVar11 = 0xf;
            if (0xf < uVar1) {
              uVar11 = uVar1;
            }
          }
          ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
          uStack_88 = 0xb;
          *ppppcVar6 = (char ***)0x63616c4720656874;
          *(undefined2 *)(ppppcVar6 + 1) = 0x6569;
          *(char *)((longlong)ppppcVar6 + 10) = 'r';
          *(char *)((longlong)ppppcVar6 + 0xb) = '\0';
          uStack_80 = uVar11;
LAB_140f0ed4f:
          if (0xf < uVar12) {
            uVar11 = uVar12 + 1;
            ppppcVar10 = (char ****)pppcStack_98;
            if (0xfff < uVar11) {
              uVar11 = uVar12 + 0x28;
              ppppcVar10 = (char ****)pppcStack_98[-1];
              if ((char *)0x1f < (char *)((longlong)pppcStack_98 + (-8 - (longlong)ppppcVar10)))
              goto LAB_140f0f607;
            }
            goto LAB_140f0ed85;
          }
        }
        else {
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 0xb;
          supplier_0x141558d8a(ppppcVar6,"the Glacier",0xb);
          *(char *)((longlong)ppppcVar6 + 0xb) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 1) {
          if (uStack_80 < 7) {
            uVar11 = 0x7fffffffffffffff;
            if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
              uVar1 = uStack_80 + (uStack_80 >> 1);
              uVar11 = 0xf;
              if (0xf < uVar1) {
                uVar11 = uVar1;
              }
            }
            ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
            uStack_88 = 7;
            *(undefined4 *)ppppcVar6 = 0x20656874;
            ((char *)((longlong)ppppcVar6 + 4))[0] = 'I';
            ((char *)((longlong)ppppcVar6 + 4))[1] = 'c';
            *(char *)((longlong)ppppcVar6 + 6) = 'e';
            *(char *)((longlong)ppppcVar6 + 7) = '\0';
            uStack_80 = uVar11;
            goto LAB_140f0ed4f;
          }
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 7;
          supplier_0x141558d8a(ppppcVar6,"the Ice",7);
          *(char *)((longlong)ppppcVar6 + 7) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 7:
      uVar3 = FUN_140ed1c30();
      uVar12 = uStack_80;
      uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar3 == 0) {
        if (uStack_80 < 10) {
          uVar11 = 0x7fffffffffffffff;
          if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
            uVar1 = uStack_80 + (uStack_80 >> 1);
            uVar11 = 0xf;
            if (0xf < uVar1) {
              uVar11 = uVar1;
            }
          }
          ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
          *ppppcVar6 = (char ***)0x646e755420656874;
          uVar7 = 0x6172;
          uStack_80 = uVar11;
          goto LAB_140f0ed47;
        }
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 10;
        supplier_0x141558d8a(ppppcVar6,"the Tundra",10);
        *(char *)((longlong)ppppcVar6 + 10) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 1) {
          if (uStack_80 < 0x11) {
            uVar11 = 0x7fffffffffffffff;
            if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
              uVar1 = (uStack_80 >> 1) + uStack_80;
              uVar11 = 0x1f;
              if (0x1f < uVar1) {
                uVar11 = uVar1;
              }
            }
            ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
            uStack_88 = 0x11;
            *ppppcVar6 = (char ***)0x7a6f724620656874;
            ppppcVar6[1] = (char ***)0x6574736157206e65;
            *(char *)(ppppcVar6 + 2) = 's';
            *(char *)((longlong)ppppcVar6 + 0x11) = '\0';
            uStack_80 = uVar11;
            goto LAB_140f0ed4f;
          }
          ppppcVar6 = &pppcStack_98;
          if (0xf < uStack_80) {
            ppppcVar6 = (char ****)pppcStack_98;
          }
          uStack_88 = 0x11;
          supplier_0x141558d8a(ppppcVar6,"the Frozen Wastes",0x11);
          *(char *)((longlong)ppppcVar6 + 0x11) = '\0';
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 8:
      uVar3 = FUN_140ed1c30();
      uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar3 == 0) {
        supplier_0x140070b40(&pppcStack_98,"the Grassland");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 1) {
        supplier_0x140070b40(&pppcStack_98,"the Plains");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 2) {
        supplier_0x140070b40(&pppcStack_98,"the Savanna");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 3) {
          supplier_0x140070b40(&pppcStack_98,"the Shrubland");
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
      break;
    case 9:
      if (8 < uStack_80) {
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 9;
        supplier_0x141558d8a(ppppcVar6,"the Hills",9);
        *(char *)((longlong)ppppcVar6 + 9) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
        break;
      }
      uVar11 = 0x7fffffffffffffff;
      if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
        uVar1 = (uStack_80 >> 1) + uStack_80;
        uVar11 = 0xf;
        if (0xf < uVar1) {
          uVar11 = uVar1;
        }
      }
      ppppcVar6 = (char ****)FUN_140071d90(uVar11 + 1);
      uStack_88 = 9;
      *ppppcVar6 = (char ***)0x6c6c694820656874;
      *(char *)(ppppcVar6 + 1) = 's';
      *(char *)((longlong)ppppcVar6 + 9) = '\0';
      uStack_80 = uVar11;
      if (uVar12 < 0x10) break;
      uVar11 = uVar12 + 1;
      ppppcVar10 = (char ****)pppcStack_98;
      if (uVar11 < 0x1000) {
LAB_140f0ed85:
        supplier_0x1415575f0(ppppcVar10,uVar11);
        break;
      }
      uVar11 = uVar12 + 0x28;
      ppppcVar10 = (char ****)pppcStack_98[-1];
      if ((char *)((longlong)pppcStack_98 + (-8 - (longlong)ppppcVar10)) < (char *)0x20)
      goto LAB_140f0ed85;
      goto LAB_140f0f607;
    }
LAB_140f0ed8e:
    while( true ) {
      pppcStack_98 = (char ***)ppppcVar6;
      ppppcVar6 = &pppcStack_98;
      if (0xf < uStack_80) {
        ppppcVar6 = (char ****)pppcStack_98;
      }
      FUN_140070e90(auStack_58,ppppcVar6,uStack_88);
      ppppcVar6 = (char ****)pppcStack_98;
LAB_140f0eda9:
      pppcStack_98 = (char ***)ppppcVar6;
      FUN_140ef96d0(auStack_58);
      FUN_140effbf0(param_3,param_2,&pppcStack_98,auStack_58);
      if (auStack_58[3] < 0x10) goto LAB_140f0f613;
      if (auStack_58[3] + 1 < 0x1000) break;
      if ((auStack_58[0] - *(longlong *)(auStack_58[0] - 8)) - 8 < 0x20) break;
      _invalid_parameter_noinfo_noreturn(*(longlong *)(auStack_58[0] - 8),auStack_58[3] + 0x28);
override_jmp_140f0eae1_case_2:
      uVar3 = FUN_140ed1c30();
      uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar3 == 0) {
        supplier_0x140070b40(&pppcStack_98,"the Forest");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 1) {
        supplier_0x140070b40(&pppcStack_98,"the Trees");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else if (uVar3 == 2) {
        supplier_0x140070b40(&pppcStack_98,"the Canopy");
        ppppcVar6 = (char ****)pppcStack_98;
      }
      else {
        ppppcVar6 = (char ****)pppcStack_98;
        if (uVar3 == 3) {
          supplier_0x140070b40(&pppcStack_98,"the Undergrowth");
          ppppcVar6 = (char ****)pppcStack_98;
        }
      }
    }
  }
  else {
    uVar3 = FUN_140ed1c30();
    uVar11 = uStack_80;
    uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
            0x2aaaaaab;
    if (uVar3 == 0) {
      if (3 < uStack_80) {
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 4;
        *(undefined4 *)ppppcVar6 = 0x6c697645;
        *(char *)((longlong)ppppcVar6 + 4) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
        goto LAB_140f0eda9;
      }
      uVar12 = 0x7fffffffffffffff;
      if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
        uVar1 = (uStack_80 >> 1) + uStack_80;
        uVar12 = 0xf;
        if (0xf < uVar1) {
          uVar12 = uVar1;
        }
      }
      ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
      uStack_88 = 4;
      *(undefined4 *)ppppcVar6 = 0x6c697645;
      *(char *)((longlong)ppppcVar6 + 4) = '\0';
      uStack_80 = uVar12;
    }
    else if (uVar3 == 1) {
      if (0xb < uStack_80) {
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 0xc;
        supplier_0x141558d8a(ppppcVar6,"the Darkness",0xc);
        *(char *)((longlong)ppppcVar6 + 0xc) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
        goto LAB_140f0eda9;
      }
      uVar12 = 0x7fffffffffffffff;
      if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
        uVar1 = uStack_80 + (uStack_80 >> 1);
        uVar12 = 0xf;
        if (0xf < uVar1) {
          uVar12 = uVar1;
        }
      }
      ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
      *ppppcVar6 = (char ***)0x6b72614420656874;
      uVar8 = 0x7373656e;
      uStack_80 = uVar12;
LAB_140f0e561:
      uStack_88 = 0xc;
      *(undefined4 *)(ppppcVar6 + 1) = uVar8;
      *(char *)((longlong)ppppcVar6 + 0xc) = '\0';
    }
    else {
      ppppcVar6 = (char ****)pppcStack_98;
      if (uVar3 != 2) goto LAB_140f0eda9;
      if (9 < uStack_80) {
        ppppcVar6 = &pppcStack_98;
        if (0xf < uStack_80) {
          ppppcVar6 = (char ****)pppcStack_98;
        }
        uStack_88 = 10;
        supplier_0x141558d8a(ppppcVar6,"the Horror",10);
        *(char *)((longlong)ppppcVar6 + 10) = '\0';
        ppppcVar6 = (char ****)pppcStack_98;
        goto LAB_140f0eda9;
      }
      uVar12 = 0x7fffffffffffffff;
      if (uStack_80 <= 0x7fffffffffffffff - (uStack_80 >> 1)) {
        uVar1 = (uStack_80 >> 1) + uStack_80;
        uVar12 = 0xf;
        if (0xf < uVar1) {
          uVar12 = uVar1;
        }
      }
      ppppcVar6 = (char ****)FUN_140071d90(uVar12 + 1);
      uStack_88 = 10;
      *ppppcVar6 = (char ***)0x72726f4820656874;
      *(undefined2 *)(ppppcVar6 + 1) = 0x726f;
      *(char *)((longlong)ppppcVar6 + 10) = '\0';
      uStack_80 = uVar12;
    }
LAB_140f0e568:
    if (uVar11 < 0x10) goto LAB_140f0eda9;
    if (uVar11 + 1 < 0x1000) {
LAB_140f0e59e:
      supplier_0x1415575f0();
      goto LAB_140f0eda9;
    }
    uVar11 = uVar11 + 0x28;
    ppppcVar10 = (char ****)pppcStack_98[-1];
    if ((char *)((longlong)pppcStack_98 + (-8 - (longlong)ppppcVar10)) < (char *)0x20)
    goto LAB_140f0e59e;
LAB_140f0f607:
    _invalid_parameter_noinfo_noreturn(ppppcVar10,uVar11);
  }
  supplier_0x1415575f0();
LAB_140f0f613:
  auStack_58[2] = 0;
  auStack_58[3] = 0xf;
  auStack_58[0] = auStack_58[0] & 0xffffffffffffff00;
  if (0xf < uStack_80) {
    uVar11 = uStack_80 + 1;
    if ((0xfff < uVar11) &&
       (uVar11 = uStack_80 + 0x28,
       (char *)0x1f < (char *)((longlong)pppcStack_98 + (-8 - (longlong)pppcStack_98[-1])))) {
      _invalid_parameter_noinfo_noreturn();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    supplier_0x1415575f0(0,uVar11);
  }
LAB_140f0f662:
  FUN_1415575d0(auStack_58[4] ^ (ulonglong)auStack_b8);
  return;
}

