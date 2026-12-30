// FUN_0056f040 at 0056f040

undefined4 FUN_0056f040(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa4);
  }
  uVar1 = InterlockedIncrement((LONG *)(param_1 + 4));
  if ((uVar1 & 0x3fff) != 1) {
    if (bVar2) {
      LeaveCriticalSection(DAT_007abfa4);
    }
    return 1;
  }
  InterlockedDecrement((LONG *)(param_1 + 4));
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa4);
  }
  return 0;
}

