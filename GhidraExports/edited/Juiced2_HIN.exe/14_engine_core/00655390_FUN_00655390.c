// FUN_00655390 at 00655390

void FUN_00655390(void)

{
  float *pfVar1;
  int iVar2;
  uint extraout_EDX;
  uint uVar3;
  int unaff_EDI;
  float fVar4;
  float in_XMM1_Da;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (0.0 <= in_XMM1_Da) {
    local_18 = in_XMM1_Da;
    if (1.0 < in_XMM1_Da) {
      local_18 = 1.0;
    }
  }
  else {
    local_18 = 0.0;
  }
  FUN_006a5390(&local_14,local_18);
  uVar3 = 0;
  if (3 < (int)extraout_EDX) {
    iVar2 = (extraout_EDX - 4 >> 2) + 1;
    pfVar1 = (float *)(unaff_EDI + 0x18);
    uVar3 = iVar2 * 4;
    do {
      fVar4 = local_10 * pfVar1[-5] + local_c * pfVar1[-4] + pfVar1[-6] * local_14;
      if (pfVar1[-3] <= fVar4 && fVar4 != pfVar1[-3]) {
        pfVar1[-3] = fVar4;
      }
      fVar4 = local_10 * pfVar1[-1] + local_c * *pfVar1 + pfVar1[-2] * local_14;
      if (pfVar1[1] <= fVar4 && fVar4 != pfVar1[1]) {
        pfVar1[1] = fVar4;
      }
      fVar4 = local_10 * pfVar1[3] + local_c * pfVar1[4] + pfVar1[2] * local_14;
      if (pfVar1[5] <= fVar4 && fVar4 != pfVar1[5]) {
        pfVar1[5] = fVar4;
      }
      fVar4 = local_10 * pfVar1[7] + local_c * pfVar1[8] + pfVar1[6] * local_14;
      if (pfVar1[9] <= fVar4 && fVar4 != pfVar1[9]) {
        pfVar1[9] = fVar4;
      }
      pfVar1 = pfVar1 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (uVar3 < extraout_EDX) {
    pfVar1 = (float *)(uVar3 * 0x10 + 0xc + unaff_EDI);
    iVar2 = extraout_EDX - uVar3;
    do {
      fVar4 = local_10 * pfVar1[-2] + local_c * pfVar1[-1] + pfVar1[-3] * local_14;
      if (*pfVar1 <= fVar4 && fVar4 != *pfVar1) {
        *pfVar1 = fVar4;
      }
      pfVar1 = pfVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

