// FUN_00508039 at 00508039

void FUN_00508039(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_004f1cb2();
      uVar1 = FUN_004f1d55();
      if (uVar1 != 0) {
        FUN_004f1a45(*(int *)(*(int *)(iVar2 + 0x18 + DAT_007992a4) + 8) * 0x78 + 4 + DAT_007992b8,
                     (undefined1 *)0x2,0,DAT_0078f290);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x80;
    } while (iVar3 < *(int *)(DAT_007992a4 + 4));
  }
  return;
}

