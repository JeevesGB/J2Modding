// FUN_0075f12b at 0075f12b

int FUN_0075f12b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (0 < param_2)) {
    iVar2 = 0;
    iVar1 = -1;
    if (0 < param_2) {
      do {
        if ((iVar1 < 0) ||
           (*(uint *)(*(int *)(param_1 + iVar2 * 4) + 0xc) <
            *(uint *)(*(int *)(param_1 + iVar1 * 4) + 0xc))) {
          iVar1 = iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
      return iVar1;
    }
  }
  return -1;
}

