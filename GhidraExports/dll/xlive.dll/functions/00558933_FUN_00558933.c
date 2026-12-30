// FUN_00558933 at 00558933

undefined4 FUN_00558933(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 **)(param_1 + 0x14) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  return 0;
}

