// FUN_0096dc1f at 0096dc1f

undefined4 FUN_0096dc1f(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  return 0;
}

