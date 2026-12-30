// FUN_00af26d0 at 00af26d0

char * __fastcall FUN_00af26d0(undefined4 param_1,uint param_2)

{
  char *_Format;
  undefined **ppuVar1;
  char local_84 [128];
  
  if (param_2 < 0x14bd) {
    if (param_2 == 0x14bc) {
      param_2 = 0x14bc;
      ppuVar1 = &PTR_DAT_0041a990;
      goto LAB_00af27c0;
    }
    if (param_2 == 0xfd7) {
      param_2 = 0xfd7;
      ppuVar1 = &PTR_DAT_0041a9ac;
      goto LAB_00af27c0;
    }
    if (param_2 == 0xfea) {
      param_2 = 0xfea;
      ppuVar1 = (undefined **)&DAT_0041a9c4;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x13b8) {
      param_2 = 0x13b8;
      ppuVar1 = (undefined **)&DAT_0041a9dc;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x13f8) {
      param_2 = 0x13f8;
      ppuVar1 = (undefined **)&DAT_0041a9f4;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x1463) {
      param_2 = 0x1463;
      ppuVar1 = &PTR_DAT_0041aa0c;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x146f) {
      param_2 = 0x146f;
      ppuVar1 = (undefined **)&DAT_0041aa28;
      goto LAB_00af27c0;
    }
  }
  else {
    if (param_2 == 0x14f5) {
      param_2 = 0x14f5;
      ppuVar1 = (undefined **)&DAT_0041a910;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x1508) {
      param_2 = 0x1508;
      ppuVar1 = &PTR_DAT_0041a924;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x1550) {
      param_2 = 0x1550;
      ppuVar1 = &PTR_DAT_0041a940;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x1560) {
      param_2 = 0x1560;
      ppuVar1 = (undefined **)&DAT_0041a958;
      goto LAB_00af27c0;
    }
    if (param_2 == 0x15e0) {
      param_2 = 0x15e0;
      ppuVar1 = &PTR_PTR_0041a96c;
      goto LAB_00af27c0;
    }
  }
  ppuVar1 = (undefined **)&DAT_0041a980;
LAB_00af27c0:
  _Format = (char *)FUN_00aee3b7(ppuVar1,param_2);
  _sprintf(local_84,_Format);
  return local_84;
}

