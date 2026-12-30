// FUN_008106c0 at 008106c0

void FUN_008106c0(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_70 [44];
  undefined4 uStack_44;
  int iStack_40;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_70;
  FUN_004e1d86(unaff_EBP + 8);
  FUN_00617770(unaff_EBP + -0x44);
  iStack_40 = 0x8106fc;
  FUN_0061e278();
  iStack_40 = unaff_EBP + 8;
  uStack_44 = 0x810707;
  uVar1 = FUN_0082a00d();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(extraout_ECX + 0x1324) = uVar1;
  iStack_40 = 0x810719;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

