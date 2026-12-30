// FUN_0041a62e at 0041a62e

void FUN_0041a62e(void)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0xc);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x98) != 2)) ||
     ((*(int *)(iVar1 + 0x270) != 0 &&
      (*(int *)(*(int *)(*(int *)(iVar1 + 0x270) + 0xc) + 0x44) != 0)))) {
    iVar1 = FUN_00401564(*(uint *)(*(int *)(unaff_ESI + 0x10) + 0x4c));
    if (iVar1 != 0) {
      FUN_0041a561(unaff_ESI);
    }
  }
  return;
}

