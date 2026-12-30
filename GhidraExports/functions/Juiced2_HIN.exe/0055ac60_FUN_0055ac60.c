// FUN_0055ac60 at 0055ac60

void FUN_0055ac60(void)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_007abf54);
  }
  if (DAT_007a0b20 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(DAT_007a0b20 + 4) + 4) + 4 + DAT_007a0b20);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  DAT_0079a338 = 0;
  DAT_007a0b1c = 0;
  DAT_007a0b20 = 0;
  if (bVar3) {
    LeaveCriticalSection(DAT_007abf54);
  }
  return;
}

