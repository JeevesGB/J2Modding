// FUN_00844daf at 00844daf

void __thiscall FUN_00844daf(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x24) != param_2) {
    if ((*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) &&
       (*(char *)(param_1 + 0x1c) != '\0')) {
      FUN_00847558();
    }
    piVar1 = *(int **)(param_1 + 0x24);
    *(undefined4 **)(param_1 + 0x24) = param_2;
    if (param_2 != (undefined4 *)0x0) {
      (**(code **)*param_2)(param_1 + 0x28);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0x28);
    }
    if ((*(int *)(param_1 + 0x24) != 0) && (*(char *)(param_1 + 0x1c) != '\0')) {
      FUN_0084527c();
    }
  }
  return;
}

