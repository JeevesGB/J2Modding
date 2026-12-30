// FUN_008835df at 008835df

undefined4 __thiscall FUN_008835df(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))(*param_2);
  param_2[3] = uVar1;
  *param_3 = 1;
  return 0;
}

