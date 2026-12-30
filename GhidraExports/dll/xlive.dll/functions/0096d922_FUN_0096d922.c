// FUN_0096d922 at 0096d922

void FUN_0096d922(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  FUN_0096d818();
  if (DAT_00ab833c != 0) {
    FUN_00936e40(DAT_00ab833c);
  }
  DAT_00ab833c = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return;
}

