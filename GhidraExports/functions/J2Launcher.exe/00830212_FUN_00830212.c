// FUN_00830212 at 00830212

int FUN_00830212(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_0082fa11(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0082fa11(0);
  iVar1 = extraout_ECX + 0x10;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082fa59(*(undefined4 *)(unaff_EBP + 8));
  *(undefined4 *)(extraout_ECX + 0x30) = 0;
  FUN_0082fa11(1);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_0082fa59(unaff_EBP + -0x18);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082fa94();
  while( true ) {
    iVar2 = FUN_0082fd91(extraout_ECX,*(undefined4 *)(unaff_EBP + 8));
    if (iVar2 == 0) break;
    FUN_0082fab6(extraout_ECX);
    *(int *)(extraout_ECX + 0x30) = *(int *)(extraout_ECX + 0x30) + 1;
  }
  uVar3 = FUN_0082fc3c(unaff_EBP + -0x20,extraout_ECX,iVar1);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  uVar3 = FUN_0083000b(unaff_EBP + -0x18,uVar3,iVar1);
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0082fa59(uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082fa94();
  uVar3 = FUN_0083000b(unaff_EBP + -0x18,iVar1,extraout_ECX);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  uVar3 = FUN_0082fc3c(unaff_EBP + -0x20,extraout_ECX,uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0082fa59(uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

