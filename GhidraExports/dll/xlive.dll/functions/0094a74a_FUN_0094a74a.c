// FUN_0094a74a at 0094a74a

undefined4 FUN_0094a74a(int *param_1,undefined4 param_2)

{
  if (param_1 != (int *)0x0) {
    DAT_00ab7bbc = param_1;
    (**(code **)(*param_1 + 4))(param_1);
  }
  DAT_00ab7bc0 = param_2;
  return 0;
}

