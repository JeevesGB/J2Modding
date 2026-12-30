// FUN_008c8636 at 008c8636

undefined4 * __thiscall FUN_008c8636(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_008c8245(param_2,0xff,2,4);
  *param_1 = &PTR_FUN_0044df38;
  param_1[6] = 0;
  param_1[0x1ad] = 0;
  *(undefined1 *)(param_1 + 0x1ae) = 0;
  param_1[0x230] = 0;
  uVar1 = FUN_00509157(0x81,0,4);
  param_1[0x1ad] = uVar1;
  return param_1;
}

