// FUN_004e5fff at 004e5fff

undefined4 FUN_004e5fff(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_004e5556();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e4b89(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_004e4b89(0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_004e5ebd();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

