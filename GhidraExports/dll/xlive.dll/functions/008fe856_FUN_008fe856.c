// FUN_008fe856 at 008fe856

void FUN_008fe856(int *param_1,int param_2)

{
  FUN_008f0cd4(param_1);
  (**(code **)(param_2 + 0x14))(param_2);
  param_1[0x26] = param_1[0x26] + -1;
  (**(code **)(*param_1 + 0xc))();
  FUN_008f15a5();
  return;
}

