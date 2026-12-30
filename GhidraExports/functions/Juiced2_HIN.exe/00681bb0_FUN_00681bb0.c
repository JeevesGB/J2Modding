// FUN_00681bb0 at 00681bb0

int * FUN_00681bb0(int *param_1,char *param_2)

{
  int iVar1;
  int unaff_ESI;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)(*(int *)(unaff_ESI + 0x138) - *(int *)(unaff_ESI + 0x134) & 0xfffffffcU)) {
    do {
      iVar1 = __stricmp(*(char **)(*(int *)(*(int *)(unaff_ESI + 0x134) + iVar2 * 4) + 0x10),param_2
                       );
      if (iVar1 == 0) {
        iVar2 = *(int *)(*(int *)(unaff_ESI + 0x134) + iVar2 * 4);
        *param_1 = iVar2;
        if (iVar2 == 0) {
          return param_1;
        }
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
        return param_1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 0x138) - *(int *)(unaff_ESI + 0x134) >> 2);
  }
  *param_1 = 0;
  return param_1;
}

