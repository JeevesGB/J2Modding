// FUN_0046861a at 0046861a

void __thiscall FUN_0046861a(void *this,int param_1)

{
  int iVar1;
  int extraout_EDX;
  int unaff_EDI;
  float in_XMM0_Da;
  float fVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = *(int *)((int)this + param_1 * 0x24 + 8);
  FUN_00468472();
  fVar4 = *(float *)((int)this + param_1 * 0x24 + 4);
  fVar2 = *(float *)(unaff_EDI + 0x74) / *(float *)(unaff_EDI + 0x78);
  if (in_XMM0_Da < fVar2) {
    in_XMM0_Da = fVar2;
  }
  if (fVar4 < fVar2) {
    fVar4 = fVar2;
  }
  fVar2 = *(float *)(unaff_EDI + 0x7c) / *(float *)(unaff_EDI + 0x80);
  if (fVar2 < in_XMM0_Da) {
    in_XMM0_Da = fVar2;
  }
  if (fVar2 < fVar4) {
    fVar4 = fVar2;
  }
  fVar3 = (1.0 / (float)iVar1) * (float)((extraout_EDX >> 7) + 1);
  fVar2 = 0.0;
  do {
    if ((1.0 - fVar3) * in_XMM0_Da + fVar3 * fVar4 <=
        ((1.0 - fVar2) * *(float *)(unaff_EDI + 0x74) + *(float *)(unaff_EDI + 0x7c) * fVar2) /
        ((1.0 - fVar2) * *(float *)(unaff_EDI + 0x78) + *(float *)(unaff_EDI + 0x80) * fVar2)) {
      return;
    }
    fVar2 = fVar2 + DAT_0078b774;
  } while (fVar2 <= 1.0);
  return;
}

