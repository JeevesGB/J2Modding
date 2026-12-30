// FUN_009ba718 at 009ba718

int FUN_009ba718(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  if (param_3 != 0) {
    piVar2 = (int *)(param_2 + 4);
    do {
      iVar1 = iVar1 + *piVar2;
      *(int *)((param_1 - param_2) + (int)piVar2) = *piVar2;
      *(int *)(param_1 + uVar3 * 8) = piVar2[-1];
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 2;
    } while (uVar3 < param_3);
  }
  return iVar1;
}

