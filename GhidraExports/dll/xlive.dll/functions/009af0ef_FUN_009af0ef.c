// FUN_009af0ef at 009af0ef

void __thiscall FUN_009af0ef(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  puVar1 = param_1 + 1;
  *puVar1 = puVar1;
  param_1[2] = puVar1;
  param_1[3] = 0;
  return;
}

