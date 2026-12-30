// FUN_00af0b27 at 00af0b27

void FUN_00af0b27(void)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_DAT_0041a6c8;
  piVar1 = (int *)extraout_ECX[0xc];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 100))(1);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00af0711();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

