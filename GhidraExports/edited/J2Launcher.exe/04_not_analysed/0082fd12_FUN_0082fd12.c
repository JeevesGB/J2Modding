// FUN_0082fd12 at 0082fd12

void FUN_0082fd12(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 4;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

