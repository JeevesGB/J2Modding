// FUN_00b01df0 at 00b01df0

undefined4 FUN_00b01df0(void)

{
  int unaff_EBP;
  int iVar1;
  
  FUN_00af7e44();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffec;
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0x10);
  for (; iVar1 != *(int *)(unaff_EBP + 0xc); iVar1 = iVar1 + 8) {
    FUN_00b01d73(*(undefined4 *)(unaff_EBP + 0x10),iVar1);
    *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) + 8;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 0x10);
}

