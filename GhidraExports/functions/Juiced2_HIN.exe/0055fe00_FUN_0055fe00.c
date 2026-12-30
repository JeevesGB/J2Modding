// FUN_0055fe00 at 0055fe00

undefined4 FUN_0055fe00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EDI + 8);
  iVar3 = iVar1;
  iVar2 = *(int *)(iVar1 + 4);
  while (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) < unaff_ESI) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iVar3 == iVar1) || (unaff_ESI < *(int *)(iVar3 + 0x10))) {
    iVar3 = iVar1;
  }
  if (iVar3 == iVar1) {
    FUN_004320d2();
    return 0;
  }
  return *(undefined4 *)(iVar3 + 0x14);
}

