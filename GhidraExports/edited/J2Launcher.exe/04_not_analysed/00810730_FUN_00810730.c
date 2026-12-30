// FUN_00810730 at 00810730

void FUN_00810730(void)

{
  int extraout_ECX;
  int unaff_EBP;
  undefined1 auStack_70 [36];
  undefined4 uStack_4c;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uStack_4c = 0x810756;
  FID_conflict__memcpy(*(void **)(unaff_EBP + 8),(void *)(extraout_ECX + 0x1b3c),0x30);
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_006167c0();
  FUN_004e15ec();
  FUN_006167c0();
  *(undefined1 **)(unaff_EBP + 8) = auStack_70;
  FUN_00616f50(unaff_EBP + 0xc);
  FUN_00617200(unaff_EBP + -0x40);
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

