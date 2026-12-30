// FUN_004be869 at 004be869

undefined4 FUN_004be869(char *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  int iVar3;
  
  uVar2 = 0;
  if ((*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18)) / 5 != 0) {
    iVar3 = 0;
    do {
      iVar1 = __stricmp((char *)(*(int *)(unaff_ESI + 0x18) + iVar3),param_1);
      if (iVar1 == 0) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 5;
    } while (uVar2 < (uint)((*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18)) / 5));
  }
  return 0;
}

