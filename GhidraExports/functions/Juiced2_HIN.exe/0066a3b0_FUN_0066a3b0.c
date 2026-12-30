// FUN_0066a3b0 at 0066a3b0

void __fastcall FUN_0066a3b0(undefined4 param_1,int param_2,float param_3)

{
  int iVar1;
  float in_EAX;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_14;
  
  iVar1 = DAT_007b7808;
  iVar3 = DAT_007b7808 * 0x20;
  pfVar4 = (float *)(&DAT_007b5c08 + DAT_007b7808 * 8);
  fVar6 = in_EAX;
  if ((int)in_EAX < (int)param_3) {
    fVar6 = param_3;
    param_3 = in_EAX;
  }
  fVar8 = param_3;
  if (param_2 < (int)param_3) {
    fVar8 = (float)param_2;
    param_2 = (int)param_3;
  }
  fVar7 = fVar6;
  if ((int)fVar6 < param_2) {
    fVar7 = (float)param_2;
    param_2 = (int)fVar6;
  }
  *(short *)(&DAT_007b5c18 + iVar3) = SUB42(fVar8,0);
  *(short *)(&DAT_007b5c1a + iVar3) = (short)param_2;
  *(short *)(&DAT_007b5c1c + iVar3) = SUB42(fVar7,0);
  fVar6 = (float)(&DAT_007b780c)[param_2 * 4] - (float)(&DAT_007b780c)[(int)fVar8 * 4];
  fVar10 = ((float)(&DAT_007b7810)[(int)fVar7 * 4] - (float)(&DAT_007b7810)[param_2 * 4]) * fVar6 -
           ((float)(&DAT_007b7810)[param_2 * 4] - (float)(&DAT_007b7810)[(int)fVar8 * 4]) *
           ((float)(&DAT_007b780c)[(int)fVar7 * 4] - (float)(&DAT_007b780c)[param_2 * 4]);
  fVar9 = ((float)(&DAT_007b7814)[param_2 * 4] - (float)(&DAT_007b7814)[(int)fVar8 * 4]) *
          ((float)(&DAT_007b780c)[(int)fVar7 * 4] - (float)(&DAT_007b780c)[param_2 * 4]) -
          ((float)(&DAT_007b7814)[(int)fVar7 * 4] - (float)(&DAT_007b7814)[param_2 * 4]) * fVar6;
  fVar7 = ((float)(&DAT_007b7814)[(int)fVar7 * 4] - (float)(&DAT_007b7814)[param_2 * 4]) *
          ((float)(&DAT_007b7810)[param_2 * 4] - (float)(&DAT_007b7810)[(int)fVar8 * 4]) -
          ((float)(&DAT_007b7810)[(int)fVar7 * 4] - (float)(&DAT_007b7810)[param_2 * 4]) *
          ((float)(&DAT_007b7814)[param_2 * 4] - (float)(&DAT_007b7814)[(int)fVar8 * 4]);
  fVar5 = FUN_0040d196(fVar10 * fVar10 + fVar9 * fVar9 + fVar7 * fVar7);
  fVar6 = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
  fVar9 = fVar9 * fVar6;
  fVar7 = fVar6 * fVar7;
  fVar10 = fVar10 * fVar6;
  (&DAT_007b5c14)[iVar1 * 8] = 0x3f800000;
  *pfVar4 = fVar7;
  (&DAT_007b5c0c)[iVar1 * 8] = fVar9;
  (&DAT_007b5c10)[iVar1 * 8] = fVar10;
  fVar6 = (float)(&DAT_007b7814)[(int)fVar8 * 4] * fVar10 +
          (float)(&DAT_007b7810)[(int)fVar8 * 4] * fVar9 +
          (float)(&DAT_007b780c)[(int)fVar8 * 4] * fVar7;
  (&DAT_007b5c14)[iVar1 * 8] = fVar6;
  if (fVar6 < 0.0) {
    (&DAT_007b5c0c)[iVar1 * 8] = -0.0 - fVar9;
    *pfVar4 = -0.0 - fVar7;
    (&DAT_007b5c10)[iVar1 * 8] = -0.0 - fVar10;
    (&DAT_007b5c14)[iVar1 * 8] = -0.0 - fVar6;
  }
  fVar6 = (float)(&DAT_007b5c14)[iVar1 * 8];
  if (fVar6 < 0.01) {
    param_3 = 0.0;
    local_14 = 0.0;
    if (0 < DAT_007b83ec) {
      pfVar2 = (float *)&DAT_007b7810;
      iVar3 = DAT_007b83ec;
      do {
        fVar8 = (pfVar2[1] * (float)(&DAT_007b5c10)[iVar1 * 8] + pfVar2[-1] * *pfVar4 +
                *pfVar2 * (float)(&DAT_007b5c0c)[iVar1 * 8]) - fVar6;
        if (fVar8 <= 0.0) {
          local_14 = local_14 - fVar8;
        }
        else {
          param_3 = fVar8 + param_3;
        }
        pfVar2 = pfVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (local_14 < param_3) {
        fVar8 = (float)(&DAT_007b5c0c)[iVar1 * 8];
        fVar7 = (float)(&DAT_007b5c10)[iVar1 * 8];
        *pfVar4 = -0.0 - *pfVar4;
        (&DAT_007b5c0c)[iVar1 * 8] = -0.0 - fVar8;
        (&DAT_007b5c10)[iVar1 * 8] = -0.0 - fVar7;
        (&DAT_007b5c14)[iVar1 * 8] = -0.0 - fVar6;
      }
    }
  }
  DAT_007b7808 = DAT_007b7808 + 1;
  if (DAT_007a0f98 <= DAT_007b7808) {
    DAT_007a0f98 = DAT_007b7808;
  }
  return;
}

