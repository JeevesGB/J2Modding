// FUN_00851e1f at 00851e1f

undefined4 __thiscall FUN_00851e1f(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2f0);
  *(undefined4 **)(param_1 + 0x2f0) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x2f4);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x2f4);
  }
  return 0;
}

