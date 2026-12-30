// FUN_008b4f93 at 008b4f93

undefined4 __thiscall FUN_008b4f93(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xa4),0);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  if (*(int *)(param_1 + 0x98) == 1) {
    FUN_0087e109(0xfd);
  }
  *(int *)(param_1 + 0x98) = 0;
  return 0;
}

