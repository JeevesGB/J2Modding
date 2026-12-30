// FUN_008f0cd4 at 008f0cd4

undefined4 * __thiscall FUN_008f0cd4(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_008f0be7(&DAT_00ab5560);
  param_1[1] = uVar1 & 0xff;
  return param_1;
}

