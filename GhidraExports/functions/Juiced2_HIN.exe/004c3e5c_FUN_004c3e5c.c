// FUN_004c3e5c at 004c3e5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c3e5c(void)

{
  float10 fVar1;
  undefined1 local_20 [2];
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined1 local_14;
  float local_10;
  undefined4 *local_c;
  int local_8;
  
  FUN_004010a1();
  fVar1 = FUN_0057bbf0();
  _DAT_007a0a50 = (float)fVar1;
  local_1e = 0;
  local_10 = (float)fVar1;
  local_1a = 0xffff;
  local_18 = 0xffff;
  DAT_007a0a54 = 1;
  local_1c = 1;
  local_14 = 5;
  FUN_004c43a7((int)local_20,0x14);
  if (local_8 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_c);
  }
  return;
}

