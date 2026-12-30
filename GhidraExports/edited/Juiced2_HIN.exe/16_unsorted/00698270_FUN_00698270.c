// FUN_00698270 at 00698270

void FUN_00698270(void)

{
  int iVar1;
  int unaff_ESI;
  int iVar2;
  
  iVar1 = 0;
  *(undefined4 *)(unaff_ESI + 0xc4) = 0;
  iVar2 = 0;
  if (0 < (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4)) / 0x14) {
    do {
      *(undefined4 *)(*(int *)(unaff_ESI + 0xa4) + 8 + iVar1) = 1;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x14;
    } while (iVar2 < (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4)) / 0x14);
  }
  return;
}

