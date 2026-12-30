// FUN_00521d82 at 00521d82

void FUN_00521d82(void)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float *unaff_ESI;
  ulonglong uVar4;
  float local_8;
  
  fVar1 = unaff_ESI[3];
  uVar4 = FUN_00515e7d();
  if ((uint)fVar1 < (uint)(float)uVar4) {
    uVar4 = FUN_00515e7d();
    fVar1 = (float)uVar4;
  }
  if (fVar1 != 0.0) {
    local_8 = 0.0;
    pfVar2 = (float *)((int)unaff_ESI[5] + -4 + (int)unaff_ESI[6] * 4);
    fVar3 = fVar1;
    do {
      local_8 = *pfVar2 + local_8;
      pfVar2 = pfVar2 + -1;
      fVar3 = (float)((int)fVar3 - 1);
    } while (fVar3 != 0.0);
    fVar3 = (float)(int)fVar1;
    if ((int)fVar1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *unaff_ESI = local_8 / fVar3;
  }
  *(byte *)(unaff_ESI + 1) = *(byte *)(unaff_ESI + 1) & 0xfe;
  return;
}

