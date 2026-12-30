// FUN_00810600 at 00810600

void FUN_00810600(void)

{
  int unaff_EBP;
  undefined1 auStack_70 [48];
  undefined4 uStack_40;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 **)(unaff_EBP + -0x10) = auStack_70;
  FUN_00616f50(unaff_EBP + 8);
  FUN_00617200(unaff_EBP + -0x44);
  uStack_40 = 0x81063c;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uStack_40 = 0x810648;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

