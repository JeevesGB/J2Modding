// FUN_008304d1 at 008304d1

undefined4 FUN_008304d1(void)

{
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_00830212(*(undefined4 *)(unaff_EBP + 0x14));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_008303d6(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
               *(undefined4 *)(unaff_EBP + 0x10));
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fd12();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

