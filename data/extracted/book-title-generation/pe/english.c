/* Actual Ghidra decompilation; Steam	english	0x140d47ce0	0x140d47dac	0x140d47dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
library_english(undefined8 param_1,int param_2,longlong *param_3,undefined8 param_4,uint param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *in_RAX;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  
  if (-1 < param_2) {
    plVar9 = (longlong *)(longlong)param_2;
    in_RAX = (longlong *)(_DAT_1425165d8 - _DAT_1425165d0 >> 3);
    if ((plVar9 < in_RAX) && (in_RAX = (longlong *)(longlong)(int)param_5, param_5 < 9)) {
                    /* WARNING: Switch is manually overridden */
      switch(in_RAX) {
      case (longlong *)0x0:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0x20);
        break;
      case (longlong *)0x1:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0x40);
        break;
      case (longlong *)0x2:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0x60);
        break;
      case (longlong *)0x3:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0x80);
        break;
      case (longlong *)0x4:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0xa0);
        break;
      case (longlong *)0x5:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0xc0);
        break;
      case (longlong *)0x6:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0xe0);
        break;
      case (longlong *)0x7:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0x100);
        break;
      case (longlong *)0x8:
        puVar10 = (undefined8 *)(*(longlong *)(_DAT_1425165d0 + (longlong)plVar9 * 8) + 0x120);
      }
      uVar5 = puVar10[2];
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      uVar3 = param_3[3];
      lVar12 = param_3[2];
      if (uVar3 - lVar12 < uVar5) {
        if (0x7fffffffffffffffU - lVar12 < uVar5) {
          FUN_140066e50();
          pcVar6 = (code *)swi(3);
          plVar9 = (longlong *)(*pcVar6)();
          return plVar9;
        }
        uVar8 = lVar12 + uVar5 | 0xf;
        uVar11 = 0x7fffffffffffffff;
        if (((uVar8 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
           (uVar1 = (uVar3 >> 1) + uVar3, uVar11 = uVar8, uVar8 < uVar1)) {
          uVar11 = uVar1;
        }
        lVar7 = FUN_140071d90(uVar11 + 1);
        param_3[2] = lVar12 + uVar5;
        param_3[3] = uVar11;
        lVar2 = lVar12 + lVar7;
        if (uVar3 < 0x10) {
          func_0x000141558a6e(lVar7,param_3,lVar12);
          func_0x000141558a6e(lVar2,puVar10,uVar5);
          *(undefined1 *)(lVar2 + uVar5) = 0;
        }
        else {
          lVar4 = *param_3;
          func_0x000141558a6e(lVar7,lVar4,lVar12);
          func_0x000141558a6e(lVar2,puVar10,uVar5);
          *(undefined1 *)(lVar2 + uVar5) = 0;
          lVar12 = lVar4;
          if (0xfff < uVar3 + 1) {
            lVar12 = *(longlong *)(lVar4 + -8);
            if (0x1f < (lVar4 - lVar12) - 8U) {
              _invalid_parameter_noinfo_noreturn(lVar12,uVar3 + 0x28);
              pcVar6 = (code *)swi(3);
              plVar9 = (longlong *)(*pcVar6)();
              return plVar9;
            }
          }
          supplier_0x1415575f0(lVar12);
        }
        *param_3 = lVar7;
      }
      else {
        param_3[2] = lVar12 + uVar5;
        plVar9 = param_3;
        if (0xf < uVar3) {
          plVar9 = (longlong *)*param_3;
        }
        func_0x000141558d8a((longlong)plVar9 + lVar12);
        *(undefined1 *)((longlong)plVar9 + lVar12 + uVar5) = 0;
      }
      return param_3;
    }
  }
  return in_RAX;
}

