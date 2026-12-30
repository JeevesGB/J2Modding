// FUN_00851e96 at 00851e96

void __thiscall FUN_00851e96(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2a0);
  *(undefined4 **)(param_1 + 0x2a0) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x2a4);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x2a4);
  }
  return;
}

