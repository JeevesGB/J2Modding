// FUN_00aeff77 at 00aeff77

undefined4 FUN_00aeff77(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00aefa3d();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00aefc1c(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
               *(undefined4 *)(unaff_EBP + 0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

