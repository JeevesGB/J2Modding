// FUN_008c7a93 at 008c7a93

undefined4 __thiscall FUN_008c7a93(undefined4 *param_1,int param_2)

{
  *param_1 = 1;
  if (*(int *)(param_2 + 0x14) == param_1[7]) {
    param_1[7] = 0;
  }
  else if (*(int *)(param_2 + 0x14) == param_1[8]) {
    param_1[8] = 0;
  }
  return 0;
}

