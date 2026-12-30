// FUN_0051802f at 0051802f

void FUN_0051802f(void)

{
  int unaff_ESI;
  undefined4 local_8;
  
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
    local_8 = *(undefined4 *)(unaff_ESI + 4);
    FUN_00629290(*(undefined4 *)(DAT_007a08e8 + 0x20),&local_8);
    *(undefined4 *)(unaff_ESI + 4) = local_8;
  }
  return;
}

