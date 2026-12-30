// FUN_004c7d6e at 004c7d6e

undefined4 FUN_004c7d6e(void)

{
  int iVar1;
  undefined4 *local_c;
  int local_8;
  
  FUN_004010a1();
  iVar1 = DAT_007a92f8;
  while( true ) {
    if (iVar1 == DAT_007a92fc) {
      if (local_8 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
      }
      return 1;
    }
    if ((*(int *)(iVar1 + 0xac) == 0) &&
       ((*(int *)(iVar1 + 8) == 0 || (*(int *)(*(int *)(iVar1 + 8) + 0x30) == 0)))) break;
    iVar1 = iVar1 + 0xb8;
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return 0;
}

