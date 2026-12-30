// FUN_00872723 at 00872723

void FUN_00872723(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x70))(piVar1,*(undefined4 *)(param_1 + 8));
  return;
}

