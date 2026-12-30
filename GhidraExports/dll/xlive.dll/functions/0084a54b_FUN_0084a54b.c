// FUN_0084a54b at 0084a54b

void __thiscall FUN_0084a54b(int param_1,undefined4 *param_2)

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
  return;
}

