// FUN_005126c7 at 005126c7

void FUN_005126c7(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EDI;
  
  pbVar1 = (byte *)(*(int *)(*(int *)(unaff_EDI + 0x24) + 0x164) + 0x79);
  *pbVar1 = *pbVar1 | 1;
  iVar2 = FUN_004f215a();
  if (6 < iVar2) {
    if (iVar2 == 7) {
      pbVar1 = (byte *)(*(int *)(*(int *)(unaff_EDI + 0x24) + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(*(int *)(unaff_EDI + 0x24) + 0x164) + 0x79);
      *pbVar1 = *pbVar1 & 0xfe;
      return;
    }
    if (2 < iVar2 - 8U) {
      return;
    }
    pbVar1 = (byte *)(*(int *)(*(int *)(unaff_EDI + 0x24) + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(*(int *)(unaff_EDI + 0x24) + 0x164) + 0x79);
    *pbVar1 = *pbVar1 | 1;
    return;
  }
  if (iVar2 < 3) {
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(int *)(unaff_EDI + 0x24) + 0x164);
LAB_0051271c:
      *(byte *)(iVar2 + 0x78) = *(byte *)(iVar2 + 0x78) & 0xfe;
      return;
    }
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return;
      }
      iVar2 = *(int *)(*(int *)(unaff_EDI + 0x24) + 0x164);
      if (*(int *)(unaff_EDI + 0x28) == 0) goto LAB_0051271c;
      goto LAB_0051270e;
    }
  }
  iVar2 = *(int *)(*(int *)(unaff_EDI + 0x24) + 0x164);
LAB_0051270e:
  *(byte *)(iVar2 + 0x78) = *(byte *)(iVar2 + 0x78) | 1;
  return;
}

