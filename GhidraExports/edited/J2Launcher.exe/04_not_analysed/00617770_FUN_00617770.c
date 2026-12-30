// FUN_00617770 at 00617770

undefined4 FUN_00617770(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  uVar2 = (**(code **)(*(int *)(unaff_EBP + 0xc) + 0x18))();
  cVar1 = FUN_004e1c64(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_0082a00d(unaff_EBP + 0xc);
    FUN_004e15ec(extraout_ECX,uVar2);
  }
  FUN_004e1d86(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

