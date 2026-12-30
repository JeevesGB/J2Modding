// FUN_009539e2 at 009539e2

undefined4 __thiscall FUN_009539e2(int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(param_2 + 0x28) = param_1;
  *(int *)(param_2 + 0x24) = param_3;
  *(int *)(param_2 + 0x20) = param_4;
  if (param_3 != 0) {
    *(int *)(param_3 + 0x20) = param_2;
  }
  if (param_4 != 0) {
    *(int *)(param_4 + 0x24) = param_2;
  }
  if (param_3 == 0) {
    *(int *)(param_1 + 0x2c) = param_2;
  }
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 0x8000;
  return 0;
}

