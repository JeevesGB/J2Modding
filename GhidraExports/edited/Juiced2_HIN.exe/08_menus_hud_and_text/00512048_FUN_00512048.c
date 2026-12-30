// FUN_00512048 at 00512048

void FUN_00512048(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar1 = FUN_004c83fd(*(int *)(unaff_ESI + 0x10));
    if (iVar1 == 9) {
      FUN_0051180d(unaff_ESI);
      return;
    }
  }
  FUN_0051177d(unaff_ESI);
  return;
}

