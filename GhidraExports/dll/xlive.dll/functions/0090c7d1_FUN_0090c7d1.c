// FUN_0090c7d1 at 0090c7d1

void FUN_0090c7d1(void)

{
  int iVar1;
  
  if (DAT_00ab5948 != (int *)0x0) {
    iVar1 = 0;
    if (0 < DAT_00ab5948[1]) {
      do {
        FUN_00945542(*(undefined4 *)(*(int *)(*DAT_00ab5948 + iVar1 * 4) + 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00ab5948[1]);
    }
    FUN_008b462f(1);
    DAT_00ab5948 = (int *)0x0;
  }
  if (DAT_00ab594c != 0) {
    while (iVar1 = FUN_0090bad3(), iVar1 != 0) {
      FUN_00945542(*(undefined4 *)(iVar1 + 4));
    }
    if (DAT_00ab594c != 0) {
      FUN_0090c071(1);
    }
    DAT_00ab594c = 0;
  }
  return;
}

