// FUN_009088a3 at 009088a3

int FUN_009088a3(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = param_2;
    if (iVar1 == 0) break;
    param_2 = iVar1 + -1;
  } while (*(int *)(param_1 + (iVar1 + -1) * 4) == 0);
  if (iVar1 + -1 == -1) {
    return 0;
  }
  iVar2 = iVar1 * 0x20;
  for (iVar1 = *(int *)(param_1 + (iVar1 + -1) * 4); -1 < iVar1; iVar1 = iVar1 * 2) {
    iVar2 = iVar2 + -1;
  }
  return iVar2;
}

