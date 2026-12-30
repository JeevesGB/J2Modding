// FUN_0092c433 at 0092c433

void __fastcall FUN_0092c433(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
  }
  piVar1 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

