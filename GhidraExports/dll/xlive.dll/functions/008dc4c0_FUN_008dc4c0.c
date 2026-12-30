// FUN_008dc4c0 at 008dc4c0

int __thiscall FUN_008dc4c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1[3] != 0) {
    iVar3 = 0;
    iVar5 = param_1[3] + -1;
    if (-1 < iVar5) {
      iVar1 = *param_1;
      do {
        iVar4 = (iVar5 + iVar3) / 2;
        iVar2 = FUN_008dc5ba(param_2,iVar4 * 0xa9 + iVar1);
        if (iVar2 < 0) {
          iVar5 = iVar4 + -1;
        }
        else {
          if (iVar2 < 1) {
            return iVar4;
          }
          iVar3 = iVar4 + 1;
        }
      } while (iVar3 <= iVar5);
    }
  }
  return -1;
}

