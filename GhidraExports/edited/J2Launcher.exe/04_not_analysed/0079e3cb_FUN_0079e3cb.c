// FUN_0079e3cb at 0079e3cb

undefined4 FUN_0079e3cb(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0079e361();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082fa11(0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

