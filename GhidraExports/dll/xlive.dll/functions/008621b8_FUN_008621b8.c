// FUN_008621b8 at 008621b8

void __thiscall FUN_008621b8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x10);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x10);
  }
  return;
}

