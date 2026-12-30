// FUN_004c59a7 at 004c59a7

undefined4 FUN_004c59a7(void)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  if (DAT_007a9548 == (void *)0x0) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00584ea0(DAT_007a9548);
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return uVar1;
}

