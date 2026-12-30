// FUN_0045bc3d at 0045bc3d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045bc3d(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int *local_c;
  
  if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
    iVar4 = *(int *)(param_1 + 0x270);
    local_14 = 0.0;
    if ((_DAT_007d64fc & 1) == 0) {
      _DAT_007d64fc = _DAT_007d64fc | 1;
      DAT_007d64f8 = 262.5;
    }
    if ((_DAT_007d64fc & 2) == 0) {
      DAT_007d64f4 = DAT_007d64f8 * 0.75;
      _DAT_007d64fc = _DAT_007d64fc | 2;
    }
    local_c = *(int **)(iVar4 + 0x1e4);
    if (local_c != *(int **)(iVar4 + 0x1e8)) {
      do {
        fVar11 = (float)((int *)*local_c)[5];
        if ((fVar11 < 0.0) || (3000.0 < fVar11)) break;
        iVar5 = *(int *)(*(int *)*local_c + 0x14);
        iVar6 = *(int *)(iVar5 + 0x1a8);
        fVar11 = *(float *)(iVar6 + 0xe60);
        fVar12 = *(float *)(iVar6 + 0xe64);
        fVar13 = *(float *)(iVar6 + 0xe68);
        local_10 = iVar5;
        FUN_0040d1d7(&local_1c);
        local_1c = (local_1c - 17.88) * 0.037285607;
        if (0.0 <= local_1c) {
          if (1.0 < local_1c) {
            local_1c = 1.0;
          }
        }
        else {
          local_1c = 0.0;
        }
        if (local_1c != 0.0) {
          local_18 = local_1c * 3000.0;
          fVar10 = (DAT_007d64f8 - DAT_007d64f4) * local_1c + DAT_007d64f4;
          fVar11 = fVar11 * -1.0;
          fVar12 = fVar12 * -1.0;
          fVar13 = fVar13 * -1.0;
          pfVar7 = (float *)FUN_0040e148(iVar5);
          pfVar8 = (float *)FUN_0040e148(param_1);
          iVar5 = local_10;
          fVar14 = (pfVar8[1] - pfVar7[1]) * fVar12 + (pfVar8[2] - pfVar7[2]) * fVar13 +
                   (*pfVar8 - *pfVar7) * fVar11;
          if (fVar14 < local_18) {
            pfVar7 = (float *)FUN_0040e148(local_10);
            fVar1 = *pfVar7;
            fVar2 = pfVar7[1];
            fVar3 = pfVar7[2];
            pfVar7 = (float *)FUN_0040e148(param_1);
            fVar13 = pfVar7[2] - (fVar3 + fVar13 * fVar14);
            fVar12 = pfVar7[1] - (fVar2 + fVar12 * fVar14);
            fVar11 = *pfVar7 - (fVar1 + fVar11 * fVar14);
            fVar9 = FUN_0040d196(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11);
            if ((float)fVar9 < fVar10) {
              iVar5 = *(int *)(iVar5 + 0x1a8);
              fVar11 = (*(float *)(iVar5 + 0xe68) * *(float *)(iVar5 + 0xe68) +
                        *(float *)(iVar5 + 0xe64) * *(float *)(iVar5 + 0xe64) +
                       *(float *)(iVar5 + 0xe60) * *(float *)(iVar5 + 0xe60)) * 7e-05;
              if (0.0 <= fVar11) {
                if (0.5 < fVar11) {
                  fVar11 = 0.5;
                }
              }
              else {
                fVar11 = 0.0;
              }
              fVar12 = (fVar14 - local_18 * 0.75) / (local_18 * 0.75);
              if (0.0 <= fVar12) {
                if (1.0 < fVar12) {
                  fVar12 = 1.0;
                }
              }
              else {
                fVar12 = 0.0;
              }
              fVar10 = fVar10 * 0.75;
              fVar10 = ((float)fVar9 - fVar10) / fVar10;
              if (0.0 <= fVar10) {
                if (1.0 < fVar10) {
                  fVar10 = 1.0;
                }
              }
              else {
                fVar10 = 0.0;
              }
              fVar11 = (1.0 - fVar10) * (1.0 - fVar12) * fVar11;
              if (local_14 <= fVar11) {
                local_14 = fVar11;
              }
            }
          }
        }
        local_c = local_c + 1;
      } while (local_c != *(int **)(iVar4 + 0x1e8));
    }
    fVar11 = DAT_007d473c;
    *(float *)(*(int *)(param_1 + 0x1a8) + 0xf50) = 1.0 - local_14;
    if (fVar11 <= local_14) {
      DAT_007d473c = local_14;
    }
  }
  return;
}

