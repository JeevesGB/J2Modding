// FUN_00916849 at 00916849

undefined4 FUN_00916849(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_0091680f(**(undefined4 **)(param_1 + 0x10));
  return 0;
}

