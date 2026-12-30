// FUN_00602c50 at 00602c50

int FUN_00602c50(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  
  iVar3 = 0;
  if (0 < (*(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28)) / 0x34) {
    iVar1 = *(int *)(unaff_ESI + 0x2c);
    iVar2 = *(int *)(unaff_ESI + 0x28);
    do {
      FUN_00602920();
      iVar3 = iVar3 + 1;
    } while (iVar3 < (iVar1 - iVar2) / 0x34);
  }
  iVar3 = *(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28);
  if (iVar3 / 0x34 + (iVar3 >> 0x1f) == iVar3 >> 0x1f) {
    return iVar3 * 0x4ec4ec4f;
  }
  return (*(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28)) / 0x34;
}

