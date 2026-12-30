// FUN_0082c1d4 at 0082c1d4

undefined4 FUN_0082c1d4(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0082a78d();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00616d20(0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

