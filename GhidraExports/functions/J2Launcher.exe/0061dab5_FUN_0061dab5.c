// FUN_0061dab5 at 0061dab5

void FUN_0061dab5(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      piVar3 = (int *)(param_1 + iVar4);
      if (*piVar3 == iVar2 + -0x55555600) {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 4;
        *piVar3 = *(int *)(param_3 + iVar1);
        if (param_4 <= iVar2) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  return;
}

