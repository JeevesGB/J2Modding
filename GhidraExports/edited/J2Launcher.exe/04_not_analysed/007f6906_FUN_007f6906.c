// FUN_007f6906 at 007f6906

undefined4 FUN_007f6906(void)

{
  void *pvVar1;
  int unaff_EBP;
  undefined4 uVar2;
  
  FUN_005d811c();
  pvVar1 = operator_new(0x34);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  uVar2 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 != (void *)0x0) {
    uVar2 = FUN_007f68c8();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
  FUN_007f6852(unaff_EBP + -0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

