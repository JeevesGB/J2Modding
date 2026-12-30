// FUN_0079e361 at 0079e361

undefined4 FUN_0079e361(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0082fa11(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082fa11(0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

