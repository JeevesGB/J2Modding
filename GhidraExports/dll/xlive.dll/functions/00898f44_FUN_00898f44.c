// FUN_00898f44 at 00898f44

void __thiscall FUN_00898f44(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xcb4);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  return;
}

