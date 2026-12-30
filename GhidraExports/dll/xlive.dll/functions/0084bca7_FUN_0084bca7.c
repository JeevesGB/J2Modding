// FUN_0084bca7 at 0084bca7

int FUN_0084bca7(void)

{
  int iVar1;
  
  FUN_00844c25();
  iVar1 = FUN_0084b3cf();
  if (-1 < iVar1) {
    while (iVar1 == 3) {
      iVar1 = FUN_0084b3cf();
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

