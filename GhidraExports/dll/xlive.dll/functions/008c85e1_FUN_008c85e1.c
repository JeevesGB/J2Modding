// FUN_008c85e1 at 008c85e1

undefined4 __thiscall FUN_008c85e1(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(int *)(param_1 + 0x1c) = param_2;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return 0;
}

