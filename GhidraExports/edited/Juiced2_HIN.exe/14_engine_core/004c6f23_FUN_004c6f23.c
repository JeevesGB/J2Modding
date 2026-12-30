// FUN_004c6f23 at 004c6f23

bool FUN_004c6f23(void)

{
  bool bVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  if ((DAT_007a9548 == 0) || (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(DAT_007a9548 + 0x178) != 0;
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
  }
  return bVar1;
}

