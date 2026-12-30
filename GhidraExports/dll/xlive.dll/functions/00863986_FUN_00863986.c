// FUN_00863986 at 00863986

undefined4 __thiscall FUN_00863986(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  *(undefined4 **)(param_1 + 0x2c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x30);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x30);
  }
  return 0;
}

