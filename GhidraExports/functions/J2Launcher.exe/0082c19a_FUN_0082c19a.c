// FUN_0082c19a at 0082c19a

void FUN_0082c19a(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0082c121();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

