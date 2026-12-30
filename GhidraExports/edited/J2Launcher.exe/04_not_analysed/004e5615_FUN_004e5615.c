// FUN_004e5615 at 004e5615

void * FUN_004e5615(void)

{
  void *pvVar1;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  pvVar1 = operator_new(0x244);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(void **)(unaff_EBP + -0x14) = pvVar1;
  *(void **)(unaff_EBP + -0x18) = pvVar1;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (pvVar1 != (void *)0x0) {
    FUN_004e55dc(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                 *(undefined4 *)(unaff_EBP + 0x10));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return pvVar1;
}

