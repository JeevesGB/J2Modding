// FUN_004c5f04 at 004c5f04

void FUN_004c5f04(void)

{
  undefined4 *unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  if (DAT_007a9548 == (void *)0x0) {
    FUN_00591460(unaff_EDI);
  }
  else {
    FUN_00585230(DAT_007a9548,unaff_EDI);
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

