// FUN_0094a2c7 at 0094a2c7

undefined4 FUN_0094a2c7(float param_1)

{
  if (60000.0 < param_1) {
    param_1 = 16.666666;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b78);
  DAT_00a6b0b0 = 0;
  if (0 < DAT_00ab7b94) {
    do {
      FUN_0094a262(param_1);
      DAT_00a6b0b0 = DAT_00a6b0b0 + 1;
    } while (DAT_00a6b0b0 < DAT_00ab7b94);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b78);
  return 0;
}

