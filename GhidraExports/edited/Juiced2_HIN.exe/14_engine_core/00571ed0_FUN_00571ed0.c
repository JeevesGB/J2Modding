// FUN_00571ed0 at 00571ed0

undefined4 * FUN_00571ed0(void)

{
  undefined4 *puVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar1 = FUN_0057c460();
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return puVar1;
}

