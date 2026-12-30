// FUN_00872250 at 00872250

void FUN_00872250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x74))(piVar1,*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
  return;
}

