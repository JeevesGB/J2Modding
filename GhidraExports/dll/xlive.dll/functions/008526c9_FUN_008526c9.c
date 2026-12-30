// FUN_008526c9 at 008526c9

undefined4 __thiscall FUN_008526c9(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x2f0);
  piVar2 = *(int **)(param_2 + 4);
  *(undefined4 **)(param_2 + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_2 + 8);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(param_2 + 8);
  }
  return 0;
}

