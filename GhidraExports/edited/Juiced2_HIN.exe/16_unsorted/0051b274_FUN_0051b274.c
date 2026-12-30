// FUN_0051b274 at 0051b274

void FUN_0051b274(void)

{
  int iVar1;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + 0x800) = 1;
  iVar1 = FUN_0051b2ba(unaff_EDI);
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_EDI + 0x800) = 0;
    *(undefined1 *)(unaff_EDI + 0x7f4) = 0;
  }
  return;
}

