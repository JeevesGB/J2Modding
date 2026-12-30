// FUN_005839c9 at 005839c9

int __thiscall FUN_005839c9(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = _tolower((int)*(char *)(param_1 + iVar3 * 8));
    iVar2 = _tolower((int)param_2);
    if (iVar1 == iVar2) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  return -1;
}

