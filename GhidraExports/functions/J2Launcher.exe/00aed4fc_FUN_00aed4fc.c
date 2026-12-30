// FUN_00aed4fc at 00aed4fc

undefined4 FUN_00aed4fc(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  FUN_00af7e44();
  FUN_00aef25d();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar1 = FUN_00aee3b7(&DAT_0041a000);
  FUN_00aeba42(extraout_ECX,*(undefined4 *)(unaff_EBP + 8),uVar1);
  for (iVar2 = *(int *)(unaff_EBP + -0x18); iVar2 != *(int *)(unaff_EBP + -0x14);
      iVar2 = iVar2 + 0x400) {
    FUN_00aeba42(extraout_ECX,*(undefined4 *)(unaff_EBP + 8),&DAT_00419338,iVar2);
  }
  FUN_00aed359();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 1;
}

