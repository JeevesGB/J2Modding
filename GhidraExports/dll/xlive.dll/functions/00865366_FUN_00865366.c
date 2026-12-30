// FUN_00865366 at 00865366

void __thiscall FUN_00865366(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0x14) = 1;
  piVar1 = *(int **)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)(param_1 + 0x20);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x20);
  }
  return;
}

