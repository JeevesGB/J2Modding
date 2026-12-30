// FUN_004c6872 at 004c6872

int FUN_004c6872(void)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  if (DAT_007a9548 == 0) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    iVar1 = 0;
  }
  else {
    if (*(int *)(DAT_007a9548 + 0x178) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005863d0(*(int *)(DAT_007a9548 + 0x178));
    }
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return iVar1;
}

