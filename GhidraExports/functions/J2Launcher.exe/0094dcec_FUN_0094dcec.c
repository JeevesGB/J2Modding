// FUN_0094dcec at 0094dcec

void __thiscall FUN_0094dcec(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int extraout_EDX;
  float10 fVar5;
  
  fVar5 = (float10)FUN_0094dccb(param_2,param_3,param_1,param_1);
  iVar4 = 0;
  dVar3 = 0.0;
  if (0 < param_3) {
    do {
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      dVar2 = *(double *)(extraout_EDX + iVar1) - (double)fVar5;
      dVar3 = dVar2 * dVar2 + dVar3;
    } while (iVar4 < param_3);
  }
  FUN_008ee674(dVar3 / (double)param_3);
  return;
}

