// FUN_007c231c at 007c231c

void FUN_007c231c(void)

{
  int iVar1;
  int unaff_ESI;
  
  (*DAT_00cc7482)(0);
  if (*(int *)(*(int *)(unaff_ESI + 0x58) + 0x1a8) != 0) {
    FUN_007c2223();
  }
  *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + 0x1b4) = 1;
  iVar1 = (**(code **)(*(int *)(unaff_ESI + 8) + 0x34))();
  if ((iVar1 == -1) && (*(int *)(*(int *)(unaff_ESI + 0x58) + 0x1b4) == 2)) {
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + 1;
    (**(code **)(*(int *)(unaff_ESI + 8) + 0x34))();
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + -1;
    return;
  }
  *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + 0x1b4) = 0;
  return;
}

