// FUN_004c6d3b at 004c6d3b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c6d3b(int param_1)

{
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar1;
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  int local_c;
  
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
    local_28[0] = 0;
    local_14 = 0;
    local_18 = DAT_007988f0;
    local_20 = 0x1000001a;
    local_1c = 1;
    FUN_00584800(1,1,(undefined8 *)local_28,param_1);
  }
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

