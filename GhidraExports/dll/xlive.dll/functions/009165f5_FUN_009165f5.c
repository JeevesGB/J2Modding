// FUN_009165f5 at 009165f5

void __fastcall FUN_009165f5(int param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x14); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    if (*piVar1 != 0) {
      FUN_00915e43(1);
    }
  }
  FUN_00912e39();
  FUN_00912e8d();
  FUN_00912e61();
  FUN_00912e8d();
  return;
}

