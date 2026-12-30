// FUN_0051bb89 at 0051bb89

void FUN_0051bb89(void)

{
  uint uVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x18) == 0x71) {
    uVar1 = FUN_004010f2();
    if ((uVar1 & 1) == 0) {
      *(undefined4 *)(unaff_ESI + 8) = 0x72;
    }
    else {
      *(undefined4 *)(unaff_ESI + 8) = 0x73;
    }
  }
  else {
    *(undefined4 *)(unaff_ESI + 8) = 0x71;
  }
  FUN_004f1a45(unaff_EDI,*(undefined1 **)(unaff_ESI + 8),0,DAT_0078f290);
  return;
}

