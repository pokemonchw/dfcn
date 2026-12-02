/* PE:6aea05a1:02734000; RVA 0x8bb6a0..0x8bbb9f; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_8bb6a0
               (undefined1 *param_1,longlong param_2,longlong **param_3,undefined1 param_4,
               char param_5,char param_6)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_118 [32];
  undefined2 uStack_f8;
  undefined2 uStack_f0;
  undefined2 uStack_e8;
  undefined1 uStack_d8;
  longlong *plStack_d0;
  longlong *plStack_c8;
  longlong *plStack_c0;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined4 uStack_b2;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined4 uStack_a0;
  undefined2 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  longlong **pplStack_68;
  longlong alStack_60 [5];
  
  alStack_60[4] = _DAT_1418be040 ^ (ulonglong)auStack_118;
  uStack_d8 = param_4;
  pplStack_68 = param_3;
  if ((_DAT_142407590 != 0) &&
     (FUN_1408778e0(&DAT_1418ca3b0,0), (*(byte *)(_DAT_142407590 + 0x110) & 2) == 0)) {
    plVar10 = (longlong *)0x0;
    plVar11 = plVar10;
    plVar9 = plVar10;
    if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
      do {
        *(undefined4 *)(*(longlong *)((longlong)plVar11 + _DAT_142505ce8) + 0x2c) = 0;
        uVar12 = (int)plVar9 + 1;
        plVar11 = plVar11 + 1;
        plVar9 = (longlong *)(ulonglong)uVar12;
      } while ((ulonglong)(longlong)(int)uVar12 < (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3))
      ;
    }
    _DAT_14250a090 = _DAT_14250a090 | 5;
    iVar4 = *(int *)(_DAT_142407590 + 0xd98);
    if (iVar4 == -1) {
      param_1[0x31c] = param_5;
      param_1[0x31d] = param_6;
      if ((param_5 == '\0') && (param_6 == '\0')) {
        param_1[0x31c] = 1;
      }
      func_0x000140075090(_DAT_142407590);
      *(undefined8 *)(_DAT_142407590 + 0x490) = 0;
      plVar11 = _DAT_142407550;
      uVar13 = 0;
      plStack_d0 = (longlong *)0x0;
      plStack_c8 = (longlong *)0x0;
      plStack_c0 = (longlong *)0x0;
      if ((longlong)param_3[1] - (longlong)*param_3 >> 3 == 0) {
        plVar9 = (longlong *)0x0;
        plVar8 = _DAT_142407548;
LAB_1408bb9e7:
        do {
          param_4 = uStack_d8;
          if (plVar11 <= plVar8) goto LAB_1408bbad9;
          if (((((param_2 == 0) || (*plVar8 == param_2)) &&
               (lVar5 = *plVar8, lVar5 != _DAT_142407590)) &&
              (((*(uint *)(lVar5 + 0x110) & 0x2010102) == 0 &&
               ((*(uint *)(lVar5 + 0x118) & 0x1000) == 0)))) &&
             (cVar3 = FUN_141405bf0(), uVar13 = extraout_XMM0_Da, cVar3 != '\0')) {
            lVar5 = *plVar8;
            uStack_e8 = *(undefined2 *)(lVar5 + 0xac);
            uStack_f0 = *(undefined2 *)(lVar5 + 0xaa);
            uStack_f8 = *(undefined2 *)(lVar5 + 0xa8);
            cVar3 = FUN_141465cd0(&DAT_1423f3970,*(undefined2 *)(_DAT_142407590 + 0xa8),
                                  *(undefined2 *)(_DAT_142407590 + 0xaa),
                                  *(undefined2 *)(_DAT_142407590 + 0xac));
            uVar13 = extraout_XMM0_Da_00;
            if (cVar3 != '\0') {
              if (plVar9 != plVar10) {
                *plVar9 = *plVar8;
                plVar9 = plVar9 + 1;
                plVar8 = plVar8 + 1;
                plStack_c8 = plVar9;
                goto LAB_1408bb9e7;
              }
              uVar13 = FUN_1400bc360(&plStack_d0,plVar9,plVar8);
              plVar9 = plStack_c8;
              plVar10 = plStack_c0;
            }
          }
          plVar8 = plVar8 + 1;
        } while( true );
      }
      plVar9 = plStack_c8;
      if (&plStack_d0 != param_3) {
        uVar13 = FUN_1400e2ce0(&plStack_d0);
        plVar9 = plStack_c8;
      }
LAB_1408bbad9:
      uVar7 = (longlong)plVar9 - (longlong)plStack_d0 >> 3;
      if (uVar7 == 1) {
        *param_1 = 1;
        param_1[8] = param_4;
        lVar5 = *plStack_d0;
        iVar4 = FUN_1414fc280(uVar13,_DAT_142407590,lVar5);
        if ((iVar4 == -1) || ((*(uint *)(lVar5 + 0x118) & 0x400000) != 0)) {
          *(undefined4 *)(param_1 + 4) = 1;
          *(longlong *)(param_1 + 0x30) = lVar5;
        }
        else {
          *(undefined4 *)(param_1 + 4) = 2;
          FUN_1407ffc30(param_1,lVar5);
        }
      }
      else if (1 < uVar7) {
        *param_1 = 1;
        param_1[8] = param_4;
        *(undefined4 *)(param_1 + 4) = 0;
        if ((longlong **)(param_1 + 0x10) != &plStack_d0) {
          FUN_1400e2ce0(param_1 + 0x10,plStack_d0,uVar7);
        }
        *(undefined4 *)(param_1 + 0x28) = 0;
        param_1[0x2c] = 0;
      }
      FUN_1400681a0(&plStack_d0);
    }
    else if ((-1 < iVar4) &&
            ((ulonglong)(longlong)iVar4 <
             (ulonglong)
             (*(longlong *)(*(longlong *)(_DAT_142407590 + 0x5f8) + 0x38) -
              *(longlong *)(*(longlong *)(_DAT_142407590 + 0x5f8) + 0x30) >> 3))) {
      plVar11 = plVar10;
      if (_DAT_142505cf0 - _DAT_142505ce8 >> 3 != 0) {
        do {
          *(undefined4 *)(*(longlong *)((longlong)plVar10 + _DAT_142505ce8) + 0x2c) = 0;
          uVar12 = (int)plVar11 + 1;
          plVar10 = plVar10 + 1;
          plVar11 = (longlong *)(ulonglong)uVar12;
        } while ((ulonglong)(longlong)(int)uVar12 <
                 (ulonglong)(_DAT_142505cf0 - _DAT_142505ce8 >> 3));
      }
      if (_DAT_1418be238 == 0) {
        bVar2 = DAT_1423b3478 & 0x70;
      }
      else {
        bVar2 = DAT_1423b3478 & 8;
      }
      if (bVar2 != 0) {
        lVar5 = *(longlong *)
                 (*(longlong *)(*(longlong *)(_DAT_142407590 + 0x5f8) + 0x30) + (longlong)iVar4 * 8)
        ;
        alStack_60[2] = 9;
        alStack_60[3] = 0xf;
        alStack_60[0] = 0x7473756d20756f59;
        alStack_60[1] = 0x20;
        puVar6 = (undefined8 *)(lVar5 + 0x160);
        if (0xf < *(ulonglong *)(lVar5 + 0x178)) {
          puVar6 = (undefined8 *)*puVar6;
        }
        FUN_140071040(alStack_60,puVar6,*(undefined8 *)(lVar5 + 0x170));
        FUN_1414011c0(_DAT_142407590,alStack_60);
        FUN_140071040(alStack_60,&UNK_141603844,1);
        uStack_b2 = 0x8ad08ad0;
        uStack_ae = 0x8ad0;
        uStack_ac = 0;
        uStack_a8 = 0x8ad08ad0;
        uStack_a4 = 0x8ad0;
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0xffffffffffffffff;
        uStack_80 = 0xffffffff;
        uStack_7c = 0;
        uStack_78 = 0xffffffff;
        uStack_b8 = 0x600d6;
        uStack_b4 = 1;
        uStack_9c = 0;
        FUN_1400e5250(0x142505cd0,alStack_60,&uStack_b8);
        if (0xf < (ulonglong)alStack_60[3]) {
          uVar7 = alStack_60[3] + 1;
          lVar5 = alStack_60[0];
          if (0xfff < uVar7) {
            uVar7 = alStack_60[3] + 0x28;
            lVar5 = *(longlong *)(alStack_60[0] + -8);
            if (0x1f < (alStack_60[0] - lVar5) - 8U) {
              _invalid_parameter_noinfo_noreturn();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          func_0x0001415530d0(lVar5,uVar7);
        }
      }
    }
  }
  FUN_1400681a0(param_3);
  FUN_1415530b0(alStack_60[4] ^ (ulonglong)auStack_118);
  return;
}

