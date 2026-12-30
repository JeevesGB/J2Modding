// FUN_0042b796 at 0042b796

undefined4 FUN_0042b796(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  uVar2 = (*(int *)(unaff_EDI + 0x24) - *(int *)(unaff_EDI + 0x20)) / 0xc;
  if (uVar2 != 0) {
    uVar3 = FUN_004010f2();
    iVar1 = *(int *)(unaff_EDI + 0x20);
    iVar4 = (uVar3 % uVar2) * 0xc;
    *unaff_ESI = *(undefined4 *)(iVar4 + iVar1);
    unaff_ESI[1] = *(undefined4 *)(iVar4 + 4 + iVar1);
    return 1;
  }
  return 0;
}

