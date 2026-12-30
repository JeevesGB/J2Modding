// FUN_004c7f09 at 004c7f09

void FUN_004c7f09(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  DAT_007988ec = param_1;
  iVar1 = FUN_004c974e();
  FUN_004c93b1(iVar1);
  FUN_005202a8(*(int *)(DAT_007992bc + 0x54));
  if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

