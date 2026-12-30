// FUN_00842bf2 at 00842bf2

void __thiscall FUN_00842bf2(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  piVar2 = *(int **)(param_1 + 4);
  *(undefined4 **)(param_1 + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_1 + 8);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(param_1 + 8);
  }
  return;
}

