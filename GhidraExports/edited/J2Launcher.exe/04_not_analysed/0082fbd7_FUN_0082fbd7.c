// FUN_0082fbd7 at 0082fbd7

int * FUN_0082fbd7(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iVar2 = **(int **)(unaff_EBP + 0xc);
  *(int *)(unaff_EBP + -0x14) = (*(int **)(unaff_EBP + 0xc))[1];
  *(int *)(unaff_EBP + -0x18) = iVar2;
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_0082fab6(*(undefined4 *)(unaff_EBP + 0x10));
  piVar3 = *(int **)(unaff_EBP + 8);
  piVar3[1] = *(int *)(unaff_EBP + -0x14);
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *piVar3 = iVar2;
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0082fa94();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar3;
}

