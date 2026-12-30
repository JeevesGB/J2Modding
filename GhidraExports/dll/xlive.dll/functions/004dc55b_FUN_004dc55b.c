// FUN_004dc55b at 004dc55b

bool FUN_004dc55b(void)

{
  int iVar1;
  
  iVar1 = FUN_004dda4d();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_004dda4d();
  if (0 < *(int *)(iVar1 + 8)) {
    return true;
  }
  FUN_004dda4d();
  FUN_004dde56();
  iVar1 = FUN_004dda4d();
  return 0 < *(int *)(iVar1 + 8);
}

