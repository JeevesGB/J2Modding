// FUN_00968b2e at 00968b2e

undefined4 FUN_00968b2e(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 **)(param_1 + 0x14) = param_2;
  return 0;
}

