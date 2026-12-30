// FUN_009b11d9 at 009b11d9

void FUN_009b11d9(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8d0);
  DAT_00abe8e8 = DAT_00abe8e8 + -1;
  if (DAT_00abe8e8 == 0) {
    FUN_009b1135();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8d0);
  return;
}

