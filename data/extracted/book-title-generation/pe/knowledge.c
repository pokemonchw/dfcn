/* Actual Ghidra decompilation; Steam	knowledge	0x140f02770	0x140f07094	0x140f07568 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140f02770(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char ****ppppcVar6;
  ulonglong uVar7;
  char cVar8;
  char ****ppppcVar9;
  char *pcVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStack_98 [32];
  char ***pppcStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  char **ppcStack_58;
  char **ppcStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  
  uStack_38 = _DAT_1418c4040 ^ (ulonglong)auStack_98;
  param_3[2] = 0;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar4 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0xf;
  pppcStack_78 = (char ***)0x0;
  if (*(uint *)(param_1 + 8) < 0xe) {
                    /* WARNING: Switch is manually overridden */
    switch(*(uint *)(param_1 + 8)) {
    case 0:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x10001) {
        if (uVar3 == 0x10000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          uVar12 = uVar3 >> 0x1d;
          if (uVar3 >> 0x1d == 0) {
LAB_140f02b19:
            pcVar10 = "the Mind";
          }
          else if (uVar12 == 1) {
            pcVar10 = "the Body";
          }
          else if (uVar12 == 2) {
            pcVar10 = "the Soul";
          }
          else {
            if (uVar12 != 3) goto LAB_140f06e97;
            pcVar10 = "Thought";
          }
        }
        else if (uVar3 < 0x101) {
          if (uVar3 == 0x100) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Individual";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Happiness";
            }
          }
          else {
            if (0x7f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140f070e0)[uVar3 - 1]) {
            case 0:
              iVar2 = FUN_1400734f0(5);
              if (iVar2 == 0) {
                pcVar10 = "Reason";
              }
              else if (iVar2 == 1) {
LAB_140f0289b:
                pcVar10 = "Reasoning";
              }
              else if (iVar2 == 2) {
                pcVar10 = "Logic";
              }
              else {
                if (iVar2 == 3) goto LAB_140f02a05;
                if (iVar2 != 4) goto LAB_140f06e97;
                pcVar10 = "Method";
              }
              break;
            case 1:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 != 0) {
                if (iVar2 == 1) goto LAB_140f0289b;
                goto LAB_140f06e97;
              }
              pcVar10 = "Dialogue";
              break;
            case 2:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 != 0) {
                if (iVar2 == 1) goto LAB_140f028ca;
                goto LAB_140f06e97;
              }
              pcVar10 = "Analogy";
              break;
            case 3:
              iVar2 = FUN_1400734f0(3);
              if (iVar2 == 0) {
                pcVar10 = "Medical Ethics";
              }
              else if (iVar2 == 1) {
                pcVar10 = "Harm";
              }
              else {
                if (iVar2 != 2) goto LAB_140f06e97;
                pcVar10 = "Healing";
              }
              break;
            case 4:
              goto override_jmp_140f02834_case_4;
            }
          }
        }
        else if (uVar3 < 0x1001) {
          if (uVar3 == 0x1000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Justification";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
LAB_140f02a05:
              pcVar10 = "Proof";
            }
          }
          else if (uVar3 == 0x200) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) goto LAB_140f02faa;
            if (iVar2 == 1) {
              pcVar10 = "Prosperity";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Stability";
            }
          }
          else if (uVar3 == 0x400) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Truth";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Facts";
            }
          }
          else {
            if (uVar3 != 0x800) goto override_jmp_140f02834_case_4;
            pcVar10 = "Perception";
          }
        }
        else if (uVar3 == 0x2000) {
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "the Believer";
          }
          else if (iVar2 == 1) {
            pcVar10 = "Belief";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Beliefs";
          }
        }
        else if (uVar3 == 0x4000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Existence";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Everything";
          }
        }
        else {
          if (uVar3 != 0x8000) goto override_jmp_140f02834_case_4;
          pcVar10 = "Time";
        }
      }
      else if (uVar3 < 0x1000001) {
        if (uVar3 == 0x1000000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          uVar12 = uVar3 >> 0x1d;
          if (uVar3 >> 0x1d == 0) {
            pcVar10 = "the Law";
          }
          else if (uVar12 == 1) {
            pcVar10 = "the Rule";
          }
          else if (uVar12 == 2) {
            pcVar10 = "Laws";
          }
          else {
            if (uVar12 != 3) goto LAB_140f06e97;
            pcVar10 = "Rules";
          }
        }
        else if (uVar3 < 0x100001) {
          if (uVar3 == 0x100000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Process";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Processes";
            }
          }
          else if (uVar3 == 0x20000) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) {
              pcVar10 = "the Object";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Objects";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Properties";
            }
          }
          else if (uVar3 == 0x40000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Whole";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Parts";
            }
          }
          else {
            if (uVar3 != 0x80000) goto override_jmp_140f02834_case_4;
            iVar2 = FUN_1400734f0(4);
            if (iVar2 == 0) {
              pcVar10 = "the Event";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Events";
            }
            else if (iVar2 == 2) {
              pcVar10 = "Happenings";
            }
            else {
              if (iVar2 != 3) goto LAB_140f06e97;
              pcVar10 = "Occurrences";
            }
          }
        }
        else if (uVar3 == 0x200000) {
          uVar3 = FUN_1400734f0(6);
          if (5 < uVar3) goto LAB_140f06e97;
                    /* WARNING: Switch is manually overridden */
          switch(uVar3) {
          case 0:
            pcVar10 = "the Cause";
            break;
          case 1:
            pcVar10 = "the Effect";
            break;
          case 2:
            pcVar10 = "Causes";
            break;
          case 3:
            pcVar10 = "Effects";
            break;
          case 4:
override_jmp_140f02d42_case_4:
            pcVar10 = "Cause and Effect";
            break;
          case 5:
            pcVar10 = "Effect from Cause";
          }
        }
        else if (uVar3 == 0x400000) {
          iVar2 = FUN_1400734f0(4);
          if (iVar2 == 0) {
            pcVar10 = "the Military";
          }
          else if (iVar2 == 1) {
            pcVar10 = "the Soldier";
          }
          else if (iVar2 == 2) {
            pcVar10 = "the Warrior";
          }
          else {
            if (iVar2 != 3) goto LAB_140f06e97;
            pcVar10 = "the War";
          }
        }
        else {
          if (uVar3 != 0x800000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(5);
          if (iVar2 == 0) {
            pcVar10 = "Relationships";
          }
          else if (iVar2 == 1) {
            pcVar10 = "the Relationship";
          }
          else if (iVar2 == 2) {
            pcVar10 = "Interpersonal Conduct";
          }
          else if (iVar2 == 3) {
            pcVar10 = "Transactions";
          }
          else {
            if (iVar2 != 4) goto LAB_140f06e97;
            pcVar10 = "Dealings";
          }
        }
      }
      else if (uVar3 < 0x10000001) {
        if (uVar3 == 0x10000000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Diplomacy";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Relations";
          }
        }
        else if (uVar3 == 0x2000000) {
          iVar2 = FUN_1400734f0(4);
          if (iVar2 == 0) {
            pcVar10 = "the Teacher";
          }
          else if (iVar2 == 1) {
            pcVar10 = "the Student";
          }
          else if (iVar2 == 2) {
            pcVar10 = "Education";
          }
          else {
            if (iVar2 != 3) goto LAB_140f06e97;
            pcVar10 = "Training";
          }
        }
        else if (uVar3 == 0x4000000) {
          pcVar10 = "Grammar";
        }
        else {
          if (uVar3 != 0x8000000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) goto LAB_140f02e6f;
          if (iVar2 == 1) {
            pcVar10 = "Words";
          }
          else if (iVar2 == 2) {
            pcVar10 = "the Meaning";
          }
          else {
            if (iVar2 != 3) goto LAB_140f06e97;
            pcVar10 = "Etymology";
          }
        }
      }
      else if (uVar3 == 0x20000000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "Government";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
LAB_140f02faa:
          pcVar10 = "the State";
        }
      }
      else if (uVar3 == 0x40000000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "Economics";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Economic Policy";
        }
      }
      else {
        if (uVar3 != 0x80000000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(3);
        if (iVar2 == 0) {
          pcVar10 = "Social Welfare";
        }
        else if (iVar2 == 1) {
          pcVar10 = "the Poor";
        }
        else {
          if (iVar2 != 2) goto LAB_140f06e97;
          pcVar10 = "Those in Need";
        }
      }
      break;
    case 1:
      iVar2 = *(int *)(param_1 + 0xc);
      if ((iVar2 == 1) || (iVar2 == 2)) {
        uVar3 = FUN_140ed1c30();
        uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                0x2aaaaaab;
        if (uVar3 == 0) {
LAB_140f028ca:
          pcVar10 = "Inference";
        }
        else {
          if (uVar3 == 1) goto LAB_140f0289b;
          if (uVar3 != 2) goto LAB_140f06e97;
          pcVar10 = "Generalization";
        }
        break;
      }
      if (iVar2 == 4) {
        uStack_68 = 6;
        pppcStack_78 = (char ***)0x797475616542;
      }
      else {
        if (iVar2 != 8) {
          if (iVar2 != 0x10) goto override_jmp_140f02834_case_4;
          uVar3 = FUN_140ed1c30();
          uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x2aaaaaab;
          if (uVar3 == 0) {
            pcVar10 = "Dictionary";
          }
          else if (uVar3 == 1) {
LAB_140f02e6f:
            pcVar10 = "the Word";
          }
          else {
            if (uVar3 != 2) goto LAB_140f06e97;
            pcVar10 = "the Words";
          }
          break;
        }
        uStack_68 = 3;
        pppcStack_78 = (char ***)0x747241;
      }
      goto LAB_140f06e97;
    case 2:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x10001) {
        if (uVar3 == 0x10000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x2aaaaaab;
          if (uVar3 == 0) {
            pcVar10 = "the Axioms";
          }
          else if (uVar3 == 1) {
            pcVar10 = "Assumptions";
          }
          else {
            if (uVar3 != 2) goto LAB_140f06e97;
            pcVar10 = "the Postulates";
          }
        }
        else if (uVar3 < 0x101) {
          if (uVar3 == 0x100) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) {
              pcVar10 = "the Altitude";
            }
            else {
              if (iVar2 == 1) goto LAB_140f03385;
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Perpendicularity";
            }
          }
          else {
            if (0x7f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140f0719c)[uVar3 - 1]) {
            case 0:
              iVar2 = FUN_1400734f0(4);
              if (iVar2 == 0) {
                pcVar10 = "the Contradiction";
              }
              else if (iVar2 == 1) {
LAB_140f0316b:
                pcVar10 = "the Proof";
              }
              else if (iVar2 == 2) {
                pcVar10 = "the Negation";
              }
              else {
                if (iVar2 != 3) goto LAB_140f06e97;
                pcVar10 = "the Assumption";
              }
              break;
            case 1:
              iVar2 = FUN_1400734f0(3);
              if (iVar2 == 0) {
                pcVar10 = "Nothing";
              }
              else if (iVar2 == 1) {
                pcVar10 = "Nothingness";
              }
              else {
                if (iVar2 != 2) goto LAB_140f06e97;
                pcVar10 = "Absence";
              }
              break;
            case 2:
              iVar2 = FUN_1400734f0(3);
              if (iVar2 == 0) {
                pcVar10 = "Negativity";
              }
              else if (iVar2 == 1) {
                pcVar10 = "the Numbers";
              }
              else {
                if (iVar2 != 2) goto LAB_140f06e97;
                pcVar10 = "Opposites";
              }
              break;
            case 3:
              iVar2 = FUN_1400734f0(3);
              if (iVar2 == 0) {
                pcVar10 = "Large Numbers";
              }
              else if (iVar2 == 1) {
                pcVar10 = "Vast Amounts";
              }
              else {
                if (iVar2 != 2) goto LAB_140f06e97;
                pcVar10 = "Grains of Sand";
              }
              break;
            case 4:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Position";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Place Holders";
              }
              break;
            case 5:
              iVar2 = FUN_1400734f0(4);
              if (iVar2 == 0) {
                pcVar10 = "the Line";
              }
              else if (iVar2 == 1) {
                pcVar10 = "the Shape";
              }
              else if (iVar2 == 2) {
                pcVar10 = "the Point";
              }
              else {
                if (iVar2 != 3) goto LAB_140f06e97;
                pcVar10 = "Shapes";
              }
              break;
            case 6:
              iVar2 = FUN_1400734f0(4);
              if (iVar2 == 0) {
                pcVar10 = "Exhaustion";
              }
              else {
                if (iVar2 == 1) goto LAB_140f0316b;
                if (iVar2 == 2) {
                  pcVar10 = "Approximation";
                }
                else {
                  if (iVar2 != 3) goto LAB_140f06e97;
                  pcVar10 = "the Method";
                }
              }
              break;
            case 7:
              iVar2 = FUN_1400734f0(4);
              if (iVar2 == 0) {
                pcVar10 = "Similarity";
              }
              else if (iVar2 == 1) {
                pcVar10 = "Similar Triangles";
              }
              else if (iVar2 == 2) {
                pcVar10 = "Congruence";
              }
              else {
                if (iVar2 != 3) goto LAB_140f06e97;
                pcVar10 = "the Triangles";
              }
              break;
            case 8:
              goto override_jmp_140f02834_case_4;
            }
          }
        }
        else {
          if (uVar3 < 0x1001) {
            if (uVar3 != 0x1000) {
              if (uVar3 == 0x200) {
                iVar2 = FUN_1400734f0(2);
                if (iVar2 == 0) {
                  pcVar10 = "the Angles";
                }
                else {
                  if (iVar2 != 1) goto LAB_140f06e97;
                  pcVar10 = "Isoceles Triangles";
                }
              }
              else {
                if (uVar3 != 0x400) {
                  if (uVar3 != 0x800) goto override_jmp_140f02834_case_4;
                  goto LAB_140f033cb;
                }
                iVar2 = FUN_1400734f0(2);
                if (iVar2 == 0) {
                  pcVar10 = "the Inscribed Triangle";
                }
                else {
                  if (iVar2 != 1) goto LAB_140f06e97;
                  pcVar10 = "Triangles and Circles";
                }
              }
              break;
            }
          }
          else if ((uVar3 - 0x2000 & 0xffffdfff) != 0) {
            if (uVar3 != 0x8000) goto override_jmp_140f02834_case_4;
            pcVar10 = "Incommensurable Ratios";
            break;
          }
LAB_140f033cb:
          iVar2 = FUN_1400734f0(5);
          if (iVar2 == 0) {
LAB_140f03385:
            pcVar10 = "Right Triangles";
          }
          else if (iVar2 == 1) {
            pcVar10 = "the Hypotenuse";
          }
          else if (iVar2 == 2) {
            pcVar10 = "the Right Triangle";
          }
          else if (iVar2 == 3) {
            pcVar10 = "Sides and Hypotenuse";
          }
          else {
            if (iVar2 != 4) goto LAB_140f06e97;
            pcVar10 = "the Sum of Squares";
          }
        }
      }
      else if (uVar3 < 0x1000001) {
        if (uVar3 == 0x1000000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "the Table";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Chords";
          }
        }
        else if (uVar3 < 0x100001) {
          if (uVar3 == 0x100000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) goto LAB_140f03602;
LAB_140f03568:
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Volume";
          }
          else if (uVar3 == 0x20000) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) goto LAB_140f0380d;
            if (iVar2 == 1) {
              pcVar10 = "the Prime Divisors";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Uniqueness";
            }
          }
          else if (uVar3 == 0x40000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) goto LAB_140f035ac;
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Greatest Common Divisor";
          }
          else {
            if (uVar3 != 0x80000) goto override_jmp_140f02834_case_4;
            iVar2 = FUN_1400734f0(2);
            if (iVar2 != 0) goto LAB_140f03568;
            pcVar10 = "the Pyramid";
          }
        }
        else if (uVar3 == 0x200000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 != 0) goto LAB_140f03568;
LAB_140f03906:
          pcVar10 = "the Sphere";
        }
        else if (uVar3 == 0x400000) {
LAB_140f036ee:
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "the Circumference";
          }
          else if (iVar2 == 1) {
            pcVar10 = "the Ratio";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Circles";
          }
        }
        else {
          if (uVar3 != 0x800000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) goto LAB_140f035ac;
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Division";
        }
      }
      else if (uVar3 < 0x10000001) {
        if (uVar3 == 0x10000000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
LAB_140f03602:
            pcVar10 = "the Cone";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Conic Sections";
          }
        }
        else if (uVar3 == 0x2000000) {
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
LAB_140f03830:
            pcVar10 = "the Area";
          }
          else if (iVar2 == 1) {
LAB_140f037a3:
            pcVar10 = "the Triangle";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Area and Sides";
          }
        }
        else {
          if (uVar3 != 0x4000000) {
            if (uVar3 == 0x8000000) goto LAB_140f036ee;
            goto override_jmp_140f02834_case_4;
          }
          iVar2 = FUN_1400734f0(4);
          if (iVar2 == 0) {
            pcVar10 = "the Area of Circles";
          }
          else {
            if (iVar2 == 1) goto LAB_140f03830;
            if (iVar2 == 2) {
              pcVar10 = "the Circle";
            }
            else {
              if (iVar2 != 3) goto LAB_140f06e97;
              pcVar10 = "Area and Circumference";
            }
          }
        }
      }
      else if (uVar3 == 0x20000000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) goto LAB_140f035ac;
        if (iVar2 != 1) goto LAB_140f06e97;
        pcVar10 = "Remainders";
      }
      else if (uVar3 == 0x40000000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 != 0) {
          if (iVar2 == 1) goto LAB_140f03830;
          goto LAB_140f06e97;
        }
        pcVar10 = "the Parabola";
      }
      else {
        if (uVar3 != 0x80000000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(2);
        if (iVar2 != 0) goto LAB_140f03804;
LAB_140f035ac:
        pcVar10 = "the Algorithm";
      }
      break;
    case 3:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x101) {
        if (uVar3 == 0x100) {
          uVar3 = FUN_140ed1c30();
          uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x2aaaaaab;
          if (uVar3 == 0) {
            pcVar10 = "the Quadratic Equation";
          }
          else if (uVar3 == 1) {
LAB_140f03981:
            pcVar10 = "the Solution";
          }
          else {
            if (uVar3 != 3) goto LAB_140f06e97;
            pcVar10 = "the Quadratic Formula";
          }
        }
        else {
          if (0x7f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
          switch((&UNK_140f07240)[uVar3 - 1]) {
          case 0:
override_jmp_140f038a0_case_0:
            pcVar10 = "the Diagonal";
            break;
          case 1:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
LAB_140f038c0:
              pcVar10 = "the Infinite";
            }
            else {
LAB_140f03804:
              if (iVar2 != 1) goto LAB_140f06e97;
LAB_140f0380d:
              pcVar10 = "the Primes";
            }
            break;
          case 2:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) goto override_jmp_140f038a0_case_0;
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Incommensurable";
            break;
          case 3:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 != 0) {
              if (iVar2 == 1) goto LAB_140f03906;
              goto LAB_140f06e97;
            }
            pcVar10 = "Surface Area";
            break;
          case 4:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Formula";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Sums";
            }
            break;
          case 5:
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) goto LAB_140f03981;
            if (iVar2 == 1) {
              pcVar10 = "Simultaneous Solutions";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Linear Equations";
            }
            break;
          case 6:
            iVar2 = FUN_1400734f0(4);
            if (iVar2 == 0) {
              pcVar10 = "Balancing";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Completion";
            }
            else {
              if (iVar2 == 2) goto LAB_140f03b6b;
              if (iVar2 != 3) goto LAB_140f06e97;
              pcVar10 = "Balancing and Completion";
            }
            break;
          case 7:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Quadratics";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Completing the Square";
            }
            break;
          case 8:
            goto override_jmp_140f02834_case_4;
          }
        }
      }
      else if (uVar3 < 0x2001) {
        if (uVar3 == 0x2000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) goto LAB_140f03981;
          if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
          pcVar10 = "the Powers";
        }
        else if (uVar3 == 0x200) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) goto LAB_140f03b77;
          if (iVar2 != 1) goto LAB_140f06e97;
LAB_140f03b6b:
          pcVar10 = "the Equation";
        }
        else if (uVar3 == 0x400) {
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "Chords and Sides";
          }
          else if (iVar2 == 1) {
            pcVar10 = "Chord and Diameter";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Ratios";
          }
        }
        else if (uVar3 == 0x800) {
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "Angle Sums";
          }
          else if (iVar2 == 1) {
            pcVar10 = "Sums and Differences";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "the Chords";
          }
        }
        else {
          if (uVar3 != 0x1000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "Powers of Sums";
          }
          else {
            if (iVar2 == 1) goto LAB_140f037a3;
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Coefficients";
          }
        }
      }
      else if (uVar3 == 0x4000) {
        uVar3 = FUN_140ed1c30();
        uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
        if (uVar3 >> 0x1e == 0) {
LAB_140f03b77:
          pcVar10 = "Notation";
        }
        else {
          if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
          pcVar10 = "the Equation";
        }
      }
      else if (uVar3 == 0x8000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) goto LAB_140f038c0;
        if (iVar2 != 1) goto LAB_140f06e97;
        pcVar10 = "the Sum";
      }
      else {
        if (uVar3 != 0x10000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Chord";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Circle and Angle";
        }
      }
      break;
    case 4:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x401) {
        if (uVar3 == 0x400) {
          uVar3 = FUN_140ed1c30();
          uVar11 = uStack_60;
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                  0x1e;
          if (uVar3 == 0) {
            if (uStack_60 < 0xb) {
              if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
                uVar7 = 0x7fffffffffffffff;
              }
              else {
                uVar13 = (uStack_60 >> 1) + uStack_60;
                uVar7 = 0xf;
                if (0xf < uVar13) {
                  uVar7 = uVar13;
                }
              }
              ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
              uStack_68 = 0xb;
              uStack_60 = uVar7;
              *ppppcVar6 = (char ***)0x68706172676f6942;
              *(undefined2 *)(ppppcVar6 + 1) = 0x6569;
              cVar8 = 's';
LAB_140f03f97:
              uStack_68 = 0xb;
              *(char *)((longlong)ppppcVar6 + 10) = cVar8;
              *(char *)((longlong)ppppcVar6 + 0xb) = '\0';
              goto LAB_140f03f9e;
            }
            ppppcVar6 = &pppcStack_78;
            if (0xf < uStack_60) {
              ppppcVar6 = (char ****)pppcStack_78;
            }
            uStack_68 = 0xb;
            supplier_0x141558d8a(ppppcVar6,"Biographies",0xb);
            *(char *)((longlong)ppppcVar6 + 0xb) = '\0';
          }
          else if (uVar3 == 1) {
            pcVar10 = "Summaries";
            break;
          }
          goto LAB_140f06e97;
        }
        if (uVar3 < 0x21) {
          if (uVar3 == 0x20) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) {
              pcVar10 = "Cycles";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Repetition";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Historical Cycles";
            }
          }
          else if (uVar3 == 1) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 != 0) {
              if (iVar2 == 1) goto LAB_140f03d89;
              goto LAB_140f06e97;
            }
            pcVar10 = "Sources";
          }
          else if (uVar3 == 2) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
LAB_140f03d43:
              pcVar10 = "Bias";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Systemic Bias";
            }
          }
          else if (uVar3 == 4) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) goto LAB_140f03d43;
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Propaganda";
          }
          else if (uVar3 == 8) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Interviews";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Conversations";
            }
          }
          else {
            if (uVar3 != 0x10) goto override_jmp_140f02834_case_4;
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) goto override_jmp_140f02d42_case_4;
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Causation";
          }
        }
        else if (uVar3 == 0x40) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Bonds";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Bond";
          }
        }
        else if (uVar3 == 0x80) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Disputes";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Conflict";
          }
        }
        else if (uVar3 == 0x100) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Biography";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Personal History";
          }
        }
        else {
          if (uVar3 != 0x200) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 != 0) {
            if (iVar2 == 1) goto LAB_140f03e18;
            goto LAB_140f06e97;
          }
          pcVar10 = "Biographies";
        }
      }
      else if (uVar3 < 0x8001) {
        if (uVar3 == 0x8000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x2aaaaaab;
          if (uVar3 == 0) {
LAB_140f0403a:
            pcVar10 = "Cultures";
          }
          else {
            iVar2 = uVar3 - 1;
            if (iVar2 == 0) {
LAB_140f03e18:
              pcVar10 = "Comparison";
            }
            else {
LAB_140f04114:
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Cultural Differences";
            }
          }
        }
        else if (uVar3 == 0x800) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Adventure";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Your Own Story";
          }
        }
        else if (uVar3 == 0x1000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Lineage";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Family";
          }
        }
        else if (uVar3 == 0x2000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Collection";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Summaries";
          }
        }
        else {
          if (uVar3 != 0x4000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) goto LAB_140f0403a;
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Civilization";
        }
      }
      else if (uVar3 == 0x10000) {
        uVar3 = FUN_140ed1c30();
        uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                0x2aaaaaab;
        if (uVar3 != 0) {
          iVar2 = uVar3 - 1;
          if (iVar2 != 0) goto LAB_140f04114;
          goto LAB_140f0403a;
        }
LAB_140f03d89:
        pcVar10 = "Reliability";
      }
      else if (uVar3 == 0x20000) {
        iVar2 = FUN_1400734f0(3);
        if (iVar2 == 0) {
          pcVar10 = "Alternatives";
        }
        else if (iVar2 == 1) {
          pcVar10 = "Another History";
        }
        else if (iVar2 == 2) {
          pcVar10 = "Outcomes";
        }
        else {
          if (iVar2 != 3) goto LAB_140f06e97;
          pcVar10 = "Histories";
        }
      }
      else if (uVar3 == 0x40000) {
        iVar2 = FUN_1400734f0(3);
        if (iVar2 == 0) {
          pcVar10 = "Artifacts";
        }
        else if (iVar2 == 1) {
          pcVar10 = "Ruins";
        }
        else {
          if (iVar2 != 2) goto LAB_140f06e97;
          pcVar10 = "Relics";
        }
      }
      else {
        if (uVar3 != 0x80000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(3);
        if (iVar2 == 0) {
          pcVar10 = "Techniques";
        }
        else if (iVar2 == 1) {
          pcVar10 = "Methods";
        }
        else {
          if (iVar2 != 2) goto LAB_140f06e97;
          pcVar10 = "Technology";
        }
      }
      break;
    case 5:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x401) {
        if (uVar3 == 0x400) {
          uVar3 = FUN_140ed1c30();
          uVar11 = uStack_60;
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                  0x1e;
          if (uVar3 == 0) {
            if (uStack_60 < 0xb) {
              if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
                uVar7 = 0x7fffffffffffffff;
              }
              else {
                uVar13 = uStack_60 + (uStack_60 >> 1);
                uVar7 = 0xf;
                if (0xf < uVar13) {
                  uVar7 = uVar13;
                }
              }
              ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
              uStack_68 = 0xb;
              uStack_60 = uVar7;
              *ppppcVar6 = (char ***)0x696c634520656874;
              *(undefined2 *)(ppppcVar6 + 1) = 0x7370;
              cVar8 = 'e';
              goto LAB_140f03f97;
            }
            ppppcVar6 = &pppcStack_78;
            if (0xf < uStack_60) {
              ppppcVar6 = (char ****)pppcStack_78;
            }
            uStack_68 = 0xb;
            supplier_0x141558d8a(ppppcVar6,"the Eclipse",0xb);
            *(char *)((longlong)ppppcVar6 + 0xb) = '\0';
          }
          else if (uVar3 == 1) {
            pcVar10 = "Eclipses";
            break;
          }
          goto LAB_140f06e97;
        }
        if (uVar3 < 0x21) {
          if (uVar3 == 0x20) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Rising of the Sun";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Seasons and the Sun";
            }
          }
          else if (uVar3 == 1) {
            iVar2 = FUN_1400734f0(4);
            if (iVar2 == 0) {
              pcVar10 = "the Phases";
            }
            else if (iVar2 == 1) {
              pcVar10 = "the Moon";
            }
            else if (iVar2 == 2) {
              pcVar10 = "Lunar Phases";
            }
            else {
              if (iVar2 != 3) goto LAB_140f06e97;
              pcVar10 = "Waxing and Waning";
            }
          }
          else if (uVar3 == 2) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Rising of the Moon";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Seasons and the Moon";
            }
          }
          else if (uVar3 == 4) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Moon\'s Path";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Path of the Moon";
            }
          }
          else if (uVar3 == 8) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) {
              pcVar10 = "the Tides";
            }
            else if (iVar2 == 1) {
              pcVar10 = "the Moon and Tides";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Tides and the Moon";
            }
          }
          else {
            if (uVar3 != 0x10) goto override_jmp_140f02834_case_4;
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Height of Tides";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Tides and the Sun";
            }
          }
        }
        else if (uVar3 == 0x40) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Sun and Moon";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Year";
          }
        }
        else if (uVar3 == 0x80) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Light of Day";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Daylight and the Seasons";
          }
        }
        else if (uVar3 == 0x100) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
LAB_140f04454:
            pcVar10 = "the Center";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Moving Sun";
          }
        }
        else {
          if (uVar3 != 0x200) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) goto LAB_140f04454;
          if (iVar2 == 1) {
            pcVar10 = "the Moving World";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "the Stationary Sun";
          }
        }
      }
      else if (uVar3 < 0x8001) {
        if (uVar3 == 0x8000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "the Brightness of Stars";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Star Brightness";
          }
        }
        else if (uVar3 == 0x800) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Star Charts";
          }
          else {
LAB_140f04630:
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Stars";
          }
        }
        else if ((uVar3 - 0x1000 & 0xffffefff) == 0) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 != 0) goto LAB_140f04630;
          pcVar10 = "Star Catalogues";
        }
        else {
          if (uVar3 != 0x4000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Color of Stars";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Star Color";
          }
        }
      }
      else if (uVar3 == 0x10000) {
        uVar3 = FUN_140ed1c30();
        uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
        if (uVar3 >> 0x1e == 0) {
          pcVar10 = "the World\'s Shape";
        }
        else {
          if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
          pcVar10 = "the Shape of the World";
        }
      }
      else if (uVar3 == 0x20000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Equinoxes";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Precession";
        }
      }
      else if (uVar3 == 0x40000) {
        pcVar10 = "Observation";
      }
      else {
        if (uVar3 != 0x80000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Path";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Paths";
        }
      }
      break;
    case 6:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x41) {
        if (uVar3 == 0x40) {
          uVar3 = FUN_140ed1c30();
          uVar11 = uStack_60;
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                  0x1e;
          if (uVar3 == 0) {
            if (uStack_60 < 0x11) {
              if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
                uVar7 = 0x7fffffffffffffff;
              }
              else {
                uVar13 = (uStack_60 >> 1) + uStack_60;
                uVar7 = 0x1f;
                if (0x1f < uVar13) {
                  uVar7 = uVar13;
                }
              }
              ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
              uStack_68 = 0x11;
              uStack_60 = uVar7;
              *(undefined4 *)ppppcVar6 = 0x61726f46;
              builtin_strncpy((char *)((longlong)ppppcVar6 + 4),"ging",4);
              *(undefined4 *)(ppppcVar6 + 1) = 0x68654220;
              builtin_strncpy((char *)((longlong)ppppcVar6 + 0xc),"avio",4);
              *(char *)(ppppcVar6 + 2) = 'r';
              *(char *)((longlong)ppppcVar6 + 0x11) = '\0';
              goto LAB_140f03f9e;
            }
            ppppcVar6 = &pppcStack_78;
            if (0xf < uStack_60) {
              ppppcVar6 = (char ****)pppcStack_78;
            }
            uStack_68 = 0x11;
            supplier_0x141558d8a(ppppcVar6,"Foraging Behavior",0x11);
            *(char *)((longlong)ppppcVar6 + 0x11) = '\0';
          }
          else if (uVar3 == 1) {
            pcVar10 = "Animal Diets";
            break;
          }
          goto LAB_140f06e97;
        }
        if (0x1f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
        switch((&UNK_140f072dc)[uVar3 - 1]) {
        case 0:
          pcVar10 = "Dissection";
          break;
        case 1:
override_jmp_140f047cc_case_1:
          pcVar10 = "Anatomy";
          break;
        case 2:
override_jmp_140f047cc_case_2:
          pcVar10 = "Anatomies";
          break;
        case 3:
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "the Creatures";
          }
          else if (iVar2 == 1) {
            pcVar10 = "the Animals";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Classification";
          }
          break;
        case 4:
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Migration";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Movement of Animals";
          }
          break;
        case 5:
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "Mating";
          }
          else if (iVar2 == 1) {
            pcVar10 = "Reproduction";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Animal Courtship";
          }
          break;
        case 6:
          goto override_jmp_140f02834_case_4;
        }
      }
      else if (uVar3 < 0x401) {
        if (uVar3 == 0x400) {
          pppcStack_78 = (char ***)FUN_140071d90(0x20);
          uStack_68 = 0x17;
          uStack_60 = 0x1f;
          *(undefined4 *)pppcStack_78 = 0x6d696e41;
          builtin_strncpy((char *)((longlong)pppcStack_78 + 4),"als ",4);
          *(undefined4 *)(pppcStack_78 + 1) = 0x20646e61;
          builtin_strncpy((char *)((longlong)pppcStack_78 + 0xc),"the ",4);
          *(undefined4 *)(pppcStack_78 + 2) = 0x6d696c43;
          ((char *)((longlong)pppcStack_78 + 0x14))[0] = 'a';
          ((char *)((longlong)pppcStack_78 + 0x14))[1] = 't';
          *(char *)((longlong)pppcStack_78 + 0x16) = 'e';
          *(char *)((longlong)pppcStack_78 + 0x17) = '\0';
          goto LAB_140f06e97;
        }
        if (uVar3 == 0x80) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Food Chain";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Predator and Prey";
          }
        }
        else if (uVar3 == 0x100) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Social Animals";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Animal Societies";
          }
        }
        else {
          if (uVar3 != 0x200) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Animal Diseases";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Diseases of Animals";
          }
        }
      }
      else if (uVar3 == 0x800) {
        uVar3 = FUN_140ed1c30();
        uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
        if (uVar3 >> 0x1e == 0) {
          pcVar10 = "Animal Embryos";
        }
        else {
          if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
          pcVar10 = "Animal Development";
        }
      }
      else {
        if (uVar3 != 0x1000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(3);
        if (iVar2 == 0) {
          pcVar10 = "Animal Survival";
        }
        else if (iVar2 == 1) {
          pcVar10 = "the Struggle of Animals";
        }
        else {
          if (iVar2 != 2) goto LAB_140f06e97;
          pcVar10 = "the Survival of Animals";
        }
      }
      break;
    case 7:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (0x1000 < uVar3) {
        if (uVar3 < 0x40001) {
          if (uVar3 != 0x40000) {
            if (uVar3 == 0x2000) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Flask";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Flasks";
              }
            }
            else if (uVar3 == 0x4000) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Beaker";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Beakers";
              }
            }
            else if (uVar3 == 0x8000) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Vial";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Vials";
              }
            }
            else if (uVar3 == 0x10000) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Funnel";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Funnels";
              }
            }
            else {
              if (uVar3 != 0x20000) goto override_jmp_140f02834_case_4;
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Crucible";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Crucibles";
              }
            }
            break;
          }
          uStack_68 = 0xf;
          pppcStack_78 = (char ***)0x6f20746972697053;
          uStack_70 = 0x726574694e2066;
        }
        else {
          if (uVar3 != 0x80000) {
            if (uVar3 == 0x100000) {
              pcVar10 = "Aqua Regia";
            }
            else if (uVar3 == 0x200000) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Ampoule";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Ampoules";
              }
            }
            else if (uVar3 == 0x400000) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Retort";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Retorts";
              }
            }
            else {
              if (uVar3 != 0x800000) goto override_jmp_140f02834_case_4;
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Laboratory Oven";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Laboratory Ovens";
              }
            }
            break;
          }
          uStack_68 = 0xe;
          pppcStack_78 = (char ***)0x5620666f206c694f;
          uStack_70 = 0x6c6f69727469;
        }
        goto LAB_140f06e97;
      }
      if (uVar3 == 0x1000) {
        uVar3 = FUN_140ed1c30();
        uVar11 = uStack_60;
        uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                0x1e;
        if (uVar3 == 0) {
          if (uStack_60 < 0xb) {
            if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
              uVar7 = 0x7fffffffffffffff;
            }
            else {
              uVar13 = (uStack_60 >> 1) + uStack_60;
              uVar7 = 0xf;
              if (0xf < uVar13) {
                uVar7 = uVar13;
              }
            }
            ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
            uStack_68 = 0xb;
            uStack_60 = uVar7;
            *ppppcVar6 = (char ***)0x656d697265707845;
            *(undefined2 *)(ppppcVar6 + 1) = 0x746e;
            cVar8 = 's';
            goto LAB_140f03f97;
          }
          ppppcVar6 = &pppcStack_78;
          if (0xf < uStack_60) {
            ppppcVar6 = (char ****)pppcStack_78;
          }
          uStack_68 = 0xb;
          supplier_0x141558d8a(ppppcVar6,"Experiments",0xb);
          *(char *)((longlong)ppppcVar6 + 0xb) = '\0';
        }
        else if (uVar3 == 1) {
          pcVar10 = "the Laboratory";
          break;
        }
        goto LAB_140f06e97;
      }
      if (uVar3 < 0x41) {
        if (uVar3 == 0x40) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Furnace";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Blast Furnace";
          }
        }
        else {
          if (0x1f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
          switch((&UNK_140f07318)[uVar3 - 1]) {
          case 0:
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) {
              pcVar10 = "Burning";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Combustion";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Fire";
            }
            break;
          case 1:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
LAB_140f0529d:
              pcVar10 = "Ores";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
LAB_140f04bc4:
              pcVar10 = "Minerals";
            }
            break;
          case 2:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Metals";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Alloys";
            }
            break;
          case 3:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Hardness";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Scratch Test";
            }
            break;
          case 4:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Elements";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Composition";
            }
            break;
          case 5:
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Adhesives";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Glue";
            }
            break;
          case 6:
            goto override_jmp_140f02834_case_4;
          }
        }
      }
      else if (uVar3 == 0x80) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Alembic";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Alembics";
        }
      }
      else if (uVar3 == 0x100) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Liquids";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Solutions";
        }
      }
      else if (uVar3 == 0x200) {
        pcVar10 = "Distillation";
      }
      else if (uVar3 == 0x400) {
        pcVar10 = "Evaporation";
      }
      else {
        if (uVar3 != 0x800) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "Alkalis and Acids";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Acids and Alkalis";
        }
      }
      break;
    case 8:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x801) {
        if (uVar3 == 0x800) {
          uVar3 = FUN_140ed1c30();
          uVar11 = uStack_60;
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                  0x1e;
          if (uVar3 == 0) {
            if (uStack_60 < 0x12) {
              if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
                uVar7 = 0x7fffffffffffffff;
              }
              else {
                uVar13 = (uStack_60 >> 1) + uStack_60;
                uVar7 = 0x1f;
                if (0x1f < uVar13) {
                  uVar7 = uVar13;
                }
              }
              ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
              uStack_68 = 0x12;
              uStack_60 = uVar7;
              *(undefined4 *)ppppcVar6 = 0x67696548;
              builtin_strncpy((char *)((longlong)ppppcVar6 + 4),"ht M",4);
              *(undefined4 *)(ppppcVar6 + 1) = 0x75736165;
              builtin_strncpy((char *)((longlong)ppppcVar6 + 0xc),"reme",4);
              *(undefined2 *)(ppppcVar6 + 2) = 0x746e;
              *(char *)((longlong)ppppcVar6 + 0x12) = '\0';
              goto LAB_140f03f9e;
            }
            ppppcVar6 = &pppcStack_78;
            if (0xf < uStack_60) {
              ppppcVar6 = (char ****)pppcStack_78;
            }
            uStack_68 = 0x12;
            supplier_0x141558d8a(ppppcVar6,"Height Measurement",0x12);
            *(char *)((longlong)ppppcVar6 + 0x12) = '\0';
          }
          else if (uVar3 == 1) {
            pcVar10 = "Mountains and Valleys";
            break;
          }
          goto LAB_140f06e97;
        }
        if (uVar3 < 0x21) {
          if (uVar3 == 0x20) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 != 0) {
              if (iVar2 == 1) {
                pcVar10 = "Plots";
              }
              else {
                if (iVar2 != 2) goto LAB_140f06e97;
                pcVar10 = "Allocation";
              }
              break;
            }
          }
          else if (uVar3 != 1) {
            if (uVar3 == 2) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Surveying Staff";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "the Staff";
              }
              break;
            }
            if (uVar3 == 4) goto LAB_140f055d6;
            if (uVar3 == 8) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 != 0) {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Triangulation";
                break;
              }
            }
            else {
              if (uVar3 != 0x10) goto override_jmp_140f02834_case_4;
              iVar2 = FUN_1400734f0(5);
              if (iVar2 != 0) {
                iVar2 = iVar2 + -1;
                goto LAB_140f05125;
              }
            }
          }
        }
        else {
          if (uVar3 != 0x40) {
            if (uVar3 == 0x80) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) goto LAB_140f05162;
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Straight Road";
            }
            else if (uVar3 == 0x100) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 != 0) {
                if (iVar2 == 1) goto LAB_140f04bc4;
                if (iVar2 == 2) goto LAB_140f0529d;
                goto LAB_140f06e97;
              }
              pcVar10 = "Minerals and Maps";
            }
            else if (uVar3 == 0x200) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Grid";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Map Grids";
              }
            }
            else {
              if (uVar3 != 0x400) goto override_jmp_140f02834_case_4;
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Distance Scale";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Maps and Distances";
              }
            }
            break;
          }
          iVar2 = FUN_1400734f0(2);
          if (iVar2 != 0) {
            if (iVar2 == 1) {
              pcVar10 = "Surveying and War";
              break;
            }
            goto LAB_140f06e97;
          }
        }
LAB_140f05162:
        pcVar10 = "Surveying";
      }
      else if (uVar3 < 0x20001) {
        if (uVar3 == 0x20000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = (uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  0x2aaaaaab;
          if (uVar3 == 0) {
            pcVar10 = "the Origin of Rainfall";
          }
          else if (uVar3 == 1) {
            pcVar10 = "Rainfall";
          }
          else {
            if (uVar3 != 2) goto LAB_140f06e97;
            pcVar10 = "Evaporation and Condensation";
          }
        }
        else if (uVar3 == 0x1000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Economy";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Trade";
          }
        }
        else if (uVar3 == 0x2000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Maps and the Economy";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Trade Maps";
          }
        }
        else if (uVar3 == 0x4000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 != 0) {
            if (iVar2 == 1) goto LAB_140f054a7;
            goto LAB_140f06e97;
          }
          pcVar10 = "the Atlas";
        }
        else if (uVar3 == 0x8000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the River Mouth";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Delta";
          }
        }
        else {
          if (uVar3 != 0x10000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(3);
          if (iVar2 == 0) {
            pcVar10 = "the Wind";
          }
          else if (iVar2 == 1) {
            pcVar10 = "Wind Patterns";
          }
          else {
            if (iVar2 != 2) goto LAB_140f06e97;
            pcVar10 = "Wind Direction";
          }
        }
      }
      else if (uVar3 == 0x40000) {
        uVar3 = FUN_140ed1c30();
        uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
        if (uVar3 >> 0x1e == 0) {
          pcVar10 = "the Water Cycle";
        }
        else {
          if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
          pcVar10 = "Rainfall and Rivers";
        }
      }
      else if (uVar3 == 0x80000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "Climate";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Climate Zones";
        }
      }
      else if (uVar3 == 0x100000) {
LAB_140f055d6:
        iVar2 = FUN_1400734f0(4);
LAB_140f05125:
        if (iVar2 == 0) {
          pcVar10 = "the Map";
        }
        else if (iVar2 == 1) {
LAB_140f054a7:
          pcVar10 = "Maps";
        }
        else if (iVar2 == 2) {
          pcVar10 = "Making Maps";
        }
        else {
          if (iVar2 != 3) goto LAB_140f06e97;
          pcVar10 = "Mapmaking";
        }
      }
      else {
        if (uVar3 != 0x200000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "Maps and the World";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Adjusting Maps";
        }
      }
      break;
    case 9:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x10001) {
        if (uVar3 == 0x10000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "Convalescence";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Rest";
          }
        }
        else if (uVar3 < 0x101) {
          if (uVar3 == 0x100) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) {
              pcVar10 = "Diseases";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Types of Diseases";
            }
            else {
              if (iVar2 != 2) goto LAB_140f06e97;
              pcVar10 = "Disease Classification";
            }
          }
          else {
            if (0x7f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140f0735c)[uVar3 - 1]) {
            case 0:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Fouled Water";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Disease and Water";
              }
              break;
            case 1:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Examination of the Patient";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "the Examination";
              }
              break;
            case 2:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Autopsy";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Examination of the Dead";
              }
              break;
            case 3:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Prognosis";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "the Course of Disease";
              }
              break;
            case 4:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Herbal Remedies";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "the Healing Plants";
              }
              break;
            case 5:
              pcVar10 = "Animal Remedies";
              break;
            case 6:
              pcVar10 = "Mineral Remedies";
              break;
            case 7:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Bandages";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Wound Wrapping";
              }
              break;
            case 8:
              goto override_jmp_140f02834_case_4;
            }
          }
        }
        else if (uVar3 < 0x1001) {
          if (uVar3 == 0x1000) {
            iVar2 = FUN_1400734f0(4);
            if (iVar2 == 0) {
              pcVar10 = "Epidemic Diseases";
            }
            else if (iVar2 == 1) {
              pcVar10 = "the Plague";
            }
            else if (iVar2 == 2) {
              pcVar10 = "Plagues";
            }
            else {
              if (iVar2 != 3) goto LAB_140f06e97;
              pcVar10 = "Contagion";
            }
          }
          else if (uVar3 == 0x200) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Toxic Substances";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Poisons";
            }
          }
          else if (uVar3 == 0x400) {
            pcVar10 = "Acute and Chronic Diseases";
          }
          else {
            if (uVar3 != 0x800) goto override_jmp_140f02834_case_4;
            pcVar10 = "Endemic Diseases";
          }
        }
        else if (uVar3 == 0x2000) {
          pcVar10 = "Exacerbation";
        }
        else if (uVar3 == 0x4000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Paroxysm";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Sudden Attacks";
          }
        }
        else {
          if (uVar3 != 0x8000) goto override_jmp_140f02834_case_4;
          pcVar10 = "Relapse";
        }
      }
      else if (uVar3 < 0x1000001) {
        if (uVar3 == 0x1000000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "Incision";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Surgery";
          }
        }
        else if (uVar3 < 0x100001) {
          if (uVar3 == 0x100000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Traction";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Traction Bench";
            }
          }
          else if (uVar3 == 0x20000) {
            iVar2 = FUN_1400734f0(4);
            if (iVar2 == 0) {
              pcVar10 = "Trauma";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Injuries";
            }
            else if (iVar2 == 2) {
              pcVar10 = "the Injury";
            }
            else {
              if (iVar2 != 3) goto LAB_140f06e97;
              pcVar10 = "Treating Injuries";
            }
          }
          else if (uVar3 == 0x40000) {
            iVar2 = FUN_1400734f0(3);
            if (iVar2 == 0) {
              pcVar10 = "Fractures";
            }
            else {
              iVar2 = iVar2 + -1;
              if (iVar2 != 0) goto LAB_140f05a0b;
              pcVar10 = "Breaks";
            }
          }
          else {
            if (uVar3 != 0x80000) goto override_jmp_140f02834_case_4;
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Fractures";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Different Fractures";
            }
          }
        }
        else if (uVar3 == 0x200000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Immobilization";
          }
          else {
LAB_140f05a0b:
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Fracture Treatment";
          }
        }
        else if (uVar3 == 0x400000) {
          pcVar10 = "the Cast";
        }
        else {
          if (uVar3 != 0x800000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Excision";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Surgery";
          }
        }
      }
      else if (uVar3 < 0x10000001) {
        if (uVar3 == 0x10000000) {
          pcVar10 = "Scraping";
        }
        else if (uVar3 == 0x2000000) {
          pcVar10 = "Hernia";
        }
        else if (uVar3 == 0x4000000) {
          pcVar10 = "Tracheotomy";
        }
        else {
          if (uVar3 != 0x8000000) goto override_jmp_140f02834_case_4;
          pcVar10 = "Removing Stones";
        }
      }
      else if (uVar3 == 0x20000000) {
        pcVar10 = "Draining";
      }
      else if (uVar3 == 0x40000000) {
        pcVar10 = "Probing";
      }
      else {
        if (uVar3 != 0x80000000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "Sutures";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Suturing";
        }
      }
      break;
    case 10:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x10001) {
        if (uVar3 == 0x10000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                  0x1e;
          if (uVar3 == 0) {
            if (uStack_60 < 7) {
              FUN_140071c60(&pppcStack_78,7,0,"the Eye");
            }
            else {
              lVar5 = supplier_0x140070ad0();
              uStack_68 = 7;
              FUN_1400712e0(lVar5,"the Eye",7);
              *(undefined1 *)(lVar5 + 7) = 0;
            }
          }
          else if (uVar3 == 1) {
            pcVar10 = "the Anatomy of the Eye";
            break;
          }
          goto LAB_140f06e97;
        }
        if (uVar3 < 0x101) {
          if (uVar3 == 0x100) {
            pcVar10 = "Surgical Scissors";
          }
          else {
            if (0x7f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140f073f4)[uVar3 - 1]) {
            case 0:
              pcVar10 = "Ligature";
              break;
            case 1:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Practicing Surgery";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Surgery Models";
              }
              break;
            case 2:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "Surgical Tools";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Surgical Instruments";
              }
              break;
            case 3:
              pcVar10 = "Forceps";
              break;
            case 4:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Scalpel";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Scalpels";
              }
              break;
            case 5:
              goto override_jmp_140f02834_case_4;
            }
          }
        }
        else if (uVar3 < 0x1001) {
          if (uVar3 == 0x1000) {
            pcVar10 = "Anesthesia";
          }
          else if (uVar3 == 0x200) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Surgical Needle";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Surgical Needles";
            }
          }
          else if (uVar3 == 0x400) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Cataracts";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Cataract Surgery";
            }
          }
          else {
            if (uVar3 != 0x800) goto override_jmp_140f02834_case_4;
            pcVar10 = "Cauterization";
          }
        }
        else if (uVar3 == 0x2000) {
          pcVar10 = "Breathing";
        }
        else {
          if (uVar3 == 0x4000) goto override_jmp_140f047cc_case_1;
          if (uVar3 != 0x8000) goto override_jmp_140f02834_case_4;
          pcVar10 = "the Fluids";
        }
      }
      else if (uVar3 < 0x1000001) {
        if (uVar3 == 0x1000000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "the Muscles";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Types of Muscles";
          }
        }
        else if (uVar3 < 0x100001) {
          if (uVar3 == 0x100000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Veins and Arteries";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Blood Vessels";
            }
          }
          else if (uVar3 == 0x20000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) goto LAB_140f05eda;
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Types of Nerves";
          }
          else if (uVar3 == 0x40000) {
LAB_140f05eda:
            pcVar10 = "the Nerves";
          }
          else {
            if (uVar3 != 0x80000) goto override_jmp_140f02834_case_4;
            pcVar10 = "Reaction Time";
          }
        }
        else if (uVar3 == 0x200000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Circulation";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Blood and Breath";
          }
        }
        else if (uVar3 == 0x400000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) goto override_jmp_140f047cc_case_2;
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Comparative Anatomy";
        }
        else {
          if (uVar3 != 0x800000) goto override_jmp_140f02834_case_4;
          pcVar10 = "the Voice";
        }
      }
      else {
        if (uVar3 < 0x10000001) {
          if (uVar3 != 0x10000000) {
            if ((uVar3 + 0xfe000000 & 0xfdffffff) == 0) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) goto LAB_140f02b19;
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Mental Illness";
              break;
            }
            if (uVar3 != 0x8000000) goto override_jmp_140f02834_case_4;
          }
        }
        else if ((uVar3 + 0xe0000000 & 0xdfffffff) != 0) {
          if (uVar3 != 0x80000000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Medical School";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the School of Medicine";
          }
          break;
        }
        uVar3 = FUN_140ed1c30();
        uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
        if (uVar3 >> 0x1e == 0) {
          pcVar10 = "Hospitals";
        }
        else {
          if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
          pcVar10 = "the Hospital";
        }
      }
      break;
    case 0xb:
      if (*(int *)(param_1 + 0xc) == 1) {
        uVar3 = FUN_140ed1c30();
        uVar11 = uStack_60;
        uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                0x1e;
        if (uVar3 == 0) {
          if (uStack_60 < 6) {
            if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
              uVar7 = 0x7fffffffffffffff;
            }
            else {
              uVar13 = (uStack_60 >> 1) + uStack_60;
              uVar7 = 0xf;
              if (0xf < uVar13) {
                uVar7 = uVar13;
              }
            }
            ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
            uStack_68 = 6;
            uStack_60 = uVar7;
            *(undefined4 *)ppppcVar6 = 0x6c797341;
            ((char *)((longlong)ppppcVar6 + 4))[0] = 'u';
            ((char *)((longlong)ppppcVar6 + 4))[1] = 'm';
            *(char *)((longlong)ppppcVar6 + 6) = '\0';
LAB_140f03f9e:
            if (0xf < uVar11) {
              uVar13 = uVar11 + 1;
              ppppcVar9 = (char ****)pppcStack_78;
              if (0xfff < uVar13) {
                uVar13 = uVar11 + 0x28;
                ppppcVar9 = (char ****)pppcStack_78[-1];
                if ((char *)0x1f < (char *)((longlong)pppcStack_78 + (-8 - (longlong)ppppcVar9)))
                goto LAB_140f06f6a;
              }
              supplier_0x1415575f0(ppppcVar9,uVar13);
            }
            pppcStack_78 = (char ***)ppppcVar6;
          }
          else {
            ppppcVar6 = &pppcStack_78;
            if (0xf < uStack_60) {
              ppppcVar6 = (char ****)pppcStack_78;
            }
            uStack_68 = 6;
            supplier_0x141558d8a(ppppcVar6,"Asylum",6);
            *(char *)((longlong)ppppcVar6 + 6) = '\0';
          }
        }
        else if (uVar3 == 1) {
          if (uStack_60 < 0xe) {
            if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
              uVar7 = 0x7fffffffffffffff;
            }
            else {
              uVar13 = (uStack_60 >> 1) + uStack_60;
              uVar7 = 0xf;
              if (0xf < uVar13) {
                uVar7 = uVar13;
              }
            }
            ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
            uStack_68 = 0xe;
            uStack_60 = uVar7;
            *ppppcVar6 = (char ***)0x49206c61746e654d;
            *(undefined4 *)(ppppcVar6 + 1) = 0x656e6c6c;
            ((char *)((longlong)ppppcVar6 + 0xc))[0] = 's';
            ((char *)((longlong)ppppcVar6 + 0xc))[1] = 's';
            *(char *)((longlong)ppppcVar6 + 0xe) = '\0';
            goto LAB_140f03f9e;
          }
          ppppcVar6 = &pppcStack_78;
          if (0xf < uStack_60) {
            ppppcVar6 = (char ****)pppcStack_78;
          }
          uStack_68 = 0xe;
          supplier_0x141558d8a(ppppcVar6,"Mental Illness",0xe);
          *(char *)((longlong)ppppcVar6 + 0xe) = '\0';
        }
        goto LAB_140f06e97;
      }
      goto override_jmp_140f02834_case_4;
    case 0xc:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x10001) {
        if (uVar3 == 0x10000) {
          uVar3 = FUN_140ed1c30();
          uVar11 = uStack_60;
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff >>
                  0x1e;
          if (uVar3 == 0) {
            if (uStack_60 < 0x19) {
              if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
                uVar7 = 0x7fffffffffffffff;
              }
              else {
                uVar13 = (uStack_60 >> 1) + uStack_60;
                uVar7 = 0x1f;
                if (0x1f < uVar13) {
                  uVar7 = uVar13;
                }
              }
              ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
              uStack_68 = 0x19;
              uStack_60 = uVar7;
              *ppppcVar6 = (char ***)0x6172745320656874;
              ppppcVar6[1] = (char ***)0x6165422d74686769;
              ppppcVar6[2] = (char ***)0x636e616c6142206d;
              *(char *)(ppppcVar6 + 3) = 'e';
              *(char *)((longlong)ppppcVar6 + 0x19) = '\0';
              goto LAB_140f03f9e;
            }
            ppppcVar6 = &pppcStack_78;
            if (0xf < uStack_60) {
              ppppcVar6 = (char ****)pppcStack_78;
            }
            uStack_68 = 0x19;
            supplier_0x141558d8a(ppppcVar6,"the Straight-Beam Balance",0x19);
            *(char *)((longlong)ppppcVar6 + 0x19) = '\0';
          }
          else if (uVar3 == 1) {
            pcVar10 = "Straight-Beam Balances";
            break;
          }
          goto LAB_140f06e97;
        }
        if (0x100 < uVar3) {
          if (uVar3 < 0x1001) {
            if (uVar3 == 0x1000) {
              pcVar10 = "the Windlass";
            }
            else if ((uVar3 - 0x200 & 0xfffffdff) == 0) {
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Screw";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Screws";
              }
            }
            else {
              if (uVar3 != 0x800) goto override_jmp_140f02834_case_4;
              pcVar10 = "the Wheel-and-Axles";
            }
          }
          else if (uVar3 == 0x2000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Wedge";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Wedges";
            }
          }
          else {
            if ((uVar3 - 0x4000 & 0xffffbfff) != 0) goto override_jmp_140f02834_case_4;
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Lever";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Levers";
            }
          }
          break;
        }
        if (uVar3 == 0x100) {
override_jmp_140f062af_case_5:
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Pulley";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Pulleys";
          }
          break;
        }
        if (0x7f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
        switch((&UNK_140f07490)[uVar3 - 1]) {
        case 0:
          iVar2 = FUN_1400734f0(4);
          if (iVar2 == 0) {
            pcVar10 = "the Sundial";
          }
          else if (iVar2 == 1) {
            pcVar10 = "the Shadow Clock";
          }
          else if (iVar2 == 2) {
            pcVar10 = "Sundials";
          }
          else {
            if (iVar2 != 3) goto LAB_140f06e97;
            pcVar10 = "Shadow Clocks";
          }
          break;
        case 1:
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Water Clock";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Water Clocks";
          }
          break;
        case 2:
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Astrarium";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Astrariums";
          }
          break;
        case 3:
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Hourglass";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Hourglasses";
          }
          break;
        case 4:
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Mechanical Clock";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Mechanical Clocks";
          }
          break;
        case 5:
          goto override_jmp_140f062af_case_5;
        case 6:
          goto override_jmp_140f02834_case_4;
        }
      }
      else if (uVar3 < 0x1000001) {
        if (uVar3 == 0x1000000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "the Odometer";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Odometers";
          }
        }
        else if (uVar3 < 0x100001) {
          if (uVar3 != 0x100000) {
            if (uVar3 == 0x20000) {
LAB_140f0675c:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Gear";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Gears";
              }
              break;
            }
            if ((uVar3 - 0x40000 & 0xfffbffff) != 0) goto override_jmp_140f02834_case_4;
          }
LAB_140f065ed:
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "the Lock";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Locks";
          }
        }
        else if (uVar3 == 0x200000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Camshaft";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Camshafts";
          }
        }
        else if (uVar3 == 0x400000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Crankshaft";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Crankshafts";
          }
        }
        else {
          if (uVar3 != 0x800000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Sawmill";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Sawmills";
          }
        }
      }
      else if (uVar3 < 0x10000001) {
        if (uVar3 == 0x10000000) goto LAB_140f065ed;
        if (uVar3 == 0x2000000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Chain Drive";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Chain Drives";
          }
        }
        else {
          if (uVar3 != 0x4000000) {
            if (uVar3 == 0x8000000) goto LAB_140f0675c;
            goto override_jmp_140f02834_case_4;
          }
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Mechanical Compass";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Mechanical Compasses";
          }
        }
      }
      else if (uVar3 == 0x20000000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Verge Escapement";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Verge Escapements";
        }
      }
      else if (uVar3 == 0x40000000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Balance Wheel";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Balance Wheels";
        }
      }
      else {
        if (uVar3 != 0x80000000) goto override_jmp_140f02834_case_4;
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Siphon";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Siphons";
        }
      }
      break;
    case 0xd:
      uVar3 = *(uint *)(param_1 + 0xc);
      if (uVar3 < 0x8001) {
        if (uVar3 == 0x8000) {
          uVar3 = FUN_140ed1c30();
          uVar3 = uVar3 + (int)((longlong)((ulonglong)uVar3 * 0x100000003) >> 0x3f) * 0x7fffffff;
          if (uVar3 >> 0x1e == 0) {
            pcVar10 = "the Spherical Astrolabe";
          }
          else {
            if (uVar3 >> 0x1e != 1) goto LAB_140f06e97;
            pcVar10 = "Spherical Astrolabes";
          }
        }
        else if (uVar3 < 0x81) {
          if (uVar3 == 0x80) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Color";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Light and Color";
            }
          }
          else {
            if (0x3f < uVar3 - 1) goto override_jmp_140f02834_case_4;
                    /* WARNING: Switch is manually overridden */
            switch((&UNK_140f07528)[uVar3 - 1]) {
            case 0:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Valve";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Valves";
              }
              break;
            case 1:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Force Pump";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Force Pumps";
              }
              break;
            case 2:
              iVar2 = FUN_1400734f0(2);
              if (iVar2 == 0) {
                pcVar10 = "the Lens";
              }
              else {
                if (iVar2 != 1) goto LAB_140f06e97;
                pcVar10 = "Lenses";
              }
              break;
            case 3:
              pcVar10 = "the Camera Obscura";
              break;
            case 4:
              iVar2 = FUN_1400734f0(4);
              if (iVar2 == 0) {
                pcVar10 = "the Parabolic Mirror";
              }
              else if (iVar2 == 1) {
                pcVar10 = "Parabolic Mirror";
              }
              else if (iVar2 == 2) {
                pcVar10 = "the Burning Glass";
              }
              else {
                if (iVar2 != 3) goto LAB_140f06e97;
                pcVar10 = "the Burning Mirror";
              }
              break;
            case 5:
              goto override_jmp_140f02834_case_4;
            }
          }
        }
        else if (uVar3 < 0x801) {
          if (uVar3 == 0x800) {
            pcVar10 = "Lamination";
          }
          else if (uVar3 == 0x100) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "Rainbows";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Origin of Rainbows";
            }
          }
          else if (uVar3 == 0x200) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
LAB_140f06ce0:
              pcVar10 = "Refraction";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "the Law of Refraction";
            }
          }
          else {
            if (uVar3 != 0x400) goto override_jmp_140f02834_case_4;
            iVar2 = FUN_1400734f0(5);
            if (iVar2 == 0) {
              pcVar10 = "Models";
            }
            else if (iVar2 == 1) {
              pcVar10 = "Templates";
            }
            else if (iVar2 == 2) {
              pcVar10 = "Models and Templates";
            }
            else if (iVar2 == 3) {
              pcVar10 = "the Model";
            }
            else {
              if (iVar2 != 4) goto LAB_140f06e97;
              pcVar10 = "the Template";
            }
          }
        }
        else if (uVar3 == 0x1000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Dioptra";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Dioptras";
          }
        }
        else if (uVar3 == 0x2000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Astrolabe";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Astrolabes";
          }
        }
        else {
          if (uVar3 != 0x4000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Armillary Sphere";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Armillary Spheres";
          }
        }
      }
      else if (uVar3 < 0x800001) {
        if (uVar3 == 0x800000) {
          pppcStack_78 = (char ***)FUN_140071d90(0x20);
          uStack_68 = 0x15;
          uStack_60 = 0x1f;
          *(undefined4 *)pppcStack_78 = 0x20656874;
          builtin_strncpy((char *)((longlong)pppcStack_78 + 4),"Heig",4);
          *(undefined4 *)(pppcStack_78 + 1) = 0x6f207468;
          builtin_strncpy((char *)((longlong)pppcStack_78 + 0xc),"f th",4);
          *(undefined4 *)(pppcStack_78 + 2) = 0x6b532065;
          *(char *)((longlong)pppcStack_78 + 0x14) = 'y';
          *(char *)((longlong)pppcStack_78 + 0x15) = '\0';
          goto LAB_140f06e97;
        }
        if (uVar3 < 0x80001) {
          if (uVar3 == 0x80000) goto LAB_140f06db4;
          if (uVar3 == 0x10000) {
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Mural Instrument";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Mural Instruments";
            }
          }
          else {
            if (uVar3 != 0x20000) {
              if (uVar3 == 0x40000) goto LAB_140f06e46;
              goto override_jmp_140f02834_case_4;
            }
            iVar2 = FUN_1400734f0(2);
            if (iVar2 == 0) {
              pcVar10 = "the Orrery";
            }
            else {
              if (iVar2 != 1) goto LAB_140f06e97;
              pcVar10 = "Orreries";
            }
          }
        }
        else if (uVar3 == 0x100000) {
          iVar2 = FUN_1400734f0(4);
          if (iVar2 == 0) {
            pcVar10 = "Floating Bodies";
          }
          else if (iVar2 == 1) {
            pcVar10 = "Buoyancy";
          }
          else if (iVar2 == 2) {
            pcVar10 = "Water Displacement";
          }
          else {
            if (iVar2 != 3) goto LAB_140f06e97;
            pcVar10 = "Flotation";
          }
        }
        else if (uVar3 == 0x200000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 != 0) {
            if (iVar2 == 1) goto LAB_140f06ce0;
            goto LAB_140f06e97;
          }
          pcVar10 = "the Sky and Refraction";
        }
        else {
          if (uVar3 != 0x400000) goto override_jmp_140f02834_case_4;
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "Twilight";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "the Cause of Twilight";
          }
        }
      }
      else if (uVar3 < 0x8000001) {
        if (uVar3 == 0x8000000) {
LAB_140f06db4:
          uStack_68 = 0xb;
          pppcStack_78 = (char ***)0x6c6c654220656874;
          uStack_70 = 0x73776f;
          goto LAB_140f06e97;
        }
        if (uVar3 == 0x1000000) {
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Piston";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Pistons";
          }
        }
        else {
          if (uVar3 != 0x2000000) {
            if (uVar3 != 0x4000000) goto override_jmp_140f02834_case_4;
            goto LAB_140f06db4;
          }
          iVar2 = FUN_1400734f0(2);
          if (iVar2 == 0) {
            pcVar10 = "the Crank";
          }
          else {
            if (iVar2 != 1) goto LAB_140f06e97;
            pcVar10 = "Cranks";
          }
        }
      }
      else if (uVar3 == 0x10000000) {
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Water Wheel";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Water Wheels";
        }
      }
      else {
        if (uVar3 != 0x20000000) goto override_jmp_140f02834_case_4;
LAB_140f06e46:
        iVar2 = FUN_1400734f0(2);
        if (iVar2 == 0) {
          pcVar10 = "the Trip Hammer";
        }
        else {
          if (iVar2 != 1) goto LAB_140f06e97;
          pcVar10 = "Trip Hammers";
        }
      }
    }
    supplier_0x140070b40(&pppcStack_78,pcVar10);
LAB_140f06e97:
    if (uStack_68 != 0) goto LAB_140f06f7a;
  }
override_jmp_140f02834_case_4:
  uVar11 = uStack_60;
  if (uStack_60 < 9) {
    if (0x7fffffffffffffff - (uStack_60 >> 1) < uStack_60) {
      uVar7 = 0x7fffffffffffffff;
    }
    else {
      uVar13 = uStack_60 + (uStack_60 >> 1);
      uVar7 = 0xf;
      if (0xf < uVar13) {
        uVar7 = uVar13;
      }
    }
    ppppcVar6 = (char ****)FUN_140071d90(uVar7 + 1);
    uStack_68 = 9;
    uStack_60 = uVar7;
    *ppppcVar6 = (char ***)0x6764656c776f6e4b;
    *(char *)(ppppcVar6 + 1) = 'e';
    *(char *)((longlong)ppppcVar6 + 9) = '\0';
    if (0xf < uVar11) {
      uVar13 = uVar11 + 1;
      if ((0xfff < uVar13) &&
         (uVar13 = uVar11 + 0x28,
         (char *)0x1f < (char *)((longlong)pppcStack_78 + (-8 - (longlong)pppcStack_78[-1])))) {
LAB_140f06f6a:
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      supplier_0x1415575f0(0x776f6e4b,uVar13);
    }
    pppcStack_78 = (char ***)ppppcVar6;
  }
  else {
    ppppcVar6 = &pppcStack_78;
    if (0xf < uStack_60) {
      ppppcVar6 = (char ****)pppcStack_78;
    }
    uStack_68 = 9;
    supplier_0x141558d8a(ppppcVar6,"Knowledge",9);
    *(char *)((longlong)ppppcVar6 + 9) = '\0';
  }
LAB_140f06f7a:
  uVar11 = uStack_68;
  ppcStack_58 = (char **)0x0;
  ppcStack_50 = (char **)0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  ppppcVar6 = &pppcStack_78;
  if (0xf < uStack_60) {
    ppppcVar6 = (char ****)pppcStack_78;
  }
  if (0x7fffffffffffffff < uStack_68) {
                    /* WARNING: Subroutine does not return */
    FUN_140066e50();
  }
  if (uStack_68 < 0x10) {
    uStack_48 = uStack_68;
    uStack_40 = 0xf;
    ppcStack_58 = (char **)*ppppcVar6;
    ppcStack_50 = (char **)ppppcVar6[1];
  }
  else {
    uVar7 = uStack_68 | 0xf;
    uVar13 = 0x7fffffffffffffff;
    if ((uVar7 < 0x8000000000000000) && (uVar13 = uVar7, uVar7 < 0x16)) {
      uVar13 = 0x16;
    }
    ppcStack_58 = (char **)FUN_140071d90(uVar13 + 1);
    uStack_48 = uVar11;
    uStack_40 = uVar13;
    supplier_0x141558a6e(ppcStack_58,ppppcVar6,uVar11 + 1);
  }
  FUN_140ef96d0(&ppcStack_58);
  FUN_140effbf0(param_3,param_2,&pppcStack_78,&ppcStack_58);
  FUN_140070e10(&ppcStack_58);
  if (0xf < uStack_60) {
    uVar11 = uStack_60 + 1;
    ppppcVar6 = (char ****)pppcStack_78;
    if (0xfff < uVar11) {
      uVar11 = uStack_60 + 0x28;
      ppppcVar6 = (char ****)pppcStack_78[-1];
      if ((char *)0x1f < (char *)((longlong)pppcStack_78 + (-8 - (longlong)ppppcVar6))) {
        _invalid_parameter_noinfo_noreturn();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    supplier_0x1415575f0(ppppcVar6,uVar11);
  }
  FUN_1415575d0(uStack_38 ^ (ulonglong)auStack_98);
  return;
}

