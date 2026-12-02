/* PE:6aea05a1:02734000; RVA 0x556b40..0x557335; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_556b40(longlong param_1,short param_2,short param_3,char param_4)

{
  undefined2 uVar1;
  code *pcVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  short sVar12;
  undefined1 auStack_e8 [32];
  uint uStack_c8;
  char cStack_c0;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  short sStack_b2;
  short sStack_b0;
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
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  
  uStack_48 = _DAT_1418be040 ^ (ulonglong)auStack_e8;
  if (_DAT_1418be238 != 0) goto LAB_14055721b;
  uVar10 = *(uint *)(param_1 + 0x2a0 + ((longlong)param_2 * 0x10 + (longlong)param_3) * 4) & 0x70;
  lVar8 = (longlong)param_2 * 0x10 + (longlong)param_3;
  sVar9 = *(short *)(param_1 + 0xa0 + lVar8 * 2);
  switch(sVar9) {
  case 0x5d:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x85:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd8:
  case 0xd9:
    if (uVar10 == 0x10) goto LAB_14055721b;
  }
  if ((sVar9 == 0x22) && (uVar10 == 0x10)) goto LAB_14055721b;
  if (param_4 == '\0') {
LAB_140556ebc:
    switch(uVar10) {
    case 0x10:
      cStack_c0 = '\x01';
      uStack_c8 = uStack_c8 & 0xffffff00;
      cVar3 = FUN_1414e2100(&DAT_1423f3970,param_2 + *(short *)(param_1 + 0x88),
                            param_3 + *(short *)(param_1 + 0x8a),*(undefined2 *)(param_1 + 0x8c));
      if (cVar3 != '\0') goto LAB_14055721b;
      uStack_c8 = CONCAT31(uStack_c8._1_3_,1);
      cStack_c0 = cVar3;
      cVar3 = FUN_1414e2100(&DAT_1423f3970,param_2 + *(short *)(param_1 + 0x88),
                            param_3 + *(short *)(param_1 + 0x8a),*(undefined2 *)(param_1 + 0x8c));
      if (cVar3 != '\0') goto LAB_14055721b;
      break;
    case 0x20:
      cStack_c0 = '\0';
      uStack_c8 = CONCAT31(uStack_c8._1_3_,1);
      cVar3 = FUN_1414e2100(&DAT_1423f3970,param_2 + *(short *)(param_1 + 0x88),
                            param_3 + *(short *)(param_1 + 0x8a),*(undefined2 *)(param_1 + 0x8c));
      if (cVar3 == '\0') {
        uVar4 = func_0x0001400695b0(&DAT_1423f3970,param_2 + *(short *)(param_1 + 0x88),
                                    param_3 + *(short *)(param_1 + 0x8a),
                                    *(undefined2 *)(param_1 + 0x8c));
        if (uVar4 < 0x37) {
          if ((0x48024008000010U >> ((ulonglong)uVar4 & 0x3f) & 1) != 0) goto code_r0x000140557002;
        }
        else if ((((uVar4 == 0x39) || (uVar4 == 0x3c)) || (uVar4 == 0x3f)) ||
                ((uVar4 == 0x1df || (uVar4 == 0x201)))) goto code_r0x000140557002;
      }
      else {
code_r0x000140557002:
        sVar9 = *(short *)(param_1 + 0x8c);
        if ((int)sVar9 < _DAT_14250a564 + -1) goto joined_r0x0001405570bd;
      }
      break;
    case 0x30:
      uStack_c8 = CONCAT31(uStack_c8._1_3_,1);
      iVar5 = FUN_1414ca040(&DAT_1423f3970,param_2 + *(short *)(param_1 + 0x88),
                            param_3 + *(short *)(param_1 + 0x8a),*(undefined2 *)(param_1 + 0x8c));
      if (iVar5 == 0) {
        sVar9 = *(short *)(param_1 + 0x8c);
joined_r0x0001405570bd:
        if (0 < sVar9) goto LAB_14055721b;
      }
      break;
    case 0x40:
    case 0x60:
      cStack_c0 = '\0';
      uStack_c8 = CONCAT31(uStack_c8._1_3_,1);
      cVar3 = FUN_1414e2100(&DAT_1423f3970,param_2 + *(short *)(param_1 + 0x88),
                            param_3 + *(short *)(param_1 + 0x8a),*(undefined2 *)(param_1 + 0x8c));
      if ((cVar3 != '\0') && ((int)*(short *)(param_1 + 0x8c) < _DAT_14250a564 + -1))
      goto LAB_14055721b;
      break;
    case 0x50:
      uStack_c8 = CONCAT31(uStack_c8._1_3_,1);
      iVar5 = FUN_1414ca040(&DAT_1423f3970,param_2 + *(short *)(param_1 + 0x88),
                            param_3 + *(short *)(param_1 + 0x8a),*(undefined2 *)(param_1 + 0x8c));
      if ((iVar5 == 0) && (sVar9 = *(short *)(param_1 + 0x8c), 0 < sVar9)) {
        sVar11 = param_3 + *(short *)(param_1 + 0x8a);
        sVar12 = param_2 + *(short *)(param_1 + 0x88);
        uVar4 = func_0x0001400695b0(&DAT_1423f3970,sVar12,sVar11,sVar9);
        if (uVar4 < 0x35) {
          if ((0x12009002000040U >> ((ulonglong)uVar4 & 0x3f) & 1) == 0) {
code_r0x00014055717e:
            uVar4 = func_0x0001400695b0(&DAT_1423f3970,sVar12,sVar11,sVar9);
            if (uVar4 < 0x36) {
              if ((0x24012004000020U >> ((ulonglong)uVar4 & 0x3f) & 1) == 0) goto LAB_14055721b;
            }
            else if (((uVar4 != 0x38) && (uVar4 != 0x3b)) &&
                    ((uVar4 != 0x3e && ((uVar4 != 0x1de && (uVar4 != 0x200)))))) goto LAB_14055721b;
          }
        }
        else if ((((uVar4 != 0x37) && (uVar4 != 0x3a)) && (uVar4 != 0x3d)) &&
                ((uVar4 != 0x1dd && (uVar4 != 0x1ff)))) goto code_r0x00014055717e;
      }
    }
  }
  else if ((*(ushort *)(param_1 + 0x17a0 + lVar8 * 2) < 0x275b) || (DAT_142153ea1 != '\0')) {
    uVar1 = *(undefined2 *)(param_1 + 0x8c);
    sVar11 = param_3 + *(short *)(param_1 + 0x8a);
    sVar9 = param_2 + *(short *)(param_1 + 0x88);
    cVar3 = FUN_1414b8320(&DAT_1423f3970,sVar9,sVar11,uVar1);
    if ((cVar3 == '\0') || ((DAT_14216775f != '\0' || (uVar10 == 0)))) goto LAB_140556ebc;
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
    uStack_b8 = 0x60034;
    uStack_b4 = 1;
    uStack_9c = 5000;
    puStack_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    sStack_b2 = sVar9;
    sStack_b0 = sVar11;
    uStack_ae = uVar1;
    puStack_68 = (undefined8 *)FUN_140071e00(0x40);
    uStack_58 = 0x32;
    uStack_50 = 0x3f;
    *puStack_68 = 0x20676e6967676944;
    puStack_68[1] = 0x74616e6769736564;
    *(undefined4 *)(puStack_68 + 2) = 0x206e6f69;
    *(undefined4 *)((longlong)puStack_68 + 0x14) = 0x636e6163;
    *(undefined4 *)(puStack_68 + 3) = 0x656c6c65;
    *(undefined4 *)((longlong)puStack_68 + 0x1c) = 0x64203a64;
    puStack_68[4] = 0x6e6f747320706d61;
    puStack_68[5] = 0x657461636f6c2065;
    *(undefined2 *)(puStack_68 + 6) = 0x2e64;
    *(undefined1 *)((longlong)puStack_68 + 0x32) = 0;
    FUN_1400e5250(0x142505cd0,&puStack_68,&uStack_b8);
    if (0xf < uStack_50) {
      uVar7 = uStack_50 + 1;
      puVar6 = puStack_68;
      if (0xfff < uVar7) {
        uVar7 = uStack_50 + 0x28;
        puVar6 = (undefined8 *)puStack_68[-1];
        if (0x1f < (ulonglong)((longlong)puStack_68 + (-8 - (longlong)puVar6))) {
          _invalid_parameter_noinfo_noreturn(puVar6,uVar7);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      goto LAB_140556d3c;
    }
  }
  else {
    if (uVar10 == 0) goto LAB_140556ebc;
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
    uStack_b8 = 0x60033;
    uStack_b4 = 1;
    uStack_9c = 5000;
    sStack_b2 = param_2 + *(short *)(param_1 + 0x88);
    sStack_b0 = param_3 + *(short *)(param_1 + 0x8a);
    uStack_ae = *(undefined2 *)(param_1 + 0x8c);
    puStack_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    puStack_68 = (undefined8 *)FUN_140071e00(0x40);
    uStack_58 = 0x32;
    uStack_50 = 0x3f;
    *puStack_68 = 0x20676e6967676944;
    puStack_68[1] = 0x74616e6769736564;
    *(undefined4 *)(puStack_68 + 2) = 0x206e6f69;
    *(undefined4 *)((longlong)puStack_68 + 0x14) = 0x636e6163;
    *(undefined4 *)(puStack_68 + 3) = 0x656c6c65;
    *(undefined4 *)((longlong)puStack_68 + 0x1c) = 0x77203a64;
    puStack_68[4] = 0x6e6f7473206d7261;
    puStack_68[5] = 0x657461636f6c2065;
    *(undefined2 *)(puStack_68 + 6) = 0x2e64;
    *(undefined1 *)((longlong)puStack_68 + 0x32) = 0;
    FUN_1400e5250(0x142505cd0,&puStack_68,&uStack_b8);
    if (0xf < uStack_50) {
      uVar7 = uStack_50 + 1;
      puVar6 = puStack_68;
      if (0xfff < uVar7) {
        uVar7 = uStack_50 + 0x28;
        puVar6 = (undefined8 *)puStack_68[-1];
        if (0x1f < (ulonglong)((longlong)puStack_68 + (-8 - (longlong)puStack_68[-1]))) {
          _invalid_parameter_noinfo_noreturn();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
LAB_140556d3c:
      func_0x0001415530d0(puVar6,uVar7);
    }
  }
  param_2 = param_2 + *(short *)(param_1 + 0x88);
  uStack_c8 = 0x70;
  func_0x00014014f710(&DAT_1423f3970,param_2,param_3 + *(short *)(param_1 + 0x8a),
                      *(undefined2 *)(param_1 + 0x8c));
  uStack_c8 = 0;
  func_0x000141455b50(&DAT_1423f3970,param_2);
LAB_14055721b:
  FUN_1415530b0(uStack_48 ^ (ulonglong)auStack_e8);
  return;
}

