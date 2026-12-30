// FUN_00872708 at 00872708

void FUN_00872708(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x6c))(piVar1,*(undefined4 *)(param_1 + 8));
  return;
}

