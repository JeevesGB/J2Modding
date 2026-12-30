// FUN_00608420 at 00608420

undefined4 FUN_00608420(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
  (**(code **)(*piVar1 + 0x1ac))(piVar1,param_2);
  return 1;
}

