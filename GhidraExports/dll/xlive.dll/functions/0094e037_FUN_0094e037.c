// FUN_0094e037 at 0094e037

int __fastcall FUN_0094e037(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0094c879();
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0xc4);
      iVar2 = (**(code **)(*piVar1 + 4))();
      if (iVar2 < 0) {
        return iVar2;
      }
      if (piVar1[2] == 0) {
        iVar3 = iVar3 + 1;
      }
      else if (piVar1[2] == 1) {
        iVar3 = iVar3 + -1;
      }
      *(int *)(param_1 + 0xc4) = piVar1[1];
      piVar1[1] = *(int *)(param_1 + 0xc0);
      *(int *)(param_1 + 0xc0) = (int)piVar1;
    } while (0 < iVar3);
    FUN_0094b88b(0xd);
  }
  return 0;
}

