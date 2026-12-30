// FUN_00482178 at 00482178

void FUN_00482178(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != 0) {
      FUN_0056f0d0();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}

