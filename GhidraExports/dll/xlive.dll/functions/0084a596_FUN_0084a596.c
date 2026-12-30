// FUN_0084a596 at 0084a596

void __thiscall FUN_0084a596(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c4);
  *(undefined4 **)(param_1 + 0x1c4) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x1c8);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x1c8);
  }
  return;
}

