// FUN_00412308 at 00412308

void FUN_00412308(void)

{
  int iVar1;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = DAT_007a08e8;
  if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                       *(int *)(unaff_ESI + 0x10) * 4) + 0xf8) != 0) {
    if (*(int *)(unaff_ESI + 0x518) != 0) {
      fVar3 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) / *(float *)(unaff_ESI + 0x50c) +
              *(float *)(unaff_ESI + 0x508);
      *(float *)(unaff_ESI + 0x508) = fVar3;
      if (1.0 < fVar3) {
        *(undefined4 *)(unaff_ESI + 0x508) = 0x3f800000;
      }
      if (*(int *)(*(int *)(iVar1 + 0x3dc) + 0xb0) == 0) {
        fVar3 = *(float *)(unaff_ESI + 0x510);
        fVar4 = *(float *)(unaff_ESI + 0x514);
      }
      else {
        fVar3 = *(float *)(unaff_ESI + 0x514);
        fVar4 = *(float *)(unaff_ESI + 0x510);
      }
      fVar2 = FUN_0040cd5e(fVar4,fVar3);
      *(float *)(unaff_ESI + 0x510) = (float)fVar2;
    }
    if (*(float *)(unaff_ESI + 0x510) == 0.0) {
      *(undefined4 *)(unaff_ESI + 0x510) = 0x447a0000;
    }
    fVar3 = *(float *)(unaff_ESI + 0x1f0) - *(float *)(unaff_ESI + 0x354);
    fVar5 = *(float *)(unaff_ESI + 0x210) - *(float *)(unaff_ESI + 0x374);
    fVar4 = *(float *)(unaff_ESI + 0x200) - *(float *)(unaff_ESI + 0x364);
    fVar2 = FUN_0040d196(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
    fVar2 = (float10)fpatan((float10)*(float *)(unaff_ESI + 0x510) / fVar2,(float10)1);
    *(float *)(unaff_ESI + 0x1dc) = (float)fVar2;
    fVar3 = *(float *)(unaff_ESI + 0x1dc);
    fVar4 = 0.017453292;
    if ((0.017453292 <= fVar3) && (fVar4 = 1.5707964, fVar3 <= 1.5707964)) {
      fVar4 = fVar3;
    }
    *(float *)(unaff_ESI + 0x1dc) = fVar4;
  }
  return;
}

