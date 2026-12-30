// FUN_0068da30 at 0068da30

bool FUN_0068da30(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = *(int *)(*(int *)(unaff_ESI + 0x55c) + 0xc) - *(int *)(*(int *)(unaff_ESI + 0x55c) + 8);
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x98 + iVar1 == iVar1) {
    return true;
  }
  if ((((*(uint *)(unaff_ESI + 0x560) & 0x100) == 0) && ((char)*(uint *)(unaff_ESI + 0x560) < '\0'))
     && (*(int *)(unaff_ESI + 0x5dc) == 0)) {
    return (bool)('\x01' - (DAT_007a0ff0 != 0));
  }
  return false;
}

