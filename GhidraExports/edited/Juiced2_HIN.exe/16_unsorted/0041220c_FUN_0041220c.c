// FUN_0041220c at 0041220c

void FUN_0041220c(void)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_ESI + 0x10) * 4
                  );
  if (*(int *)(iVar2 + 0x14c) != 0) {
    fVar6 = *(float *)(iVar2 + 0x150);
    fVar5 = *(float *)(iVar2 + 0x154);
    fVar1 = *(float *)(iVar2 + 0x158);
    fVar4 = *(float *)(unaff_ESI + 0x1f0) - *(float *)(unaff_ESI + 0x354);
    fVar8 = *(float *)(unaff_ESI + 0x210) - *(float *)(unaff_ESI + 0x374);
    fVar3 = FUN_0040d196(fVar8 * fVar8 + fVar4 * fVar4);
    dVar7 = (double)((fVar6 - ((float)fVar3 / fVar5) * fVar1 * fVar6) / (float)fVar3);
    FUN_006d3a90();
    fVar5 = (float)dVar7;
    *(float *)(unaff_ESI + 0x1dc) = fVar5;
    fVar6 = 0.017453292;
    if ((0.017453292 <= fVar5) && (fVar6 = 1.5707964, fVar5 <= 1.5707964)) {
      fVar6 = fVar5;
    }
    *(float *)(unaff_ESI + 0x1dc) = fVar6;
  }
  return;
}

