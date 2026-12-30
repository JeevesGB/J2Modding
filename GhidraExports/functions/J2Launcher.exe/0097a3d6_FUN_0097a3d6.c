// FUN_0097a3d6 at 0097a3d6

void * FUN_0097a3d6(void)

{
  void *pvVar1;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe8;
  pvVar1 = operator_new(0x34);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(void **)(unaff_EBP + -0x14) = pvVar1;
  *(void **)(unaff_EBP + -0x18) = pvVar1;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  if (pvVar1 != (void *)0x0) {
    FUN_0097a3a3(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                 *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),
                 *(undefined4 *)(unaff_EBP + 0x18));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return pvVar1;
}

