// FUN_008c6441 at 008c6441

undefined4 __thiscall FUN_008c6441(int param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *param_3 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x20);
    *param_3 = 1;
  }
  return 0;
}

