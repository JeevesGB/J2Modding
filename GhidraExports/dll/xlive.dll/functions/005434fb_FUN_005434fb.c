// FUN_005434fb at 005434fb

void FUN_005434fb(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f744);
  if (DAT_00a6f768 != 0) {
    FUN_00939e80(DAT_00a6f768);
    DAT_00a6f768 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f744);
  return;
}

