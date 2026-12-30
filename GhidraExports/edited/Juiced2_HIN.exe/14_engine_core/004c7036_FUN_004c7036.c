// FUN_004c7036 at 004c7036

undefined2 FUN_004c7036(void)

{
  undefined2 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  if (DAT_007a9548 == 0) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined2 *)(DAT_007a9548 + 0x38);
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
  }
  return uVar1;
}

