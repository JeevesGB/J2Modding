// FUN_004dcf8e at 004dcf8e

void __fastcall FUN_004dcf8e(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[2] != 0) {
    do {
      if (*(int *)(*param_1 + uVar1 * 4) != 0) {
        FUN_004dc791(1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  FUN_009966c9();
  return;
}

