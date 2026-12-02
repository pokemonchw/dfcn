/* PE:6aea05a1:02734000; RVA 0x1436050..0x143a1e0; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alert_producer_1436050(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  char cVar6;
  byte bVar7;
  undefined2 uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  longlong *plVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  longlong lVar22;
  char *pcVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  undefined2 *puVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong lVar29;
  undefined *puVar30;
  short sVar31;
  ushort uVar32;
  ushort uVar33;
  longlong *plVar34;
  short sVar35;
  ushort uVar37;
  uint uVar38;
  short sVar39;
  ushort uVar40;
  longlong lVar41;
  short sVar42;
  uint uVar43;
  uint *puVar44;
  ulonglong uVar45;
  longlong lVar46;
  longlong lVar47;
  byte bVar48;
  uint uVar49;
  longlong lVar50;
  ushort uVar51;
  int *piVar52;
  longlong lVar53;
  bool bVar54;
  undefined1 auStack_278 [32];
  char *pcStack_258;
  int *piStack_250;
  ulonglong uStack_248;
  ulonglong uStack_240;
  uint uStack_238;
  uint uStack_230;
  undefined4 uStack_228;
  ushort uStack_218;
  ushort uStack_216;
  ushort uStack_214;
  ushort auStack_210 [2];
  ushort auStack_20c [2];
  char acStack_208 [4];
  ushort auStack_204 [2];
  int *piStack_200;
  int iStack_1f8;
  int iStack_1f4;
  char acStack_1f0 [8];
  longlong *plStack_1e8;
  longlong *plStack_1e0;
  uint uStack_1d8;
  uint uStack_1d4;
  uint uStack_1d0;
  int iStack_1cc;
  undefined8 *puStack_1c8;
  int iStack_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  undefined1 uStack_1ac;
  undefined1 uStack_1ab;
  undefined1 auStack_1aa [2];
  uint uStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  uint *puStack_198;
  longlong *plStack_190;
  longlong *plStack_188;
  int iStack_180;
  uint uStack_17c;
  int iStack_178;
  ushort uStack_174;
  ushort uStack_172;
  ushort uStack_170;
  longlong *plStack_168;
  undefined1 auStack_160 [8];
  ulonglong uStack_158;
  longlong *plStack_150;
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined8 *puStack_118;
  longlong lStack_110;
  longlong lStack_108;
  undefined2 uStack_f8;
  undefined2 uStack_f6;
  undefined1 uStack_f4;
  undefined2 uStack_f2;
  undefined2 uStack_f0;
  undefined2 uStack_ee;
  undefined2 uStack_dc;
  longlong lStack_d0;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  ulonglong uStack_30;
  ushort uVar36;
  
  uStack_30 = _DAT_1418be040 ^ (ulonglong)auStack_278;
  piStack_200 = param_1;
  if (*param_1 == 1) {
    lVar22 = *(longlong *)(param_1 + 0x14);
    if (lVar22 == 0) goto LAB_14143a0c7;
    cVar6 = FUN_1414c5270(&DAT_1423f3970,*(undefined2 *)(lVar22 + 0x1a),
                          *(undefined2 *)(lVar22 + 0x1c),*(undefined2 *)(lVar22 + 0x1e));
    sVar9 = 0;
    if (cVar6 == '\0') {
LAB_1414360f2:
      *(uint *)(*(longlong *)(param_1 + 0x14) + 0x24) =
           *(uint *)(*(longlong *)(param_1 + 0x14) + 0x24) | 1;
    }
    else {
      lVar22 = *(longlong *)(param_1 + 0x14);
      piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffff00000000);
      pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
      cVar6 = FUN_1414c7110(&DAT_1423f3970,*(undefined2 *)(lVar22 + 0x1a),
                            *(undefined2 *)(lVar22 + 0x1c),*(undefined2 *)(lVar22 + 0x1e));
      if (cVar6 == '\0') goto LAB_1414360f2;
    }
    if ((*(byte *)(*(longlong *)(param_1 + 0x14) + 0x24) & 1) == 0) {
      func_0x000140070870(&DAT_1423b59d8,&plStack_1e0);
      func_0x000140070860(&DAT_1423b59d8,&puStack_1c8);
      cVar6 = func_0x0001400bafa0(&plStack_1e0,&puStack_1c8);
      while (cVar6 == '\0') {
        plVar18 = (longlong *)func_0x000140070440(&plStack_1e0);
        if (((*(byte *)(*plVar18 + 0x18) & 1) != 0) &&
           (iVar10 = FUN_1400bb5a0(param_1[1],*plVar18 + 0x1060), iVar10 != -1)) goto LAB_141436182;
        func_0x000140070430(&plStack_1e0);
        cVar6 = func_0x0001400bafa0(&plStack_1e0,&puStack_1c8);
      }
      *(uint *)(*(longlong *)(param_1 + 0x14) + 0x24) =
           *(uint *)(*(longlong *)(param_1 + 0x14) + 0x24) | 1;
    }
LAB_141436182:
    lVar22 = *(longlong *)(param_1 + 0x14);
    if ((*(byte *)(lVar22 + 0x24) & 1) == 0) {
      if (0 < *(int *)(lVar22 + 0x20)) {
        *(int *)(lVar22 + 0x20) = *(int *)(lVar22 + 0x20) + -1;
      }
      goto LAB_14143a0c7;
    }
    if (*(short *)(lVar22 + 4) != -1) {
      cVar6 = FUN_141475150(&DAT_1423f3970,0x2f,*(short *)(lVar22 + 4),*(undefined4 *)(lVar22 + 0xc)
                           );
      if (cVar6 == '\0') {
        cVar6 = FUN_141475150(&DAT_1423f3970,0x17,*(undefined2 *)(*(longlong *)(param_1 + 0x14) + 4)
                              ,*(undefined4 *)(*(longlong *)(param_1 + 0x14) + 0xc));
        if (cVar6 == '\0') goto LAB_141436279;
        plVar18 = (longlong *)FUN_1407f8430();
        *(undefined4 *)(plVar18 + 0x10) = 1;
        *(undefined2 *)(plVar18 + 0x17) = *(undefined2 *)(*(longlong *)(param_1 + 0x14) + 4);
      }
      else {
        plVar18 = (longlong *)FUN_140c77970();
        *(undefined4 *)(plVar18 + 0x10) = 1;
        *(undefined2 *)((longlong)plVar18 + 0xba) =
             *(undefined2 *)(*(longlong *)(param_1 + 0x14) + 4);
      }
      *(undefined4 *)((longlong)plVar18 + 0xbc) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x14) + 0xc);
      *(uint *)(plVar18 + 2) = *(uint *)(plVar18 + 2) | 0x4000;
      (**(code **)(*plVar18 + 0x328))(plVar18,1);
      lVar22 = *(longlong *)(param_1 + 0x14);
      (**(code **)(*plVar18 + 800))
                (plVar18,(int)*(short *)(lVar22 + 0x1a),(int)*(short *)(lVar22 + 0x1c),
                 (int)*(short *)(lVar22 + 0x1e));
      (**(code **)(*plVar18 + 0x4a8))(plVar18,1,1);
    }
LAB_141436279:
    lVar22 = *(longlong *)(param_1 + 0x14);
    if (*(short *)(lVar22 + 8) != -1) {
      sVar35 = 0;
      cVar6 = *(char *)(lVar22 + 0x18);
      if (cVar6 == '\0') {
        sVar35 = -1;
      }
      else if (cVar6 == '\x01') {
        sVar9 = 1;
      }
      else if (cVar6 == '\x02') {
        sVar35 = 1;
      }
      else {
        sVar35 = 0;
        sVar9 = 0;
        if (cVar6 == '\x03') {
          sVar9 = -1;
        }
      }
      cVar6 = FUN_141475150(&DAT_1423f3970,0x2f,*(short *)(lVar22 + 8),
                            *(undefined4 *)(lVar22 + 0x14));
      if (cVar6 == '\0') {
        cVar6 = FUN_141475150(&DAT_1423f3970,0x17,*(undefined2 *)(*(longlong *)(param_1 + 0x14) + 8)
                              ,*(undefined4 *)(*(longlong *)(param_1 + 0x14) + 0x14));
        if (cVar6 == '\0') goto LAB_14143a0c7;
        plVar18 = (longlong *)FUN_1407f8430();
        *(undefined4 *)(plVar18 + 0x10) = 1;
        *(undefined2 *)(plVar18 + 0x17) = *(undefined2 *)(*(longlong *)(param_1 + 0x14) + 8);
      }
      else {
        plVar18 = (longlong *)FUN_140c77970();
        *(undefined4 *)(plVar18 + 0x10) = 1;
        *(undefined2 *)((longlong)plVar18 + 0xba) =
             *(undefined2 *)(*(longlong *)(param_1 + 0x14) + 8);
      }
      *(undefined4 *)((longlong)plVar18 + 0xbc) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x14) + 0x14);
      *(uint *)(plVar18 + 2) = *(uint *)(plVar18 + 2) | 0x4000;
      (**(code **)(*plVar18 + 0x328))(plVar18,1);
      lVar22 = *(longlong *)(param_1 + 0x14);
      (**(code **)(*plVar18 + 800))
                (plVar18,(int)*(short *)(lVar22 + 0x1a) + (int)sVar9,
                 (int)*(short *)(lVar22 + 0x1c) + (int)sVar35,(int)*(short *)(lVar22 + 0x1e));
      (**(code **)(*plVar18 + 0x4a8))(plVar18,1,1);
    }
    goto LAB_14143a0c7;
  }
  if ((param_1[2] == -1) ||
     (plVar18 = (longlong *)FUN_140073d10(&DAT_1424078d0), plStack_1e8 = plVar18,
     plVar18 == (longlong *)0x0)) goto LAB_14143a0c7;
  if ((*(byte *)(plVar18 + 2) & 1) != 0) {
    func_0x000140070870(plVar18 + 4,auStack_160);
    func_0x000140070860(plVar18 + 4,auStack_138);
    puVar19 = (undefined1 *)func_0x000140070450(auStack_160,acStack_208,auStack_138);
    cVar6 = func_0x000140066de0(*puVar19,0);
    while (cVar6 != '\0') {
      puVar20 = (undefined8 *)func_0x000140070440(auStack_160);
      if (*(int *)*puVar20 == 2) {
        plVar21 = (longlong *)func_0x000140070440(auStack_160);
        if ((*(short *)(*(longlong *)(*plVar21 + 8) + 0x14) == 0xe2) &&
           (lVar22 = FUN_140d21780(*(longlong *)(*plVar21 + 8),0x13), lVar22 != 0)) {
          FUN_14137fd40(lVar22,auStack_210,auStack_20c,auStack_204);
          uStack_248 = CONCAT62(uStack_248._2_6_,*(undefined2 *)((longlong)plVar18 + 0xc));
          piStack_250 = (int *)CONCAT62(piStack_250._2_6_,*(undefined2 *)((longlong)plVar18 + 10));
          pcStack_258 = (char *)CONCAT62(pcStack_258._2_6_,(short)plVar18[1]);
          cVar6 = FUN_141465cd0(&DAT_1423f3970,auStack_210[0],auStack_20c[0],auStack_204[0]);
          piVar52 = piStack_200;
          if (cVar6 != '\0') {
            param_1[3] = 0;
            param_1[4] = 0;
            param_1[5] = 0;
            param_1[6] = 0;
            param_1[7] = 0;
            param_1[8] = 0;
            param_1[9] = 0;
            param_1[10] = 0;
            param_1[0xb] = 0;
            sVar9 = (short)plVar18[1];
            sVar35 = *(short *)((longlong)plVar18 + 10);
            sVar1 = *(short *)((longlong)plVar18 + 0xc);
            if (((short)piStack_200[0xe] != -30000) &&
               (((sVar9 != (short)piStack_200[0xe] ||
                 (sVar35 != *(short *)((longlong)piStack_200 + 0x3a))) ||
                (sVar1 != (short)piStack_200[0xf])))) {
              piStack_200[0xe] = -0x752f7530;
              *(undefined2 *)(piStack_200 + 0xf) = 0x8ad0;
            }
            iVar10 = FUN_140069760(&DAT_1423f3970,sVar9,sVar35,sVar1);
            if (iVar10 == 7) {
              func_0x000140070870(&DAT_142410e10,&plStack_1e0);
              func_0x000140070860(&DAT_142410e10,&puStack_1c8);
              puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
              cVar6 = func_0x000140066de0(*puVar19,0);
              while (cVar6 != '\0') {
                plVar18 = (longlong *)func_0x000140070440(&plStack_1e0);
                lVar22 = *plVar18;
                if ((((*(short *)(lVar22 + 0x148) == 5) && (*(int *)(lVar22 + 0x10) == (int)sVar9))
                    && ((*(int *)(lVar22 + 0x1c) == (int)sVar35 &&
                        ((*(int *)(lVar22 + 0x20) == (int)sVar1 &&
                         ((*(byte *)(lVar22 + 0x150) & 1) == 0)))))) &&
                   ((*(byte *)(lVar22 + 0x28c) & 1) != 0)) {
                  if (((sVar9 != (short)piVar52[0xe]) ||
                      (sVar35 != *(short *)((longlong)piVar52 + 0x3a))) ||
                     (sVar31 = (short)piVar52[0xe], sVar39 = *(short *)((longlong)piVar52 + 0x3a),
                     sVar42 = (short)piVar52[0xf], sVar1 != (short)piVar52[0xf])) {
                    *(short *)(piVar52 + 0xe) = sVar9;
                    *(short *)((longlong)piVar52 + 0x3a) = sVar35;
                    *(short *)(piVar52 + 0xf) = sVar1;
                    sVar31 = sVar9;
                    sVar39 = sVar35;
                    sVar42 = sVar1;
                  }
                  sVar31 = sVar31 + *(short *)(lVar22 + 0x290);
                  sVar39 = sVar39 + *(short *)(lVar22 + 0x294);
                  uStack_248 = CONCAT71(uStack_248._1_7_,0xff);
                  piStack_250 = (int *)CONCAT71(piStack_250._1_7_,1);
                  pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                  cVar6 = FUN_1414e2e50(&DAT_1423f3970,sVar31,sVar39,sVar42);
                  piStack_250 = (int *)0x0;
                  pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                  if (cVar6 == '\0') {
                    sVar42 = *(short *)((longlong)plStack_1e8 + 0xc);
                    sVar39 = *(short *)((longlong)plStack_1e8 + 10);
                    sVar31 = (short)plStack_1e8[1];
                  }
                  FUN_140ca0a00(plStack_1e8,sVar31,sVar39,sVar42);
                }
                func_0x000140070430(&plStack_1e0);
                puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
                cVar6 = func_0x000140066de0(*puVar19,0);
              }
            }
            if (piVar52[0x10] < 1000) {
              piVar52[0x10] = piVar52[0x10] + 1;
            }
            goto LAB_14143a0c7;
          }
        }
      }
      func_0x000140070430(auStack_160);
      puVar19 = (undefined1 *)func_0x000140070450(auStack_160,acStack_208,auStack_138);
      cVar6 = func_0x000140066de0(*puVar19,0);
    }
    uVar33 = *(ushort *)(plVar18 + 1);
    iVar10 = (int)(short)uVar33;
    uVar32 = *(ushort *)((longlong)plVar18 + 10);
    uVar49 = (uint)(short)uVar32;
    uVar37 = *(ushort *)((longlong)plVar18 + 0xc);
    uVar38 = (uint)(short)uVar37;
    uStack_218 = uVar37;
    uStack_216 = uVar33;
    uStack_214 = uVar32;
    uStack_174 = uVar32;
    uStack_172 = uVar33;
    uStack_170 = uVar37;
    uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar32,uVar37);
    cVar6 = func_0x000140259c90(uVar8);
    if (cVar6 == '\0') {
      iVar11 = FUN_140069760(&DAT_1423f3970,uVar33,uVar32,uVar37);
      if (iVar11 == 5) {
        func_0x000140070870(&DAT_142410f18,&plStack_1e0);
        func_0x000140070860(&DAT_142410f18,&puStack_1c8);
        puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
        cVar6 = func_0x000140066de0(*puVar19,0);
        if (cVar6 != '\0') {
          do {
            plVar18 = (longlong *)func_0x000140070440(&plStack_1e0);
            plVar18 = (longlong *)*plVar18;
            iVar11 = (**(code **)(*plVar18 + 0x120))(plVar18);
            if ((short)plVar18[0x24] == iVar11) {
              pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
              cVar6 = FUN_140594c40(plVar18,uVar33,uVar32,uVar37);
              if (cVar6 != '\0') goto LAB_1414368e8;
            }
            func_0x000140070430(&plStack_1e0);
            puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
            cVar6 = func_0x000140066de0(*puVar19,0);
          } while (cVar6 != '\0');
          param_1[0xc] = param_1[0xc] & 0xfffffffe;
          goto LAB_1414368fd;
        }
      }
      else if (iVar11 == 7) {
        func_0x000140070870(&DAT_142410e10,&plStack_1e0);
        func_0x000140070860(&DAT_142410e10,&puStack_1c8);
        puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
        cVar6 = func_0x000140066de0(*puVar19,0);
        while (cVar6 != '\0') {
          plVar18 = (longlong *)func_0x000140070440(&plStack_1e0);
          lVar22 = *plVar18;
          if (((*(short *)(lVar22 + 0x148) == 5) && (*(int *)(lVar22 + 0x10) == iVar10)) &&
             ((*(uint *)(lVar22 + 0x1c) == uVar49 && (*(uint *)(lVar22 + 0x20) == uVar38))))
          goto LAB_1414368e8;
          func_0x000140070430(&plStack_1e0);
          puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
          cVar6 = func_0x000140066de0(*puVar19,0);
        }
      }
      param_1[0xc] = param_1[0xc] & 0xfffffffe;
    }
    else {
      param_1[0xc] = param_1[0xc] | 1;
    }
LAB_1414368fd:
    iStack_1c0 = 0;
    iStack_1cc = 0;
    cVar6 = func_0x000140259d80(uVar8);
    if (cVar6 != '\0') {
      uVar12 = func_0x0001402c75e0(uVar8);
      uVar37 = uStack_218;
      iVar11 = FUN_140069760(&DAT_1423f3970,uVar33,uVar32,uStack_218);
      if (iVar11 == 5) {
        func_0x000140070870(&DAT_142410f18,&plStack_1e0);
        func_0x000140070860(&DAT_142410f18,&puStack_1c8);
        puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
        cVar6 = func_0x000140066de0(*puVar19,0);
        while (cVar6 != '\0') {
          plVar18 = (longlong *)func_0x000140070440(&plStack_1e0);
          plVar18 = (longlong *)*plVar18;
          iVar11 = (**(code **)(*plVar18 + 0x120))(plVar18);
          if ((short)plVar18[0x24] == iVar11) {
            pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
            cVar6 = FUN_140594c40(plVar18,uVar33,uVar32,uVar37);
            if (cVar6 != '\0') goto LAB_141436b24;
          }
          func_0x000140070430(&plStack_1e0);
          puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
          cVar6 = func_0x000140066de0(*puVar19,0);
        }
      }
      bVar54 = false;
      iVar11 = 0;
      if ((uVar12 >> 0x12 & 1) != 0) {
        uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar49 - 1,uStack_218);
        cVar6 = func_0x0001407f6c30(uVar8);
        if (cVar6 == '\0') {
          iStack_1c0 = 0;
          iStack_1cc = -0x1324;
          iVar11 = 1;
        }
        else {
          bVar54 = true;
          iVar11 = 0;
        }
      }
      if ((uVar12 >> 0x13 & 1) != 0) {
        uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uVar49 + 1,uStack_218);
        cVar6 = func_0x0001407f6c30(uVar8);
        if (cVar6 == '\0') {
          iStack_1c0 = 0;
          iStack_1cc = 0x1324;
          iVar11 = iVar11 + 1;
        }
        else {
          bVar54 = true;
        }
      }
      if ((uVar12 >> 0x14 & 1) != 0) {
        uVar8 = func_0x0001400695b0(&DAT_1423f3970,iVar10 + 1,uVar32,uStack_218);
        cVar6 = func_0x0001407f6c30(uVar8);
        if (cVar6 == '\0') {
          iStack_1c0 = 0x1324;
          iStack_1cc = 0;
          iVar11 = iVar11 + 1;
        }
        else {
          bVar54 = true;
        }
      }
      uVar38 = (uint)uStack_218;
      if ((uVar12 >> 0x15 & 1) != 0) {
        uVar8 = func_0x0001400695b0(&DAT_1423f3970,iVar10 + -1,uVar32,uVar38);
        cVar6 = func_0x0001407f6c30(uVar8);
        if (cVar6 == '\0') {
          iStack_1c0 = -0x1324;
          iStack_1cc = 0;
          iVar11 = iVar11 + 1;
        }
        else {
          bVar54 = true;
        }
      }
      if ((iVar11 == 1) && (bVar54)) {
        param_1[6] = param_1[6] + iStack_1c0;
        param_1[7] = param_1[7] + iStack_1cc;
      }
      else {
LAB_141436b24:
        iStack_1c0 = 0;
        iStack_1cc = 0;
        uVar38 = (uint)uStack_218;
      }
    }
    if ((*(ushort *)(param_1 + 0xe) != 0x8ad0) &&
       (((uVar33 != *(ushort *)(param_1 + 0xe) || (uVar32 != *(ushort *)((longlong)param_1 + 0x3a)))
        || ((short)uVar38 != (short)param_1[0xf])))) {
      param_1[0xe] = -0x752f7530;
      *(undefined2 *)(param_1 + 0xf) = 0x8ad0;
    }
    iVar11 = 200;
    plVar18 = plStack_1e8;
    if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
      iVar11 = 10;
      iVar13 = FUN_140069760(&DAT_1423f3970,uVar33,uVar32,uVar38 & 0xffff);
      plVar18 = plStack_1e8;
      if (iVar13 == 7) {
        func_0x000140070870(&DAT_142410e10,&plStack_1e0);
        func_0x000140070860(&DAT_142410e10,&puStack_1c8);
        puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
        cVar6 = func_0x000140066de0(*puVar19,0);
        while (plVar18 = plStack_1e8, cVar6 != '\0') {
          plVar18 = (longlong *)func_0x000140070440(&plStack_1e0);
          lVar22 = *plVar18;
          if (((*(short *)(lVar22 + 0x148) == 5) && (*(int *)(lVar22 + 0x10) == iVar10)) &&
             ((*(uint *)(lVar22 + 0x1c) == uVar49 &&
              ((*(int *)(lVar22 + 0x20) == (int)(short)uVar38 &&
               ((*(byte *)(lVar22 + 0x150) & 1) == 0)))))) {
            iVar11 = *(int *)(lVar22 + 0x288);
            plVar18 = plStack_1e8;
            if ((*(byte *)(lVar22 + 0x28c) & 1) != 0) {
              if (((uVar33 != *(ushort *)(param_1 + 0xe)) ||
                  (uVar37 = *(ushort *)((longlong)param_1 + 0x3a), uVar32 != uVar37)) ||
                 (uVar40 = *(ushort *)(param_1 + 0xf), uVar36 = *(ushort *)(param_1 + 0xe),
                 uVar32 = uStack_214, uStack_218 != *(ushort *)(param_1 + 0xf))) {
                uVar37 = uVar32;
                *(ushort *)(param_1 + 0xe) = uVar33;
                *(ushort *)((longlong)param_1 + 0x3a) = uVar37;
                *(ushort *)(param_1 + 0xf) = uStack_218;
                uVar40 = uStack_218;
                uVar36 = uVar33;
              }
              sVar35 = uVar36 + *(short *)(lVar22 + 0x290);
              sVar9 = uVar37 + *(short *)(lVar22 + 0x294);
              uStack_248 = CONCAT71(uStack_248._1_7_,0xff);
              piStack_250 = (int *)CONCAT71(piStack_250._1_7_,1);
              pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
              cVar6 = FUN_1414e2e50(&DAT_1423f3970,sVar35,sVar9,uVar40);
              plVar18 = plStack_1e8;
              piStack_250 = (int *)0x0;
              pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
              if (cVar6 == '\0') {
                FUN_140ca0a00(plStack_1e8,(short)plStack_1e8[1],
                              *(undefined2 *)((longlong)plStack_1e8 + 10),
                              *(undefined2 *)((longlong)plStack_1e8 + 0xc));
                uVar49 = (uint)uStack_214;
              }
              else {
                FUN_140ca0a00(plStack_1e8,sVar35,sVar9,uVar40);
                uVar49 = (uint)uStack_214;
              }
            }
            break;
          }
          func_0x000140070430(&plStack_1e0);
          puVar19 = (undefined1 *)func_0x000140070450(&plStack_1e0,acStack_208,&puStack_1c8);
          cVar6 = func_0x000140066de0(*puVar19,0);
        }
      }
    }
    uVar32 = uStack_218;
    pcStack_258 = acStack_1f0;
    piStack_250 = &iStack_178;
    FUN_140564f10(&DAT_1423f3970,uVar33,uVar49 & 0xffff,uStack_218);
    if ('\x01' < acStack_1f0[0]) {
      if (iStack_178 == 0) {
        switch(acStack_1f0[0] + -2) {
        case 0:
          iVar11 = iVar11 + 100;
          break;
        case 1:
          iVar11 = iVar11 + 200;
          break;
        case 2:
          iVar11 = iVar11 + 300;
          break;
        case 3:
          iVar11 = iVar11 + 400;
          break;
        case 4:
code_r0x000141436dd4:
          iVar11 = iVar11 + 500;
          break;
        case 5:
          iVar11 = iVar11 + 600;
        }
      }
      else {
        switch(acStack_1f0[0] + -2) {
        case 0:
          goto code_r0x000141436dd4;
        case 1:
          iVar11 = iVar11 + 1000;
          break;
        case 2:
          iVar11 = iVar11 + 0x5dc;
          break;
        case 3:
          iVar11 = iVar11 + 2000;
          break;
        case 4:
          iVar11 = iVar11 + 0x9c4;
          break;
        case 5:
          iVar11 = iVar11 + 3000;
        }
      }
    }
    if ((('\x05' < acStack_1f0[0]) && (param_1[6] + 10000U < 0x4e21)) &&
       ((param_1[7] + 10000U < 0x4e21 &&
        ((param_1[8] + 10000U < 0x4e21 && (iVar10 = FUN_140ca2270(plVar18,0), 0x3b < iVar10)))))) {
      piStack_250 = (int *)CONCAT44(piStack_250._4_4_,iStack_178);
      pcStack_258 = (char *)CONCAT71(pcStack_258._1_7_,acStack_1f0[0] + -2);
      func_0x000140291dc0(&DAT_1423f3970,uVar33,uVar49 & 0xffff,uVar32);
      if (iStack_178 == 0) {
        plVar18 = (longlong *)FUN_14055e570();
        *(undefined2 *)(plVar18 + 0x18) = 6;
        *(int *)(plVar18 + 0x10) = iVar10 / 0x3c;
        (**(code **)(*plVar18 + 0x328))(plVar18,1);
        pcStack_258 = (char *)CONCAT62(pcStack_258._2_6_,uStack_218);
        FUN_1414be3e0(&DAT_1423f3970,plVar18,uVar33,uVar49 & 0xffff);
        FUN_140ca00d0(plVar18,plStack_1e8);
        (**(code **)(*plVar18 + 0x4a8))(plVar18,1);
        uVar32 = uStack_218;
      }
      else {
        plVar18 = (longlong *)FUN_14055e570();
        *(undefined2 *)(plVar18 + 0x18) = 0;
        *(undefined4 *)((longlong)plVar18 + 0xc4) = 0xffffffff;
        *(int *)(plVar18 + 0x10) = iVar10 / 0x3c;
        (**(code **)(*plVar18 + 0x328))(plVar18,1);
        pcStack_258 = (char *)CONCAT62(pcStack_258._2_6_,uStack_218);
        FUN_1414be3e0(&DAT_1423f3970,plVar18,uVar33,uVar49 & 0xffff);
        FUN_140ca00d0(plVar18,plStack_1e8);
        (**(code **)(*plVar18 + 0x4b0))(plVar18,12000,1,0);
        uVar32 = uStack_218;
      }
    }
    iStack_1f8 = param_1[6];
    if (iStack_1f8 < 1) {
LAB_141436faf:
      if (iStack_1f8 < 0) {
        iStack_1f8 = iStack_1f8 + iVar11;
        param_1[6] = iStack_1f8;
        if (0 < iStack_1f8) goto LAB_141436fc2;
      }
    }
    else {
      iStack_1f8 = iStack_1f8 - iVar11;
      param_1[6] = iStack_1f8;
      if (-1 < iStack_1f8) goto LAB_141436faf;
LAB_141436fc2:
      iStack_1f8 = 0;
      param_1[6] = 0;
    }
    iStack_1f4 = param_1[7];
    if (iStack_1f4 < 1) {
LAB_141436fed:
      if (iStack_1f4 < 0) {
        iStack_1f4 = iStack_1f4 + iVar11;
        param_1[7] = iStack_1f4;
        if (0 < iStack_1f4) goto LAB_141437000;
      }
    }
    else {
      iStack_1f4 = iStack_1f4 - iVar11;
      param_1[7] = iStack_1f4;
      if (-1 < iStack_1f4) goto LAB_141436fed;
LAB_141437000:
      iStack_1f4 = 0;
      param_1[7] = 0;
    }
    iVar10 = 270000;
    if ((acStack_1f0[0] == '\a') && (iVar10 = 5000, iStack_178 == 0)) {
      iVar10 = 10000;
    }
    if (iVar10 < iStack_1f8) {
      iStack_1f8 = iStack_1f8 + -10000;
      param_1[6] = iStack_1f8;
      if (iStack_1f8 < iVar10) {
        param_1[6] = iVar10;
        iStack_1f8 = iVar10;
      }
    }
    iVar11 = -iVar10;
    if (iStack_1f8 < iVar11) {
      iStack_1f8 = iStack_1f8 + 10000;
      param_1[6] = iStack_1f8;
      if (iVar11 < iStack_1f8) {
        param_1[6] = iVar11;
        iStack_1f8 = iVar11;
      }
    }
    if (iVar10 < iStack_1f4) {
      iStack_1f4 = iStack_1f4 + -10000;
      param_1[7] = iStack_1f4;
      if (iStack_1f4 < iVar10) {
        param_1[7] = iVar10;
        iStack_1f4 = iVar10;
      }
    }
    if (iStack_1f4 < iVar11) {
      iStack_1f4 = iStack_1f4 + 10000;
      param_1[7] = iStack_1f4;
      if (-iVar10 < iStack_1f4) {
        iStack_1f4 = -iVar10;
        param_1[7] = iStack_1f4;
      }
    }
    param_1[8] = 0;
    iStack_180 = 0;
    acStack_208[0] = '\0';
    if ((iStack_1f8 != 0) || (iStack_1f4 != 0)) {
      puStack_198 = (uint *)(param_1 + 6);
      iVar10 = iStack_1c0;
      iVar11 = iStack_1cc;
      auStack_210[0] = (ushort)uVar49;
      auStack_20c[0] = uVar33;
      do {
        iVar15 = 0;
        bVar54 = false;
        iVar13 = 0;
        iStack_1b4 = 0;
        iStack_1b0 = 0;
        uVar8 = func_0x0001400695b0(&DAT_1423f3970,uStack_216,uStack_214,uVar32);
        cVar6 = func_0x000140259d80(uVar8);
        if (cVar6 == '\0') {
          iVar15 = 0;
          iVar14 = 0;
        }
        else {
          uVar38 = func_0x0001402c75e0(uVar8);
          uVar33 = uStack_216;
          iVar14 = FUN_140069760(&DAT_1423f3970,uStack_216,uStack_214,uStack_218);
          if (iVar14 == 5) {
            func_0x000140070870(&DAT_142410f18,&plStack_150);
            func_0x000140070860(&DAT_142410f18,auStack_130);
            pcVar23 = (char *)func_0x000140070450(&plStack_150,&uStack_1ac,auStack_130);
            cVar6 = *pcVar23;
            while (cVar6 < '\0') {
              plVar18 = (longlong *)*plStack_150;
              iVar14 = (**(code **)(*plVar18 + 0x120))(plVar18);
              if ((short)plVar18[0x24] == iVar14) {
                pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                cVar6 = FUN_140594c40(plVar18,uStack_216,uStack_214,uStack_218);
                if (cVar6 != '\0') goto LAB_14143732e;
              }
              func_0x000140070430(&plStack_150);
              pcVar23 = (char *)func_0x000140070450(&plStack_150,&uStack_1ac,auStack_130);
              uVar33 = uStack_216;
              cVar6 = *pcVar23;
            }
          }
          if ((uVar38 >> 0x12 & 1) != 0) {
            uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar33,uStack_214 - 1,uStack_218);
            cVar6 = func_0x0001407f6c30(uVar8);
            if (cVar6 == '\0') {
              iVar15 = 1;
              iStack_1b4 = 0;
              iStack_1b0 = -0x1324;
            }
            else {
              bVar54 = true;
            }
          }
          if ((uVar38 >> 0x13 & 1) != 0) {
            uVar8 = func_0x0001400695b0(&DAT_1423f3970,uStack_216,uStack_214 + 1,uStack_218);
            cVar6 = func_0x0001407f6c30(uVar8);
            if (cVar6 == '\0') {
              iVar15 = iVar15 + 1;
              iStack_1b4 = 0;
              iStack_1b0 = 0x1324;
            }
            else {
              bVar54 = true;
            }
          }
          if ((uVar38 >> 0x14 & 1) != 0) {
            uVar8 = func_0x0001400695b0(&DAT_1423f3970,uStack_216 + 1,uStack_214,uStack_218);
            cVar6 = func_0x0001407f6c30(uVar8);
            if (cVar6 == '\0') {
              iVar15 = iVar15 + 1;
              iStack_1b4 = 0x1324;
              iStack_1b0 = 0;
            }
            else {
              bVar54 = true;
            }
          }
          iVar13 = iVar15;
          if ((uVar38 >> 0x15 & 1) != 0) {
            uVar8 = func_0x0001400695b0(&DAT_1423f3970,uStack_216 - 1,uStack_214,uStack_218);
            cVar6 = func_0x0001407f6c30(uVar8);
            if (cVar6 == '\0') {
              iStack_1b4 = -0x1324;
              iStack_1b0 = 0;
              iVar13 = iVar15 + 1;
            }
            else {
              bVar54 = true;
            }
          }
          if ((iVar13 != 1) || (iVar15 = iStack_1b0, iVar14 = iStack_1b4, !bVar54)) {
LAB_14143732e:
            iStack_1b4 = 0;
            iStack_1b0 = 0;
            iVar15 = 0;
            iVar14 = 0;
          }
        }
        piVar52 = piStack_200;
        uVar37 = uStack_214;
        uVar32 = uStack_216;
        uVar33 = uStack_218;
        param_1 = piStack_200;
        plVar18 = plStack_1e8;
        if (((iStack_1c0 != 0) || (iStack_1cc != 0)) &&
           ((iStack_1c0 != iVar14 || (iStack_1cc != iVar15)))) {
          iVar10 = piStack_200[6];
          iVar11 = piStack_200[7];
          iVar13 = iVar10 - iStack_1c0;
          piStack_200[6] = iVar13;
          if (iStack_1c0 < 1) {
            if (((iStack_1c0 < 0) && (0 < iVar13)) && (iVar10 < 0)) goto LAB_141439b4f;
          }
          else if ((iVar13 < 0) && (0 < iVar10)) {
LAB_141439b4f:
            piStack_200[6] = 0;
          }
          iVar10 = iVar11 - iStack_1cc;
          piStack_200[7] = iVar10;
          if (iStack_1cc < 1) {
            if (((iStack_1cc < 0) && (0 < iVar10)) && (iVar11 < 0)) goto LAB_141439b63;
          }
          else if ((iVar10 < 0) && (0 < iVar11)) {
LAB_141439b63:
            piStack_200[7] = 0;
          }
          if ((short)auStack_20c[0] < (short)uStack_216) {
            piStack_200[3] = 50000;
          }
          else if ((short)uStack_216 < (short)auStack_20c[0]) {
            piStack_200[3] = -50000;
          }
          uVar40 = uStack_214;
          uVar36 = uStack_216;
          uVar51 = uStack_218;
          if ((short)auStack_210[0] < (short)uStack_214) {
            piStack_200[4] = 50000;
            piStack_200[5] = 0;
          }
          else {
            if ((short)uStack_214 < (short)auStack_210[0]) {
              piStack_200[4] = -50000;
            }
            piStack_200[5] = 0;
          }
          goto LAB_141439bf3;
        }
        iVar15 = iStack_180;
        if ((iVar13 == 1) && (bVar54)) {
          if (iStack_1f8 < 0x186a1) {
            iVar13 = iStack_1f8;
            if (iStack_1f8 < -100000) {
              iVar13 = -100000;
            }
          }
          else {
            iVar13 = 100000;
          }
          iStack_1f8 = iStack_1f8 - iVar13;
          iStack_1a4 = (iVar13 * 0x46) / 99 + piStack_200[3];
          piStack_200[3] = iStack_1a4;
          if (iStack_1f4 < 0x186a1) {
            iVar13 = iStack_1f4;
            if (iStack_1f4 < -100000) {
              iVar13 = -100000;
            }
          }
          else {
            iVar13 = 100000;
          }
          iStack_1f4 = iStack_1f4 - iVar13;
          iStack_1a0 = (iVar13 * 0x46) / 99 + piStack_200[4];
          piStack_200[4] = iStack_1a0;
          if (iStack_180 < 0x186a1) {
            if (iStack_180 < -100000) {
              iVar15 = -100000;
            }
          }
          else {
            iVar15 = 100000;
          }
        }
        else {
          iVar13 = piStack_200[3];
          iStack_1a4 = 0xc351 - iVar13;
          if ((iStack_1f8 <= 0xc351 - iVar13) &&
             (iStack_1a4 = iStack_1f8, iStack_1f8 < -0xc351 - iVar13)) {
            iStack_1a4 = -0xc351 - iVar13;
          }
          iStack_1f8 = iStack_1f8 - iStack_1a4;
          iStack_1a4 = iStack_1a4 + iVar13;
          piStack_200[3] = iStack_1a4;
          iVar13 = piStack_200[4];
          iStack_1a0 = 0xc351 - iVar13;
          if ((iStack_1f4 <= 0xc351 - iVar13) &&
             (iStack_1a0 = iStack_1f4, iStack_1f4 < -0xc351 - iVar13)) {
            iStack_1a0 = -0xc351 - iVar13;
          }
          iStack_1f4 = iStack_1f4 - iStack_1a0;
          iStack_1a0 = iStack_1a0 + iVar13;
          piStack_200[4] = iStack_1a0;
          if (iStack_180 < 0x186a1) {
            if (iStack_180 < -100000) {
              iVar15 = -100000;
            }
          }
          else {
            iVar15 = 100000;
          }
        }
        iStack_180 = iStack_180 - iVar15;
        piStack_200[5] = piStack_200[5] + iVar15;
        iStack_19c = piStack_200[5];
        auStack_20c[0] = uStack_216;
        auStack_210[0] = uStack_214;
        auStack_204[0] = uStack_218;
        iVar13 = iStack_1a4;
        if (-0xc351 >= iStack_1a4) {
          iVar13 = iStack_1a4 + 100000;
          piStack_200[3] = iVar13;
          uStack_216 = uStack_216 - 1;
        }
        if (50000 < iVar13) {
          piStack_200[3] = iVar13 + -100000;
          uStack_216 = uStack_216 + 1;
        }
        uVar36 = uStack_216;
        iVar15 = iStack_1a0;
        if (-0xc351 >= iStack_1a0) {
          iVar15 = iStack_1a0 + 100000;
          piStack_200[4] = iVar15;
          uStack_214 = uStack_214 - 1;
        }
        if (50000 < iVar15) {
          piStack_200[4] = iVar15 + -100000;
          uStack_214 = uStack_214 + 1;
        }
        iVar14 = iStack_19c;
        if (-0x124f9 >= iStack_19c) {
          iVar14 = iStack_19c + 150000;
          piStack_200[5] = iVar14;
          uStack_218 = uStack_218 - 1;
        }
        if (iVar14 < 0x124f9) {
          uVar51 = uStack_218;
          uVar40 = uStack_214;
          if (-0x124f9 < iStack_19c &&
              (iVar15 < 0xc351 &&
              (-0xc351 < iStack_1a0 && (iVar13 < 0xc351 && -0xc351 < iStack_1a4))))
          goto LAB_141439bf3;
        }
        else {
          piStack_200[5] = iVar14 + -150000;
          uStack_218 = uStack_218 + 1;
        }
        uVar40 = uStack_218;
        uStack_1d0 = piStack_200[6];
        uStack_1d4 = piStack_200[7];
        uStack_17c = piStack_200[8];
        uStack_1a8 = uStack_1a8 & 0xffffff00;
        uVar51 = uStack_216;
        if ((*(byte *)(piStack_200 + 0xc) & 1) != 0) {
          uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar32,uVar37,uVar33);
          uVar38 = func_0x0001402c75e0(uVar8);
          iVar13 = FUN_140069760(&DAT_1423f3970,auStack_20c[0],auStack_210[0]);
          if (iVar13 == 5) {
            func_0x000140070870(&DAT_142410f18,auStack_148);
            func_0x000140070860(&DAT_142410f18,auStack_128);
            puVar19 = (undefined1 *)func_0x000140070450(auStack_148,&uStack_1ab,auStack_128);
            cVar6 = func_0x000140066de0(*puVar19,0);
            while (cVar6 != '\0') {
              plVar18 = (longlong *)func_0x000140070440(auStack_148);
              plVar18 = (longlong *)*plVar18;
              iVar13 = (**(code **)(*plVar18 + 0x120))(plVar18);
              if ((short)plVar18[0x24] == iVar13) {
                pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                cVar6 = FUN_140594c40(plVar18,auStack_20c[0],auStack_210[0]);
                if (cVar6 != '\0') {
                  uVar38 = uVar38 | 0x3c0000;
                  uVar36 = uStack_216;
                  break;
                }
              }
              func_0x000140070430(auStack_148);
              puVar19 = (undefined1 *)func_0x000140070450(auStack_148,&uStack_1ab,auStack_128);
              cVar6 = func_0x000140066de0(*puVar19,0);
              uVar36 = uStack_216;
            }
          }
          if (auStack_204[0] != uStack_218) goto LAB_141437995;
          iVar13 = -piVar52[6];
          if (iVar13 < 0) {
            iVar13 = piVar52[6];
          }
          if (iVar13 < 0xc351) {
            iVar13 = -piVar52[7];
            if (-piVar52[7] < 0) {
              iVar13 = piVar52[7];
            }
            if (50000 < iVar13) goto LAB_141437750;
          }
          else {
LAB_141437750:
            uStack_248 = CONCAT71(uStack_248._1_7_,0xff);
            piStack_250 = (int *)CONCAT71(piStack_250._1_7_,1);
            pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
            cVar6 = FUN_1414e2e50(&DAT_1423f3970,uVar36,uStack_214);
            if (cVar6 != '\0') goto LAB_141437995;
          }
          puVar44 = (uint *)(piVar52 + 6);
          if ((short)auStack_20c[0] < (short)uVar36) {
            bVar54 = (short)(uStack_214 - auStack_210[0]) < 0;
            if (uStack_214 != auStack_210[0]) goto LAB_141437860;
            if ((uVar38 & 0x3c0000) == 0x240000) {
              uStack_214 = auStack_210[0] - 1;
LAB_1414377b4:
              iVar13 = -piVar52[3];
              uStack_1d4 = -*puVar44;
              iStack_1f8 = -iStack_1f8;
            }
            else {
              if ((uVar38 & 0x3c0000) != 0x280000) goto LAB_141437995;
              uStack_214 = auStack_210[0] + 1;
              iVar13 = piVar52[3];
              uStack_1d4 = *puVar44;
            }
            piVar52[7] = uStack_1d4;
            piVar52[4] = iVar13;
            iStack_1f4 = iStack_1f8;
LAB_1414377d6:
            uStack_216 = auStack_20c[0];
            iStack_1f8 = 0;
            uStack_1d0 = 0;
            piVar52[3] = 0;
            goto LAB_141437964;
          }
          if ((short)uVar36 < (short)auStack_20c[0]) {
            bVar54 = (short)(uStack_214 - auStack_210[0]) < 0;
            if (uStack_214 == auStack_210[0]) {
              if ((uVar38 & 0x3c0000) == 0x140000) {
                uStack_214 = auStack_210[0] - 1;
                piVar52[4] = piVar52[3];
                uStack_1d4 = *puVar44;
                piVar52[7] = uStack_1d4;
                iStack_1f4 = iStack_1f8;
                goto LAB_1414377d6;
              }
              if ((uVar38 & 0x3c0000) == 0x180000) {
                uStack_214 = auStack_210[0] + 1;
                goto LAB_1414377b4;
              }
              goto LAB_141437995;
            }
          }
          else {
            bVar54 = (short)(uStack_214 - auStack_210[0]) < 0;
          }
LAB_141437860:
          if (uStack_214 == auStack_210[0] || SBORROW2(uStack_214,auStack_210[0]) != bVar54) {
            if ((SBORROW2(uStack_214,auStack_210[0]) != bVar54) && (uVar36 == auStack_20c[0])) {
              if ((uVar38 & 0x3c0000) == 0x180000) {
                uStack_216 = auStack_20c[0] + 1;
                iStack_1f8 = -iStack_1f4;
                uStack_1d0 = -piVar52[7];
                iVar13 = -piVar52[4];
                goto LAB_141437911;
              }
              if ((uVar38 & 0x3c0000) == 0x280000) {
                uStack_216 = auStack_20c[0] - 1;
                goto LAB_141437902;
              }
            }
          }
          else if (uVar36 == auStack_20c[0]) {
            if ((uVar38 & 0x3c0000) == 0x140000) {
              uStack_216 = auStack_20c[0] + 1;
LAB_141437902:
              uStack_1d0 = piVar52[7];
              iVar13 = piVar52[4];
              iStack_1f8 = iStack_1f4;
            }
            else {
              if ((uVar38 & 0x3c0000) != 0x240000) goto LAB_141437995;
              uStack_216 = auStack_20c[0] - 1;
              iStack_1f8 = -iStack_1f4;
              uStack_1d0 = -piVar52[7];
              iVar13 = -piVar52[4];
            }
LAB_141437911:
            uStack_214 = auStack_210[0];
            uStack_1d4 = 0;
            iStack_1f4 = 0;
            piVar52[7] = 0;
            piVar52[4] = 0;
            piVar52[3] = iVar13;
            *puVar44 = uStack_1d0;
            if ((int)uStack_1d0 < 1) {
              if (((int)uStack_1d0 < 0) &&
                 (*puVar44 = uStack_1d0 + 1000, 0 < (int)(uStack_1d0 + 1000))) goto LAB_141437964;
            }
            else {
              *puVar44 = uStack_1d0 - 1000;
              if ((int)(uStack_1d0 - 1000) < 0) {
LAB_141437964:
                *puVar44 = 0;
              }
            }
            iVar13 = piVar52[7];
            if (iVar13 < 1) {
LAB_14143797c:
              if ((-1 < iVar13) || (piVar52[7] = iVar13 + 1000, iVar13 + 1000 < 1))
              goto LAB_141437995;
            }
            else {
              iVar13 = iVar13 + -1000;
              piVar52[7] = iVar13;
              if (-1 < iVar13) goto LAB_14143797c;
            }
            piVar52[7] = 0;
          }
LAB_141437995:
          sVar9 = func_0x0001400695b0(&DAT_1423f3970,uStack_216,uStack_214,uStack_218);
          if (sVar9 == 1) {
            uStack_238 = 0;
            uStack_240 = uStack_240 & 0xffffffffffffff00;
            uStack_248 = uStack_248 & 0xffffffffffffff00;
            piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffffffffff00);
            pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
            cVar6 = FUN_141460470(&DAT_1423f3970,uStack_216,uStack_214,uStack_218);
            if (cVar6 != '\0') {
              iVar13 = -piVar52[6];
              if (iVar13 < 0) {
                iVar13 = piVar52[6];
              }
              uVar51 = uStack_216;
              if (iVar13 < 0xc351) {
                iVar13 = -piVar52[7];
                if (-piVar52[7] < 0) {
                  iVar13 = piVar52[7];
                }
                if (50000 < iVar13) goto LAB_141437a16;
              }
              else {
LAB_141437a16:
                if ((iVar10 == 0) && (iVar11 == 0)) goto LAB_141437ea6;
              }
              uStack_218 = uStack_218 - 1;
              goto LAB_141437ea6;
            }
          }
          cVar6 = func_0x000140259d80(uVar8);
          uVar51 = uStack_216;
          if ((((cVar6 != '\0') &&
               (cVar6 = func_0x000140259c90(uVar8), uVar51 = uStack_216, cVar6 != '\0')) &&
              (cVar6 = func_0x0001407f6c30(sVar9), uVar33 = uStack_214, uVar51 = uStack_216,
              cVar6 != '\0')) && (auStack_204[0] == uStack_218)) {
            uVar32 = uStack_218 + 1;
            cVar6 = func_0x00014025a980(&DAT_1423f3970,uStack_216,uStack_214,uVar32);
            if (cVar6 != '\0') {
              uStack_238 = 0;
              uStack_240 = uStack_240 & 0xffffffffffffff00;
              uStack_248 = uStack_248 & 0xffffffffffffff00;
              piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffffffffff00);
              pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
              cVar6 = FUN_141460470(&DAT_1423f3970,auStack_20c[0],auStack_210[0],uVar32);
              if (cVar6 != '\0') {
                if ((short)auStack_20c[0] < (short)uVar51) {
                  if (uVar33 == auStack_210[0]) {
                    if ((uVar38 & 0x100000) != 0) {
                      uStack_218 = uVar32;
                    }
                  }
                  else {
LAB_141437cda:
                    if ((short)auStack_210[0] < (short)uVar33) {
                      if ((uVar51 == auStack_20c[0]) && ((uVar38 >> 0x13 & 1) != 0)) {
                        uStack_218 = uStack_218 + 1;
                      }
                    }
                    else if ((((short)uVar33 < (short)auStack_210[0]) && (uVar51 == auStack_20c[0]))
                            && ((uVar38 >> 0x12 & 1) != 0)) {
                      uStack_218 = uStack_218 + 1;
                    }
                  }
                }
                else {
                  uStack_218 = uVar40;
                  if (((short)auStack_20c[0] <= (short)uVar51) || (uVar33 != auStack_210[0]))
                  goto LAB_141437cda;
                  if ((uVar38 >> 0x15 & 1) != 0) {
                    uStack_218 = uVar40 + 1;
                  }
                }
                if (((short)auStack_204[0] < (short)uStack_218) &&
                   ((((29999 < piVar52[6] || (29999 < piVar52[7])) || (piVar52[6] < -29999)) ||
                    (piVar52[7] < -29999)))) {
                  uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar51,uVar33,uStack_218);
                  uVar38 = func_0x0001402c75e0(uVar8);
                  iVar10 = FUN_140069760(&DAT_1423f3970,uVar51,uVar33,uStack_218);
                  if (iVar10 == 5) {
                    func_0x000140070870(&DAT_142410f18,auStack_140);
                    func_0x000140070860(&DAT_142410f18,auStack_120);
                    puVar19 = (undefined1 *)func_0x000140070450(auStack_140,auStack_1aa,auStack_120)
                    ;
                    cVar6 = func_0x000140066de0(*puVar19,0);
                    while (cVar6 != '\0') {
                      plVar18 = (longlong *)func_0x000140070440(auStack_140);
                      plVar18 = (longlong *)*plVar18;
                      iVar10 = (**(code **)(*plVar18 + 0x120))(plVar18);
                      if ((short)plVar18[0x24] == iVar10) {
                        pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                        cVar6 = FUN_140594c40(plVar18,uVar51,uVar33,uStack_218);
                        if (cVar6 != '\0') goto LAB_141437de8;
                      }
                      func_0x000140070430(auStack_140);
                      puVar19 = (undefined1 *)
                                func_0x000140070450(auStack_140,auStack_1aa,auStack_120);
                      cVar6 = func_0x000140066de0(*puVar19,0);
                    }
                  }
                  bVar54 = false;
                  iVar10 = 0;
                  if ((uVar38 >> 0x12 & 1) != 0) {
                    uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar51,uVar33 - 1,uStack_218);
                    cVar6 = func_0x0001407f6c30(uVar8);
                    if (cVar6 == '\0') {
                      iVar10 = 1;
                    }
                    else {
                      bVar54 = true;
                      iVar10 = 0;
                    }
                  }
                  if ((uVar38 >> 0x13 & 1) != 0) {
                    uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar51,uVar33 + 1,uStack_218);
                    cVar6 = func_0x0001407f6c30(uVar8);
                    if (cVar6 == '\0') {
                      iVar10 = iVar10 + 1;
                    }
                    else {
                      bVar54 = true;
                    }
                  }
                  if ((uVar38 >> 0x14 & 1) != 0) {
                    uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar51 + 1,uVar33,uStack_218);
                    cVar6 = func_0x0001407f6c30(uVar8);
                    if (cVar6 == '\0') {
                      iVar10 = iVar10 + 1;
                    }
                    else {
                      bVar54 = true;
                    }
                  }
                  if ((uVar38 >> 0x15 & 1) != 0) {
                    uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar51 - 1,uVar33,uStack_218);
                    cVar6 = func_0x0001407f6c30(uVar8);
                    if (cVar6 == '\0') {
                      iVar10 = iVar10 + 1;
                    }
                    else {
                      bVar54 = true;
                    }
                  }
                  if ((iVar10 != 1) || (!bVar54)) {
LAB_141437de8:
                    sVar9 = uStack_218 + 1;
                    piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffff00000000);
                    pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                    cVar6 = FUN_1414c7110(&DAT_1423f3970,uVar51,uVar33,sVar9);
                    if (cVar6 == '\0') {
                      uStack_238 = 0;
                      uStack_240 = uStack_240 & 0xffffffffffffff00;
                      uStack_248 = uStack_248 & 0xffffffffffffff00;
                      piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffffffffff00);
                      pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                      cVar6 = FUN_141460470(&DAT_1423f3970,uVar51,uVar33,sVar9);
                      if ((cVar6 != '\0') &&
                         (cVar6 = func_0x00014025a980(&DAT_1423f3970,uVar51,uVar33,sVar9),
                         cVar6 != '\0')) {
                        cVar6 = FUN_1414e2d40(&DAT_1423f3970,uVar51,uVar33,sVar9);
                        uStack_1a8 = uStack_1a8 & 0xff;
                        if (cVar6 != '\0') {
                          uStack_1a8 = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_141437ea6:
        uVar36 = auStack_20c[0];
        uVar40 = auStack_210[0];
        uVar37 = uStack_214;
        uStack_248 = CONCAT71(uStack_248._1_7_,0xff);
        piStack_250 = (int *)CONCAT71(piStack_250._1_7_,1);
        pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
        cVar6 = FUN_1414e2e50(&DAT_1423f3970,uVar51,uStack_214,uStack_218);
        plVar18 = plStack_1e8;
        uVar33 = uStack_218;
        if (cVar6 == '\0') {
          uStack_218 = auStack_204[0];
          piVar52[3] = iStack_1a4;
          piVar52[4] = iStack_1a0;
          piVar52[5] = iStack_19c;
          if (iStack_1a4 < 0xc351) {
            if (iStack_1a4 < -50000) {
              piVar52[3] = -50000;
            }
          }
          else {
            piVar52[3] = 50000;
          }
          if (iStack_1a0 < 0xc351) {
            if (iStack_1a0 < -50000) {
              piVar52[4] = -50000;
            }
          }
          else {
            piVar52[4] = 50000;
          }
          if (iStack_19c < 0x124f9) {
            if (iStack_19c < -75000) {
              piVar52[5] = -75000;
            }
          }
          else {
            piVar52[5] = 75000;
          }
          piVar52[6] = 0;
          piVar52[7] = 0;
          piVar52[8] = 0;
          piVar52[9] = 0;
          piVar52[10] = 0;
          piVar52[0xb] = 0;
          uStack_216 = uVar36;
          if (((*(byte *)(plStack_1e8 + 2) & 0x40) != 0) ||
             (param_1 = piStack_200, uVar51 = auStack_204[0],
             (*(byte *)((longlong)plStack_1e8 + 0x14) & 1) != 0)) {
            uStack_230 = uStack_17c;
            uStack_238 = uStack_1d4;
            uStack_240 = CONCAT44(uStack_240._4_4_,uStack_1d0);
            uStack_248 = uStack_248 & 0xffffffff00000000;
            piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffff00000000);
            pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffff00000000);
            FUN_140ce0510(plStack_1e8,uVar36,uVar40,auStack_204[0]);
            param_1 = piStack_200;
            uVar51 = uStack_218;
          }
          goto LAB_141439bf3;
        }
        uVar24 = func_0x000140069640(&DAT_1423f3970,uVar51,uVar37,uStack_218);
        if ((uVar24 & 0x20) != 0) {
          func_0x000140070870(&DAT_14250a210,&puStack_1c8);
          func_0x000140070860(&DAT_14250a210,&puStack_118);
          puVar20 = puStack_118;
          for (; puStack_1c8 != puVar20; puStack_1c8 = puStack_1c8 + 1) {
            cVar6 = '\x01';
            if (puStack_1c8 < puVar20) {
              cVar6 = -1;
            }
            if (-1 < cVar6) break;
            piVar4 = (int *)*puStack_1c8;
            if ((((piVar4 != piVar52) &&
                 (lVar22 = FUN_140073d10(&DAT_1424078d0,piVar4[2]), puVar20 = puStack_118,
                 lVar22 != 0)) && ((*(byte *)(lVar22 + 0x10) & 1) != 0)) &&
               (((*(ushort *)(lVar22 + 8) == uVar51 && (*(ushort *)(lVar22 + 10) == uVar37)) &&
                (*(ushort *)(lVar22 + 0xc) == uVar33)))) {
              iVar10 = FUN_140310970(plStack_1e8);
              lVar47 = (longlong)iVar10;
              if (iVar10 < 1) {
                lVar47 = 1;
              }
              lVar50 = piVar52[6] * lVar47;
              lVar53 = piVar52[7] * lVar47;
              lVar46 = piStack_200[8] * lVar47;
              uStack_1a8 = piVar4[6];
              uStack_1bc = piVar4[7];
              uStack_1b8 = piVar4[8];
              iVar11 = piVar52[6] - uStack_1a8;
              plStack_168 = (longlong *)(longlong)(int)(piVar52[7] - uStack_1bc);
              plStack_190 = (longlong *)(longlong)(int)(piStack_200[8] - uStack_1b8);
              iVar10 = FUN_140310970(lVar22);
              lVar29 = (longlong)iVar10;
              if (iVar10 < 1) {
                lVar29 = 1;
              }
              lVar41 = lVar29 * iVar11;
              if (lVar50 < 1) {
LAB_1414393d4:
                if ((lVar50 < 0) && (lVar41 < 1)) {
                  if (lVar41 <= lVar50) goto LAB_1414393ee;
                  piVar4[6] = piStack_200[6];
                }
              }
              else if (-1 < lVar41) {
                if (lVar50 - lVar41 != 0 && lVar41 <= lVar50) {
                  piVar4[6] = piStack_200[6];
                  lVar50 = lVar50 - lVar41;
                  piStack_200[6] = (int)(lVar50 / lVar47);
                  goto LAB_1414393d4;
                }
LAB_1414393ee:
                piVar4[6] = (int)(lVar50 / lVar29);
              }
              lVar50 = lVar29 * (longlong)plStack_168;
              if (lVar53 < 1) {
LAB_14143942e:
                if ((lVar53 < 0) && (lVar50 < 1)) {
                  if (lVar50 <= lVar53) goto LAB_141439440;
                  iVar10 = piStack_200[7];
LAB_141439448:
                  piVar4[7] = iVar10;
                }
              }
              else if (-1 < lVar50) {
                if (lVar53 - lVar50 != 0 && lVar50 <= lVar53) {
                  piVar4[7] = piStack_200[7];
                  lVar53 = lVar53 - lVar50;
                  piStack_200[7] = (int)(lVar53 / lVar47);
                  goto LAB_14143942e;
                }
LAB_141439440:
                iVar10 = (int)(lVar53 / lVar29);
                goto LAB_141439448;
              }
              lVar50 = lVar29 * (longlong)plStack_190;
              if (lVar46 < 1) {
LAB_14143947b:
                if ((lVar46 < 0) && (lVar50 < 1)) {
                  if (lVar50 <= lVar46) goto LAB_141439496;
                  piVar4[8] = piStack_200[8];
                }
              }
              else if (-1 < lVar50) {
                if (lVar46 - lVar50 != 0 && lVar50 <= lVar46) {
                  piVar4[8] = piStack_200[8];
                  lVar46 = lVar46 - lVar50;
                  piStack_200[8] = (int)(lVar46 / lVar47);
                  goto LAB_14143947b;
                }
LAB_141439496:
                piVar4[8] = (int)(lVar46 / lVar29);
              }
              uStack_216 = auStack_20c[0];
              uStack_218 = auStack_204[0];
              piStack_200[3] = iStack_1a4;
              piStack_200[4] = iStack_1a0;
              piStack_200[5] = iStack_19c;
              if (iStack_1a4 < 0xc351) {
                if (iStack_1a4 < -50000) {
                  piStack_200[3] = -50000;
                }
              }
              else {
                piStack_200[3] = 50000;
              }
              if (iStack_1a0 < 0xc351) {
                if (iStack_1a0 < -50000) {
                  piStack_200[4] = -50000;
                }
              }
              else {
                piStack_200[4] = 50000;
              }
              if (iStack_19c < 0x124f9) {
                if (iStack_19c < -75000) {
                  piStack_200[5] = -75000;
                }
              }
              else {
                piStack_200[5] = 75000;
              }
              piStack_200[6] = 0;
              piStack_200[7] = 0;
              piStack_200[8] = 0;
              if (((*(byte *)(lVar22 + 0x10) & 0x40) == 0) &&
                 (param_1 = piStack_200, uVar36 = auStack_20c[0], uVar40 = auStack_210[0],
                 (*(byte *)(lVar22 + 0x14) & 1) == 0)) goto LAB_141439847;
              uStack_240 = CONCAT44(uStack_240._4_4_,uStack_1a8);
              uStack_248 = CONCAT44(uStack_248._4_4_,piVar4[8]);
              piStack_250 = (int *)CONCAT44(piStack_250._4_4_,piVar4[7]);
              iVar10 = piVar4[6];
              uVar2 = *(undefined2 *)(lVar22 + 0xc);
              uVar8 = *(undefined2 *)(lVar22 + 10);
              uVar3 = *(undefined2 *)(lVar22 + 8);
              goto LAB_141439831;
            }
          }
        }
        plStack_188 = (longlong *)func_0x000140070960(0x142410370);
        if (plStack_188 != (longlong *)0x0) {
LAB_141437ff1:
          puVar20 = (undefined8 *)*plStack_188;
          if ((((((*(uint *)(puVar20 + 9) & 0x900) == 0x100) &&
                (*(int *)(puVar20[0x13] + 0x1c) != piVar52[2])) &&
               (*(int *)(puVar20 + 0xc) != piVar52[2])) &&
              ((*(ushort *)((longlong)puVar20 + 0x2c) == uVar51 &&
               (*(ushort *)((longlong)puVar20 + 0x2e) == uVar37)))) &&
             (*(ushort *)(puVar20 + 6) == uVar33)) {
            iVar10 = (**(code **)*puVar20)(puVar20);
            plVar18 = plStack_188;
            puVar20 = (undefined8 *)*plStack_188;
            if (iVar10 == 1) {
              uStack_158 = puVar20[0x13];
              iVar10 = FUN_140310970(plStack_1e8);
              lVar22 = (longlong)iVar10;
              if (iVar10 < 1) {
                lVar22 = 1;
              }
              iVar10 = piVar52[6];
              lVar29 = iVar10 * lVar22;
              iVar11 = piVar52[7];
              lVar47 = iVar11 * lVar22;
              lVar50 = piVar52[8] * lVar22;
              iVar13 = *(int *)(puVar20 + 0x10);
              iVar15 = *(int *)((longlong)puVar20 + 0x84);
              plStack_190 = (longlong *)(longlong)(piVar52[8] - *(int *)(puVar20 + 0x11));
              iVar14 = FUN_140c7a7c0(uStack_158);
              lVar46 = (longlong)iVar14;
              if (iVar14 < 1) {
                lVar46 = 1;
              }
              uVar43 = 0;
              iVar14 = 0;
              iVar17 = 0;
              uStack_1b8 = *puStack_198;
              uVar24 = (ulonglong)uStack_1b8;
              uVar38 = piStack_200[7];
              uVar49 = piStack_200[8];
              lVar53 = lVar46 * (iVar10 - iVar13);
              uVar12 = uStack_1b8;
              uVar33 = uStack_218;
              uVar51 = uStack_216;
              uVar37 = uStack_214;
              piVar52 = piStack_200;
              uStack_1d8 = uVar49;
              uStack_1bc = uVar38;
              if (lVar29 < 1) {
LAB_14143813e:
                if (lVar29 < 0) {
                  if (0 < lVar53) goto LAB_141438555;
                  if (lVar53 <= lVar29) {
                    uVar43 = (uint)(lVar29 / lVar46);
                    goto LAB_14143816e;
                  }
                  uVar24 = (lVar29 - lVar53) % lVar22;
                  *puStack_198 = (uint)((lVar29 - lVar53) / lVar22);
                  uVar43 = uVar12;
                }
              }
              else {
                if (lVar53 < 0) goto LAB_141438555;
                if (lVar29 - lVar53 != 0 && lVar53 <= lVar29) {
                  lVar29 = lVar29 - lVar53;
                  uVar24 = lVar29 % lVar22;
                  uVar12 = (uint)(lVar29 / lVar22);
                  *puStack_198 = uVar12;
                  uVar43 = uStack_1b8;
                  goto LAB_14143813e;
                }
                uVar43 = (uint)(lVar29 / lVar46);
LAB_14143816e:
                uVar24 = lVar29 % lVar46;
                piStack_200[6] = 0;
              }
              lVar29 = lVar46 * (iVar11 - iVar15);
              if (lVar47 < 1) {
LAB_1414381ac:
                if (lVar47 < 0) {
                  if (0 < lVar29) goto LAB_141438555;
                  if (lVar29 <= lVar47) {
                    iVar14 = (int)(lVar47 / lVar46);
                    goto LAB_1414381e9;
                  }
                  iVar14 = piStack_200[7];
                  uVar24 = (lVar47 - lVar29) % lVar22;
                  piStack_200[7] = (int)((lVar47 - lVar29) / lVar22);
                }
              }
              else {
                if (lVar29 < 0) goto LAB_141438555;
                if (lVar47 - lVar29 != 0 && lVar29 <= lVar47) {
                  iVar14 = piStack_200[7];
                  lVar47 = lVar47 - lVar29;
                  uVar24 = lVar47 % lVar22;
                  piStack_200[7] = (int)(lVar47 / lVar22);
                  goto LAB_1414381ac;
                }
                iVar14 = (int)(lVar47 / lVar46);
LAB_1414381e9:
                uVar24 = lVar47 % lVar46;
                piStack_200[7] = 0;
              }
              lVar47 = lVar46 * (longlong)plStack_190;
              if (lVar50 < 1) {
LAB_141438222:
                if (lVar50 < 0) {
                  if (0 < lVar47) goto LAB_141438555;
                  if (lVar50 < lVar47) {
                    iVar17 = piStack_200[8];
                    uVar24 = (lVar50 - lVar47) % lVar22;
                    piStack_200[8] = (int)((lVar50 - lVar47) / lVar22);
                  }
                  else {
                    uVar24 = lVar50 % lVar46;
                    iVar17 = (int)(lVar50 / lVar46);
                    piStack_200[8] = 0;
                  }
                }
              }
              else {
                if (lVar47 < 0) goto LAB_141438555;
                if (lVar50 - lVar47 != 0 && lVar47 <= lVar50) {
                  iVar17 = piStack_200[8];
                  lVar50 = lVar50 - lVar47;
                  uVar24 = lVar50 % lVar22;
                  piStack_200[8] = (int)(lVar50 / lVar22);
                  goto LAB_141438222;
                }
                iVar17 = (int)(lVar50 / lVar46);
                uVar24 = lVar50 % lVar46;
                piStack_200[8] = 0;
              }
              bVar54 = false;
              if ((piStack_200[6] == 0) && (piStack_200[7] == 0)) {
                bVar54 = false;
                if (piStack_200[8] == 0) {
                  bVar54 = true;
                }
              }
              *(uint *)(puVar20 + 0x10) = uVar43;
              *(int *)((longlong)puVar20 + 0x84) = iVar14;
              *(int *)(puVar20 + 0x11) = iVar17;
              *(undefined4 *)(puVar20 + 0xc) = *(undefined4 *)((longlong)plStack_1e8 + 0x1c);
              uVar12 = -uStack_1b8;
              if ((int)-uStack_1b8 < 0) {
                uVar12 = uStack_1b8;
              }
              if ((int)uVar12 < 10000) {
                uVar43 = -uVar38;
                if ((int)-uVar38 < 0) {
                  uVar43 = uVar38;
                }
                if (9999 < (int)uVar43) goto LAB_1414382c6;
                uVar43 = -uVar49;
                if ((int)-uVar49 < 0) {
                  uVar43 = uVar49;
                }
                if (9999 < (int)uVar43) goto LAB_1414382c6;
              }
              else {
LAB_1414382c6:
                lVar22 = FUN_14055f130(10000,uVar24);
                uVar33 = uStack_218;
                *(ushort *)(lVar22 + 0x20) = uStack_216;
                *(ushort *)(lVar22 + 0x22) = uStack_214;
                *(ushort *)(lVar22 + 0x24) = uStack_218;
                *(ushort *)(lVar22 + 0x32) = uStack_216;
                *(ushort *)(lVar22 + 0x34) = uStack_214;
                *(ushort *)(lVar22 + 0x36) = uStack_218;
                *(ushort *)(lVar22 + 0x26) = uStack_216;
                *(ushort *)(lVar22 + 0x28) = uStack_214;
                *(ushort *)(lVar22 + 0x2a) = uStack_218;
                *(undefined4 *)(lVar22 + 0x38) = 0;
                *(undefined8 *)(lVar22 + 0x3c) = 1;
                *(undefined4 *)(lVar22 + 0x44) = 0;
                *(ushort *)(lVar22 + 0x2c) = uStack_216;
                *(ushort *)(lVar22 + 0x2e) = uStack_214;
                *(ushort *)(lVar22 + 0x30) = uStack_218;
                *(longlong **)(lVar22 + 0x98) = plStack_1e8;
                *(undefined8 *)(lVar22 + 0x18) = 0;
                *(undefined4 *)(lVar22 + 0x4c) = 0;
                uVar43 = -uVar38;
                if ((int)-uVar38 < 0) {
                  uVar43 = uVar38;
                }
                uVar38 = -uVar49;
                if ((int)-uVar49 < 0) {
                  uVar38 = uVar49;
                }
                if ((int)uVar12 < (int)uVar43) {
                  uVar12 = uVar43;
                }
                if ((int)uVar12 < (int)uVar38) {
                  uVar12 = uVar38;
                }
                *(int *)(lVar22 + 0x58) = (int)uVar12 / 300;
                *(uint *)(lVar22 + 0x48) = *(uint *)(lVar22 + 0x48) | 0x410;
                uVar16 = FUN_141435810(0xb,0,5);
                *(undefined4 *)(lVar22 + 0x50) = uVar16;
                FUN_141380430(lVar22 + 0x50,plStack_1e8,0);
                uVar24 = uStack_158;
                *(uint *)(lVar22 + 0x48) = *(uint *)(lVar22 + 0x48) | 0x4000;
                alert_producer_663940(0,uStack_158,lVar22,0);
                *(uint *)(lVar22 + 0x48) = *(uint *)(lVar22 + 0x48) & 0xffffbfff;
                if ((*(byte *)(uVar24 + 0x110) & 2) != 0) {
                  FUN_140aa52c0(uVar24,0,0x32,0);
                }
                *(undefined8 *)(lVar22 + 0x98) = 0;
                func_0x00014055f270(0x142410370,lVar22);
              }
              piVar52 = piStack_200;
              uVar37 = uStack_214;
              uVar51 = uStack_216;
              if (bVar54) {
                uStack_216 = auStack_20c[0];
                uStack_218 = auStack_204[0];
                piStack_200[3] = iStack_1a4;
                piStack_200[4] = iStack_1a0;
                piStack_200[5] = iStack_19c;
                if (iStack_1a4 < 0xc351) {
                  if (iStack_1a4 < -50000) {
                    piStack_200[3] = -50000;
                  }
                }
                else {
                  piStack_200[3] = 50000;
                }
                if (iStack_1a0 < 0xc351) {
                  if (iStack_1a0 < -50000) {
                    piStack_200[4] = -50000;
                  }
                }
                else {
                  piStack_200[4] = 50000;
                }
                uVar40 = auStack_210[0];
                uVar36 = auStack_20c[0];
                param_1 = piStack_200;
                if (iStack_19c < 0x124f9) {
                  if (iStack_19c < -75000) {
                    piStack_200[5] = -75000;
                  }
                }
                else {
                  piStack_200[5] = 75000;
                }
                goto LAB_141439847;
              }
            }
            else {
              iVar10 = (**(code **)*puVar20)(puVar20);
              uVar33 = uStack_218;
              if (iVar10 == 0) {
                lVar47 = *plVar18;
                iVar10 = FUN_140310970(plStack_1e8);
                lVar22 = (longlong)iVar10;
                if (iVar10 < 1) {
                  lVar22 = 1;
                }
                lVar46 = piVar52[6] * lVar22;
                lVar50 = piVar52[7] * lVar22;
                lVar53 = piVar52[8] * lVar22;
                uStack_1a8 = *(uint *)(lVar47 + 0x80);
                uStack_1bc = *(uint *)(lVar47 + 0x84);
                uStack_1b8 = *(uint *)(lVar47 + 0x88);
                iVar13 = piVar52[6] - uStack_1a8;
                iVar11 = piVar52[7] - uStack_1bc;
                plStack_168 = (longlong *)(longlong)(int)(piVar52[8] - uStack_1b8);
                iVar10 = FUN_140310970(*(undefined8 *)(lVar47 + 0x98));
                lVar29 = (longlong)iVar10;
                if (iVar10 < 1) {
                  lVar29 = 1;
                }
                lVar41 = lVar29 * iVar13;
                if (lVar46 < 1) {
LAB_141438513:
                  if ((lVar46 < 0) && (lVar41 < 1)) {
                    if (lVar41 <= lVar46) goto LAB_141439671;
                    *(int *)(lVar47 + 0x80) = piStack_200[6];
                  }
                }
                else if (-1 < lVar41) {
                  if (lVar46 - lVar41 != 0 && lVar41 <= lVar46) {
                    *(int *)(lVar47 + 0x80) = piStack_200[6];
                    lVar46 = lVar46 - lVar41;
                    piStack_200[6] = (int)(lVar46 / lVar22);
                    goto LAB_141438513;
                  }
LAB_141439671:
                  *(int *)(lVar47 + 0x80) = (int)(lVar46 / lVar29);
                }
                lVar46 = lVar29 * iVar11;
                if (lVar50 < 1) {
LAB_1414396b4:
                  if ((lVar50 < 0) && (lVar46 < 1)) {
                    if (lVar46 <= lVar50) goto LAB_1414396c5;
                    iVar10 = piStack_200[7];
LAB_1414396cd:
                    *(int *)(lVar47 + 0x84) = iVar10;
                  }
                }
                else if (-1 < lVar46) {
                  if (lVar50 - lVar46 != 0 && lVar46 <= lVar50) {
                    *(int *)(lVar47 + 0x84) = piStack_200[7];
                    lVar50 = lVar50 - lVar46;
                    piStack_200[7] = (int)(lVar50 / lVar22);
                    goto LAB_1414396b4;
                  }
LAB_1414396c5:
                  iVar10 = (int)(lVar50 / lVar29);
                  goto LAB_1414396cd;
                }
                lVar46 = lVar29 * (longlong)plStack_168;
                if (lVar53 < 1) {
LAB_141439704:
                  if ((lVar53 < 0) && (lVar46 < 1)) {
                    if (lVar46 <= lVar53) goto LAB_141439715;
                    iVar10 = piStack_200[8];
LAB_14143971d:
                    *(int *)(lVar47 + 0x88) = iVar10;
                  }
                }
                else if (-1 < lVar46) {
                  if (lVar53 - lVar46 != 0 && lVar46 <= lVar53) {
                    *(int *)(lVar47 + 0x88) = piStack_200[8];
                    lVar53 = lVar53 - lVar46;
                    piStack_200[8] = (int)(lVar53 / lVar22);
                    goto LAB_141439704;
                  }
LAB_141439715:
                  iVar10 = (int)(lVar53 / lVar29);
                  goto LAB_14143971d;
                }
                uStack_216 = auStack_20c[0];
                uStack_218 = auStack_204[0];
                piStack_200[3] = iStack_1a4;
                piStack_200[4] = iStack_1a0;
                piStack_200[5] = iStack_19c;
                if (iStack_1a4 < 0xc351) {
                  if (iStack_1a4 < -50000) {
                    piStack_200[3] = -50000;
                  }
                }
                else {
                  piStack_200[3] = 50000;
                }
                if (iStack_1a0 < 0xc351) {
                  if (iStack_1a0 < -50000) {
                    piStack_200[4] = -50000;
                  }
                }
                else {
                  piStack_200[4] = 50000;
                }
                if (iStack_19c < 0x124f9) {
                  if (iStack_19c < -75000) {
                    piStack_200[5] = -75000;
                  }
                }
                else {
                  piStack_200[5] = 75000;
                }
                piStack_200[6] = 0;
                piStack_200[7] = 0;
                piStack_200[8] = 0;
                lVar22 = *(longlong *)(lVar47 + 0x98);
                if (((*(byte *)(lVar22 + 0x10) & 0x40) != 0) ||
                   (param_1 = piStack_200, uVar36 = auStack_20c[0], uVar40 = auStack_210[0],
                   (*(byte *)(lVar22 + 0x14) & 1) != 0)) {
                  uStack_240 = CONCAT44(uStack_240._4_4_,uStack_1a8);
                  uStack_248 = CONCAT44(uStack_248._4_4_,*(undefined4 *)(lVar47 + 0x88));
                  piStack_250 = (int *)CONCAT44(piStack_250._4_4_,*(undefined4 *)(lVar47 + 0x84));
                  iVar10 = *(int *)(lVar47 + 0x80);
                  uVar2 = *(undefined2 *)(lVar22 + 0xc);
                  uVar8 = *(undefined2 *)(lVar22 + 10);
                  uVar3 = *(undefined2 *)(lVar22 + 8);
LAB_141439831:
                  param_1 = piStack_200;
                  uVar36 = auStack_20c[0];
                  uVar40 = auStack_210[0];
                  pcStack_258 = (char *)CONCAT44(pcStack_258._4_4_,iVar10);
                  uStack_238 = uStack_1bc;
                  uStack_230 = uStack_1b8;
                  uStack_218 = auStack_204[0];
                  uStack_216 = auStack_20c[0];
                  FUN_140ce0510(lVar22,uVar3,uVar8,uVar2);
                }
LAB_141439847:
                plVar18 = plStack_1e8;
                if (((*(byte *)(plStack_1e8 + 2) & 0x40) != 0) ||
                   (uVar51 = uStack_218, (*(byte *)((longlong)plStack_1e8 + 0x14) & 1) != 0)) {
                  uStack_230 = uStack_17c;
                  uStack_238 = uStack_1d4;
                  uStack_240 = CONCAT44(uStack_240._4_4_,uStack_1d0);
                  uStack_248 = CONCAT44(uStack_248._4_4_,param_1[8]);
                  piStack_250 = (int *)CONCAT44(piStack_250._4_4_,param_1[7]);
                  pcStack_258 = (char *)CONCAT44(pcStack_258._4_4_,param_1[6]);
                  FUN_140ce0510(plStack_1e8,uVar36,uVar40,auStack_204[0]);
                  uVar51 = uStack_218;
                }
                goto LAB_141439bf3;
              }
            }
          }
LAB_141438555:
          plStack_188 = (longlong *)plStack_188[2];
          if (plStack_188 == (longlong *)0x0) goto LAB_141438574;
          goto LAB_141437ff1;
        }
LAB_141438574:
        uVar24 = func_0x000140069640(&DAT_1423f3970,uVar51,uVar37,uVar33);
        if (((uVar24 & 8) != 0) ||
           (uVar24 = func_0x000140069640(&DAT_1423f3970,uVar51,uVar37,uVar33), (uVar24 & 0x10) != 0)
           ) {
          func_0x000140070870(&DAT_142407548,&plStack_1e0);
          func_0x000140070860(&DAT_142407548,&plStack_168);
          for (; piVar52 = piStack_200, plStack_1e0 != plStack_168; plStack_1e0 = plStack_1e0 + 1) {
            cVar6 = '\x01';
            if (plStack_1e0 < plStack_168) {
              cVar6 = -1;
            }
            if (-1 < cVar6) break;
            lVar22 = *plStack_1e0;
            if (((((*(uint *)(lVar22 + 0x110) & 0x2010002) == 0) &&
                 ((*(uint *)(lVar22 + 0x118) & 0x180000) == 0)) &&
                (cVar6 = func_0x000140074820(lVar22), cVar6 == '\0')) &&
               (cVar6 = FUN_14014f0c0(lVar22,uVar51,uVar37,uVar33), cVar6 != '\0')) {
              func_0x000140067130(&lStack_110);
              func_0x000140067130(auStack_a8);
              uVar32 = auStack_20c[0];
              uVar37 = 0xffff;
              do {
                uVar40 = 0xffff;
                do {
                  if (((uVar37 != 0) || (uVar40 != 0)) &&
                     ((uVar37 != uVar32 ||
                      ((uVar40 != auStack_210[0] || (*(ushort *)(lVar22 + 0xac) != auStack_204[0])))
                      ))) {
                    uStack_248 = CONCAT71(uStack_248._1_7_,0xff);
                    piStack_250 = (int *)CONCAT71(piStack_250._1_7_,1);
                    pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                    cVar6 = FUN_1414e2e50(&DAT_1423f3970,uVar37 + *(short *)(lVar22 + 0xa8),
                                          uVar40 + *(short *)(lVar22 + 0xaa),
                                          *(undefined2 *)(lVar22 + 0xac));
                    if ((cVar6 != '\0') &&
                       (uVar24 = func_0x000140069640(&DAT_1423f3970,
                                                     uVar37 + *(short *)(lVar22 + 0xa8),
                                                     uVar40 + *(short *)(lVar22 + 0xaa),
                                                     *(undefined2 *)(lVar22 + 0xac)),
                       (uVar24 & 8) == 0)) {
                      uStack_1d8._0_2_ = uVar37 + *(short *)(lVar22 + 0xa8);
                      func_0x000140070b20(&lStack_110,&uStack_1d8);
                      uStack_1d8 = CONCAT22(uStack_1d8._2_2_,uVar40 + *(short *)(lVar22 + 0xaa));
                      func_0x000140070b20(auStack_a8,&uStack_1d8);
                    }
                  }
                  uVar33 = uStack_218;
                  uVar40 = uVar40 + 1;
                } while ((short)uVar40 < 2);
                uVar37 = uVar37 + 1;
              } while ((short)uVar37 < 2);
              bVar7 = func_0x000140073e80(0x14250eec8,*(undefined2 *)(lVar22 + 0xa4),
                                          *(undefined2 *)(lVar22 + 300),0x31);
              uVar24 = 0;
              bVar48 = 0;
              if (*(int *)(lVar22 + 0xd98) == -1) {
                bVar48 = bVar7 ^ 1;
              }
              cVar6 = func_0x000140074830(lVar22);
              uVar45 = uVar24;
              if (cVar6 == '\0') {
                uVar45 = (ulonglong)bVar48;
              }
              uVar27 = uVar24;
              if ((*(uint *)(lVar22 + 0x110) & 0x8000000) == 0) {
                uVar27 = uVar45;
              }
              if ((1 < (ushort)(*(short *)(lVar22 + 0x814) - 1U)) &&
                 (*(short *)(lVar22 + 0x360) != 7)) {
                uVar45 = uVar24;
                if (*(longlong *)(lVar22 + 0xd80) == 0) {
                  uVar45 = uVar27;
                }
                bVar48 = (byte)uVar45;
                if (bVar48 != 0) {
                  uStack_228 = 0xffffffff;
                  uStack_230 = CONCAT22(uStack_230._2_2_,0xffff);
                  uStack_238 = 3;
                  uStack_240 = 0;
                  uStack_248 = 0;
                  piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffff00000000);
                  pcStack_258 = (char *)CONCAT44(pcStack_258._4_4_,0x32);
                  iVar10 = FUN_1413812a0(lVar22,0,0xb,0xf);
                  lVar47 = *(longlong *)(lVar22 + 0x408);
                  uVar45 = uVar24;
                  if (*(longlong *)(lVar22 + 0x410) - lVar47 >> 3 != 0) {
                    do {
                      cVar6 = FUN_141379a00(lVar22,**(undefined8 **)(lVar47 + uVar45));
                      if (cVar6 != '\0') {
                        bVar48 = 0;
                        break;
                      }
                      uVar38 = (int)uVar24 + 1;
                      uVar24 = (ulonglong)uVar38;
                      lVar47 = *(longlong *)(lVar22 + 0x408);
                      uVar45 = uVar45 + 8;
                    } while ((ulonglong)(longlong)(int)uVar38 <
                             (ulonglong)(*(longlong *)(lVar22 + 0x410) - lVar47 >> 3));
                  }
                  bVar7 = 0;
                  if (*(longlong *)(lVar22 + 0xb20) - *(longlong *)(lVar22 + 0xb18) >> 4 == 0) {
                    bVar7 = bVar48;
                  }
                  if ((*(uint *)(lVar22 + 0x110) & 0x8000) != 0) {
                    iVar10 = iVar10 >> 1;
                  }
                  cVar6 = func_0x0001400747f0(lVar22,8);
                  if (((cVar6 == '\0') && (bVar7 != 0)) && (lStack_108 - lStack_110 >> 1 != 0)) {
                    FUN_141354400(lVar22,0x67,3);
                    cVar6 = func_0x000140074ce0(lVar22);
                    if (cVar6 != '\0') {
                      *(int *)(lVar22 + 0x984) = *(int *)(lVar22 + 0x984) + 10;
                    }
                    uVar38 = -*puStack_198;
                    if ((int)-*puStack_198 < 0) {
                      uVar38 = *puStack_198;
                    }
                    uVar49 = -piStack_200[7];
                    if (-piStack_200[7] < 0) {
                      uVar49 = piStack_200[7];
                    }
                    if ((int)uVar38 < (int)uVar49) {
                      uVar38 = uVar49;
                    }
                    if ((int)(((longlong)(int)uVar38 * (longlong)(int)uVar38) / 100000000) + 1 <
                        iVar10) {
                      cVar6 = func_0x00014007f460(0x1423b3120,0xa2,_DAT_1418be238);
                      if (cVar6 != '\0') {
                        func_0x000140070cc0(auStack_90);
                        func_0x000140070cc0(auStack_50);
                        pcStack_258 = (char *)CONCAT71(pcStack_258._1_7_,1);
                        FUN_141346d40(lVar22,auStack_50,1,1);
                        func_0x0001400bb340(auStack_90,auStack_50);
                        if ((*(uint *)(lVar22 + 0x110) & 0x8000) == 0) {
                          if ((_DAT_1418be238 != 1) ||
                             (puVar30 = &UNK_1416833bc, lVar22 != _DAT_142407590)) {
                            puVar30 = &UNK_141683354;
                          }
                        }
                        else {
                          iVar10 = FUN_140073560(2);
                          if (iVar10 == 0) {
                            if ((_DAT_1418be238 == 1) && (lVar22 == _DAT_142407590)) {
                              puVar30 = &UNK_1416833a4;
                            }
                            else {
                              puVar30 = &UNK_1416833c4;
                            }
                          }
                          else if ((_DAT_1418be238 == 1) && (lVar22 == _DAT_142407590)) {
                            puVar30 = &UNK_1416833f0;
                          }
                          else {
                            puVar30 = &UNK_1416833b0;
                          }
                        }
                        func_0x000140070b90(auStack_90,puVar30);
                        func_0x000140070b90(auStack_90,&UNK_1417527f8);
                        func_0x000140070cc0(auStack_70);
                        FUN_140c7d140(plStack_1e8,auStack_70,0,0xffffffff);
                        func_0x0001400bb340(auStack_90,auStack_70);
                        func_0x000140070b90(auStack_90,&DAT_1416096b8);
                        func_0x00014007f210(&uStack_f8);
                        uStack_f8 = 0xa2;
                        if (_DAT_1418be238 == 1) {
                          if (lVar22 == _DAT_142407590) {
                            uStack_f6 = 4;
                            uStack_f4 = 1;
                          }
                          else {
                            uStack_f4 = 0;
                            if (*(int *)(lVar22 + 0x3d0) == *(int *)(_DAT_142407590 + 0x130)) {
                              uStack_f6 = 4;
                            }
                            else {
LAB_141438b58:
                              uStack_f4 = 0;
                              uStack_f6 = 7;
                            }
                          }
                        }
                        else {
                          cVar6 = func_0x0001413a7620(lVar22);
                          if (cVar6 == '\0') {
                            cVar6 = func_0x0001413a7720(lVar22);
                            uStack_f4 = 0;
                            uStack_f6 = 4;
                            if (cVar6 == '\0') goto LAB_141438b58;
                          }
                          else {
                            uStack_f6 = 4;
                            uStack_f4 = 1;
                          }
                        }
                        uStack_dc = 2000;
                        uStack_f2 = *(undefined2 *)(lVar22 + 0xa8);
                        uStack_f0 = *(undefined2 *)(lVar22 + 0xaa);
                        uStack_ee = *(undefined2 *)(lVar22 + 0xac);
                        lStack_d0 = lVar22;
                        FUN_1400e5250(0x142505cd0,auStack_90,&uStack_f8);
                        func_0x000140069460(auStack_70);
                        func_0x000140069460(auStack_50);
                        func_0x000140069460(auStack_90);
                      }
                      uVar25 = func_0x000140070a80(&lStack_110);
                      iVar10 = FUN_140073560(uVar25);
                      uVar8 = *(undefined2 *)(lVar22 + 0xac);
                      puVar26 = (undefined2 *)func_0x000140070a70(auStack_a8,(longlong)iVar10);
                      uVar2 = *puVar26;
                      puVar26 = (undefined2 *)func_0x000140070a70(&lStack_110,(longlong)iVar10);
                      pcStack_258 = (char *)CONCAT71(pcStack_258._1_7_,1);
                      FUN_14135a890(lVar22,*puVar26,uVar2,uVar8);
                      func_0x0001401fdbd0(lVar22);
                      *(undefined1 *)(lVar22 + 0x4c4) = 0;
                      *(undefined4 *)(lVar22 + 0x4c8) = 0;
                      func_0x0001400708c0(lVar22 + 200);
                      func_0x0001400708c0(lVar22 + 0xe0);
                      func_0x0001400708c0(lVar22 + 0xf8);
                      *(uint *)(lVar22 + 0x110) = *(uint *)(lVar22 + 0x110) & 0xffffbffe;
                      FUN_140548ba0(lVar22,3);
                      func_0x000140067610(auStack_a8);
                      func_0x000140067610(&lStack_110);
                      uVar37 = uStack_214;
                      uVar51 = uStack_216;
                      goto LAB_141439296;
                    }
                  }
                }
              }
              puVar44 = puStack_198;
              plVar18 = plStack_1e8;
              piVar52 = piStack_200;
              if ((*(uint *)(plStack_1e8 + 2) & 0x20000000) == 0) {
                FUN_140c7dc00();
              }
              lVar47 = (longlong)*(int *)((longlong)plVar18 + 0x74);
              if (lVar47 < 1) {
                lVar47 = 1;
              }
              uStack_1b8 = *puVar44;
              uVar45 = (ulonglong)(int)uStack_1b8;
              lVar50 = lVar47 * uVar45;
              uStack_1bc = piVar52[7];
              lVar29 = (longlong)(int)uStack_1bc;
              lVar46 = lVar47 * lVar29;
              uStack_1d8 = piVar52[8];
              plStack_190 = (longlong *)(longlong)(int)uStack_1d8;
              lVar53 = lVar47 * (longlong)plStack_190;
              plVar18 = plStack_190;
              uVar24 = uVar45;
              if ((*(byte *)(lVar22 + 0x118) & 0x80) == 0) {
                FUN_1413ed770();
                uStack_1b8 = piStack_200[6];
                uVar24 = (ulonglong)uStack_1b8;
                uStack_1bc = piStack_200[7];
                uStack_1d8 = piStack_200[8];
                plVar18 = plStack_190;
              }
              uVar38 = uStack_1bc;
              param_1 = piStack_200;
              lVar41 = (longlong)*(int *)(lVar22 + 0x138c);
              if (lVar41 < 1) {
                lVar41 = 1;
              }
              plStack_188 = (longlong *)0x0;
              uStack_158 = 0;
              plStack_190 = (longlong *)0x0;
              lVar28 = lVar41 * uVar45;
              uVar49 = (uint)uVar24;
              if (lVar50 < 1) {
LAB_141438dbb:
                if (lVar50 < 0) {
                  if (0 < lVar28) goto LAB_14143926a;
                  if (lVar50 < lVar28) {
                    plStack_188 = (longlong *)(ulonglong)uVar49;
                    *puStack_198 = (uint)((lVar50 - lVar28) / lVar47);
                  }
                  else {
                    plStack_188 = (longlong *)(lVar50 / lVar41 & 0xffffffff);
                    piStack_200[6] = 0;
                  }
                }
LAB_141438e0b:
                lVar29 = lVar41 * lVar29;
                uVar49 = uStack_1bc;
                if (lVar46 < 1) {
LAB_141438e44:
                  if (lVar46 < 0) {
                    if (0 < lVar29) goto LAB_14143926a;
                    if (lVar46 < lVar29) {
                      piStack_200[7] = (int)((lVar46 - lVar29) / lVar47);
                    }
                    else {
                      uVar49 = (uint)(lVar46 / lVar41);
                      piStack_200[7] = 0;
                    }
                  }
                  else {
                    uVar49 = (uint)uStack_158;
                  }
                }
                else {
                  if (lVar29 < 0) goto LAB_14143926a;
                  if (lVar46 - lVar29 != 0 && lVar29 <= lVar46) {
                    uStack_158 = (ulonglong)(uint)piStack_200[7];
                    lVar46 = lVar46 - lVar29;
                    uVar49 = (uint)(lVar46 / lVar47);
                    piStack_200[7] = uVar49;
                    goto LAB_141438e44;
                  }
                  uVar49 = (uint)(lVar46 / lVar41);
                  piStack_200[7] = 0;
                }
                lVar29 = lVar41 * (longlong)plVar18;
                if (lVar53 < 1) {
LAB_141438ec3:
                  if (lVar53 < 0) {
                    if (0 < lVar29) goto LAB_14143926a;
                    if (lVar53 < lVar29) {
                      iVar10 = piStack_200[8];
                      piStack_200[8] = (int)((lVar53 - lVar29) / lVar47);
                    }
                    else {
                      iVar10 = (int)(lVar53 / lVar41);
                      piStack_200[8] = 0;
                    }
                  }
                  else {
                    iVar10 = (int)plStack_190;
                  }
                }
                else {
                  if (lVar29 < 0) goto LAB_14143926a;
                  if (lVar53 - lVar29 != 0 && lVar29 <= lVar53) {
                    plStack_190 = (longlong *)(ulonglong)(uint)piStack_200[8];
                    lVar53 = lVar53 - lVar29;
                    piStack_200[8] = (int)(lVar53 / lVar47);
                    goto LAB_141438ec3;
                  }
                  iVar10 = (int)(lVar53 / lVar41);
                  piStack_200[8] = 0;
                }
                bVar54 = false;
                if ((piStack_200[6] == 0) && (piStack_200[7] == 0)) {
                  bVar54 = false;
                  if (piStack_200[8] == 0) {
                    bVar54 = true;
                  }
                }
                iVar11 = -(int)plStack_188;
                if (iVar11 < 0) {
                  iVar11 = (int)plStack_188;
                }
                if (iVar11 < 5000) {
                  uVar12 = -uVar49;
                  if ((int)-uVar49 < 0) {
                    uVar12 = uVar49;
                  }
                  if (4999 < (int)uVar12) goto LAB_141438f8d;
                  iVar11 = -iVar10;
                  if (-iVar10 < 0) {
                    iVar11 = iVar10;
                  }
                  if (4999 < iVar11) goto LAB_141438f8d;
                  piStack_200[6] = 0;
                  piStack_200[7] = 0;
                  piStack_200[8] = 0;
                  bVar54 = true;
                  uVar49 = (uint)uVar24;
                }
                else {
LAB_141438f8d:
                  iVar11 = FUN_140073560(0x15);
                  iVar14 = (int)plStack_188;
                  iVar13 = FUN_140073560(0x15);
                  iVar15 = FUN_140073560(0x15);
                  lVar47 = FUN_14065b8b0();
                  *(undefined2 *)(lVar47 + 0x20) = *(undefined2 *)(lVar22 + 0xa8);
                  *(undefined2 *)(lVar47 + 0x22) = *(undefined2 *)(lVar22 + 0xaa);
                  *(undefined2 *)(lVar47 + 0x24) = *(undefined2 *)(lVar22 + 0xac);
                  *(undefined2 *)(lVar47 + 0x32) = *(undefined2 *)(lVar22 + 0xa8);
                  *(undefined2 *)(lVar47 + 0x34) = *(undefined2 *)(lVar22 + 0xaa);
                  *(undefined2 *)(lVar47 + 0x36) = *(undefined2 *)(lVar22 + 0xac);
                  *(undefined2 *)(lVar47 + 0x2c) = *(undefined2 *)(lVar22 + 0xa8);
                  *(undefined2 *)(lVar47 + 0x2e) = *(undefined2 *)(lVar22 + 0xaa);
                  *(undefined2 *)(lVar47 + 0x30) = *(undefined2 *)(lVar22 + 0xac);
                  *(longlong *)(lVar47 + 0x98) = lVar22;
                  *(undefined8 *)(lVar47 + 0x18) = 0;
                  *(uint *)(lVar47 + 0x48) = *(uint *)(lVar47 + 0x48) | 0x311;
                  *(undefined8 *)(lVar47 + 0x74) = 0;
                  *(undefined4 *)(lVar47 + 0x7c) = 0;
                  *(int *)(lVar47 + 0x80) = iVar14 + (iVar11 + -10) * 1000;
                  *(uint *)(lVar47 + 0x84) = uVar49 + (iVar13 + -10) * 1000;
                  *(int *)(lVar47 + 0x88) = iVar10 + (iVar15 + -10) * 1000;
                  *(undefined8 *)(lVar47 + 0x8c) = 0;
                  *(undefined4 *)(lVar47 + 0x94) = 0;
                  *(undefined4 *)(lVar47 + 0x50) = 0;
                  *(undefined4 *)(lVar47 + 0x60) = *(undefined4 *)((longlong)plStack_1e8 + 0x1c);
                  func_0x000141377450(lVar22);
                  *(uint *)(lVar22 + 0x110) = *(uint *)(lVar22 + 0x110) & 0xffff7fff | 0x10000;
                  *(undefined4 *)(lVar22 + 0x4cc) = 0x8ad08ad0;
                  *(undefined2 *)(lVar22 + 0x4d0) = 0x8ad0;
                  if (*(int *)(lVar22 + 0x4d4) != -1) {
                    lVar47 = FUN_140073d10(&DAT_1424078d0);
                    if (lVar47 != 0) {
                      FUN_140cc9110(lVar47,0x3a,*(undefined4 *)(lVar22 + 0x130));
                    }
                    *(undefined4 *)(lVar22 + 0x4d4) = 0xffffffff;
                  }
                  *(undefined1 *)(lVar22 + 0x4c4) = 0;
                  *(undefined4 *)(lVar22 + 0x4c8) = 0;
                  FUN_141367b10(lVar22);
                  uVar49 = uStack_1b8;
                }
                uVar43 = uStack_1d8;
                uVar12 = -uVar49;
                if ((int)-uVar49 < 0) {
                  uVar12 = uVar49;
                }
                if ((int)uVar12 < 10000) {
                  uVar49 = -uVar38;
                  if ((int)-uVar38 < 0) {
                    uVar49 = uVar38;
                  }
                  if (9999 < (int)uVar49) goto LAB_14143913f;
                  uVar49 = -uStack_1d8;
                  if ((int)-uStack_1d8 < 0) {
                    uVar49 = uStack_1d8;
                  }
                  if (9999 < (int)uVar49) goto LAB_14143913f;
                }
                else {
LAB_14143913f:
                  lVar47 = FUN_14055f130();
                  *(ushort *)(lVar47 + 0x20) = uStack_216;
                  *(ushort *)(lVar47 + 0x22) = uStack_214;
                  *(ushort *)(lVar47 + 0x24) = uStack_218;
                  *(ushort *)(lVar47 + 0x32) = uStack_216;
                  *(ushort *)(lVar47 + 0x34) = uStack_214;
                  *(ushort *)(lVar47 + 0x36) = uStack_218;
                  *(ushort *)(lVar47 + 0x26) = uStack_216;
                  *(ushort *)(lVar47 + 0x28) = uStack_214;
                  *(ushort *)(lVar47 + 0x2a) = uStack_218;
                  *(undefined4 *)(lVar47 + 0x38) = 0;
                  *(undefined8 *)(lVar47 + 0x3c) = 1;
                  *(undefined4 *)(lVar47 + 0x44) = 0;
                  *(ushort *)(lVar47 + 0x2c) = uStack_216;
                  *(ushort *)(lVar47 + 0x2e) = uStack_214;
                  *(ushort *)(lVar47 + 0x30) = uStack_218;
                  *(longlong **)(lVar47 + 0x98) = plStack_1e8;
                  *(undefined8 *)(lVar47 + 0x18) = 0;
                  *(undefined4 *)(lVar47 + 0x4c) = 0;
                  uVar49 = -uVar38;
                  if ((int)-uVar38 < 0) {
                    uVar49 = uVar38;
                  }
                  uVar38 = -uVar43;
                  if ((int)uVar38 < 0) {
                    uVar38 = uVar43;
                  }
                  if ((int)uVar12 < (int)uVar49) {
                    uVar12 = uVar49;
                  }
                  if ((int)uVar12 < (int)uVar38) {
                    uVar12 = uVar38;
                  }
                  *(int *)(lVar47 + 0x58) = (int)uVar12 / 300;
                  *(uint *)(lVar47 + 0x48) = *(uint *)(lVar47 + 0x48) | 0x410;
                  uVar16 = FUN_141435810(0xb,0,5);
                  *(undefined4 *)(lVar47 + 0x50) = uVar16;
                  FUN_141380430(lVar47 + 0x50,plStack_1e8,0);
                  *(uint *)(lVar47 + 0x48) = *(uint *)(lVar47 + 0x48) | 0x4000;
                  alert_producer_663940(0,lVar22,lVar47,0);
                  *(uint *)(lVar47 + 0x48) = *(uint *)(lVar47 + 0x48) & 0xffffbfff;
                  if ((*(byte *)(lVar22 + 0x110) & 2) != 0) {
                    FUN_140aa52c0(lVar22,0,0x32,0);
                  }
                  *(undefined8 *)(lVar47 + 0x98) = 0;
                  func_0x00014055f270(0x142410370,lVar47);
                }
                uVar51 = auStack_204[0];
                uVar36 = auStack_20c[0];
                uVar40 = auStack_210[0];
                if (bVar54) {
                  uStack_216 = auStack_20c[0];
                  param_1[3] = iStack_1a4;
                  param_1[4] = iStack_1a0;
                  param_1[5] = iStack_19c;
                  if (iStack_1a4 < 0xc351) {
                    if (iStack_1a4 < -50000) {
                      param_1[3] = -50000;
                    }
                  }
                  else {
                    param_1[3] = 50000;
                  }
                  if (iStack_1a0 < 0xc351) {
                    if (iStack_1a0 < -50000) {
                      param_1[4] = -50000;
                    }
                  }
                  else {
                    param_1[4] = 50000;
                  }
                  if (iStack_19c < 0x124f9) {
                    if (iStack_19c < -75000) {
                      param_1[5] = -75000;
                    }
                  }
                  else {
                    param_1[5] = 75000;
                  }
                  func_0x000140067610(auStack_a8);
                  func_0x000140067610(&lStack_110);
                  plVar18 = plStack_1e8;
                  if (((*(byte *)(plStack_1e8 + 2) & 0x40) != 0) ||
                     ((*(byte *)((longlong)plStack_1e8 + 0x14) & 1) != 0)) {
                    uStack_230 = uStack_17c;
                    uStack_238 = uStack_1d4;
                    uStack_240 = CONCAT44(uStack_240._4_4_,uStack_1d0);
                    uStack_248 = CONCAT44(uStack_248._4_4_,param_1[8]);
                    piStack_250 = (int *)CONCAT44(piStack_250._4_4_,param_1[7]);
                    pcStack_258 = (char *)CONCAT44(pcStack_258._4_4_,param_1[6]);
                    FUN_140ce0510(plStack_1e8,uVar36,uVar40,auStack_204[0]);
                  }
                  goto LAB_141439bf3;
                }
              }
              else if (-1 < lVar28) {
                if (lVar50 - lVar28 != 0 && lVar28 <= lVar50) {
                  lVar50 = lVar50 - lVar28;
                  uVar49 = (uint)(lVar50 / lVar47);
                  *puStack_198 = uVar49;
                  plStack_188 = (longlong *)(uVar24 & 0xffffffff);
                  goto LAB_141438dbb;
                }
                plStack_188 = (longlong *)(lVar50 / lVar41);
                piStack_200[6] = 0;
                goto LAB_141438e0b;
              }
LAB_14143926a:
              func_0x000140067610(auStack_a8);
              func_0x000140067610(&lStack_110);
              uVar33 = uStack_218;
              uVar37 = uStack_214;
              uVar51 = uStack_216;
            }
LAB_141439296:
          }
        }
        plVar18 = plStack_1e8;
        if (((*(byte *)(plStack_1e8 + 2) & 0x40) != 0) ||
           ((*(byte *)((longlong)plStack_1e8 + 0x14) & 1) != 0)) {
          uStack_230 = uStack_17c;
          uStack_238 = uStack_1d4;
          uStack_240 = CONCAT44(uStack_240._4_4_,uStack_1d0);
          uStack_248 = CONCAT44(uStack_248._4_4_,piVar52[8]);
          piStack_250 = (int *)CONCAT44(piStack_250._4_4_,piVar52[7]);
          pcStack_258 = (char *)CONCAT44(pcStack_258._4_4_,piVar52[6]);
          FUN_140ce0510(plStack_1e8,uVar51,uVar37,uVar33);
        }
        uVar32 = uStack_218;
        iVar10 = iStack_1b4;
        iVar11 = iStack_1b0;
      } while ((char)uStack_1a8 == '\0');
      acStack_208[0] = '\x01';
      param_1 = piStack_200;
      uVar36 = uStack_216;
      uVar51 = uStack_218;
      uVar40 = uVar37;
LAB_141439bf3:
      if (((uStack_172 != uVar36) || (uStack_174 != uVar40)) || (uStack_170 != uVar51)) {
        FUN_140c7b1e0(plVar18,2);
        uVar8 = func_0x0001400695b0(&DAT_1423f3970,uVar36,uVar40,uVar51);
        switch(uVar8) {
        case 0x203:
        case 0x204:
        case 0x205:
        case 0x206:
        case 0x207:
        case 0x208:
        case 0x209:
        case 0x20a:
        case 0x20b:
        case 0x20c:
        case 0x20d:
        case 0x20e:
        case 0x20f:
        case 0x210:
        case 0x211:
        case 0x212:
        case 0x213:
        case 0x214:
        case 0x215:
        case 0x216:
        case 0x217:
        case 0x218:
        case 0x219:
        case 0x21a:
        case 0x21b:
        case 0x21c:
        case 0x21d:
        case 0x21e:
        case 0x21f:
        case 0x220:
        case 0x221:
        case 0x222:
        case 0x223:
        case 0x224:
        case 0x225:
        case 0x226:
        case 0x227:
        case 0x228:
        case 0x229:
        case 0x22a:
        case 0x22b:
        case 0x22c:
        case 0x22d:
        case 0x22e:
        case 0x22f:
        case 0x230:
        case 0x231:
        case 0x232:
        case 0x233:
        case 0x234:
        case 0x235:
        case 0x236:
        case 0x237:
        case 0x238:
        case 0x239:
        case 0x23a:
        case 0x23b:
        case 0x23c:
        case 0x23d:
        case 0x23e:
        case 0x23f:
        case 0x240:
        case 0x241:
        case 0x242:
        case 0x243:
        case 0x244:
        case 0x245:
        case 0x246:
        case 0x247:
        case 0x248:
        case 0x249:
        case 0x24a:
        case 0x24b:
        case 0x24c:
        case 0x24d:
        case 0x24e:
        case 0x24f:
        case 0x250:
        case 0x251:
        case 0x252:
        case 0x253:
        case 0x254:
        case 0x255:
        case 0x256:
        case 599:
        case 600:
        case 0x259:
        case 0x25a:
        case 0x25b:
        case 0x25c:
        case 0x25d:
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
        case 0x299:
        case 0x29a:
        case 0x29b:
        case 0x29c:
        case 0x29d:
        case 0x29e:
        case 0x29f:
        case 0x2a0:
        case 0x2a1:
        case 0x2a2:
        case 0x2a3:
        case 0x2a4:
        case 0x2a5:
        case 0x2a6:
        case 0x2a7:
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
          param_1[0xc] = param_1[0xc] | 1;
          break;
        default:
          uVar38 = func_0x000140069640(&DAT_1423f3970,uVar36,uVar40,uVar51);
          plVar21 = _DAT_142410f20;
          plVar34 = _DAT_142410f18;
          if ((uVar38 & 7) == 5) {
            for (; plVar18 = plStack_1e8, plVar34 < plVar21; plVar34 = plVar34 + 1) {
              plVar18 = (longlong *)*plVar34;
              iVar10 = (**(code **)(*plVar18 + 0x120))(plVar18);
              if ((short)plVar18[0x24] == iVar10) {
                pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
                cVar6 = FUN_140594c40(plVar18,uStack_216,uVar40,uVar51);
                plVar18 = plStack_1e8;
                if (cVar6 != '\0') goto LAB_141439d67;
              }
            }
          }
          else if ((uVar38 & 7) == 7) {
            func_0x000140070870(&DAT_142410e10,&plStack_190);
            func_0x000140070860(&DAT_142410e10,&plStack_168);
            for (; plStack_190 != plStack_168; plStack_190 = plStack_190 + 1) {
              cVar6 = '\x01';
              if (plStack_190 < plStack_168) {
                cVar6 = -1;
              }
              if (-1 < cVar6) break;
              lVar22 = *plStack_190;
              if (((*(short *)(lVar22 + 0x148) == 5) &&
                  (*(int *)(lVar22 + 0x10) == (int)(short)uVar36)) &&
                 ((*(int *)(lVar22 + 0x1c) == (int)(short)uVar40 &&
                  (*(int *)(lVar22 + 0x20) == (int)(short)uVar51)))) goto LAB_141439d67;
            }
          }
          uVar38 = param_1[0xc] & 0xfffffffe;
          goto LAB_141439d7d;
        }
        goto code_r0x000141439d87;
      }
    }
    goto LAB_14143a07b;
  }
  goto LAB_14143a0ab;
LAB_1414368e8:
  param_1[0xc] = param_1[0xc] | 1;
  goto LAB_1414368fd;
LAB_141439d67:
  uVar38 = param_1[0xc] | 1;
LAB_141439d7d:
  param_1[0xc] = uVar38;
  uVar36 = uStack_216;
code_r0x000141439d87:
  if (acStack_208[0] == '\0') {
    piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffff00000000);
    pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
    cVar6 = FUN_1414c7110(&DAT_1423f3970,uVar36,uVar40,uVar51);
    if ((cVar6 == '\0') &&
       (lVar22 = func_0x000140069540(&DAT_1423f3970,uVar36,uVar40,uVar51), lVar22 != 0)) {
      uVar38 = (int)(short)uVar40 & 0x8000000f;
      if ((int)uVar38 < 0) {
        uVar38 = (uVar38 - 1 | 0xfffffff0) + 1;
      }
      uVar49 = (int)(short)uVar36 & 0x8000000f;
      if ((int)uVar49 < 0) {
        uVar49 = (uVar49 - 1 | 0xfffffff0) + 1;
      }
      uStack_240 = uStack_240 & 0xffffffff00000000;
      uStack_248 = uStack_248 & 0xffffffffffffff00;
      piStack_250 = (int *)((ulonglong)piStack_250 & 0xffffffffffffff00);
      pcStack_258 = (char *)((ulonglong)pcStack_258 & 0xffffffffffffff00);
      cVar6 = FUN_14054e280(lVar22,uVar49,uVar38,0);
      if (((cVar6 != '\0') &&
          (lVar22 = func_0x000140069540(&DAT_1423f3970,uVar36,uVar40,uVar51), lVar22 != 0)) &&
         (cVar6 = FUN_1414e2d40(&DAT_1423f3970,uVar36,uVar40,uVar51), cVar6 != '\0'))
      goto LAB_141439e7a;
    }
    (**(code **)(*plVar18 + 800))(plVar18,(int)(short)uVar36,(int)(short)uVar40,(int)(short)uVar51);
  }
  else {
LAB_141439e7a:
    uVar33 = uStack_216;
    *(ushort *)(plVar18 + 1) = uVar36;
    *(ushort *)((longlong)plVar18 + 10) = uVar40;
    *(ushort *)((longlong)plVar18 + 0xc) = uVar51;
    if ((*(byte *)((longlong)plVar18 + 0x14) & 1) != 0) {
      puVar5 = (undefined8 *)plVar18[8];
      for (puVar20 = (undefined8 *)plVar18[7]; plVar18 = plStack_1e8, param_1 = piStack_200,
          puVar20 < puVar5; puVar20 = puVar20 + 1) {
        iVar10 = (**(code **)(*(longlong *)*puVar20 + 0x10))();
        if ((iVar10 == 0x39) &&
           (lVar22 = (**(code **)(*(longlong *)*puVar20 + 0x20))(), lVar22 != 0)) {
          FUN_141402560(lVar22,uVar33,uVar40,uVar51);
          *(ushort *)(lVar22 + 0xa8) = uVar33;
          *(ushort *)(lVar22 + 0xaa) = uVar40;
          *(ushort *)(lVar22 + 0xac) = uVar51;
          *(uint *)(lVar22 + 0x118) = *(uint *)(lVar22 + 0x118) & 0xfff7ffff | 0x100000;
        }
      }
    }
    lVar22 = FUN_14055f130();
    *(ushort *)(lVar22 + 0x2c) = uStack_216;
    *(ushort *)(lVar22 + 0x2e) = uVar40;
    *(ushort *)(lVar22 + 0x30) = uVar51;
    *(longlong **)(lVar22 + 0x98) = plVar18;
    *(ushort *)(plVar18 + 1) = uStack_216;
    *(undefined2 *)(*(longlong *)(lVar22 + 0x98) + 10) = *(undefined2 *)(lVar22 + 0x2e);
    *(undefined2 *)(*(longlong *)(lVar22 + 0x98) + 0xc) = *(undefined2 *)(lVar22 + 0x30);
    FUN_140073c90(*(undefined8 *)(lVar22 + 0x98),0xc,*(undefined4 *)(lVar22 + 0x10));
    *(undefined8 *)(lVar22 + 0x18) = 0;
    uVar16 = FUN_141435810(0xb,0,5);
    *(undefined4 *)(lVar22 + 0x50) = uVar16;
    *(uint *)(lVar22 + 0x48) = *(uint *)(lVar22 + 0x48) | 0x311;
    *(int *)(lVar22 + 0x74) = param_1[3];
    *(int *)(lVar22 + 0x78) = param_1[4];
    *(int *)(lVar22 + 0x7c) = param_1[5];
    if (acStack_208[0] == '\0') {
      *(int *)(lVar22 + 0x80) = param_1[9] + param_1[6];
      *(int *)(lVar22 + 0x84) = param_1[10] + param_1[7];
      iVar10 = param_1[0xb] + param_1[8];
    }
    else {
      iVar15 = ((param_1[9] + param_1[6]) * 0x46) / 99;
      iVar14 = ((param_1[10] + param_1[7]) * 0x46) / 99;
      iVar11 = param_1[8];
      iVar10 = param_1[0xb];
      *(int *)(lVar22 + 0x80) = iVar15;
      *(int *)(lVar22 + 0x84) = iVar14;
      iVar13 = -iVar14;
      if (-iVar14 < 0) {
        iVar13 = iVar14;
      }
      iVar17 = -iVar15;
      if (-iVar15 < 0) {
        iVar17 = iVar15;
      }
      if (iVar17 <= iVar13) {
        iVar15 = iVar14;
      }
      iVar13 = -iVar15;
      if (-iVar15 < 0) {
        iVar13 = iVar15;
      }
      iVar10 = iVar13 + iVar11 + iVar10;
    }
    *(int *)(lVar22 + 0x88) = iVar10;
    *(undefined8 *)(lVar22 + 0x8c) = 0;
    *(undefined4 *)(lVar22 + 0x94) = 0;
    *(uint *)(plVar18 + 2) = *(uint *)(plVar18 + 2) | 2;
    *(uint *)(lVar22 + 0x48) = *(uint *)(lVar22 + 0x48) | 1;
  }
LAB_14143a07b:
  if (((param_1[6] != 0) || (param_1[7] != 0)) ||
     ((param_1[8] != 0 || (((param_1[9] != 0 || (param_1[10] != 0)) || (param_1[0xb] != 0)))))) {
    param_1[0x10] = 0;
    goto LAB_14143a0c7;
  }
LAB_14143a0ab:
  if (param_1[0x10] < 1000) {
    param_1[0x10] = param_1[0x10] + 1;
  }
LAB_14143a0c7:
  FUN_1415530b0(uStack_30 ^ (ulonglong)auStack_278);
  return;
}

