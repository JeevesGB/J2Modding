// FUN_009a3e6a at 009a3e6a

int FUN_009a3e6a(void)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = FUN_009a3b79();
  local_8 = FUN_009a3ba3();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d436c(&local_8,4,8);
  }
  iVar2 = FUN_009a3bcd(local_8);
  if (-1 < iVar2) {
    if (local_8 != 0) {
      iVar2 = FUN_009a3bed(iVar1);
    }
    if (-1 < iVar2) {
      FUN_009a3bed(0);
      FUN_009a3bcd(0);
    }
  }
  return iVar2;
}

