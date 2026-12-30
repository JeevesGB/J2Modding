// FUN_0096c692 at 0096c692

undefined4 __thiscall FUN_0096c692(undefined4 *param_1,int param_2)

{
  if ((param_1[2] != 0) && (**(int **)(param_2 + 0x10) == 1)) {
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_0094a4af(*param_1,2);
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_00949095();
  }
  return 0;
}

