// FUN_00859cb8 at 00859cb8

void __thiscall FUN_00859cb8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0xc) != param_2) {
    if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
      if (*(char *)(param_1 + 0x44) == '\0') {
        FUN_0084527c();
      }
      FUN_00847558();
    }
    piVar1 = *(int **)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = param_2;
    if (param_2 != (undefined4 *)0x0) {
      (**(code **)*param_2)(param_1 + 0x10);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0x10);
    }
    if ((*(int *)(param_1 + 0xc) != 0) && (*(char *)(param_1 + 0x44) != '\0')) {
      FUN_0084527c();
    }
  }
  return;
}

