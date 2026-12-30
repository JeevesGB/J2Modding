// FUN_0089c91c at 0089c91c

undefined4 __fastcall FUN_0089c91c(int param_1)

{
  int *piVar1;
  
  FUN_0089c8e9();
  *(undefined4 *)(param_1 + 0x44) = 0;
  do {
  } while (DAT_00a7b2d0 == 1);
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return 0;
}

