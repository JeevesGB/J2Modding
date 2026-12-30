// FUN_004df22c at 004df22c

undefined4 __fastcall FUN_004df22c(undefined4 *param_1)

{
  if ((HWAVEIN)*param_1 != (HWAVEIN)0x0) {
    waveInReset((HWAVEIN)*param_1);
    waveInClose((HWAVEIN)*param_1);
    *param_1 = 0;
  }
  if (param_1[0xb] != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  }
  return 0;
}

