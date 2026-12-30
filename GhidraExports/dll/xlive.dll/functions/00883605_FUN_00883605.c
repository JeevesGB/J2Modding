// FUN_00883605 at 00883605

undefined4 __thiscall FUN_00883605(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xc))(*param_2);
  param_2[4] = uVar1;
  *param_3 = 1;
  return 0;
}

