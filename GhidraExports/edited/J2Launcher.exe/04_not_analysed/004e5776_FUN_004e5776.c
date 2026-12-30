// FUN_004e5776 at 004e5776

uint FUN_004e5776(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  uVar1 = FUN_0046f664(*(undefined4 *)(unaff_EBP + 8));
  FUN_005d8620(unaff_EBP + -0x4c,uVar1);
  uVar1 = FUN_0046f664(*(undefined4 *)(unaff_EBP + 0xc));
  FUN_005d8620(unaff_EBP + -0x8c,uVar1);
  uVar2 = FUN_004e4e01(unaff_EBP + -0x4c,unaff_EBP + -0x8c,*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14));
  uVar1 = *(undefined4 *)(extraout_ECX + 4);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e575a(unaff_EBP + 8,uVar1,uVar2);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar3 = FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3 & 0xffffff00;
}

