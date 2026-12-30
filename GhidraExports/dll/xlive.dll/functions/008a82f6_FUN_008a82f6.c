// FUN_008a82f6 at 008a82f6

void __thiscall FUN_008a82f6(int param_1,int param_2)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  if ((param_2 < 1) || (2 < param_2)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x50),1);
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  }
  return;
}

