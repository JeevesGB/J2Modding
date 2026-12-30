// FUN_0083000b at 0083000b

int * FUN_0083000b(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_0082fa11(1);
  *(undefined4 *)(unaff_EBP + -0x1c) = DAT_00a7a044;
  puVar4 = PTR_DAT_00a7a040;
  *(undefined **)(unaff_EBP + -0x20) = PTR_DAT_00a7a040;
  *(int *)(puVar4 + 0xc) = *(int *)(puVar4 + 0xc) + 1;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  piVar2 = *(int **)(unaff_EBP + 0x10);
  *(int *)(unaff_EBP + -0x2c) = piVar2[1];
  iVar6 = *piVar2;
  piVar1 = (int *)(iVar6 + 0xc);
  *piVar1 = *piVar1 + 1;
  *(int *)(unaff_EBP + -0x30) = iVar6;
  iVar6 = (*(int **)(unaff_EBP + 0xc))[1];
  iVar3 = **(int **)(unaff_EBP + 0xc);
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  *(int *)(unaff_EBP + -0x14) = iVar6;
  *(int *)(unaff_EBP + -0x18) = iVar3;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082fa11(0);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  while( true ) {
    iVar6 = FUN_0082f9c5(&PTR_DAT_00a7a040);
    if (iVar6 == 0) break;
    uVar5 = FUN_0082feed(unaff_EBP + -0x48,unaff_EBP + -0x30,unaff_EBP + -0x18);
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_0082fa59(uVar5);
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_0082fa94();
    uVar5 = FUN_0082fca1(unaff_EBP + -0x58,unaff_EBP + -0x38,unaff_EBP + -0x18);
    *(undefined1 *)(unaff_EBP + -4) = 8;
    uVar5 = FUN_0082fc3c(unaff_EBP + -0x50,unaff_EBP + -0x30,uVar5);
    *(undefined1 *)(unaff_EBP + -4) = 9;
    FUN_0082fa59(uVar5);
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_0082fa94();
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_0082fa94();
    FUN_0082fa59(unaff_EBP + -0x18);
    FUN_0082fa59(unaff_EBP + -0x28);
    FUN_0082fa59(unaff_EBP + -0x40);
    uVar5 = FUN_0082fca1(unaff_EBP + -0x68,unaff_EBP + -0x40,unaff_EBP + -0x38);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    uVar5 = FUN_0082fc3c(unaff_EBP + -0x60,unaff_EBP + -0x20,uVar5);
    *(undefined1 *)(unaff_EBP + -4) = 0xb;
    FUN_0082fa59(uVar5);
    *(undefined1 *)(unaff_EBP + -4) = 10;
    FUN_0082fa94();
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_0082fa94();
    FUN_0082fa59(unaff_EBP + -0x28);
  }
  iVar6 = FUN_0082f9c5(&PTR_DAT_00a7a040);
  if (iVar6 < 0) {
    FUN_0082fab6(piVar2);
  }
  piVar2 = *(int **)(unaff_EBP + 8);
  piVar2[1] = *(int *)(unaff_EBP + -0x1c);
  iVar6 = *(int *)(unaff_EBP + -0x20);
  *piVar2 = iVar6;
  piVar1 = (int *)(iVar6 + 0xc);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082fa94();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar2;
}

