// FUN_00870e65 at 00870e65

void FUN_00870e65(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return;
}

