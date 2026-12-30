// FUN_0096c410 at 0096c410

undefined4 __thiscall FUN_0096c410(undefined4 *param_1,int param_2)

{
  if (param_1[3] != 0) {
    if (**(int **)(param_2 + 0x10) == 1) {
      *(undefined4 *)(param_2 + 8) = 1;
      param_1[3] = 0;
      FUN_0094a4af(*param_1,1);
      FUN_00949095();
    }
  }
  return 0;
}

