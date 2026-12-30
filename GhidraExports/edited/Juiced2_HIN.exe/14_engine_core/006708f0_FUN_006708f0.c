// FUN_006708f0 at 006708f0

undefined4 __thiscall FUN_006708f0(void *this,float param_1)

{
  float *in_EAX;
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = 0;
  if (0.0 < param_1) {
    pfVar1 = (float *)((int)this + 8);
    do {
      fVar3 = (*in_EAX * pfVar1[-2] + in_EAX[1] * pfVar1[-1] + in_EAX[2] * *pfVar1) - in_EAX[4];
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

