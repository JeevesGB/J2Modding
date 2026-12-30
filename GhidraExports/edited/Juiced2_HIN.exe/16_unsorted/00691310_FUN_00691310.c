// FUN_00691310 at 00691310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00691310(void)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  int unaff_EDI;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(int *)(in_EAX + 0x50) != 0) {
    *(int *)(in_EAX + 0x50) = *(int *)(in_EAX + 0x50) + -1;
    pfVar2 = (float *)(*(int *)(*(int *)(unaff_EDI + 0x310) + 0x3c) * 0x30 +
                      *(int *)((uint)(*(uint *)(unaff_EDI + 0x5c4) < *(uint *)(unaff_EDI + 0x5c8)) *
                               0x2c + 0x56c + unaff_EDI));
    fVar5 = *(float *)(in_EAX + 0x2c) - (pfVar2[2] * 0.0 + pfVar2[1] + pfVar2[3] + *pfVar2);
    fVar7 = *(float *)(in_EAX + 0x34) - (pfVar2[10] * 0.0 + pfVar2[9] + pfVar2[0xb] + pfVar2[8]);
    fVar6 = *(float *)(in_EAX + 0x30) - (pfVar2[5] + pfVar2[6] * 0.0 + pfVar2[7] + pfVar2[4]);
    fVar3 = FUN_0040d196(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    fVar1 = (float)((float10)1 / (fVar3 + (float10)1.1920929e-07));
    if ((DAT_007d64f0 & 1) == 0) {
      DAT_007d64f0 = DAT_007d64f0 | 1;
      _DAT_007d64e8 = 1.5;
      DAT_007d64ec = 1.5;
    }
    if ((DAT_007d64f0 & 2) == 0) {
      DAT_007d64f0 = DAT_007d64f0 | 2;
      _DAT_007d64e0 = 1.0;
      _DAT_007d64e4 = 0.0;
    }
    fVar4 = (*pfVar2 * fVar1 * fVar5 + pfVar2[8] * fVar7 * fVar1 + pfVar2[4] * fVar6 * fVar1) *
            _DAT_007d64e8 + _DAT_007d64e0;
    fVar5 = DAT_007d64ec *
            (-0.0 - (fVar7 * fVar1 * pfVar2[10] + fVar6 * fVar1 * pfVar2[6] +
                    pfVar2[2] * fVar1 * fVar5)) + _DAT_007d64e4;
    fVar1 = DAT_00796808;
    if ((fVar4 < DAT_00796808) || (fVar1 = 0.2, 0.2 < fVar4)) {
      fVar4 = fVar1;
    }
    fVar1 = DAT_0079680c;
    if ((fVar5 < DAT_0079680c) || (fVar1 = DAT_00796810, DAT_00796810 < fVar5)) {
      fVar5 = fVar1;
    }
    *(float *)(unaff_EDI + 0x314) = fVar4;
    *(float *)(unaff_EDI + 0x318) = fVar5;
    *(undefined4 *)(unaff_EDI + 0x31c) = 0;
    *(undefined4 *)(unaff_EDI + 800) = 0;
  }
  return;
}

