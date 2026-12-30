// FUN_00927a52 at 00927a52

undefined4 FUN_00927a52(int *param_1)

{
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[6]) {
    (**(code **)(*param_1 + 8))();
  }
  return 0;
}

