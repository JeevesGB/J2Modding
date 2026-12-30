// FUN_0082a187 at 0082a187

void FUN_0082a187(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00829db7();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

