// FUN_00682cc0 at 00682cc0

int FUN_00682cc0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x98;
  iVar4 = 0;
  if (0 < iVar2) {
    iVar1 = *(int *)(param_1 + 8);
    do {
      iVar3 = FUN_005702b0(param_2);
      if (iVar3 == 0) {
        return iVar4 * 0x98 + iVar1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}

