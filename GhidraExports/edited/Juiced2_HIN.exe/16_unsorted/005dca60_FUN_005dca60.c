// FUN_005dca60 at 005dca60

uint FUN_005dca60(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0x30) != 0) {
    iVar2 = 0;
    do {
      iVar1 = __stricmp(param_1,*(char **)(*(int *)(unaff_ESI + 0x2c) + iVar2));
      if (iVar1 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (uVar3 < *(uint *)(unaff_ESI + 0x30));
  }
  FUN_004320d2();
  return 0xffffffff;
}

