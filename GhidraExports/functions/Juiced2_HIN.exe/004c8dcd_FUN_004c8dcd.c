// FUN_004c8dcd at 004c8dcd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8dcd(void)

{
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  if (DAT_007a0a54 == 0) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  else {
    FUN_0057bbf0();
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return;
}

