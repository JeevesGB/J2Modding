// FUN_004d206f at 004d206f

uint FUN_004d206f(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  
  iVar1 = __stricmp(param_1,"unnamed");
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    if ((*(int *)(unaff_ESI + 0x8b0) - *(int *)(unaff_ESI + 0x8ac)) / 0x24 != 0) {
      iVar1 = 0;
      do {
        iVar3 = __stricmp(*(char **)(*(int *)(unaff_ESI + 0x8ac) + 0x14 + iVar1),param_1);
        if (iVar3 == 0) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x24;
      } while (uVar2 < (uint)((*(int *)(unaff_ESI + 0x8b0) - *(int *)(unaff_ESI + 0x8ac)) / 0x24));
    }
    uVar2 = 0;
  }
  return uVar2;
}

