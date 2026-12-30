// FUN_00608300 at 00608300

void FUN_00608300(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
  (**(code **)(*piVar1 + 0x13c))(piVar1,param_2);
  return;
}

