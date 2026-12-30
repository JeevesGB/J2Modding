// FUN_0079e40c at 0079e40c

void FUN_0079e40c(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0079e396();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

