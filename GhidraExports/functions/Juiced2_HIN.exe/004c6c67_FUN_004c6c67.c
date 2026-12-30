// FUN_004c6c67 at 004c6c67

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c6c67(void)

{
  undefined4 *extraout_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  _DAT_007a0a08 = 1;
  FUN_004c5970();
  FUN_004c2108();
  FUN_004c59a7();
  FUN_004c6968(extraout_ECX);
  if (DAT_007a9548 != 0) {
    FUN_0058b190();
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

