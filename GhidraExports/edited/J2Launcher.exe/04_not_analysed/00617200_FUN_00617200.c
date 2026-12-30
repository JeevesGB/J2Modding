// FUN_00617200 at 00617200

undefined4 FUN_00617200(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  uVar2 = (**(code **)(*(int *)(unaff_EBP + 0xc) + 0x18))();
  cVar1 = FUN_00616c30(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_00616b60(unaff_EBP + 0xc);
    FUN_006167c0(extraout_ECX,uVar2);
  }
  FUN_00616f50(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

