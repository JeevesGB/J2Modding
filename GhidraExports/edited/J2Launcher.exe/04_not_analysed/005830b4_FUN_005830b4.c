// FUN_005830b4 at 005830b4

undefined4 * FUN_005830b4(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  extraout_ECX[1] = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_LAB_00c66b70;
  FUN_00583039();
  extraout_ECX[0xc] = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  extraout_ECX[0xd] = 1;
  return extraout_ECX;
}

