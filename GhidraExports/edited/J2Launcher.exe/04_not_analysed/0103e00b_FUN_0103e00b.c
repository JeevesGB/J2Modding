// FUN_0103e00b at 0103e00b

void FUN_0103e00b(int param_1)

{
  if ((&DAT_00440798)[param_1 * 2] == 0) {
    thunk_FUN_00e17008(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0103e053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_00440798)[param_1 * 2]);
  return;
}

