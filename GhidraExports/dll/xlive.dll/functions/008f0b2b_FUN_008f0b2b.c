// FUN_008f0b2b at 008f0b2b

void FUN_008f0b2b(void)

{
  if (DAT_00ab5584 != (HANDLE)0x0) {
    DAT_00ab5588 = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    SetEvent(DAT_00ab5580);
    WaitForSingleObject(DAT_00ab5584,0xffffffff);
    Ordinal_5251(DAT_00ab5584);
  }
  if (DAT_00ab5580 != (HANDLE)0x0) {
    Ordinal_5251(DAT_00ab5580);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  memset(&DAT_00ab5578,0,0x54);
  return;
}

