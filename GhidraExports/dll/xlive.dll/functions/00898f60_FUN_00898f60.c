// FUN_00898f60 at 00898f60

void __thiscall FUN_00898f60(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xcb4);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  return;
}

