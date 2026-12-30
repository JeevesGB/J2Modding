// FUN_00847558 at 00847558

void __fastcall FUN_00847558(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x44);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(param_1 + 0xc) != 3)) {
    *(undefined4 *)(param_1 + 0xc) = 3;
    FUN_00846e78();
    piVar1 = *(int **)(param_1 + 0x380);
    *(undefined4 *)(param_1 + 0x380) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 900);
    }
  }
  return;
}

