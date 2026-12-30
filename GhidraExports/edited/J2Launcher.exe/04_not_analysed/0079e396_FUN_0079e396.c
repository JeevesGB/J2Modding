// FUN_0079e396 at 0079e396

void FUN_0079e396(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

