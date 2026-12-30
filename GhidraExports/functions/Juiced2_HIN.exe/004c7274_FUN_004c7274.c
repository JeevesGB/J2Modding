// FUN_004c7274 at 004c7274

void FUN_004c7274(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  iVar1 = FUN_00516b31(-1);
  if (*(int *)(iVar1 + 0x960) == 0) {
    if (DAT_007a9548 != 0) {
      FUN_00585850();
    }
    FUN_004c441d();
    DAT_007a0a54 = 0;
    FUN_004c7a1a(extraout_ECX);
  }
  else {
    FUN_004c441d();
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

