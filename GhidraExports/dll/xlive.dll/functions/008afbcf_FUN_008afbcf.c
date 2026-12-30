// FUN_008afbcf at 008afbcf

undefined4 __thiscall FUN_008afbcf(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_3 = 1;
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 2) && (iVar1 != 3)) {
    if (iVar1 == 4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (*param_2 == 0) {
        FUN_008af2c1(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830));
      }
      (**(code **)(**(int **)(param_1 + 0xc) + 8))();
    }
    FUN_008af4b5();
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}

