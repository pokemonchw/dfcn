/* Actual Ghidra decompilation; Steam	values	0x140f00ca0	0x140f026e0	0x140f02764 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f00ca0(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong *******pppppppuVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  ulonglong ******ppppppuVar7;
  ulonglong *******pppppppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_98 [32];
  ulonglong ******ppppppuStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  ulonglong *****pppppuStack_58;
  ulonglong *****pppppuStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418c4040 ^ (ulonglong)auStack_98;
  param_3[2] = 0;
  puVar3 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar3 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar3 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0xf;
  ppppppuStack_78 = (ulonglong ******)0x0;
  if (*(uint *)(param_1 + 8) < 0x21) {
                    /* WARNING: Switch is manually overridden */
    switch(*(uint *)(param_1 + 8)) {
    case 0:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Rules");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Customs");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Law");
      }
      else if (uVar2 == 3) {
        supplier_0x140070b40(&ppppppuStack_78,"Lawlessness");
      }
      break;
    case 1:
      uVar2 = FUN_140ed1c30();
      uVar2 = (uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Loyalty");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Betrayal");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Fidelity");
      }
      break;
    case 2:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 6) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 6;
          uStack_60 = uVar5;
          *(undefined4 *)pppppppuVar4 = 0x696d6146;
          *(undefined2 *)((longlong)pppppppuVar4 + 4) = 0x796c;
          *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
joined_r0x000140f013b2:
          if (0xf < uVar9) {
            uVar10 = uVar9 + 1;
            pppppppuVar8 = (ulonglong *******)ppppppuStack_78;
            if (0xfff < uVar10) {
              pppppppuVar8 = (ulonglong *******)ppppppuStack_78[-1];
              uVar10 = uVar9 + 0x28;
              if (0x1f < (ulonglong)((longlong)ppppppuStack_78 + (-8 - (longlong)pppppppuVar8)))
              goto LAB_140f02659;
            }
            supplier_0x1415575f0(pppppppuVar8,uVar10);
          }
          ppppppuStack_78 = (ulonglong ******)pppppppuVar4;
        }
        else {
          pppppppuVar4 = &ppppppuStack_78;
          if (0xf < uStack_60) {
            pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
          }
          uStack_68 = 6;
          supplier_0x141558d8a(pppppppuVar4,"Family",6);
          *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
        }
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 3) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 3;
          uStack_60 = uVar5;
          *(undefined2 *)pppppppuVar4 = 0x694b;
          *(undefined1 *)((longlong)pppppppuVar4 + 2) = 0x6e;
          *(undefined1 *)((longlong)pppppppuVar4 + 3) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 3;
        supplier_0x141558d8a(pppppppuVar4,"Kin",3);
        *(undefined1 *)((longlong)pppppppuVar4 + 3) = 0;
      }
      break;
    case 3:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 10) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 10;
          uStack_60 = uVar5;
          *pppppppuVar4 = (ulonglong ******)0x6873646e65697246;
          *(undefined2 *)(pppppppuVar4 + 1) = 0x7069;
          *(undefined1 *)((longlong)pppppppuVar4 + 10) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 10;
        supplier_0x141558d8a(pppppppuVar4,"Friendship",10);
        *(undefined1 *)((longlong)pppppppuVar4 + 10) = 0;
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Friends");
      }
      break;
    case 4:
      uVar2 = FUN_140ed1c30();
      uVar2 = (uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Power");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Might");
      }
      else if (uVar2 == 2) {
        if (*(int *)(param_1 + 0xc) < -10) {
          supplier_0x140070b40(&ppppppuStack_78,"Tyranny");
        }
        else {
          supplier_0x140070b40(&ppppppuStack_78,"Mastery");
        }
      }
      break;
    case 5:
      uVar2 = FUN_140ed1c30();
      uVar2 = (uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x1999999a;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"the Truth");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Truth");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Honesty");
      }
      else if (uVar2 == 3) {
        supplier_0x140070b40(&ppppppuStack_78,"Lies");
      }
      else if (uVar2 == 4) {
        supplier_0x140070b40(&ppppppuStack_78,"the Lie");
      }
      break;
    case 6:
      uVar2 = FUN_140ed1c30();
      uVar2 = (uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Cunning");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Strategems");
      }
      else if (uVar2 == 2) {
        if (*(int *)(param_1 + 0xc) < -10) {
          supplier_0x140070b40(&ppppppuStack_78,"Schemes");
        }
        else {
          supplier_0x140070b40(&ppppppuStack_78,"Plans");
        }
      }
      break;
    case 7:
      uVar2 = FUN_140ed1c30();
      uVar2 = (uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Eloquence");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Words");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"the Word");
      }
      break;
    case 8:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 8) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          ppppppuVar7 = (ulonglong ******)0x7373656e72696146;
LAB_140f01398:
          uStack_60 = uVar5;
          uStack_68 = 8;
          *pppppppuVar4 = ppppppuVar7;
          *(undefined1 *)(pppppppuVar4 + 1) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 8;
        *pppppppuVar4 = (ulonglong ******)0x7373656e72696146;
        *(undefined1 *)(pppppppuVar4 + 1) = 0;
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 8) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          ppppppuVar7 = (ulonglong ******)0x7974696c61757145;
          goto LAB_140f01398;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 8;
        *pppppppuVar4 = (ulonglong ******)0x7974696c61757145;
        *(undefined1 *)(pppppppuVar4 + 1) = 0;
      }
      break;
    case 9:
      uVar2 = FUN_140ed1c30();
      uVar2 = (uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Decorum");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Manners");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Politeness");
      }
      break;
    case 10:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 9) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 9;
          uStack_60 = uVar5;
          *pppppppuVar4 = (ulonglong ******)0x6f69746964617254;
          uVar6 = 0x6e;
          goto LAB_140f02463;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 9;
        supplier_0x141558d8a(pppppppuVar4,"Tradition",9);
        *(undefined1 *)((longlong)pppppppuVar4 + 9) = 0;
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 6) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 6;
          uStack_60 = uVar5;
          *(undefined4 *)pppppppuVar4 = 0x75746952;
          *(undefined2 *)((longlong)pppppppuVar4 + 4) = 0x6c61;
          *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 6;
        supplier_0x141558d8a(pppppppuVar4,"Ritual",6);
        *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
      }
      break;
    case 0xb:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Art");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Artwork");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Creation");
      }
      else if (uVar2 == 3) {
        supplier_0x140070b40(&ppppppuStack_78,"Creativity");
      }
      break;
    case 0xc:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 0xb) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 0xb;
          uStack_60 = uVar5;
          *pppppppuVar4 = (ulonglong ******)0x74617265706f6f43;
          *(undefined2 *)(pppppppuVar4 + 1) = 0x6f69;
          *(undefined1 *)((longlong)pppppppuVar4 + 10) = 0x6e;
          *(undefined1 *)((longlong)pppppppuVar4 + 0xb) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 0xb;
        supplier_0x141558d8a(pppppppuVar4,"Cooperation",0xb);
        *(undefined1 *)((longlong)pppppppuVar4 + 0xb) = 0;
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 5) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 5;
          uStack_60 = uVar5;
          *(undefined4 *)pppppppuVar4 = 0x6f696e55;
          *(undefined1 *)((longlong)pppppppuVar4 + 4) = 0x6e;
          *(undefined1 *)((longlong)pppppppuVar4 + 5) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 5;
        supplier_0x141558d8a(pppppppuVar4,"Union",5);
        *(undefined1 *)((longlong)pppppppuVar4 + 5) = 0;
      }
      break;
    case 0xd:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 0xc) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 0xc;
          uStack_60 = uVar5;
          *pppppppuVar4 = (ulonglong ******)0x646e657065646e49;
          *(undefined4 *)(pppppppuVar4 + 1) = 0x65636e65;
          *(undefined1 *)((longlong)pppppppuVar4 + 0xc) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 0xc;
        supplier_0x141558d8a(pppppppuVar4,"Independence",0xc);
        *(undefined1 *)((longlong)pppppppuVar4 + 0xc) = 0;
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"the Individual");
      }
      break;
    case 0xe:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Emotions");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Complaints");
      }
      break;
    case 0xf:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Introspection");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Self-Examination");
      }
      break;
    case 0x10:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Willpower");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Self-Control");
      }
      break;
    case 0x11:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Quiet");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Tranquility");
      }
      break;
    case 0x12:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Harmony");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Union");
      }
      break;
    case 0x13:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Merriment");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Gaiety");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Joy");
      }
      else if (uVar2 == 3) {
        supplier_0x140070b40(&ppppppuStack_78,"the Festival");
      }
      break;
    case 0x14:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Crafts");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Quality");
      }
      break;
    case 0x15:
      uVar2 = FUN_140ed1c30();
      uVar2 = (uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff) /
              0x2aaaaaab;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Martial Prowess");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Battle");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Combat");
      }
      break;
    case 0x16:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Skill");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Training");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Practice");
      }
      else if (uVar2 == 3) {
        supplier_0x140070b40(&ppppppuStack_78,"Study");
      }
      break;
    case 0x17:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Hard Work");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Toil");
      }
      break;
    case 0x18:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Sacrifice");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Altruism");
      }
      break;
    case 0x19:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Competition");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"the Competitor");
      }
      break;
    case 0x1a:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Perseverance");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Stubborness");
      }
      break;
    case 0x1b:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Leisure");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Rest");
      }
      break;
    case 0x1c:
      uVar2 = FUN_140ed1c30();
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1d
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Trade");
      }
      else if (uVar2 == 1) {
        supplier_0x140070b40(&ppppppuStack_78,"Commerce");
      }
      else if (uVar2 == 2) {
        supplier_0x140070b40(&ppppppuStack_78,"Caravans");
      }
      else if (uVar2 == 3) {
        supplier_0x140070b40(&ppppppuStack_78,"the Economy");
      }
      break;
    case 0x1d:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        supplier_0x140070b40(&ppppppuStack_78,"Romance");
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 4) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 4;
          uStack_60 = uVar5;
          *(undefined4 *)pppppppuVar4 = 0x65766f4c;
          *(undefined1 *)((longlong)pppppppuVar4 + 4) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 4;
        *(undefined4 *)pppppppuVar4 = 0x65766f4c;
        *(undefined1 *)((longlong)pppppppuVar4 + 4) = 0;
      }
      break;
    case 0x1e:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 6) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 6;
          uStack_60 = uVar5;
          *(undefined4 *)pppppppuVar4 = 0x7574614e;
          *(undefined2 *)((longlong)pppppppuVar4 + 4) = 0x6572;
          *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 6;
        supplier_0x141558d8a(pppppppuVar4,"Nature",6);
        *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 9) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 9;
          uStack_60 = uVar5;
          *pppppppuVar4 = (ulonglong ******)0x646c695720656874;
          uVar6 = 0x73;
          goto LAB_140f02463;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 9;
        supplier_0x141558d8a(pppppppuVar4,"the Wilds",9);
        *(undefined1 *)((longlong)pppppppuVar4 + 9) = 0;
      }
      break;
    case 0x1f:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 5) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 5;
          uStack_60 = uVar5;
          *(undefined4 *)pppppppuVar4 = 0x63616550;
          *(undefined1 *)((longlong)pppppppuVar4 + 4) = 0x65;
          *(undefined1 *)((longlong)pppppppuVar4 + 5) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 5;
        supplier_0x141558d8a(pppppppuVar4,"Peace",5);
        *(undefined1 *)((longlong)pppppppuVar4 + 5) = 0;
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 3) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 3;
          uStack_60 = uVar5;
          *(undefined2 *)pppppppuVar4 = 0x6157;
          *(undefined1 *)((longlong)pppppppuVar4 + 2) = 0x72;
          *(undefined1 *)((longlong)pppppppuVar4 + 3) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 3;
        supplier_0x141558d8a(pppppppuVar4,"War",3);
        *(undefined1 *)((longlong)pppppppuVar4 + 3) = 0;
      }
      break;
    case 0x20:
      uVar2 = FUN_140ed1c30();
      uVar9 = uStack_60;
      uVar2 = uVar2 + (int)((longlong)((ulonglong)uVar2 * 0x100000003) >> 0x3f) * 0x7fffffff >> 0x1e
      ;
      if (uVar2 == 0) {
        if (uStack_60 < 9) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = (uStack_60 >> 1) + uStack_60;
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 9;
          uStack_60 = uVar5;
          *pppppppuVar4 = (ulonglong ******)0x6764656c776f6e4b;
          uVar6 = 0x65;
LAB_140f02463:
          uStack_68 = 9;
          *(undefined1 *)(pppppppuVar4 + 1) = uVar6;
          *(undefined1 *)((longlong)pppppppuVar4 + 9) = 0;
          goto joined_r0x000140f013b2;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 9;
        supplier_0x141558d8a(pppppppuVar4,"Knowledge",9);
        *(undefined1 *)((longlong)pppppppuVar4 + 9) = 0;
      }
      else if (uVar2 == 1) {
        if (uStack_60 < 9) {
          if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
            uVar5 = 0x7fffffffffffffff;
          }
          else {
            uVar10 = uStack_60 + (uStack_60 >> 1);
            uVar5 = 0xf;
            if (0xf < uVar10) {
              uVar5 = uVar10;
            }
          }
          pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
          uStack_68 = 9;
          uStack_60 = uVar5;
          *pppppppuVar4 = (ulonglong ******)0x636e61726f6e6749;
          uVar6 = 0x65;
          goto LAB_140f02463;
        }
        pppppppuVar4 = &ppppppuStack_78;
        if (0xf < uStack_60) {
          pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
        }
        uStack_68 = 9;
        supplier_0x141558d8a(pppppppuVar4,"Ignorance",9);
        *(undefined1 *)((longlong)pppppppuVar4 + 9) = 0;
      }
    }
    if (uStack_68 == 0) goto LAB_140f024b8;
  }
  else {
LAB_140f024b8:
    uVar9 = uStack_60;
    if (uStack_60 < 6) {
      if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
        uVar5 = 0x7fffffffffffffff;
      }
      else {
        uVar10 = (uStack_60 >> 1) + uStack_60;
        uVar5 = 0xf;
        if (0xf < uVar10) {
          uVar5 = uVar10;
        }
      }
      pppppppuVar4 = (ulonglong *******)FUN_140071d90(uVar5 + 1);
      uStack_68 = 6;
      uStack_60 = uVar5;
      *(undefined4 *)pppppppuVar4 = 0x756c6156;
      *(undefined2 *)((longlong)pppppppuVar4 + 4) = 0x7365;
      *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
      if (0xf < uVar9) {
        uVar10 = uVar9 + 1;
        pppppppuVar8 = (ulonglong *******)ppppppuStack_78;
        if (0xfff < uVar10) {
          uVar10 = uVar9 + 0x28;
          pppppppuVar8 = (ulonglong *******)ppppppuStack_78[-1];
          if (0x1f < (ulonglong)((longlong)ppppppuStack_78 + (-8 - (longlong)pppppppuVar8)))
          goto LAB_140f02659;
        }
        supplier_0x1415575f0(pppppppuVar8,uVar10);
      }
      ppppppuStack_78 = (ulonglong ******)pppppppuVar4;
    }
    else {
      pppppppuVar4 = &ppppppuStack_78;
      if (0xf < uStack_60) {
        pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
      }
      uStack_68 = 6;
      supplier_0x141558d8a(pppppppuVar4,"Values",6);
      *(undefined1 *)((longlong)pppppppuVar4 + 6) = 0;
    }
  }
  uVar9 = uStack_68;
  pppppuStack_58 = (ulonglong *****)0x0;
  pppppuStack_50 = (ulonglong *****)0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  pppppppuVar4 = &ppppppuStack_78;
  if (0xf < uStack_60) {
    pppppppuVar4 = (ulonglong *******)ppppppuStack_78;
  }
  if (0x7fffffffffffffff < uStack_68) {
                    /* WARNING: Subroutine does not return */
    FUN_140066e50();
  }
  if (uStack_68 < 0x10) {
    uStack_48 = uStack_68;
    uStack_40 = 0xf;
    pppppuStack_58 = (ulonglong *****)*pppppppuVar4;
    pppppuStack_50 = (ulonglong *****)pppppppuVar4[1];
  }
  else {
    uVar5 = uStack_68 | 0xf;
    uVar10 = 0x7fffffffffffffff;
    if ((uVar5 < 0x8000000000000000) && (uVar10 = uVar5, uVar5 < 0x16)) {
      uVar10 = 0x16;
    }
    pppppuStack_58 = (ulonglong *****)FUN_140071d90(uVar10 + 1);
    uStack_48 = uVar9;
    uStack_40 = uVar10;
    supplier_0x141558a6e(pppppuStack_58,pppppppuVar4,uVar9 + 1);
  }
  FUN_140ef96d0(&pppppuStack_58);
  FUN_140effbf0(param_3,param_2,&ppppppuStack_78,&pppppuStack_58);
  if (0xf < uStack_40) {
    uVar9 = uStack_40 + 1;
    ppppppuVar7 = (ulonglong ******)pppppuStack_58;
    if (0xfff < uVar9) {
      uVar9 = uStack_40 + 0x28;
      ppppppuVar7 = (ulonglong ******)pppppuStack_58[-1];
      if (0x1f < (ulonglong)((longlong)pppppuStack_58 + (-8 - (longlong)ppppppuVar7))) {
LAB_140f02659:
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(ppppppuVar7,uVar9);
  }
  uStack_48 = 0;
  uStack_40 = 0xf;
  pppppuStack_58 = (ulonglong *****)((ulonglong)pppppuStack_58 & 0xffffffffffffff00);
  if (0xf < uStack_60) {
    uVar9 = uStack_60 + 1;
    if ((0xfff < uVar9) &&
       (uVar9 = uStack_60 + 0x28,
       0x1f < (ulonglong)((longlong)ppppppuStack_78 + (-8 - (longlong)ppppppuStack_78[-1])))) {
      _invalid_parameter_noinfo_noreturn();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    supplier_0x1415575f0(0,uVar9);
  }
  FUN_1415575d0(uStack_38 ^ (ulonglong)auStack_98);
  return;
}

