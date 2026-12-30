// FUN_00859d99 at 00859d99

void __fastcall FUN_00859d99(int param_1)

{
  int *piVar1;
  char cVar2;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    cVar2 = FUN_00845831(param_1 + 0x48,*(undefined2 *)(param_1 + 0x46));
    if ((cVar2 == '\0') && (*(int *)(param_1 + 0xc) != 0)) {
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
  }
  return;
}

