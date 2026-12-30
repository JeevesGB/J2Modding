// FUN_00680f40 at 00680f40

int * FUN_00680f40(int param_1,int *param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 != 0) {
    iVar4 = 0;
    iVar5 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 3;
    if (0 < iVar5) {
      puVar3 = (uint *)(param_1 + 0x34);
      do {
        iVar1 = __stricmp(param_3,*(char **)(*(int *)(*(int *)(*(int *)(param_1 + 0x30) + 8) +
                                                     iVar4 * 8) + 0x10));
        if (iVar1 == 0) {
          uVar2 = param_4 | 0x800000;
          if ((*puVar3 & uVar2) == uVar2) {
            iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + iVar4 * 8);
            *param_2 = iVar5;
            if (iVar5 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 8) + 4) + 0xc + iVar5));
            }
            return param_2;
          }
          *puVar3 = uVar2;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < iVar5);
    }
  }
  *param_2 = 0;
  return param_2;
}

