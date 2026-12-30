// FUN_00685d20 at 00685d20

/* WARNING: Removing unreachable block (ram,0x00685df8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00685d20(float param_1)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float *unaff_EDI;
  float10 fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_10 [4];
  
  if (((uint)unaff_EDI[5] < 7) || (unaff_EDI[0x4d] != 1.0)) {
    unaff_EDI[0x39] = 0.0;
  }
  else if (unaff_EDI[0x39] == 0.0) {
    if ((unaff_EDI[0x4d] == 1.0) &&
       (fVar4 = (float10)FUN_006d47c0(),
       (float10)((uint)unaff_EDI[0x4f] & 0xf) * (float10)_DAT_007967f0 +
       (((float10)1 - fVar4) * (float10)60.0 + fVar4) * (float10)_DAT_007687c4 <
       ((float10)DAT_007a0fe0 - (float10)*(double *)(unaff_EDI + 0x3a)) * (float10)unaff_EDI[0x3c]))
    {
      *(double *)(unaff_EDI + 0x3a) = DAT_007a0fe0;
      uVar1 = FUN_004010f2();
      pfVar2 = unaff_EDI + 0x3e;
      iVar3 = (uVar1 % (uint)unaff_EDI[5]) * 0x34 + (int)unaff_EDI[6];
      *pfVar2 = *(float *)(iVar3 + 0xc);
      unaff_EDI[0x3f] = *(float *)(iVar3 + 0x1c) + DAT_007967f4;
      unaff_EDI[0x40] = *(float *)(iVar3 + 0x2c);
      if ((*(int *)((int)param_1 + 0x18) == 0) ||
         (fVar7 = *(float *)((int)param_1 + 0x10) - unaff_EDI[0x3f],
         fVar8 = *(float *)((int)param_1 + 0x14) - unaff_EDI[0x40],
         fVar5 = *(float *)((int)param_1 + 0xc) - *pfVar2,
         fVar4 = FUN_0040d196(fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5),
         fVar4 < (float10)*(float *)((int)param_1 + 0x1c))) {
        fVar5 = *(float *)(iVar3 + 0x28);
        fVar7 = *pfVar2 + *(float *)(iVar3 + 0x20) * 4.0;
        unaff_EDI[0x3f] = unaff_EDI[0x3f] + *(float *)(iVar3 + 0x24) * 4.0;
        *pfVar2 = fVar7;
        unaff_EDI[0x40] = unaff_EDI[0x40] + fVar5 * 4.0;
        fVar7 = fVar7 - DAT_007c8c3c;
        fVar4 = FUN_0040d196((unaff_EDI[0x40] - DAT_007c8c44) * (unaff_EDI[0x40] - DAT_007c8c44) +
                             (unaff_EDI[0x3f] - DAT_007c8c40) * (unaff_EDI[0x3f] - DAT_007c8c40) +
                             fVar7 * fVar7);
        if ((float10)2000.0 < fVar4) {
          FUN_004010f2();
          FUN_004010f2();
          uVar1 = FUN_004010f2();
          local_10[2] = (float)(uVar1 & 0xff);
          unaff_EDI[0x39] = 5.60519e-45;
          FUN_00623280(unaff_EDI[7]);
        }
      }
    }
  }
  else {
    unaff_EDI[0x39] = (float)((int)unaff_EDI[0x39] + -1);
  }
  fVar4 = FUN_0040d196((unaff_EDI[0x40] - unaff_EDI[2]) * (unaff_EDI[0x40] - unaff_EDI[2]) +
                       (unaff_EDI[0x3f] - unaff_EDI[1]) * (unaff_EDI[0x3f] - unaff_EDI[1]) +
                       (unaff_EDI[0x3e] - *unaff_EDI) * (unaff_EDI[0x3e] - *unaff_EDI));
  param_1 = (float)((float10)unaff_EDI[4] - fVar4);
  if ((DAT_007d6530 & 1) == 0) {
    DAT_007d6530 = DAT_007d6530 | 1;
    DAT_007d6520 = DAT_00773480;
    DAT_007d6524 = DAT_00773480;
    DAT_007d6528 = DAT_00773480;
    DAT_007d652c = 1.0;
  }
  if ((DAT_007d6530 & 2) == 0) {
    DAT_007d6530 = DAT_007d6530 | 2;
    DAT_007d6514 = 0x41000000;
    DAT_007d6510 = 0;
    DAT_007d651c = 0x3f800000;
  }
  uVar1 = DAT_007d6530;
  if (DAT_0078b79c < param_1) {
    param_1 = DAT_0078b79c;
  }
  fVar5 = (float)(int)unaff_EDI[0x39];
  if ((int)unaff_EDI[0x39] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar5 = fVar5 * DAT_0078f290;
  DAT_007d6518 = param_1 * fVar5;
  unaff_EDI[0x41] = DAT_007d6520;
  unaff_EDI[0x42] = DAT_007d6524;
  unaff_EDI[0x43] = DAT_007d6528;
  unaff_EDI[0x44] = DAT_007d652c;
  fVar7 = DAT_0078a070;
  if (fVar5 == 0.0) {
    local_10[2] = 0.0;
    local_10[1] = 0.0;
    local_10[0] = 0.0;
    local_10[3] = 1.0;
    pfVar2 = local_10;
  }
  else {
    pfVar2 = (float *)&DAT_007d6510;
  }
  unaff_EDI[0x45] = *pfVar2;
  unaff_EDI[0x46] = pfVar2[1];
  unaff_EDI[0x47] = pfVar2[2];
  unaff_EDI[0x48] = pfVar2[3];
  if (fVar5 <= fVar7) {
    unaff_EDI[0x47] = 0.0;
    unaff_EDI[0x46] = 0.0;
    unaff_EDI[0x45] = 0.0;
    unaff_EDI[0x48] = 1.0;
    *(undefined4 *)((int)unaff_EDI[7] + 0x174) = 1;
    return;
  }
  if ((uVar1 & 4) == 0) {
    DAT_007d6530 = uVar1 | 4;
    _DAT_007d6500 = 3.0;
    DAT_007d6504 = 3.0;
    DAT_007d6508 = 4.1;
    DAT_007d650c = 1.0;
  }
  dVar6 = (double)fVar5;
  FUN_006d2b02();
  fVar5 = unaff_EDI[7];
  fVar7 = (float)dVar6;
  fVar8 = DAT_007d6504 * fVar7;
  fVar9 = DAT_007d6508 * fVar7;
  fVar10 = DAT_007d650c * fVar7;
  *(float *)((int)fVar5 + 300) = fVar7 * _DAT_007d6500;
  *(float *)((int)fVar5 + 0x130) = fVar8;
  *(float *)((int)fVar5 + 0x134) = fVar9;
  *(float *)((int)fVar5 + 0x138) = fVar10;
  *(undefined4 *)((int)unaff_EDI[7] + 0x174) = 0;
  return;
}

