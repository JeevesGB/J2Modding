// FUN_004c6dbe at 004c6dbe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c6dbe(void)

{
  undefined4 *extraout_ECX;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004010a1();
  FUN_004c72da(extraout_ECX);
  DAT_007a0a10 = 0;
  _DAT_007a0a14 = 0;
  _DAT_007a0a18 = 0;
  _DAT_007a0a1c = 0;
  _DAT_007a0a20 = 0;
  _DAT_007a0a24 = 0;
  DAT_007a0a28 = 0;
  FUN_004cb200();
  if (DAT_007a9548 != 0) {
    FUN_0058b1f0();
  }
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

