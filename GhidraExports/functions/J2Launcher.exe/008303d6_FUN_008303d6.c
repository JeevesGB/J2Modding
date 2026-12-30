// FUN_008303d6 at 008303d6

undefined4 FUN_008303d6(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  iVar1 = extraout_ECX + 0x10;
  FUN_0082fc3c(unaff_EBP + -0x28,extraout_ECX,iVar1);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  uVar2 = FUN_0082fca1(unaff_EBP + -0x30,*(undefined4 *)(unaff_EBP + 0xc),extraout_ECX);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0082ff80(unaff_EBP + -0x20,uVar2,iVar1);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0082fa94();
  uVar2 = FUN_0082f721();
  *(undefined4 *)(unaff_EBP + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
  while( true ) {
    iVar3 = FUN_0082f6fd(*(undefined4 *)(unaff_EBP + 0xc));
    if (iVar3 != 0) {
      FUN_0083035a(unaff_EBP + -0x28,unaff_EBP + -0x20);
    }
    *(int *)(unaff_EBP + 0xc) = *(int *)(unaff_EBP + 0xc) + 1;
    if (*(int *)(unaff_EBP + 0xc) == *(int *)(unaff_EBP + -0x10)) break;
    FUN_0083035a(unaff_EBP + -0x20,unaff_EBP + -0x20);
  }
  uVar2 = FUN_0082fca1(unaff_EBP + -0x14,unaff_EBP + -0x28,extraout_ECX + 8);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082ff80(*(undefined4 *)(unaff_EBP + 8),uVar2,iVar1);
  *(undefined4 *)(unaff_EBP + -0x18) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

