// FUN_0064c540 at 0064c540

void FUN_0064c540(void)

{
  int iVar1;
  int unaff_EDI;
  float10 fVar2;
  float fVar3;
  
  iVar1 = *(int *)(unaff_EDI + 0x11c);
  if (iVar1 != 0) {
    fVar3 = *(float *)(unaff_EDI + 0x128) * *(float *)(unaff_EDI + 0x124) * 2.0;
    *(float *)(iVar1 + 0x18) = fVar3;
    fVar2 = FUN_0040d196(*(float *)(iVar1 + 0x20) * fVar3);
    fVar2 = fVar2 * (float10)*(float *)(iVar1 + 0x24);
    *(float *)(iVar1 + 0x28) = (float)(fVar2 + fVar2);
  }
  iVar1 = *(int *)(unaff_EDI + 0x120);
  if (iVar1 != 0) {
    fVar3 = (1.0 - *(float *)(unaff_EDI + 0x128)) * *(float *)(unaff_EDI + 0x124) * 2.0;
    *(float *)(iVar1 + 0x18) = fVar3;
    fVar2 = FUN_0040d196(*(float *)(iVar1 + 0x20) * fVar3);
    fVar2 = fVar2 * (float10)*(float *)(iVar1 + 0x24);
    *(float *)(iVar1 + 0x28) = (float)(fVar2 + fVar2);
  }
  return;
}

