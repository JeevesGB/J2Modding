// FUN_0083ec52 at 0083ec52

void __thiscall FUN_0083ec52(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0xc);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0xc);
  }
  return;
}

