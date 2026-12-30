// FUN_0075f169 at 0075f169

uint FUN_0075f169(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_2 != 0) && (0 < param_3)) && (param_4 != 0)) &&
     (iVar2 = FUN_0075f12b(param_2,param_3), -1 < iVar2)) {
    if (param_4 < *(uint *)(*(int *)(param_2 + iVar2 * 4) + 0xc)) {
      return param_4;
    }
    iVar2 = 0;
    if (0 < param_3) {
      do {
        iVar1 = *(int *)(param_2 + iVar2 * 4);
        iVar3 = *(int *)(iVar1 + 8);
        if (((iVar3 == 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
          iVar3 = *(int *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 0xc) <= param_4) && (param_4 < *(uint *)(iVar1 + 0xc) + iVar3)) {
          if (param_1 == 1) {
            return param_4;
          }
          return (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + param_4;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_3);
    }
  }
  return 0;
}

