// FUN_0075f2a5 at 0075f2a5

int FUN_0075f2a5(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1 != 0) && (0 < param_2)) && (param_3 != 0)) && (iVar2 = 0, 0 < param_2)) {
    do {
      iVar1 = *(int *)(param_1 + iVar2 * 4);
      iVar3 = *(int *)(iVar1 + 8);
      if (((iVar3 == 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
        iVar3 = *(int *)(iVar1 + 0x10);
      }
      if ((*(uint *)(iVar1 + 0xc) <= param_3) && (param_3 < *(uint *)(iVar1 + 0xc) + iVar3)) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return -1;
}

