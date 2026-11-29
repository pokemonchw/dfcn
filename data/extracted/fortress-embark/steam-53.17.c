/* Ghidra, steam PE:6aea05a1:02734000, RVA 0x8cbcd0..0x8cc811. String operands resolved from the same PE. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1408cbcd0(undefined8 *param_1,char param_2)

{
  short sVar1;
  char *pcVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined8 ****ppppuVar11;
  undefined8 *puVar12;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined2 *puVar17;
  undefined1 auStack_168 [32];
  longlong lStack_148;
  undefined2 *puStack_140;
  undefined2 *puStack_138;
  undefined4 uStack_128;
  undefined1 uStack_124;
  undefined4 uStack_122;
  undefined2 uStack_11e;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 ***pppuStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulonglong uStack_98;
  undefined8 ***pppuStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong uStack_78;
  undefined8 ***pppuStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 ***pppuStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  longlong lVar13;
  
  uStack_30 = _s_2_____1418be040 ^ (ulonglong)auStack_168;
  puStack_d8 = param_1;
  FUN_1407df1a0();
  *param_1 = &UNK_1416def30;
  puVar8 = (undefined2 *)0x0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  sub_1407d2c30(param_1);
  if (*(char *)(param_1 + 3) == '\0') {
    if (_DAT_14266c888 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c888 = *_DAT_14266c888 | 1;
    }
    if (_DAT_14266c8c8 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c8c8 = *_DAT_14266c8c8 | 1;
    }
    if (_DAT_14266c8c0 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c8c0 = *_DAT_14266c8c0 | 1;
    }
    if (_DAT_14266c8b8 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c8b8 = *_DAT_14266c8b8 | 1;
    }
    if (_DAT_14266c8b0 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c8b0 = *_DAT_14266c8b0 | 1;
    }
    if (_DAT_14266c8a8 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c8a8 = *_DAT_14266c8a8 | 1;
    }
    if (_DAT_14266c8a0 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c8a0 = *_DAT_14266c8a0 | 1;
    }
    if (_DAT_14266c898 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c898 = *_DAT_14266c898 | 1;
    }
    if (_DAT_14266c890 != (uint *)0x0) {
      FUN_140af62a0();
      *_DAT_14266c890 = *_DAT_14266c890 | 1;
    }
  }
  _DAT_1418be238 = 0;
  DAT_1418f9297 = 1;
  _DAT_1423bc678 = 0;
  _DAT_1423bc9a0 = 0xffffffffffffffff;
  DAT_1418c9608 = 0;
  _DAT_142661550 = 0;
  DAT_142661758 = 1;
  *(undefined1 *)(param_1 + 0x33) = 0;
  uVar6 = FUN_140ece790();
  _DAT_142660dcc =
       (undefined2)
       ((ulonglong)(uVar6 + (int)((longlong)((ulonglong)uVar6 * 0x100000003) >> 0x3f) * 0x7fffffff)
       / 0xccccccd);
  *(undefined1 *)((longlong)param_1 + 0x204) = 0;
  if ((param_2 == '\0') && (_DAT_1418be234 != 4)) {
    uStack_c8 = 0;
    uStack_c0 = _DAT_1417ab9d0;
    uStack_b8 = _UNK_1417ab9d8;
    uStack_d0 = 0;
    if (_DAT_1418be234 == 8) {
      if (((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) && (_DAT_1423b5af0 != -1))
      {
        puVar8 = (undefined2 *)FUN_1400bb6d0(_DAT_1423b5af0,&DAT_1423f3c78);
      }
      FUN_140071040(&uStack_d0,"[C:7:0:1]",9);
      if (puVar8 == (undefined2 *)0x0) {
        FUN_140071040(&uStack_d0,"An",2);
      }
      else {
        FUN_140071040(&uStack_d0,"A ",2);
        uStack_88 = 0;
        uStack_78 = 0xf;
        sVar1 = puVar8[0x4c];
        uStack_80 = 0;
        pppuStack_90 = (undefined8 ****)0x0;
        if ((-1 < sVar1) &&
           ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
          lVar13 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
          ppppuVar11 = (undefined8 ****)(lVar13 + 0x60);
          if (&pppuStack_90 != ppppuVar11) {
            if (0xf < *(ulonglong *)(lVar13 + 0x78)) {
              ppppuVar11 = (undefined8 ****)*ppppuVar11;
            }
            FUN_140070f00(&pppuStack_90,ppppuVar11,*(undefined8 *)(lVar13 + 0x70));
          }
        }
        FUN_1405468a0(&pppuStack_90);
        ppppuVar11 = &pppuStack_90;
        if (0xf < uStack_78) {
          ppppuVar11 = (undefined8 ****)pppuStack_90;
        }
        FUN_140071040(&uStack_d0,ppppuVar11,uStack_80);
        FUN_140070e80(&pppuStack_90);
      }
      FUN_140071040(&uStack_d0," Outpost Revisited:[C:7:0:0]  You have returned. ",0x31);
      FUN_140071040(&uStack_d0,"[B]",3);
      FUN_140071040(&uStack_d0,"How have your sturdy charges fared in your absence? ",0x34);
      FUN_140071040(&uStack_d0,"Have they gone on adventures or moved on to richer delving at new frontier settlements? ",0x58);
      FUN_140071040(&uStack_d0,"Perhaps they are all still here, unwilling to leave the magnificent fortress you prepared for them. ",100);
      FUN_140071040(&uStack_d0,"[B]",3);
      FUN_140071040(&uStack_d0,"Deep underground, the promise of treasure and the thrill of overcoming danger have lured you back to this place.  Will you strike the earth again?",0x92);
    }
    else {
      FUN_140071040(&uStack_d0,"[C:7:0:1]",9);
      puVar9 = puVar8;
      if (((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) && (_DAT_1423b5af0 != -1))
      {
        puVar9 = (undefined2 *)FUN_1400bb6d0(_DAT_1423b5af0,&DAT_1423f3c78);
      }
      if (puVar9 == (undefined2 *)0x0) {
        FUN_140071040(&uStack_d0,"An",2);
      }
      else {
        FUN_140071040(&uStack_d0,"A ",2);
        uStack_68 = 0;
        uStack_58 = 0xf;
        sVar1 = puVar9[0x4c];
        uStack_60 = 0;
        pppuStack_70 = (undefined8 ****)0x0;
        if ((-1 < sVar1) &&
           ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
          lVar13 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
          ppppuVar11 = (undefined8 ****)(lVar13 + 0x60);
          if (&pppuStack_70 != ppppuVar11) {
            if (0xf < *(ulonglong *)(lVar13 + 0x78)) {
              ppppuVar11 = (undefined8 ****)*ppppuVar11;
            }
            FUN_140070f00(&pppuStack_70,ppppuVar11,*(undefined8 *)(lVar13 + 0x70));
          }
        }
        FUN_1405468a0(&pppuStack_70);
        ppppuVar11 = &pppuStack_70;
        if (0xf < uStack_58) {
          ppppuVar11 = (undefined8 ****)pppuStack_70;
        }
        FUN_140071040(&uStack_d0,ppppuVar11,uStack_60);
        FUN_140070e80(&pppuStack_70);
      }
      FUN_140071040(&uStack_d0," Outpost:[C:7:0:0]  You have arrived.  After a journey from the Mountainhomes into the forbidding wilderness beyond, your harsh trek has finally ended.  Your party of seven is to make an outpost for the glory of all of ",0xdb);
      puVar10 = puVar8;
      if (((_DAT_1423f3c80 - _DAT_1423f3c78 & 0xfffffffffffffff8U) != 0) && (_DAT_1423b5af0 != -1))
      {
        puVar10 = (undefined2 *)FUN_1400bb6d0(_DAT_1423b5af0,&DAT_1423f3c78);
      }
      if (puVar10 != (undefined2 *)0x0) {
        uStack_a8 = 0;
        uStack_a0 = 0;
        uStack_98 = 0xf;
        pppuStack_b0 = (undefined8 ****)0x0;
        FUN_140aadad0(puVar10 + 0x10,&pppuStack_b0);
        ppppuVar11 = &pppuStack_b0;
        if (0xf < uStack_98) {
          ppppuVar11 = (undefined8 ****)pppuStack_b0;
        }
        FUN_140071040(&uStack_d0,ppppuVar11,uStack_a0);
        FUN_140070e80(&pppuStack_b0);
      }
      FUN_140071040(&uStack_d0,".  ",3);
      FUN_140071040(&uStack_d0,"[B]",3);
      FUN_140071040(&uStack_d0,"There are almost no supplies left, but with stout labor comes sustenance.  Whether by bolt, plow or hook, provide for your ",0x7b);
      if (puVar9 == (undefined2 *)0x0) {
        FUN_140071040(&uStack_d0,"charges",7);
      }
      else {
        uStack_48 = 0;
        uStack_38 = 0xf;
        sVar1 = puVar9[0x4c];
        uStack_40 = 0;
        pppuStack_50 = (undefined8 ****)0x0;
        if ((-1 < sVar1) &&
           ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
          lVar13 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
          ppppuVar11 = (undefined8 ****)(lVar13 + 0x40);
          if (&pppuStack_50 != ppppuVar11) {
            if (0xf < *(ulonglong *)(lVar13 + 0x58)) {
              ppppuVar11 = (undefined8 ****)*ppppuVar11;
            }
            FUN_140070f00(&pppuStack_50,ppppuVar11,*(undefined8 *)(lVar13 + 0x50));
          }
        }
        ppppuVar11 = &pppuStack_50;
        if (0xf < uStack_38) {
          ppppuVar11 = (undefined8 ****)pppuStack_50;
        }
        FUN_140071040(&uStack_d0,ppppuVar11,uStack_40);
        FUN_140070e80(&pppuStack_50);
      }
      FUN_140071040(&uStack_d0,".  You are expecting a supply caravan just before winter entombs you, but it is Spring now.  Enough time to delve secure lodgings, ere the ",0x8b);
      lStack_148 = 0;
      puStack_140 = (undefined2 *)0x0;
      puStack_138 = (undefined2 *)0x0;
      puVar9 = (undefined2 *)0x0;
      lVar13 = _DAT_1423f3c28;
      puVar10 = puVar8;
      lVar16 = _DAT_14250dfd8;
      puVar17 = puVar8;
      if (_DAT_1423f3c30 - _DAT_1423f3c28 >> 3 != 0) {
        do {
          pcVar2 = *(char **)(lVar13 + (longlong)puVar17);
          if (((*pcVar2 == '\0') && (sVar1 = *(short *)(pcVar2 + 2), -1 < sVar1)) &&
             ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
            lVar3 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
            if ((*(int *)(lVar3 + 0x1b0) < 10) ||
               ((*(byte *)(*(longlong *)(lVar3 + 0x1a8) + 9) & 4) == 0)) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            if (((bVar5) && (*(short *)(pcVar2 + 0x14) == -1)) &&
               ((*(int *)(pcVar2 + 0x18) == -1 && (*(int *)(pcVar2 + 0x1c) == -1)))) {
              if ((((-1 < *(short *)(pcVar2 + 0x10)) &&
                   ((int)*(short *)(pcVar2 + 0x10) < *(int *)(lVar16 + 0xa0))) &&
                  (-1 < *(short *)(pcVar2 + 0x12))) &&
                 ((int)*(short *)(pcVar2 + 0x12) < *(int *)(lVar16 + 0xa4))) {
                uVar7 = FUN_140f6e8b0(lVar16);
                switch(uVar7) {
                case 0x1b:
                case 0x1c:
                case 0x1d:
                case 0x1e:
                case 0x1f:
                case 0x20:
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x25:
                case 0x26:
                case 0x27:
                case 0x28:
                case 0x29:
                case 0x2a:
                case 0x2b:
                case 0x2c:
                case 0x2d:
                case 0x2e:
                case 0x2f:
                  break;
                default:
                  if (puVar9 == puVar10) {
                    FUN_140072670(&lStack_148,puVar9);
                    puVar9 = puStack_140;
                    lVar13 = _DAT_1423f3c28;
                    puVar10 = puStack_138;
                    lVar16 = _DAT_14250dfd8;
                  }
                  else {
                    *puVar9 = *(undefined2 *)(*(longlong *)(lVar13 + (longlong)puVar17) + 2);
                    puStack_140 = puVar9 + 1;
                    puVar9 = puStack_140;
                    lVar13 = _DAT_1423f3c28;
                    lVar16 = _DAT_14250dfd8;
                  }
                }
              }
            }
          }
          uVar6 = (int)puVar8 + 1;
          puVar8 = (undefined2 *)(ulonglong)uVar6;
          puVar17 = puVar17 + 4;
        } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(_DAT_1423f3c30 - lVar13 >> 3));
      }
      lVar16 = lStack_148;
      lVar13 = 0;
      uVar14 = (longlong)puVar9 - lStack_148 >> 1;
      if (uVar14 == 0) {
        puVar12 = (undefined8 *)"beasts";
        uVar15 = 6;
      }
      else {
        if ((uint)uVar14 < 2) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_140ece790();
          uVar6 = (uVar6 + (int)((longlong)((ulonglong)uVar6 * 0x100000003) >> 0x3f) * 0x7fffffff) /
                  ((int)(0x7fffffff / (uVar14 & 0xffffffff)) + 1U);
        }
        sVar1 = *(short *)(lVar16 + (longlong)(int)uVar6 * 2);
        if ((-1 < sVar1) &&
           ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
          lVar13 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
        }
        puVar12 = (undefined8 *)(lVar13 + 0x40);
        uVar15 = *(undefined8 *)(lVar13 + 0x50);
        if (0xf < *(ulonglong *)(lVar13 + 0x58)) {
          puVar12 = (undefined8 *)*puVar12;
        }
      }
      FUN_140071040(&uStack_d0,puVar12,uVar15);
      FUN_140071040(&uStack_d0," get hungry. ",0xd);
      FUN_140071040(&uStack_d0,"[B]",3);
      FUN_140071040(&uStack_d0,"A new chapter of dwarven history begins here at this place, ",0x3c);
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_98 = 0xf;
      pppuStack_b0 = (undefined8 ****)0x0;
      FUN_140aadad0(_DAT_1423bc670,&pppuStack_b0);
      ppppuVar11 = &pppuStack_b0;
      if (0xf < uStack_98) {
        ppppuVar11 = (undefined8 ****)pppuStack_b0;
      }
      FUN_140071040(&uStack_d0,ppppuVar11,uStack_a0);
      FUN_140070e80(&pppuStack_b0);
      FUN_140071040(&uStack_d0,", \"",3);
      uStack_a8 = 0;
      uStack_a0 = 0;
      uStack_98 = 0xf;
      pppuStack_b0 = (undefined8 ****)0x0;
      FUN_140aae180(_DAT_1423bc670,&pppuStack_b0,1,0);
      ppppuVar11 = &pppuStack_b0;
      if (0xf < uStack_98) {
        ppppuVar11 = (undefined8 ****)pppuStack_b0;
      }
      FUN_140071040(&uStack_d0,ppppuVar11,uStack_a0);
      if (0xf < uStack_98) {
        uVar14 = uStack_98 + 1;
        ppppuVar11 = (undefined8 ****)pppuStack_b0;
        if (0xfff < uVar14) {
          uVar14 = uStack_98 + 0x28;
          ppppuVar11 = (undefined8 ****)pppuStack_b0[-1];
          if (0x1f < (ulonglong)((longlong)pppuStack_b0 + (-8 - (longlong)ppppuVar11))) {
            _invalid_parameter_noinfo_noreturn();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        sub_1415530d0(ppppuVar11,uVar14);
      }
      FUN_140071040(&uStack_d0,"\".  [C:2:0:1]Strike the earth![C:7:0:0]",0x27);
      FUN_140070de0(&lStack_148);
    }
    uStack_122 = 0x8ad08ad0;
    uStack_11e = 0x8ad0;
    uStack_11c = 0;
    uStack_118 = 0x8ad08ad0;
    uStack_114 = 0x8ad0;
    uStack_110 = 0;
    uStack_108 = 0;
    uStack_100 = 0;
    uStack_f8 = 0xffffffffffffffff;
    uStack_f0 = 0xffffffff;
    uStack_ec = 0;
    uStack_e8 = 0xffffffff;
    uStack_128 = 0x70156;
    uStack_124 = 1;
    uStack_10c = 2000;
    FUN_1400e5250(0x142505cd0,&uStack_d0,&uStack_128);
    DAT_1418c9608 = 0;
    _DAT_1418c960c = 0;
    _DAT_1426b7fd4 = 7;
    _DAT_1426b7fd0 = _DAT_1426b7fd0 | 0x11;
    FUN_140070e80(&uStack_d0);
  }
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_168);
  return;
}

