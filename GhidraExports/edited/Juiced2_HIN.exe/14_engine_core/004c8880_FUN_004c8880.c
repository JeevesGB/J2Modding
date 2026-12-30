// FUN_004c8880 at 004c8880

void FUN_004c8880(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  bVar1 = FUN_004c6e86();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (DAT_007a9468 != 120.0)) {
    DAT_007a9468 = 120.0;
    FUN_004c4632();
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

