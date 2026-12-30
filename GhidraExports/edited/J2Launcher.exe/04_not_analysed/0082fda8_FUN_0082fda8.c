// FUN_0082fda8 at 0082fda8

void FUN_0082fda8(void)

{
  int iVar1;
  int unaff_EBP;
  
  FUN_005d811c();
  FUN_0082f91a(0);
  FUN_0082f92c(*(undefined4 *)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082f92c(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  FUN_0082f417(0,1);
  while (iVar1 = FUN_0082f749(unaff_EBP + -0x1c), 0 < iVar1) {
    FUN_0082f7ad();
    FUN_0082f7ad();
  }
  while (iVar1 = FUN_0082f749(*(undefined4 *)(unaff_EBP + 0xc)), -1 < iVar1) {
    while (iVar1 = FUN_0082f749(unaff_EBP + -0x1c), iVar1 < 0) {
      FUN_0082f7df();
      FUN_0082f7df();
    }
    FUN_0082f8d0(unaff_EBP + -0x1c);
    FUN_0082f86b(unaff_EBP + -0x2c);
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082f3b1();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0082f3b1();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

