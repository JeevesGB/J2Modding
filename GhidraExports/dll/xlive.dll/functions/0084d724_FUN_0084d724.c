// FUN_0084d724 at 0084d724

undefined4 __thiscall FUN_0084d724(int param_1,undefined4 param_2,undefined2 *param_3)

{
  if (*(int *)(param_1 + 0x9c) != 1) {
    return 0x80500012;
  }
  *(undefined2 *)(param_1 + 0xb0) = *param_3;
  FUN_00846678(param_1 + 0x10);
  *(int *)(param_1 + 4) = param_1 + 0xb2;
  *(undefined4 *)(param_1 + 8) = 4;
  return 3;
}

