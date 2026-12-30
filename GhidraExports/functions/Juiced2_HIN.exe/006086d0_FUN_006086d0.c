// FUN_006086d0 at 006086d0

int FUN_006086d0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      iVar3 = __stricmp(*(char **)(iVar2 + 0x34),param_2);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 0;
}

