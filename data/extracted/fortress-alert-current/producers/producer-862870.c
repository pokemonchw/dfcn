/* PE:6aea05a1:02734000; RVA 0x862870..0x86295a; Ghidra 12.1.2; noanalysis; original warnings retained. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 alert_producer_862870(undefined8 param_1)

{
  byte bVar1;
  undefined8 auStackX_8 [4];
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined1 uStack_54;
  undefined4 uStack_52;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  auStackX_8[0] = param_1;
  FUN_140873fe0(&DAT_142662ff0,4,auStackX_8);
  if (_DAT_142663028 != 0) {
    if (_DAT_1418be238 == 0) {
      bVar1 = DAT_1423b347c & 0x70;
    }
    else {
      bVar1 = DAT_1423b347c & 8;
    }
    if (bVar1 != 0) {
      uStack_52 = 0x8ad08ad0;
      uStack_4c = 0;
      uStack_4e = 0x8ad0;
      uStack_44 = 0x8ad0;
      uStack_40 = 0;
      uStack_58 = 0xd7;
      uStack_56 = _DAT_142663038;
      uStack_54 = DAT_14266303a;
      uStack_1c = 0;
      uStack_3c = 0;
      uStack_48 = 0x8ad08ad0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0xffffffffffffffff;
      uStack_20 = 0xffffffff;
      uStack_18 = 0xffffffff;
      FUN_1400e5250(0x142505cd0,0x142663018,&uStack_58);
    }
    return 1;
  }
  return 0;
}

