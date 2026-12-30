// FUN_0057b5b0 at 0057b5b0

void FUN_0057b5b0(void)

{
  bool bVar1;
  
  bVar1 = DAT_007a0b9c != 0;
  if (bVar1) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (DAT_007a0c54 != 0) {
    FUN_0057b3c0();
  }
  if (bVar1) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

