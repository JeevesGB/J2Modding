// FUN_0084699e at 0084699e

void __thiscall FUN_0084699e(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x3a8);
  *(undefined4 **)(param_1 + 0x3a8) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x3ac);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x3ac);
  }
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3a8) + 0x14))(param_1);
    FUN_00846678(*(undefined4 *)(param_1 + 0x3a8));
  }
  return;
}

