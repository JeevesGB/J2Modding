// FUN_0049203e at 0049203e

void FUN_0049203e(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  iVar3 = *unaff_ESI;
  iVar2 = (*(int *)(iVar3 + 0x144) - *(int *)(iVar3 + 0x140)) / 0x70;
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 - DAT_0078a070 < param_1) {
    iVar3 = (*(int *)(iVar3 + 0x144) - *(int *)(iVar3 + 0x140)) / 0x70;
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = fVar1 - DAT_0078a070;
  }
  unaff_ESI[2] = (int)param_1;
  return;
}

