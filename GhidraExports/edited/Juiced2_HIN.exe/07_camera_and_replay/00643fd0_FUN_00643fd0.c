// FUN_00643fd0 at 00643fd0

undefined4 * FUN_00643fd0(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  *param_1 = CJETUIScreenListSaves::vftable;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  FUN_0040ca01();
  puVar1 = (undefined1 *)param_1[0xb];
  param_1[0xb] = puVar1 + 1;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  param_1[1] = param_2;
  param_1[2] = 0;
  return param_1;
}

