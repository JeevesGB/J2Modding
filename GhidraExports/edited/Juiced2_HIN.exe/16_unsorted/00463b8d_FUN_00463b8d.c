// FUN_00463b8d at 00463b8d

int FUN_00463b8d(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(unaff_ESI + 0x9c4)) {
    puVar3 = (undefined4 *)(unaff_ESI + 0x6a8);
    do {
      iVar1 = __stricmp((char *)*puVar3,param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar2 < *(int *)(unaff_ESI + 0x9c4));
  }
  return -1;
}

