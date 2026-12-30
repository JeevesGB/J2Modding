// FUN_004e4c7c at 004e4c7c

undefined4 * FUN_004e4c7c(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *extraout_ECX = &PTR_LAB_00c63df8;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = &PTR_DAT_00c63a10;
  FUN_004e1b17();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  extraout_ECX[7] = &PTR_FUN_00c63a2c;
  extraout_ECX[2] = extraout_ECX + 1;
  extraout_ECX[10] = extraout_ECX + 3;
  *(undefined1 *)(extraout_ECX + 0xc) = 0;
  FUN_004e15b2();
  FUN_004e15ec(extraout_ECX,*(undefined4 *)(unaff_EBP + 8));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

