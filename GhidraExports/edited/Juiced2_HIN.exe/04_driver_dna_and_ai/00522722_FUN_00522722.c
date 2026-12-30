// FUN_00522722 at 00522722

undefined4 FUN_00522722(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_ESI + 8);
  iVar2 = *(int *)(iVar1 + 4);
  iVar4 = iVar1;
  while (iVar3 = iVar2, iVar3 != 0) {
    if (*(int *)(iVar3 + 0x10) < unaff_EDI) {
      iVar2 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar2 = *(int *)(iVar3 + 8);
      iVar4 = iVar3;
    }
  }
  if ((iVar4 == iVar1) || (unaff_EDI < *(int *)(iVar4 + 0x10))) {
    iVar4 = iVar1;
  }
  if (iVar4 != iVar1) {
    return *(undefined4 *)(iVar4 + 0x14);
  }
  return 0;
}

