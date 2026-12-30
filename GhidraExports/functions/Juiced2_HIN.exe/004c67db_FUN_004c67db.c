// FUN_004c67db at 004c67db

int FUN_004c67db(void)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  if (DAT_007a9548 == 0) {
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00584640();
    if (local_8 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
    }
  }
  return iVar1;
}

