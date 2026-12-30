// FUN_008688b4 at 008688b4

void __thiscall FUN_008688b4(int *param_1,int param_2)

{
  param_1[1] = 0;
  *param_1 = param_2;
  *(undefined4 *)(param_2 + 0x18 + *(int *)(param_2 + 0x14) * 4) = *(undefined4 *)(param_2 + 8);
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  return;
}

