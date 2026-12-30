// FUN_0044ea09 at 0044ea09

int FUN_0044ea09(int param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = *(int **)(in_EAX + 4); piVar1 != *(int **)(in_EAX + 8); piVar1 = piVar1 + 1) {
    if (*piVar1 == param_1) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}

