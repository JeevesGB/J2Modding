// FUN_00af0d00 at 00af0d00

undefined4 * FUN_00af0d00(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  extraout_ECX[1] = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_DAT_0041a818;
  FUN_00af0b68();
  extraout_ECX[0xc] = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

