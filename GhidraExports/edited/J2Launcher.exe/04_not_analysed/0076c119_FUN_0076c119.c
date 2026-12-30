// FUN_0076c119 at 0076c119

int FUN_0076c119(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  if (param_3 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    if (0 < param_3) {
      do {
        iVar5 = (param_3 + iVar3) / 2;
        iVar4 = iVar5 * param_4 + param_2;
        iVar2 = (*param_5)(param_1,iVar4);
        iVar1 = iVar5;
        if (-1 < iVar2) {
          if (iVar2 < 1) break;
          iVar3 = iVar5 + 1;
          iVar1 = param_3;
        }
        param_3 = iVar1;
      } while (iVar3 < param_3);
      if (iVar2 != 0) {
        if ((param_6 & 1) != 0) {
          return iVar4;
        }
        return 0;
      }
    }
    if ((param_6 & 2) != 0) {
      if (0 < iVar5) {
        iVar4 = (iVar5 + -1) * param_4 + param_2;
        do {
          iVar3 = (*param_5)(param_1,iVar4);
          if (iVar3 != 0) break;
          iVar5 = iVar5 + -1;
          iVar4 = iVar4 - param_4;
        } while (0 < iVar5);
      }
      iVar4 = iVar5 * param_4 + param_2;
    }
  }
  return iVar4;
}

