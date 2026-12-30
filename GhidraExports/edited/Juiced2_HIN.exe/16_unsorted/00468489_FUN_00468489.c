// FUN_00468489 at 00468489

void FUN_00468489(void)

{
  uint uVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  int extraout_ECX;
  int extraout_EDX;
  int unaff_EDI;
  float in_XMM0_Da;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = in_EAX[unaff_EDI + 0x13];
  iVar2 = *in_EAX;
  if (((uVar1 & 3) != 0) && (unaff_EDI != 1)) {
    FUN_00468472();
    iVar3 = extraout_ECX + extraout_EDX * 0x24;
    fVar6 = *(float *)(iVar3 + 4);
    fVar4 = *(float *)(iVar2 + 0x74) / *(float *)(iVar2 + 0x78);
    if (in_XMM0_Da < fVar4) {
      in_XMM0_Da = fVar4;
    }
    if (fVar6 < fVar4) {
      fVar6 = fVar4;
    }
    fVar4 = *(float *)(iVar2 + 0x7c) / *(float *)(iVar2 + 0x80);
    if (fVar4 < in_XMM0_Da) {
      in_XMM0_Da = fVar4;
    }
    if (fVar4 < fVar6) {
      fVar6 = fVar4;
    }
    fVar5 = (1.0 / (float)*(int *)(iVar3 + 8)) * (float)(((int)uVar1 >> 7) + 1);
    fVar4 = 0.0;
    do {
      if ((1.0 - fVar5) * in_XMM0_Da + fVar5 * fVar6 <=
          ((1.0 - fVar4) * *(float *)(iVar2 + 0x74) + *(float *)(iVar2 + 0x7c) * fVar4) /
          ((1.0 - fVar4) * *(float *)(iVar2 + 0x78) + *(float *)(iVar2 + 0x80) * fVar4)) {
        return;
      }
      fVar4 = fVar4 + DAT_0078b774;
    } while (fVar4 <= 1.0);
  }
  return;
}

