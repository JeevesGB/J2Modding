// FUN_0075f1eb at 0075f1eb

uint FUN_0075f1eb(int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) || (param_3 < 1)) {
    return 0;
  }
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = *(int *)(param_2 + iVar2 * 4);
      if ((*(uint *)(iVar1 + 0x14) <= param_4) &&
         (param_4 <= *(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0x14))) {
        if (param_1 != 1) {
          param_4 = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x14)) + param_4;
        }
        if (param_5 == (int *)0x0) {
          return param_4;
        }
        *param_5 = iVar2;
        return param_4;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return 0;
}

