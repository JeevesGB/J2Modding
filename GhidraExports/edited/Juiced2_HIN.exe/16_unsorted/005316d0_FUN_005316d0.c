// FUN_005316d0 at 005316d0

void __fastcall FUN_005316d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  
  fVar3 = DAT_0078badc;
  fVar2 = DAT_0078a070;
  fVar7 = 0.05;
  if ((0.05 <= in_XMM0_Da) && (fVar7 = 1.0, in_XMM0_Da <= 1.0)) {
    fVar7 = in_XMM0_Da;
  }
  pfVar4 = (float *)(param_1 + 0x8c);
  iVar5 = 8;
  do {
    fVar6 = *pfVar4;
    fVar1 = pfVar4[0x20];
    if (fVar6 != fVar1) {
      fVar6 = ((fVar1 - fVar6) / fVar7) * fVar3 + fVar6;
      *pfVar4 = fVar6;
      if (ABS(fVar1 - fVar6) < fVar2) {
        *pfVar4 = fVar1;
      }
    }
    fVar6 = pfVar4[1];
    fVar1 = pfVar4[0x21];
    if (fVar6 != fVar1) {
      fVar6 = ((fVar1 - fVar6) / fVar7) * fVar3 + fVar6;
      pfVar4[1] = fVar6;
      if (ABS(fVar1 - fVar6) < fVar2) {
        pfVar4[1] = fVar1;
      }
    }
    fVar6 = pfVar4[2];
    fVar1 = pfVar4[0x22];
    if (fVar6 != fVar1) {
      fVar6 = ((fVar1 - fVar6) / fVar7) * fVar3 + fVar6;
      pfVar4[2] = fVar6;
      if (ABS(fVar1 - fVar6) < fVar2) {
        pfVar4[2] = fVar1;
      }
    }
    fVar6 = pfVar4[3];
    fVar1 = pfVar4[0x23];
    if (fVar6 != fVar1) {
      fVar6 = ((fVar1 - fVar6) / fVar7) * fVar3 + fVar6;
      pfVar4[3] = fVar6;
      if (ABS(fVar1 - fVar6) < fVar2) {
        pfVar4[3] = fVar1;
      }
    }
    pfVar4 = pfVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

