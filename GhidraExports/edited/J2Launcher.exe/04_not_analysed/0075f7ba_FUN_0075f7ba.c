// FUN_0075f7ba at 0075f7ba

void FUN_0075f7ba(void)

{
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffec;
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 8);
  while (*(int *)(unaff_EBP + 0xc) != 0) {
    FUN_0075f67f(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10));
    *(int *)(unaff_EBP + 0xc) = *(int *)(unaff_EBP + 0xc) + -1;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 0x138;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

