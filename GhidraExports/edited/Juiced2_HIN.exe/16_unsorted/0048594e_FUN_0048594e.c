// FUN_0048594e at 0048594e

void FUN_0048594e(int param_1)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = (param_1 - *(int *)(**(int **)(unaff_ESI + 0x14) + 0x140)) / 0x70;
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_00418d12(unaff_ESI);
  FUN_004857aa(unaff_ESI,fVar1);
  return;
}

