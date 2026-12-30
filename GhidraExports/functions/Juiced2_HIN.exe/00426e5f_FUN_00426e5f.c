// FUN_00426e5f at 00426e5f

undefined4 FUN_00426e5f(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  fVar1 = *(float *)(iVar5 + 0x1f0);
  fVar2 = *(float *)(iVar5 + 0x200);
  fVar3 = *(float *)(iVar5 + 0x210);
  iVar5 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    iVar6 = 0;
    do {
      pfVar4 = (float *)FUN_0040e148(*(int *)(iVar6 + 0x34 + DAT_007992a4));
      fVar8 = fVar1 - *pfVar4;
      fVar9 = fVar2 - pfVar4[1];
      fVar10 = fVar3 - pfVar4[2];
      fVar7 = FUN_0040d196(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8);
      if (fVar7 < (float10)param_1) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x80;
    } while (iVar5 < *(int *)(DAT_007992a4 + 4));
  }
  return 1;
}

