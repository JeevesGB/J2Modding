// FUN_006252f0 at 006252f0

void FUN_006252f0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int unaff_EDI;
  float10 fVar5;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined8 local_8c;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  fVar5 = FUN_0040d196(*(float *)(unaff_EDI + 0x150) * *(float *)(unaff_EDI + 0x150) +
                       *(float *)(unaff_EDI + 0x154) * *(float *)(unaff_EDI + 0x154) +
                       *(float *)(unaff_EDI + 0x158) * *(float *)(unaff_EDI + 0x158));
  if ((float10)1e-05 < fVar5) {
    *(float *)(unaff_EDI + 0x144) = *(float *)(unaff_EDI + 0x150) + *(float *)(unaff_EDI + 0x144);
    *(float *)(unaff_EDI + 0x148) = *(float *)(unaff_EDI + 0x154) + *(float *)(unaff_EDI + 0x148);
    *(float *)(unaff_EDI + 0x14c) = *(float *)(unaff_EDI + 0x158) + *(float *)(unaff_EDI + 0x14c);
    local_b0 = 1.0;
    fStack_c4 = 1.0;
    local_d8 = 1.0;
    local_b8 = 0.0;
    local_c8 = 0.0;
    fStack_b4 = 0.0;
    fStack_d4 = 0.0;
    local_c0 = 0.0;
    local_d0 = 0.0;
    fStack_ac = 0.0;
    fStack_bc = 0.0;
    fStack_cc = 0.0;
    FUN_0040d46e(*(float *)(unaff_EDI + 0x14c) * 0.017453292);
    local_3c = 0x3f800000;
    local_50 = 0x3f800000;
    local_64 = 0x3f800000;
    local_44 = 0;
    local_54 = 0;
    local_40 = 0;
    local_60 = 0;
    local_4c = 0;
    local_5c = 0;
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    FUN_0040d3ff(*(float *)(unaff_EDI + 0x148) * 0.017453292);
    local_80 = 0x3f800000;
    local_94 = 0x3f800000;
    local_74 = 0;
    local_84 = 0;
    local_70 = 0;
    local_90 = 0;
    local_6c = 0x3f800000;
    local_7c = 0;
    local_8c = 0;
    FUN_0040d38e(*(float *)(unaff_EDI + 0x144) * 0.017453292);
    pfVar4 = (float *)FUN_0040d4db(&local_64,&local_d8);
    pfVar4 = (float *)FUN_0040d4db(&local_94,pfVar4);
    local_d8 = *pfVar4;
    local_c8 = pfVar4[1];
    local_b8 = pfVar4[2];
    local_d0 = pfVar4[8];
    fVar1 = pfVar4[7];
    fStack_d4 = pfVar4[4];
    fVar2 = pfVar4[3];
    fStack_c4 = pfVar4[5];
    fStack_b4 = pfVar4[6];
    local_c0 = pfVar4[9];
    local_b0 = pfVar4[10];
    fVar3 = pfVar4[0xb];
    fStack_cc = -0.0 - (fVar3 * local_d0 + fVar1 * fStack_d4 + fVar2 * local_d8);
    fStack_ac = -0.0 - (fVar3 * local_b0 + fVar1 * fStack_b4 + fVar2 * local_b8);
    fStack_bc = -0.0 - (fVar3 * local_c0 + fVar1 * fStack_c4 + fVar2 * local_c8);
    local_8c = CONCAT44(*(undefined4 *)(unaff_EDI + 0x38),local_d0);
    local_7c = CONCAT44(*(undefined4 *)(unaff_EDI + 0x48),local_c0);
    *(ulonglong *)(unaff_EDI + 0x2c) = CONCAT44(fStack_d4,local_d8);
    *(undefined8 *)(unaff_EDI + 0x34) = local_8c;
    *(ulonglong *)(unaff_EDI + 0x3c) = CONCAT44(fStack_c4,local_c8);
    *(undefined8 *)(unaff_EDI + 0x44) = local_7c;
    local_6c = CONCAT44(*(undefined4 *)(unaff_EDI + 0x58),local_b0);
    *(ulonglong *)(unaff_EDI + 0x4c) = CONCAT44(fStack_b4,local_b8);
    *(undefined8 *)(unaff_EDI + 0x54) = local_6c;
    local_a8 = local_b8;
    local_a4 = fStack_c4;
    local_a0 = local_b0;
    local_9c = fStack_b4;
    local_98 = local_c0;
    FUN_005b64f0();
  }
  return;
}

