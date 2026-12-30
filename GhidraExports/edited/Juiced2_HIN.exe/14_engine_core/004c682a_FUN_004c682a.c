// FUN_004c682a at 004c682a

void FUN_004c682a(void)

{
  undefined4 *unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  if (DAT_007a9548 == (void *)0x0) {
    FUN_00589df0();
  }
  else {
    FUN_005846a0(DAT_007a9548,unaff_EDI);
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

