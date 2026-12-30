// FUN_009b775e at 009b775e

void __thiscall FUN_009b775e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 2;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_0048ca70;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[0xb] = 0;
  param_1[9] = param_2;
  param_1[10] = param_1 + 0x52;
  param_1[8] = 0x10;
  return;
}

