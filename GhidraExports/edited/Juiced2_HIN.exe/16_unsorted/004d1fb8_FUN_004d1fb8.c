// FUN_004d1fb8 at 004d1fb8

undefined4 FUN_004d1fb8(char *param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  int iVar3;
  
  iVar1 = *unaff_ESI;
  uVar2 = 0;
  if (unaff_ESI[1] - iVar1 >> 4 != 0) {
    iVar3 = 0;
    do {
      iVar1 = __stricmp(*(char **)(iVar3 + iVar1),param_1);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = *unaff_ESI;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < (uint)(unaff_ESI[1] - iVar1 >> 4));
  }
  return 0;
}

