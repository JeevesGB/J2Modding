// FUN_0082a7fe at 0082a7fe

void FUN_0082a7fe(void)

{
  int unaff_EBP;
  int iVar1;
  undefined1 auStack_3c [44];
  undefined4 uStack_10;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = unaff_EBP + 8;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_3c;
  FUN_00802fe0(iVar1);
  FUN_008106c0(iVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_10 = 0x82a835;
  FUN_0082a187();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

