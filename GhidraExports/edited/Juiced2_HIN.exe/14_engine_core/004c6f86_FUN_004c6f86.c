// FUN_004c6f86 at 004c6f86

undefined4 FUN_004c6f86(void)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  if (((*(int *)(DAT_007992a4 + 4) == 1) || (*(int *)(DAT_007992a8 + 0x34) != 0)) ||
     (DAT_007a9548 == 0)) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(DAT_007a9548 + 0x900);
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
  }
  return uVar1;
}

