// FUN_00585496 at 00585496

undefined4 FUN_00585496(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00584f47();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0058513b(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
               *(undefined4 *)(unaff_EBP + 0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

