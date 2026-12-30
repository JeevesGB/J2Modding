// FUN_0082fca1 at 0082fca1

int * FUN_0082fca1(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_0082fa11(0);
  puVar2 = *(undefined4 **)(unaff_EBP + 0x10);
  uVar3 = *puVar2;
  puVar4 = *(undefined4 **)(unaff_EBP + 0xc);
  iVar5 = *(int *)(unaff_EBP + -0x18);
  uVar6 = *puVar4;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_0082f95a(uVar6,uVar3);
  uVar8 = puVar4[1] ^ puVar2[1];
  piVar7 = *(int **)(unaff_EBP + 8);
  piVar7[1] = uVar8;
  *piVar7 = iVar5;
  piVar1 = (int *)(iVar5 + 0xc);
  *piVar1 = *piVar1 + 1;
  *(uint *)(unaff_EBP + -0x14) = uVar8;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar7;
}

