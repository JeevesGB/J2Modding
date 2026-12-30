// FUN_0096c3ac at 0096c3ac

undefined4 __thiscall FUN_0096c3ac(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 1;
  if (param_1[2] != 0) {
    iVar1 = FUN_0093a0ae(DAT_00a6b0ac);
    if ((iVar1 == 0) && (**(int **)(param_2 + 0x10) == 1)) {
      param_1[3] = 1;
      FUN_00949209(*param_1);
      param_1[4] = 0;
      FUN_0094a43a(*param_1,1,500);
      FUN_008821fd(*param_1,DAT_00a6b0ac);
    }
  }
  return 0;
}

