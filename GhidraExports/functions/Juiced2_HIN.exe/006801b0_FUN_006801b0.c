// FUN_006801b0 at 006801b0

void FUN_006801b0(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 8) == 0) {
    return;
  }
  *(undefined4 *)(unaff_ESI + 8) = 0;
  if (1 < (uint)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2)) {
    iVar2 = *(int *)(*(int *)(unaff_ESI + 0x1c) + 4);
    if (*(int *)(iVar2 + 0x1c) != 0) {
      FUN_0056e3b0(*(int *)(iVar2 + 0x1c));
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    if (*(int *)(iVar2 + 0x3c) != 0) {
      FUN_0056e3b0(*(int *)(iVar2 + 0x3c));
    }
    *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + 4) = 0;
  }
  iVar2 = 0;
  if (0 < (int)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) & 0xfffffffcU)) {
    do {
      if (*(int *)(*(int *)(unaff_ESI + 0x1c) + iVar2 * 4) != 0) {
        iVar1 = *(int *)(*(int *)(unaff_ESI + 0x1c) + iVar2 * 4);
        if (*(int *)(iVar1 + 0x1c) != 0) {
          FUN_0056e3b0(*(int *)(iVar1 + 0x1c));
          *(undefined4 *)(iVar1 + 0x1c) = 0;
        }
        if (*(int *)(iVar1 + 0x3c) != 0) {
          FUN_0056e3b0(*(int *)(iVar1 + 0x3c));
        }
        *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2);
  }
  *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x1c);
  FUN_0056e3b0(*(int *)(unaff_ESI + 0x18));
  return;
}

