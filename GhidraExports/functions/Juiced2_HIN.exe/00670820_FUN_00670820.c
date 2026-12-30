// FUN_00670820 at 00670820

undefined4 __thiscall FUN_00670820(void *this,float param_1)

{
  float *pfVar1;
  int iVar2;
  float *unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = 0;
  if (0.0 < param_1) {
    pfVar1 = (float *)((int)this + 8);
    do {
      fVar3 = unaff_ESI[4];
      if (0.0 < pfVar1[-2]) {
        fVar3 = *unaff_ESI;
      }
      fVar5 = unaff_ESI[5];
      if (0.0 < pfVar1[-1]) {
        fVar5 = unaff_ESI[1];
      }
      fVar4 = unaff_ESI[6];
      if (0.0 < *pfVar1) {
        fVar4 = unaff_ESI[2];
      }
      fVar3 = *pfVar1 * fVar4 + pfVar1[-1] * fVar5 + pfVar1[-2] * fVar3;
      if (pfVar1[1] <= fVar3 && fVar3 != pfVar1[1]) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 4;
      fVar3 = (float)iVar2;
      if (iVar2 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
    } while (fVar3 < param_1);
  }
  return 0;
}

