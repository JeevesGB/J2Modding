// FUN_005676d0 at 005676d0

void FUN_005676d0(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EDI;
  float10 fVar6;
  float local_4;
  
  piVar1 = unaff_EDI + 0x1a;
  if (piVar1[(uint)unaff_EDI[0x1c] < (uint)unaff_EDI[0x1d]] == 0) {
    if (unaff_EDI[0x21] == 0) {
      unaff_EDI[0x32] = 0x3f800000;
    }
    uVar4 = DAT_007698c0;
    if (1.0 <= (float)unaff_EDI[0x32]) {
      unaff_EDI[1] = unaff_EDI[9];
      unaff_EDI[2] = unaff_EDI[10];
      unaff_EDI[3] = unaff_EDI[0xb];
      unaff_EDI[4] = unaff_EDI[0xc];
      uVar5 = (uint)((uint)unaff_EDI[0x1c] < (uint)unaff_EDI[0x1d]);
      if ((uint)unaff_EDI[uVar5 + 0x1c] < uVar4) {
        iVar3 = -uVar5;
        uVar5 = iVar3 + 1;
        unaff_EDI[iVar3 + 0x1d] = uVar4;
      }
      if ((float *)(piVar1 + uVar5) != &local_4) {
        piVar1[uVar5] = 1;
      }
      unaff_EDI[0x21] = 1;
    }
    else {
      local_4 = (float)unaff_EDI[0x33];
      fVar2 = (float)unaff_EDI[9];
      fVar6 = FUN_0040101d((float)unaff_EDI[0x32] * 3.1415927);
      unaff_EDI[1] = (int)(float)(((float10)1 - fVar6) * ((float10)fVar2 - (float10)local_4) *
                                  (float10)0.5 + (float10)local_4);
      fVar2 = (float)unaff_EDI[0x34];
      local_4 = (float)unaff_EDI[10];
      fVar6 = FUN_0040101d((float)unaff_EDI[0x32] * 3.1415927);
      unaff_EDI[2] = (int)(float)(((float10)1 - fVar6) * ((float10)local_4 - (float10)fVar2) *
                                  (float10)0.5 + (float10)fVar2);
      fVar2 = (float)unaff_EDI[0x35];
      local_4 = (float)unaff_EDI[0xb];
      fVar6 = FUN_0040101d((float)unaff_EDI[0x32] * 3.1415927);
      unaff_EDI[3] = (int)(float)(((float10)1 - fVar6) * ((float10)local_4 - (float10)fVar2) *
                                  (float10)0.5 + (float10)fVar2);
      fVar2 = (float)unaff_EDI[0x36];
      local_4 = (float)unaff_EDI[0xc];
      fVar6 = FUN_0040101d((float)unaff_EDI[0x32] * 3.1415927);
      unaff_EDI[4] = (int)(float)(((float10)1 - fVar6) * ((float10)local_4 - (float10)fVar2) *
                                  (float10)0.5 + (float10)fVar2);
      unaff_EDI[0x32] = (int)(*(float *)(*unaff_EDI + 0x16c) * 3.3333333 + (float)unaff_EDI[0x32]);
    }
    if (((float)unaff_EDI[9] <= 0.0) && ((float)unaff_EDI[10] <= 0.0)) {
      local_4 = 1.4013e-45;
      unaff_EDI[1] = unaff_EDI[9];
      unaff_EDI[2] = unaff_EDI[10];
      unaff_EDI[3] = unaff_EDI[0xb];
      unaff_EDI[4] = unaff_EDI[0xc];
      FUN_0047f22c((int)piVar1);
    }
  }
  if ((unaff_EDI[0x20] != 0) && (piVar1[(uint)unaff_EDI[0x1c] < (uint)unaff_EDI[0x1d]] != 0)) {
    unaff_EDI[0x20] = 0;
    unaff_EDI[9] = unaff_EDI[0xd];
    unaff_EDI[10] = unaff_EDI[0xe];
    unaff_EDI[0xb] = unaff_EDI[0xf];
    unaff_EDI[0xc] = unaff_EDI[0x10];
    unaff_EDI[0x32] = 0;
  }
  return;
}

