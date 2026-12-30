// FUN_004dc5e7 at 004dc5e7

bool FUN_004dc5e7(void)

{
  int iVar1;
  
  iVar1 = FUN_004dc78b();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_004dc78b();
  if (0 < *(int *)(iVar1 + 8)) {
    return true;
  }
  FUN_004dc78b();
  FUN_004dd2e6();
  iVar1 = FUN_004dc78b();
  return 0 < *(int *)(iVar1 + 8);
}

