// FUN_00463bc8 at 00463bc8

int FUN_00463bc8(char *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(unaff_ESI + 0xa18)) {
    puVar3 = (undefined4 *)(unaff_ESI + 0x9cc);
    do {
      iVar1 = __stricmp((char *)*puVar3,param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar2 < *(int *)(unaff_ESI + 0xa18));
  }
  return -1;
}

