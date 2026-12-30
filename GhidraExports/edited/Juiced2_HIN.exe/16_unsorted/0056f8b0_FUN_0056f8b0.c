// FUN_0056f8b0 at 0056f8b0

undefined4 FUN_0056f8b0(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = Ordinal_5263(*(undefined4 *)(in_EAX * 0x50 + DAT_007adba4),unaff_EDI,0x20);
  *(undefined1 *)(unaff_EDI + 0x1f) = 0;
  if (iVar1 != 0) {
    FUN_004320d2();
    return 0;
  }
  return 1;
}

