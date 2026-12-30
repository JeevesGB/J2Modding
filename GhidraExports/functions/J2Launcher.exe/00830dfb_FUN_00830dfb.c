// FUN_00830dfb at 00830dfb

int FUN_00830dfb(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0) && (param_3 != 0)) {
      return *(int *)(param_1 + 0x10);
    }
    if (*(int *)(param_1 + 4) != 0) {
      return *(int *)(param_1 + 4);
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 != 0) {
      bVar2 = iVar1 == param_2;
      while (!bVar2) {
        if (*(int *)(iVar1 + 4) != 0) {
          return *(int *)(iVar1 + 4);
        }
        iVar1 = *(int *)(iVar1 + 0xc);
        if (iVar1 == param_2) {
          return 0;
        }
        bVar2 = iVar1 == 0;
      }
    }
  }
  return 0;
}

