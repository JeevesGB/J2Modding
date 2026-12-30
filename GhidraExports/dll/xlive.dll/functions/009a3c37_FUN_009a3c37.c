// FUN_009a3c37 at 009a3c37

void FUN_009a3c37(void)

{
  int iVar1;
  undefined1 local_c [4];
  uint local_8;
  
  iVar1 = FUN_009a3c0d(&local_8);
  if (-1 < iVar1) {
    local_8 = local_8 | 1;
    iVar1 = FUN_009a3c22(local_8);
    if (-1 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(local_c,4,8);
    }
  }
  return;
}

