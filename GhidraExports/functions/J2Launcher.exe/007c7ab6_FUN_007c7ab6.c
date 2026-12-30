// FUN_007c7ab6 at 007c7ab6

void FUN_007c7ab6(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  iVar1 = FUN_0082a00d(unaff_EBP + 0xc);
  iVar2 = FUN_0082a00d(unaff_EBP + 0x40);
  FUN_004e15ec(unaff_EBP + -0x74,iVar2 * 100 + iVar1);
  uVar3 = FUN_0082a00d(unaff_EBP + -0x74);
  FUN_005d87d8(uVar3);
  FUN_004e15ec(unaff_EBP + -0x40,0);
  while( true ) {
    uVar4 = FUN_0082a00d(unaff_EBP + -0x40);
    if (0xf < uVar4) break;
    iVar1 = FUN_0082a00d(unaff_EBP + -0x40);
    iVar2 = FUN_005d87e5();
    *(char *)(iVar1 + *(int *)(unaff_EBP + 8)) = (char)(iVar2 % 0x100);
    FUN_004e4eb5(0);
  }
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

