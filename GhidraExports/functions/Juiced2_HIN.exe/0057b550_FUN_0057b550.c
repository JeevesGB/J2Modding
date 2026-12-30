// FUN_0057b550 at 0057b550

void FUN_0057b550(void)

{
  uint *puVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (DAT_007a0c54 != 0) {
    puVar1 = FUN_0057b870();
    if (*puVar1 < puVar1[1]) {
      puVar1[1] = puVar1[1] - 4;
    }
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

