// FUN_00830546 at 00830546

undefined4 FUN_00830546(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  uVar2 = FUN_0082fa11(1);
  iVar1 = extraout_ECX + 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  uVar2 = FUN_0082fc3c(unaff_EBP + -0xb0,iVar1,uVar2);
  *(undefined4 *)(unaff_EBP + -0x20) = uVar2;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  uVar2 = FUN_0082fa11(1);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *(int *)(unaff_EBP + -0x30) = extraout_ECX + 0x10;
  uVar2 = FUN_0082fc3c(unaff_EBP + -0x58,extraout_ECX + 0x10,uVar2);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  uVar2 = FUN_0082fca1(unaff_EBP + -0x90,uVar2,*(undefined4 *)(unaff_EBP + -0x20));
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0083000b(unaff_EBP + -0x2c,extraout_ECX + 8,uVar2);
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 10;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0082fa94();
  uVar2 = *(undefined4 *)(unaff_EBP + -0x30);
  FUN_0083000b(unaff_EBP + -0x50,uVar2,iVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  uVar3 = FUN_0082fa11(1);
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  uVar3 = FUN_0082fc3c(unaff_EBP + -0x34,uVar2,uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0xe;
  FUN_0082ff80(unaff_EBP + -0x48,unaff_EBP + -0x2c,uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0x11;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x10;
  FUN_0082fa94();
  uVar3 = FUN_0082fa11(1);
  *(undefined1 *)(unaff_EBP + -4) = 0x12;
  uVar3 = FUN_0082fc3c(unaff_EBP + -0xa0,iVar1,uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0x13;
  FUN_0082ff80(unaff_EBP + -0x40,unaff_EBP + -0x2c,uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0x16;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x15;
  FUN_0082fa94();
  uVar3 = FUN_0082ff80(unaff_EBP + -0x68,*(undefined4 *)(unaff_EBP + 0xc),uVar2);
  *(undefined1 *)(unaff_EBP + -4) = 0x17;
  FUN_008304d1(unaff_EBP + -0x14,uVar3,unaff_EBP + -0x48,uVar2);
  *(undefined1 *)(unaff_EBP + -4) = 0x19;
  FUN_0082fa94();
  uVar3 = FUN_0082ff80(unaff_EBP + -0x78,*(undefined4 *)(unaff_EBP + 0xc),iVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0x1a;
  FUN_008304d1(unaff_EBP + -0x1c,uVar3,unaff_EBP + -0x40,iVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0x1c;
  FUN_0082fa94();
  iVar4 = FUN_0082f9c5(unaff_EBP + -0x14);
  if (iVar4 < 0) {
    FUN_0082fab6(iVar1);
  }
  uVar3 = FUN_0082fc3c(unaff_EBP + -0xb8,unaff_EBP + -0x1c,unaff_EBP + -0x14);
  *(undefined1 *)(unaff_EBP + -4) = 0x1d;
  uVar3 = FUN_0082fca1(unaff_EBP + -0xa8,uVar3,unaff_EBP + -0x50);
  *(undefined1 *)(unaff_EBP + -4) = 0x1e;
  uVar3 = FUN_0082ff80(unaff_EBP + -0x98,uVar3,iVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0x1f;
  uVar2 = FUN_0082fca1(unaff_EBP + -0x88,uVar2,uVar3);
  *(undefined1 *)(unaff_EBP + -4) = 0x20;
  FUN_0082fbd7(*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x14,uVar2);
  *(undefined4 *)(unaff_EBP + -0x38) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 0x1f;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x1e;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x1d;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x1c;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x19;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x15;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0x10;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

