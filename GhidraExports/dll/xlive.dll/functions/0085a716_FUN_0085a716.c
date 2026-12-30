// FUN_0085a716 at 0085a716

void __fastcall FUN_0085a716(int param_1)

{
  int *piVar1;
  
  FUN_0084156d();
  if (*(int *)(param_1 + 0xc) != 0) {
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
      return;
    }
  }
  return;
}

