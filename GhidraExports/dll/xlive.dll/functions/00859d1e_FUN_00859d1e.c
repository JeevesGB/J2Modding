// FUN_00859d1e at 00859d1e

undefined4 __fastcall FUN_00859d1e(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != 3) {
      return 0;
    }
    if (*(char *)(param_1 + 0x44) == '\0') {
      FUN_0084527c();
    }
    FUN_00847558();
    piVar1 = *(int **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0x10);
    }
    if ((*(int *)(param_1 + 0xc) != 0) && (*(char *)(param_1 + 0x44) != '\0')) {
      FUN_0084527c();
    }
  }
  return 1;
}

