// FUN_005de5f0 at 005de5f0

void FUN_005de5f0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = (param_2 - 1U >> 4) + 1;
    do {
      FUN_004320d2();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

