// FUN_004997db at 004997db

int * FUN_004997db(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = param_3;
  piVar2 = (int *)(*(int *)(param_1 + 4) + ((int)param_3 - (int)param_2 >> 2) * -4);
  for (piVar3 = param_2; piVar3 != param_3; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      FUN_0056f0d0();
      *piVar3 = 0;
    }
  }
  bVar5 = param_3 != *(int **)(param_1 + 4);
  param_3 = param_2;
  if (bVar5) {
    do {
      if (param_3 == (int *)0x0) {
LAB_0049983a:
        if (*piVar4 != 0) {
          FUN_0056f0d0();
          *piVar4 = 0;
        }
      }
      else {
        iVar1 = *piVar4;
        *param_3 = iVar1;
        if (iVar1 != 0) {
          FUN_0056f0c0();
          goto LAB_0049983a;
        }
      }
      piVar4 = piVar4 + 1;
      param_3 = param_3 + 1;
    } while (piVar4 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar2;
  if (piVar2 <= param_2) {
    param_2 = piVar2;
  }
  return param_2;
}

