// FUN_004c6ed5 at 004c6ed5

undefined4 FUN_004c6ed5(void)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  if ((DAT_007a9548 == 0) || (*(int *)(DAT_007a9548 + 0x34) == 0)) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    uVar1 = 0;
  }
  else {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    uVar1 = 1;
  }
  return uVar1;
}

