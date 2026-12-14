/*
 * 《矮人要塞》要塞模式  |  水生害虫种群与捕获
 * Steam Windows x64  |  映像基址 0x140000000  |  Ghidra 反编译摘录
 * 地址为所在函数入口。每段只保留与本题相关的语句，省略处以注释分隔。
 * fishing_ 开头的名称和中文注释由分析者添加。局部变量、参数及类型由工具推断，
 * 可能不完整。这里的片段供阅读，不能直接编译。关键指令见同目录 fishing.asm。
 * 说明见 ../../../outputs/fishing-populations.zh-CN.md
 */

/* 0x1406E1700  读取种姓性别，雌雄俱全时设置标志 0x42、0x43（MATES_TO_BREED）。 */
if (*(char *)(lVar41 + 0x15b8) == '\x01') {
  uStack_8ae = CONCAT11(uStack_8ae._1_1_,1);
}
else if (*(char *)(lVar41 + 0x15b8) == '\0') {
  uStack_8a8 = CONCAT11(uStack_8a8._1_1_,1);
  uStack_8ae = CONCAT11(uStack_8ae._1_1_,uVar10);
}
/* ... */
cVar7 = (char)uStack_8ae;
if ((char)uStack_8ae != '\0') {
  func_0x0001400fcef0(lVar47 + 0x1a8,0x44);
}
cVar9 = '\0';
if ((char)uStack_8a8 != '\0') {
  func_0x0001400fcef0(lVar47 + 0x1a8,0x45);
  cVar9 = (char)uStack_8a8;
}
if ((cVar7 != '\0') && (cVar9 != '\0')) {
  func_0x0001400fcef0(lVar47 + 0x1a8,0x42);
  func_0x0001400fcef0(lVar47 + 0x1a8,0x43);
}

/* 0x141463030  按季节计时器调度，每 840 个单位调用一次周更新。 */
if (_DAT_142153ec4 % 0x348 == 0x1e) {
  fishing_weekly(param_1);
}

/* 0x1415242A0  本地种群数组、物种标志 67、数量 +4、上限 +8。0x989681 为无限标记。 */
for (plVar18 = _DAT_142407548; plVar11 = _DAT_1423f3c30, plVar17 = _DAT_1423f3c28,
    plVar18 < plVar16; plVar18 = plVar18 + 1) {
/* ... */
lVar10 = *plVar17;
uVar6 = *(uint *)(lVar10 + 4);
if (((uVar6 != 0x989681) && (sVar1 = *(short *)(lVar10 + 2), -1 < sVar1)) &&
   ((ulonglong)(longlong)sVar1 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
  lVar9 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar1 * 8);
  if ((*(int *)(lVar9 + 0x1b0) < 9) || ((*(byte *)(*(longlong *)(lVar9 + 0x1a8) + 8) & 8) == 0))
  {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (bVar5) {
    if ((1 < uVar6) && (uVar6 < *(uint *)(lVar10 + 8))) {
      if (uVar6 < 100) {
        uVar7 = FUN_140ece790();
        uVar6 = *(uint *)(lVar10 + 4);
        uVar7 = (uint)((uVar7 + (int)((longlong)((ulonglong)uVar7 * 0x100000003) >> 0x3f) *
                                0x7fffffff) / 0x147ae15 < uVar6);
      }
      else {
        uVar7 = uVar6 / 100;
      }
      *(uint *)(lVar10 + 4) = uVar7 + uVar6;
      if (*(uint *)(lVar10 + 8) <= uVar7 + uVar6) {
        *(uint *)(lVar10 + 4) = *(uint *)(lVar10 + 8);
      }
    }

/* 0x141463030  季节推进至 0x2760 时进入换季流程，清空四列停钓记录。 */
_DAT_142153ec4 = _DAT_142153ec4 + 1;
if (_DAT_142153ec4 != 0x2760) goto LAB_1414647f2;
/* ... */
LAB_141463ac8:
if (_DAT_1423b9b28 != _DAT_1423b9b30) {
  _DAT_1423b9b30 = _DAT_1423b9b28;
}
if (_DAT_1423b9b40 != _DAT_1423b9b48) {
  _DAT_1423b9b48 = _DAT_1423b9b40;
}
if (_DAT_1423b9b58 != _DAT_1423b9b60) {
  _DAT_1423b9b60 = _DAT_1423b9b58;
}
if (_DAT_1423b9b70 != _DAT_1423b9b78) {
  _DAT_1423b9b78 = _DAT_1423b9b70;
}

/* 0x140F66930  分配地表种群，用分配到的数量初始化本地上限。 */
pcVar16 = (char *)FUN_1407a8640();
*pcVar16 = *(char *)(alStack_80[3] + uVar14);
*(undefined2 *)(pcVar16 + 2) = *(undefined2 *)(uVar21 + lStack_98);
*(ushort *)(pcVar16 + 0x10) = auStackX_10[0];
*(ushort *)(pcVar16 + 0x12) = auStackX_18[0];
*(undefined4 *)(pcVar16 + 0x20) = *(undefined4 *)(uVar14 + alStack_80[0]);
lVar17 = *(longlong *)(*plVar20 + (longlong)*(int *)(uVar14 + alStack_80[0]) * 8);
if (*(uint *)(lVar17 + 4) == 0x989681) {
  pcVar16[4] = -0x7f;
  pcVar16[5] = -0x6a;
  pcVar16[6] = -0x68;
  pcVar16[7] = '\0';
}
else {
  *(int *)(pcVar16 + 4) =
       (int)((ulonglong)*(uint *)(lVar17 + 4) /
            (*(longlong *)(uStack_a8 + 0x88) - *(longlong *)(uStack_a8 + 0x80) >> 1 &
            0xffffffffU));
  sVar8 = FUN_140a62200(0x14250eec8,*(undefined2 *)(uVar21 + lStack_98));
  uVar26 = (uint)sVar8;
  uVar23 = *(uint *)(pcVar16 + 4);
  if (*(uint *)(pcVar16 + 4) <= uVar26) {
    *(uint *)(pcVar16 + 4) = uVar26;
    uVar23 = uVar26;
  }
  uVar26 = *(uint *)(lVar17 + 4);
  if (uVar26 < uVar23) {
    *(uint *)(pcVar16 + 4) = uVar26;
    uVar23 = uVar26;
  }
  *(int *)(lVar17 + 4) = *(int *)(lVar17 + 4) - uVar23;
}
*(undefined4 *)(pcVar16 + 8) = *(undefined4 *)(pcVar16 + 4);

/* 0x140F66930  分配地下种群，+0x18 为 cave_id。 */
pcVar16 = (char *)FUN_1407a8640();
*pcVar16 = **(char **)(uVar21 + *(longlong *)(lVar19 + 8));
*(undefined2 *)(pcVar16 + 2) =
     *(undefined2 *)(*(longlong *)(uVar21 + *(longlong *)(lVar19 + 8)) + 2);
*(ushort *)(pcVar16 + 0x10) = auStackX_10[0];
*(ushort *)(pcVar16 + 0x12) = auStackX_18[0];
*(int *)(pcVar16 + 0x18) = *piVar25;
*(undefined2 *)(pcVar16 + 0x24) = *(undefined2 *)(lVar17 + 0x84);
*(int *)(pcVar16 + 0x20) = (int)uVar28;
/* ... */
if (*(int *)(*(longlong *)(*(longlong *)(lVar19 + 8) + uVar21) + 4) == 0x989681)
{
  pcVar16[4] = -0x7f;
  pcVar16[5] = -0x6a;
  pcVar16[6] = -0x68;
  pcVar16[7] = '\0';
}
else {
  iVar12 = (int)((ulonglong)
                 *(uint *)(*(longlong *)(uVar21 + *(longlong *)(lVar19 + 8)) + 4
                          ) /
                (*(longlong *)(lVar17 + 0xa0) - *(longlong *)(lVar17 + 0x98) >>
                 1 & 0xffffffffU));
  *(int *)(pcVar16 + 4) = iVar12;
  if ((iVar12 == 0) &&
     (*(int *)(*(longlong *)(uVar21 + *(longlong *)(lVar19 + 8)) + 4) != 0)) {
    pcVar16[4] = '\x01';
    pcVar16[5] = '\0';
    pcVar16[6] = '\0';
    pcVar16[7] = '\0';
  }
  sVar9 = FUN_140a62200(0x14250eec8,
                        *(undefined2 *)
                         (*(longlong *)(uVar21 + *(longlong *)(lVar19 + 8)) + 2)
                       );
  uVar26 = (uint)sVar9;
  uVar23 = *(uint *)(pcVar16 + 4);
  if (*(uint *)(pcVar16 + 4) <= uVar26) {
    *(uint *)(pcVar16 + 4) = uVar26;
    uVar23 = uVar26;
  }
  uVar26 = *(uint *)(*(longlong *)(uVar21 + *(longlong *)(lVar19 + 8)) + 4);
  if (uVar26 < uVar23) {
    *(uint *)(pcVar16 + 4) = uVar26;
    uVar23 = uVar26;
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar19 + 8) + uVar21);
  iVar12 = *(int *)(lVar3 + 4);
  if (iVar12 != 0x989681) {
    *(uint *)(lVar3 + 4) = iVar12 - uVar23;
  }
}
*(undefined4 *)(pcVar16 + 8) = *(undefined4 *)(pcVar16 + 4);

/* 0x1414BBA50  局部特征及地下区域的选择。按水格的 feature_local、feature_global 位取值。 */
void fishing_selector(longlong param_1,short param_2,short param_3,short param_4,undefined2 *param_5
                     ,undefined4 *param_6,undefined4 *param_7,undefined2 *param_8,
                     undefined2 *param_9)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  *param_5 = 0xffff;
  *param_6 = 0xffffffff;
  *param_7 = 0xffffffff;
  *param_8 = 0xffff;
  *param_9 = 0xffff;
  if (((((-1 < param_2) && (uVar4 = (uint)param_2, (int)uVar4 < *(int *)(param_1 + 0x116bec))) &&
       (-1 < param_3)) &&
      ((uVar5 = (uint)param_3, (int)uVar5 < *(int *)(param_1 + 0x116bf0) && (-1 < param_4)))) &&
     (((int)param_4 < *(int *)(param_1 + 0x116bf4) &&
      ((*(longlong *)(param_1 + 0x116bb8) != 0 &&
       (lVar2 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(param_1 + 0x116bb8) + ((ulonglong)(longlong)param_2 >> 4) * 8) +
                   ((ulonglong)(longlong)param_3 >> 4) * 8) + (longlong)param_4 * 8), lVar2 != 0))))
     )) {
    uVar1 = *(uint *)(lVar2 + 0x2a0 +
                     ((ulonglong)(uVar4 & 0xf) * 0x10 + (ulonglong)(uVar5 & 0xf)) * 4);
    if ((uVar1 >> 0x1c & 1) != 0) {
      *param_5 = *(undefined2 *)(lVar2 + 0x38);
      iVar3 = uVar4 / 0x30 + *(int *)(param_1 + 0x116bf8);
      *param_8 = (short)((int)(iVar3 + (iVar3 >> 0x1f & 0xfU)) >> 4);
      iVar3 = uVar5 / 0x30 + *(int *)(param_1 + 0x116bfc);
      *param_9 = (short)((int)(iVar3 + (iVar3 >> 0x1f & 0xfU)) >> 4);
    }
    if ((uVar1 >> 0x1d & 1) != 0) {
      *param_6 = *(undefined4 *)(lVar2 + 0x3c);
      *param_7 = *(undefined4 *)(lVar2 + 0x40);
      fishing_biome(lVar2,param_8,param_9,uVar4 & 0xf,(short)(uVar5 & 0xf));
    }
  }
  return;
}

/* 0x140558F80  根据水格的生物群落索引修正世界地图格坐标。 */
void fishing_biome(longlong param_1,short *param_2,short *param_3,short param_4,short param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  int iVar5;

  iVar3 = ((int)*(short *)(param_1 + 0x88) + (int)param_4) / 0x30 + _DAT_14250a568;
  *param_2 = (short)((int)(iVar3 + (iVar3 >> 0x1f & 0xfU)) >> 4);
  iVar3 = ((int)*(short *)(param_1 + 0x8a) + (int)param_5) / 0x30 + _DAT_14250a56c;
  *param_3 = (short)((int)(iVar3 + (iVar3 >> 0x1f & 0xfU)) >> 4);
  uVar1 = *(uint *)(param_1 + 0x2a0 + ((longlong)param_4 * 0x10 + (longlong)param_5) * 4);
  bVar2 = (byte)(uVar1 >> 0x11) & 1;
  bVar4 = bVar2 | 2;
  if ((uVar1 >> 0x12 & 1) == 0) {
    bVar4 = bVar2;
  }
  bVar2 = bVar4 | 4;
  if ((uVar1 >> 0x13 & 1) == 0) {
    bVar2 = bVar4;
  }
  bVar4 = bVar2 | 8;
  if ((uVar1 >> 0x14 & 1) == 0) {
    bVar4 = bVar2;
  }
  iVar3 = (int)*(char *)((ulonglong)bVar4 + 0x1fa0 + param_1);
  iVar5 = iVar3 / 3 + (iVar3 >> 0x1f) +
          (int)(((longlong)iVar3 / 3 + ((longlong)iVar3 >> 0x3f) & 0xffffffffU) >> 0x1f);
  iVar3 = iVar3 + iVar5 * -3;
  if (iVar3 == 0) {
    *param_2 = *param_2 + -1;
  }
  else if (iVar3 == 2) {
    *param_2 = *param_2 + 1;
  }
  if (iVar5 == 0) {
    *param_3 = *param_3 + -1;
  }
  else if (iVar5 == 2) {
    *param_3 = *param_3 + 1;
  }
  if (*param_2 < 0) {
    *param_2 = 0;
  }
  if (*param_3 < 0) {
    *param_3 = 0;
  }
  if (*(int *)(_DAT_14250dfd8 + 0xa0) <= (int)*param_2) {
    *param_2 = (short)*(int *)(_DAT_14250dfd8 + 0xa0) + -1;
  }
  if (*(int *)(_DAT_14250dfd8 + 0xa4) <= (int)*param_3) {
    *param_3 = (short)*(int *)(_DAT_14250dfd8 + 0xa4) + -1;
  }
  return;
}

/* 0x1414BDB90  读取相邻列下一层的水深，排除岩浆，要求深度大于 1，并跳过本季停钓组。 */
bVar13 = 0;
uVar6 = *(uint *)(lVar7 + 0x2a0 +
                 ((longlong)(short)uVar12 * 0x10 + (longlong)(short)uVar6) * 4);
if ((uVar6 >> 0x15 & 1) == 0) {
  bVar3 = (byte)uVar6 & 1;
  bVar13 = bVar3 | 2;
  if ((uVar6 & 2) == 0) {
    bVar13 = bVar3;
  }
  if ((uVar6 & 4) != 0) {
    bVar13 = bVar13 | 4;
  }
}
if (1 < bVar13) {
  in_stack_ffffffffffffff90 = asStack_54;
  in_stack_ffffffffffffff80 = &iStack_40;
  fishing_selector(0x1423f3970,uVar16 & 0xffff,uVar11 & 0xffff,param_7 + -1,
                   asStack_50,in_stack_ffffffffffffff80,auStack_3c,
                   in_stack_ffffffffffffff90,asStack_58);
  iVar5 = iStack_40;
  sVar1 = asStack_50[0];
  if ((asStack_50[0] == -1) && (iStack_40 == -1)) {
    in_stack_ffffffffffffff80 =
         (int *)CONCAT62((int6)((ulonglong)in_stack_ffffffffffffff80 >> 0x10),
                         param_7 + -1);
    fishing_region(0x1423f3970,asStack_54,asStack_58,uVar16 & 0xffff,sVar9,
                   in_stack_ffffffffffffff80);
  }
  sVar4 = (short)(_DAT_1423b9b30 - _DAT_1423b9b28 >> 1);
  do {
    sVar4 = sVar4 + -1;
    if (sVar4 < 0) {
      *param_2 = sVar15;
      *param_3 = sVar9;
      *param_4 = param_7 + -1;
      return;
    }
    lVar7 = (longlong)sVar4;
  } while ((((*(short *)(_DAT_1423b9b28 + lVar7 * 2) != asStack_54[0]) ||
            (*(short *)(_DAT_1423b9b40 + lVar7 * 2) != asStack_58[0])) ||
           (*(short *)(_DAT_1423b9b58 + lVar7 * 2) != sVar1)) ||
          (*(int *)(_DAT_1423b9b70 + lVar7 * 4) != iVar5));
}

/* 0x14135BEC0  按水格取归属，再按 region_x、region_y、feature_idx、cave_id 筛选本地种群。 */
fishing_water(0x1423f3970,asStack_124,auStack_134,auStack_128);
sVar25 = asStack_124[0];
uVar8 = auStack_128[0];
uVar30 = auStack_134[0];
if (asStack_124[0] == -30000) goto LAB_14135d168;
psStack_148 = asStack_12c;
psStack_150 = asStack_130;
puStack_158 = auStack_120;
plStack_160 = &lStack_118;
psStack_168 = asStack_138;
fishing_selector(0x1423f3970,asStack_124[0],auStack_134[0],auStack_128[0]);
sVar22 = asStack_138[0];
if ((asStack_138[0] == -1) && ((int)lStack_118 == -1)) {
  plStack_160 = (longlong *)CONCAT62(plStack_160._2_6_,uVar8);
  psStack_168 = (short *)CONCAT62(psStack_168._2_6_,uVar30);
  fishing_region(0x1423f3970,asStack_130,asStack_12c,sVar25);
}
lStack_b8 = 0;
puStack_b0 = (ushort *)0x0;
puVar24 = (ushort *)0x0;
puStack_a8 = (ushort *)0x0;
auStack_120[0] = 0;
puVar23 = (ushort *)0x0;
if (_DAT_1423f3c30 - _DAT_1423f3c28 >> 3 != 0) {
  uVar19 = 0;
  iVar10 = (int)lStack_118;
  do {
    uVar30 = auStack_120[0];
    pcVar1 = *(char **)(_DAT_1423f3c28 + (longlong)(short)uVar19 * 8);
    if (((((((pcVar1[0xc] & 10U) == 0) &&
           (sVar25 = *(short *)(pcVar1 + 0x10), sVar25 == asStack_130[0])) &&
          (*(short *)(pcVar1 + 0x12) == asStack_12c[0])) &&
         (((*(short *)(pcVar1 + 0x14) == sVar22 && (*(int *)(pcVar1 + 0x18) == iVar10)) &&
          ((*(int *)(pcVar1 + 0x1c) == -1 && ((*(int *)(pcVar1 + 4) != 0 && (*pcVar1 == '\x01'))))
          )))) && (sVar21 = *(short *)(pcVar1 + 2), -1 < sVar21)) &&
       (sVar22 = asStack_138[0],
       (ulonglong)(longlong)sVar21 < (ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3))) {
      lVar15 = *(longlong *)(_DAT_14250eee8 + (longlong)sVar21 * 8);
      if ((*(int *)(lVar15 + 0x1b0) < 2) ||
         ((*(byte *)(*(longlong *)(lVar15 + 0x1a8) + 1) & 2) == 0)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      if ((bVar7) && (lVar15 != 0)) {
        lVar16 = *(longlong *)(lVar15 + 0x178);
        sVar21 = (short)(*(longlong *)(lVar15 + 0x180) - lVar16 >> 3);
        do {
          sVar21 = sVar21 + -1;
          sVar22 = asStack_138[0];
          if (sVar21 < 0) goto LAB_14135c327;
          lVar15 = *(longlong *)(lVar16 + (longlong)sVar21 * 8);
          cVar9 = fishing_season(lVar15,sVar25);
        } while ((cVar9 != '\0') ||
                ((4 < *(int *)(lVar15 + 0x6b0) &&
                 ((*(byte *)(*(longlong *)(lVar15 + 0x6a8) + 4) & 0x20) != 0))));
        if (puVar23 == puVar24) {
          FUN_140072670(&lStack_b8,puVar23,auStack_120);
          puVar23 = puStack_b0;
          puVar24 = puStack_a8;
          sVar22 = asStack_138[0];
        }
        else {
          *puVar23 = uVar30;
          puStack_b0 = puVar23 + 1;
          puVar23 = puStack_b0;
          sVar22 = asStack_138[0];
        }
      }
    }
LAB_14135c327:
    auStack_120[0] = uVar30 + 1;
    uVar19 = (ulonglong)(short)auStack_120[0];
    sVar25 = asStack_124[0];
    uVar30 = auStack_134[0];
    iVar10 = (int)lStack_118;
    uVar11 = uStack_110;
  } while (uVar19 < (ulonglong)(_DAT_1423f3c30 - _DAT_1423f3c28 >> 3));
}

/* 0x14135BEC0  候选为空，保存本组的四项标识。 */
lVar15 = lStack_b8;
uVar19 = (longlong)puVar23 - lStack_b8 >> 1;
if (uVar19 == 0) {
  if (_DAT_1423b9b30 == _DAT_1423b9b38) {
    FUN_140072670(&DAT_1423b9b28,_DAT_1423b9b30,asStack_130);
    sVar25 = asStack_130[0];
  }
  else {
    *_DAT_1423b9b30 = asStack_130[0];
    _DAT_1423b9b30 = _DAT_1423b9b30 + 1;
    sVar25 = asStack_130[0];
  }
  if (_DAT_1423b9b48 == _DAT_1423b9b50) {
    FUN_140072670(&DAT_1423b9b40,_DAT_1423b9b48,asStack_12c);
    sVar21 = asStack_12c[0];
  }
  else {
    *_DAT_1423b9b48 = asStack_12c[0];
    _DAT_1423b9b48 = _DAT_1423b9b48 + 1;
    sVar21 = asStack_12c[0];
  }
  if (_DAT_1423b9b60 == _DAT_1423b9b68) {
    FUN_140072670(&DAT_1423b9b58,_DAT_1423b9b60,asStack_138);
  }
  else {
    *_DAT_1423b9b60 = sVar22;
    _DAT_1423b9b60 = _DAT_1423b9b60 + 1;
  }
  if (_DAT_1423b9b78 == _DAT_1423b9b80) {
    FUN_140072450(&DAT_1423b9b70,_DAT_1423b9b78,&lStack_118);
    iVar10 = (int)lStack_118;
  }
  else {
    *_DAT_1423b9b78 = (int)lStack_118;
    _DAT_1423b9b78 = _DAT_1423b9b78 + 1;
    iVar10 = (int)lStack_118;
  }

/* 0x14071BC20  冬季和秋季结束前的 NO_WINTER 筛选。季节计时阈值 0x2370 = 9072。 */
if (DAT_1418f9296 == '\x03') {
LAB_14071bc53:
  if ((4 < *(int *)(param_1 + 0x6b0)) &&
     (in_RAX = *(longlong **)(param_1 + 0x6a8), (*in_RAX & 0x200000000) != 0)) goto LAB_14071be52;
LAB_14071bc6d:
/* ... */
else {
  if (DAT_1418f9296 != '\x02') goto LAB_14071bc6d;
  if (0x2370 < _DAT_142153ec4) goto LAB_14071bc53;
LAB_14071bcfa:
  if ((4 < *(int *)(param_1 + 0x6b0)) &&
     (in_RAX = *(longlong **)(param_1 + 0x6a8), (*in_RAX & 0x100000000) != 0)) goto LAB_14071be52;
}

/* 0x14135BEC0  按 frequency 接受候选，有限数量最多扣到 0。 */
do {
  uVar12 = 0;
  if (1 < (uint)uVar19) {
    uVar12 = FUN_140ece790();
    uVar12 = (uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff)
             / ((int)(0x7fffffff / (uVar19 & 0xffffffff)) + 1U);
  }
  lVar16 = (longlong)*(short *)(lVar15 + (longlong)(int)uVar12 * 2);
  sVar25 = *(short *)(*(longlong *)(_DAT_1423f3c28 + lVar16 * 8) + 2);
  if ((sVar25 < 0) ||
     ((ulonglong)(_DAT_14250eef0 - _DAT_14250eee8 >> 3) <= (ulonglong)(longlong)sVar25)) {
    sVar25 = 0;
  }
  else {
    sVar25 = *(short *)(*(longlong *)(_DAT_14250eee8 + (longlong)sVar25 * 8) + 0x12a);
  }
  uVar12 = FUN_140ece790();
} while ((int)sVar25 <=
         (int)((uVar12 + (int)((longlong)((ulonglong)uVar12 * 0x100000003) >> 0x3f) * 0x7fffffff
               ) / 0x147ae15));
lVar15 = *(longlong *)(_DAT_1423f3c28 + lVar16 * 8);
uVar12 = *(uint *)(lVar15 + 4);
if (uVar12 != 0x989681) {
  if (uVar12 < uVar11) {
    uVar11 = uVar12;
  }
  *(uint *)(lVar15 + 4) = uVar12 - uVar11;
  uStack_110 = uVar11;
}
lStack_98 = lVar15;
fishing_after(lVar15);

/* 0x140582120  动物陷阱的下方水格、地下条件、种姓 VERMIN_NOTRAP 和区域匹配。 */
cStack_139 = '\0';
sVar12 = (short)param_1[4];
sVar32 = *(short *)((longlong)param_1 + 0xc);
uVar15 = (uint)sVar32;
sVar3 = (short)param_1[1];
cVar11 = func_0x00014024b990(0x1423f3970,sVar3,sVar32,sVar12 + -1);
if ((cVar11 < '\x01') ||
   ((((sVar13 = func_0x0001400695b0(0x1423f3970,sVar3,sVar32,sVar12), sVar13 != 1 &&
      (sVar13 != 0x20)) && (sVar13 != 0x23)) && (sVar13 != 0x2a)))) {
  cStack_13c = '\x01';
}
else {
  uVar16 = func_0x00014007f270(0x1423f3970);
  cStack_13a = (uVar16 >> 0xf & 1) == 0;
  cStack_13b = (uVar16 >> 0xf & 1) != 0;
}
/* ... */
LAB_14058285c:
if (((cStack_13b != '\0') && (-1 < sVar12)) &&
   (uVar26 < (ulonglong)(lVar22 - lVar37 >> 3))) {
  lVar7 = *(longlong *)(lVar37 + uVar26 * 8);
  if ((*(int *)(lVar7 + 0x1b0) < 6) ||
     ((*(byte *)(*(longlong *)(lVar7 + 0x1a8) + 5) & 4) == 0)) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  if (bVar10) {
    bVar38 = true;
  }
}
/* ... */
  sVar12 = sVar12 + -1;
  plStack_128 = param_1;
  puStack_120 = puVar31;
  if (sVar12 < 0) goto LAB_140582cd3;
} while ((((~(byte)(uVar15 >> 0xf) & 1) != 0) &&
         (cVar11 = fishing_season(*(undefined8 *)
                                   (lVar8 + (longlong)sVar12 * 8),uVar29),
         lVar22 = _DAT_14250eef0, param_1 = plStack_128,
         puVar31 = puStack_120, cVar11 != '\0')) ||
        ((lVar7 = *(longlong *)(lVar8 + (longlong)sVar12 * 8),
         4 < *(int *)(lVar7 + 0x6b0) &&
         (lVar22 = _DAT_14250eef0, param_1 = plStack_128,
         puVar31 = puStack_120,
         (*(byte *)(*(longlong *)(lVar7 + 0x6a8) + 4) & 0x10) != 0))));
/* ... */
  else if (*(int *)(pcVar6 + 0x18) != -1) {
    bVar38 = *(int *)(pcVar6 + 0x18) == iStack_138;
    goto LAB_14058279e;
  }
}
else if ((*(short *)(pcVar6 + 0x14) == sStack_148) &&
        (*(short *)(pcVar6 + 0x10) == (short)uStack_134)) {
  bVar38 = *(short *)(pcVar6 + 0x12) == (short)uVar16;
LAB_14058279e:
  if (bVar38) goto LAB_1405827a4;
}

/* 0x140582120  动物陷阱命中后对有限记录扣 1。 */
lVar22 = *(longlong *)(_DAT_1423f3c28 + (longlong)(int)uVar15 * 8);
uVar15 = *(uint *)(lVar22 + 4);
if (uVar15 < 0x989681) {
  *(uint *)(lVar22 + 4) = uVar15 - 1;
}
