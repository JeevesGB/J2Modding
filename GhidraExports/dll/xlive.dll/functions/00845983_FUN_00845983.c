// FUN_00845983 at 00845983

void __thiscall FUN_00845983(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x20);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x20);
  }
  piVar1 = *(int **)(param_1 + 0x48);
  *(undefined4 **)(param_1 + 0x48) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)(param_1 + 0x4c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x4c);
  }
  return;
}

