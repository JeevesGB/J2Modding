// FUN_0082feed at 0082feed

int * FUN_0082feed(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_0082fa11(0);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  puVar2 = *(undefined4 **)(unaff_EBP + 0x10);
  iVar3 = *(int *)(unaff_EBP + -0x18);
  uVar4 = *puVar2;
  uVar5 = **(undefined4 **)(unaff_EBP + 0xc);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0082fda8(uVar5,uVar4,unaff_EBP + -0x28);
  uVar7 = *(uint *)(*(int *)(unaff_EBP + 0xc) + 4) ^ puVar2[1];
  piVar6 = *(int **)(unaff_EBP + 8);
  piVar6[1] = uVar7;
  *piVar6 = iVar3;
  piVar1 = (int *)(iVar3 + 0xc);
  *piVar1 = *piVar1 + 1;
  *(uint *)(unaff_EBP + -0x14) = uVar7;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0082f3b1();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar6;
}

