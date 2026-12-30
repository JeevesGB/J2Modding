// FUN_0083e2de at 0083e2de

void FUN_0083e2de(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x48) != 0) {
    FUN_005431b5(*(int *)(unaff_EBP + -0x48));
  }
  *(undefined4 *)(unaff_EBP + -0x48) = 0;
  *(undefined4 *)(unaff_EBP + -0x44) = 0;
  *(undefined4 *)(unaff_EBP + -0x40) = 0;
  if (*(int *)(unaff_EBP + -0x5c) != 0) {
    FUN_005431b5(*(int *)(unaff_EBP + -0x5c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  FUN_0045228a();
  return;
}

