// FUN_00608340 at 00608340

undefined4 FUN_00608340(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (DAT_007a0df8 != 0) {
    FUN_004320d2();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
  (**(code **)(*piVar1 + 0x170))(piVar1,param_2);
  return 1;
}

