// FUN_00695860 at 00695860

void FUN_00695860(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_20;
  
  iVar4 = param_1;
  iVar5 = 8;
  while( true ) {
    iVar5 = iVar5 + -1;
    if (iVar5 < 1) {
      return;
    }
    bVar3 = false;
    local_20 = 0;
    if ((*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) / 100 < 1) break;
    param_1 = 0;
    do {
      pfVar8 = (float *)(*(int *)(iVar4 + 0xc) + param_1);
      iVar6 = 0;
      if (0 < (int)((int)pfVar8[0x16] - (int)pfVar8[0x15] & 0xfffffff8U)) {
        do {
          pfVar7 = (float *)(*(int *)((int)pfVar8[0x15] + iVar6 * 8) * 100 + *(int *)(iVar4 + 0xc));
          if (pfVar7[0xd] == 0.0) {
            fVar13 = pfVar7[2] - pfVar8[2];
            fVar10 = *pfVar7 - *pfVar8;
            fVar12 = pfVar7[1] - pfVar8[1];
            fVar14 = fVar13 * fVar13 + fVar10 * fVar10 + fVar12 * fVar12;
            fVar9 = FUN_0040d196(fVar14);
            fVar11 = *(float *)((int)pfVar8[0x15] + 4 + iVar6 * 8) * 1.8;
            if (fVar11 < (float)fVar9) {
              fVar9 = FUN_0040d196(fVar14);
              fVar14 = pfVar8[1];
              fVar1 = pfVar8[2];
              bVar3 = true;
              fVar2 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
              *pfVar7 = *pfVar8 + fVar2 * fVar10 * fVar11;
              pfVar7[1] = fVar14 + fVar2 * fVar12 * fVar11;
              pfVar7[2] = fVar1 + fVar13 * fVar2 * fVar11;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)pfVar8[0x16] - (int)pfVar8[0x15] >> 3);
      }
      param_1 = param_1 + 100;
      local_20 = local_20 + 1;
    } while (local_20 < (*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc)) / 100);
    if (!bVar3) {
      return;
    }
  }
  return;
}

