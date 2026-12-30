// FUN_00967a49 at 00967a49

void FUN_00967a49(void)

{
  if (DAT_00ab822c != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
    FUN_0096d9af();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  }
  return;
}

