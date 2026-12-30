// FUN_0082ff80 at 0082ff80

int * FUN_0082ff80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_0082fa11(0);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  iVar1 = *(int *)(unaff_EBP + -0x18);
  puVar2 = *(undefined4 **)(unaff_EBP + 0xc);
  uVar3 = **(undefined4 **)(unaff_EBP + 0x10);
  uVar4 = *puVar2;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0082fda8(uVar4,uVar3,iVar1);
  iVar5 = puVar2[1];
  piVar6 = *(int **)(unaff_EBP + 8);
  piVar6[1] = iVar5;
  *piVar6 = iVar1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(unaff_EBP + -0x14) = iVar5;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082f3b1();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar6;
}

