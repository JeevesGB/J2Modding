// FUN_004d1cfd at 004d1cfd

undefined4 FUN_004d1cfd(int param_1)

{
  float *pfVar1;
  undefined4 *in_EAX;
  float fVar2;
  float fVar3;
  
  pfVar1 = (float *)*in_EAX;
  if ((in_EAX[1] - (int)pfVar1) / 0x14 != 0) {
    fVar2 = (*(float *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x29c
                       + (int)pfVar1[4] * 4) - pfVar1[2]) / (pfVar1[3] - pfVar1[2]);
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    fVar3 = fVar2 * (pfVar1[1] - *pfVar1) + *pfVar1;
    fVar2 = 0.0;
    if ((0.0 <= fVar3) && (fVar2 = fVar3, 1.0 < fVar3)) {
      fVar2 = 1.0;
    }
    *(float *)(param_1 + 0x14c) = fVar2;
  }
  return 0;
}

