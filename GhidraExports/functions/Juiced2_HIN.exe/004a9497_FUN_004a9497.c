// FUN_004a9497 at 004a9497

void FUN_004a9497(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  piVar2 = param_2;
  iVar3 = *param_2;
  piVar1 = param_2 + 1;
  param_2 = (int *)0x0;
  if (*piVar1 - iVar3 >> 2 != 0) {
    do {
      fVar4 = *(float *)(iVar3 + (int)param_2 * 4);
      fVar5 = fVar4;
      FUN_0049d977();
      FUN_004b9b93(fVar4,fVar5);
      iVar3 = *piVar2;
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < (int *)(piVar2[1] - iVar3 >> 2));
  }
  return;
}

