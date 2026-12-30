// FUN_004e5569 at 004e5569

undefined4 FUN_004e5569(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_004e4b89(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e4ef2(*(undefined4 *)(unaff_EBP + 8));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

