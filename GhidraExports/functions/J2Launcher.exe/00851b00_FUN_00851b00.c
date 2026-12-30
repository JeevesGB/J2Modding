// FUN_00851b00 at 00851b00

undefined4 FUN_00851b00(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_00850940(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00850940(0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

