// FUN_0093c3c6 at 0093c3c6

void FUN_0093c3c6(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_00ab62e0) {
    do {
      if (*(int *)(DAT_00ab62dc + iVar1 * 4) != 0) {
        FUN_0093b81b(1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00ab62e0);
  }
  FUN_00968062();
  return;
}

