// FUN_00661830 at 00661830

void FUN_00661830(void)

{
  float fVar1;
  float fVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  
  if (*(float *)(unaff_ESI + 0x18) != 0.0) {
    fVar3 = FUN_0040101d(*(float *)(unaff_ESI + 0x18));
    fVar1 = (float)fVar3;
    fVar3 = FUN_0040100c(*(float *)(unaff_ESI + 0x18));
    fVar2 = (float)fVar3;
    fVar4 = *(float *)(unaff_ESI + 0x60) * (-0.0 - fVar2) + *(float *)(unaff_ESI + 0x58) * fVar1 +
            *(float *)(unaff_ESI + 0x5c) * 0.0;
    *(float *)(unaff_ESI + 0x138) = (-0.0 - fVar2) - *(float *)(unaff_ESI + 0x60) * fVar4;
    *(float *)(unaff_ESI + 0x130) = fVar1 - *(float *)(unaff_ESI + 0x58) * fVar4;
    *(float *)(unaff_ESI + 0x134) = -0.0 - *(float *)(unaff_ESI + 0x5c) * fVar4;
    fVar4 = *(float *)(unaff_ESI + 0x58) * fVar2 + *(float *)(unaff_ESI + 0x60) * fVar1 +
            *(float *)(unaff_ESI + 0x5c) * 0.0;
    *(float *)(unaff_ESI + 0x144) = -0.0 - *(float *)(unaff_ESI + 0x5c) * fVar4;
    *(float *)(unaff_ESI + 0x148) = fVar1 - *(float *)(unaff_ESI + 0x60) * fVar4;
    *(float *)(unaff_ESI + 0x140) = fVar2 - *(float *)(unaff_ESI + 0x58) * fVar4;
    fVar3 = FUN_0040d196(*(float *)(unaff_ESI + 0x130) * *(float *)(unaff_ESI + 0x130) +
                         *(float *)(unaff_ESI + 0x134) * *(float *)(unaff_ESI + 0x134) +
                         *(float *)(unaff_ESI + 0x138) * *(float *)(unaff_ESI + 0x138));
    fVar3 = (float10)1 / (fVar3 + (float10)1.1920929e-07);
    *(float *)(unaff_ESI + 0x130) = (float)((float10)*(float *)(unaff_ESI + 0x130) * fVar3);
    *(float *)(unaff_ESI + 0x134) = (float)(fVar3 * (float10)*(float *)(unaff_ESI + 0x134));
    *(float *)(unaff_ESI + 0x138) = (float)(fVar3 * (float10)*(float *)(unaff_ESI + 0x138));
    fVar3 = FUN_0040d196(*(float *)(unaff_ESI + 0x140) * *(float *)(unaff_ESI + 0x140) +
                         *(float *)(unaff_ESI + 0x144) * *(float *)(unaff_ESI + 0x144) +
                         *(float *)(unaff_ESI + 0x148) * *(float *)(unaff_ESI + 0x148));
    fVar3 = (float10)1 / (fVar3 + (float10)1.1920929e-07);
    *(float *)(unaff_ESI + 0x140) = (float)(fVar3 * (float10)*(float *)(unaff_ESI + 0x140));
    *(float *)(unaff_ESI + 0x144) = (float)((float10)*(float *)(unaff_ESI + 0x144) * fVar3);
    *(float *)(unaff_ESI + 0x148) = (float)(fVar3 * (float10)*(float *)(unaff_ESI + 0x148));
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x130) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x134) = 0;
  *(undefined4 *)(unaff_ESI + 0x138) = 0;
  *(undefined4 *)(unaff_ESI + 0x140) = 0;
  *(undefined4 *)(unaff_ESI + 0x144) = 0;
  *(undefined4 *)(unaff_ESI + 0x148) = 0x3f800000;
  return;
}

