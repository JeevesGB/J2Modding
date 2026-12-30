// FUN_004f555d at 004f555d

int FUN_004f555d(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_007992a8 + 0x136c);
  if (*(int *)(DAT_007992a8 + 0x14) == 2) {
    if (iVar1 < 4) {
      return 0;
    }
    iVar1 = (5 < iVar1) + 1;
  }
  return iVar1;
}

