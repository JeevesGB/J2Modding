// FUN_009b67c3 at 009b67c3

void __thiscall FUN_009b67c3(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 4) = param_2 + 1;
  if (param_2 + 1 == 0) {
    *(undefined4 *)(param_1 + 4) = 1;
  }
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  return;
}

