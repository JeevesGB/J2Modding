// FUN_0096d9af at 0096d9af

void FUN_0096d9af(void)

{
  if (DAT_00ab8338 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
    FUN_0096d846();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  }
  return;
}

