// FUN_004f1f6e at 004f1f6e

int FUN_004f1f6e(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = param_1;
    while (iVar2 != 0) {
      iVar2 = *(int *)(iVar1 + 0x24);
      iVar1 = iVar1 + 0x20;
    }
    iVar2 = iVar1 - param_1 >> 5;
  }
  return iVar2;
}

