// FUN_0061bda0 at 0061bda0

void FUN_0061bda0(int *param_1)

{
  int unaff_EDI;
  bool bVar1;
  
  bVar1 = DAT_007a0b9c != 0;
  if (bVar1) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x10));
  }
  param_1 = *(int **)(*param_1 + 8);
  FUN_0047fc14((int *)(unaff_EDI + 4),&param_1);
  if (bVar1) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x10));
  }
  return;
}

