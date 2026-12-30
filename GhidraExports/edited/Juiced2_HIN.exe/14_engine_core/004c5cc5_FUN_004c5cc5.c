// FUN_004c5cc5 at 004c5cc5

void FUN_004c5cc5(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_10;
  int local_c;
  
  FUN_004010a1();
  puVar3 = DAT_007a92a4;
  puVar1 = DAT_007a92a0;
  if (DAT_007a9548 != 0) {
    while (puVar4 = puVar1, puVar4 != puVar3) {
      if ((puVar4[2] != 2) ||
         (iVar2 = (int)puVar3 - (int)DAT_007a92a0, FUN_00585030((void *)*puVar4,DAT_007a9548),
         puVar3 = DAT_007a92a4, puVar1 = DAT_007a92a0,
         (uint)(iVar2 / 0x277c) <= (uint)(((int)DAT_007a92a4 - (int)DAT_007a92a0) / 0x277c))) {
        puVar1 = puVar4 + 0x9df;
      }
    }
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

