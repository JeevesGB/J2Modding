// FUN_0084e153 at 0084e153

void __thiscall FUN_0084e153(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  *(undefined4 **)(param_1 + 0x20) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x24);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x24);
  }
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 4) = param_1 + 0x44;
  *(undefined4 *)(param_1 + 8) = 8;
  return;
}

