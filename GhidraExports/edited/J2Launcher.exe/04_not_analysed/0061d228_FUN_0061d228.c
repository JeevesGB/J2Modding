// FUN_0061d228 at 0061d228

int FUN_0061d228(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  if (param_2 >> 2 != 0) {
    do {
      iVar1 = iVar1 + *(int *)(param_1 + uVar2 * 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2 >> 2);
  }
  return iVar1;
}

