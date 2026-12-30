// FUN_004c6e86 at 004c6e86

bool FUN_004c6e86(void)

{
  bool bVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  if (DAT_007a9548 == 0) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    bVar1 = false;
  }
  else {
    bVar1 = FUN_00584d80();
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
  }
  return bVar1;
}

