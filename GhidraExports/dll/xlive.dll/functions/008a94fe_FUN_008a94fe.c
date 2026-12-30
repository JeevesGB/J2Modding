// FUN_008a94fe at 008a94fe

undefined4 FUN_008a94fe(int *param_1,undefined4 *param_2)

{
  if ((*param_1 == 0x11) && (*(int *)(param_1[3] + 0x10) == 0)) {
    FUN_008a940f();
    *param_2 = 1;
  }
  return 0;
}

