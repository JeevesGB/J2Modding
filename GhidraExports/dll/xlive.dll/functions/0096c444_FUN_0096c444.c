// FUN_0096c444 at 0096c444

undefined4 __thiscall FUN_0096c444(undefined4 *param_1,int param_2)

{
  if ((param_1[3] != 0) && (**(int **)(param_2 + 0x10) == 1)) {
    *(undefined4 *)(param_2 + 8) = 1;
    if (param_1[2] == 0) {
      param_1[3] = 0;
      FUN_0094a4af(*param_1,1);
      FUN_00949095();
    }
    else {
      FUN_008821fd(*param_1,DAT_00a6b0ac);
      if (param_1[4] == 0) {
        param_1[4] = 1;
        FUN_0094a43a(*param_1,1,0x78);
      }
    }
  }
  return 0;
}

