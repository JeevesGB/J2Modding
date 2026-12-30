// FUN_00862488 at 00862488

void __thiscall FUN_00862488(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  *(undefined4 **)(param_1 + 0x18) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_1 + 0x1c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x1c);
  }
  return;
}

