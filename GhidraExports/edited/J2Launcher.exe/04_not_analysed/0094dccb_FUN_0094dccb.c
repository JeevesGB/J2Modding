// FUN_0094dccb at 0094dccb

float10 FUN_0094dccb(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = 0;
  fVar2 = (float10)0;
  if (0 < param_2) {
    do {
      fVar2 = fVar2 + (float10)*(double *)(param_1 + iVar1 * 8);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return fVar2 / (float10)param_2;
}

