// FUN_004c6bef at 004c6bef

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c6bef(int param_1)

{
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  _DAT_007a0a08 = 1;
  FUN_004c5970();
  puVar1 = extraout_ECX;
  if (param_1 == 0) {
    FUN_004c2108();
    FUN_004c59a7();
    puVar1 = extraout_ECX_00;
  }
  FUN_004c6968(puVar1);
  if (DAT_007a9548 != 0) {
    FUN_004c682a();
    FUN_0058b190();
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

