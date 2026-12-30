// FUN_005c07d0 at 005c07d0

void FUN_005c07d0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EDI + 0x14);
  iVar3 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc);
  while (iVar3 >> 2 != 0) {
    piVar2 = *(int **)(iVar1 + 0xc);
    FUN_005bb7c0(*piVar2);
    FUN_005a89b0(*(int *)(unaff_EDI + 0x14) + 0xc,piVar2,piVar2 + 1);
    iVar1 = *(int *)(unaff_EDI + 0x14);
    iVar3 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc);
  }
  return;
}

