// FUN_00aef7a7 at 00aef7a7

undefined4 * FUN_00aef7a7(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_DAT_0041a6c8;
  uVar1 = FUN_00af0d6b(0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  extraout_ECX[0xc] = uVar1;
  return extraout_ECX;
}

