// FUN_0040dc31 at 0040dc31

void FUN_0040dc31(int param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38 [13];
  
  if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                       *(int *)(param_1 + 0x10) * 4) + 500) != 0) {
    local_58 = 0;
    local_5c = 0;
    local_60 = 0.0;
    local_48 = 0.0;
    local_4c = 0.0;
    local_50 = 0.0;
    local_40 = 0;
    local_3c = 0;
    FUN_0040d8e1();
    *(float *)(param_1 + 0x4c8) = *(float *)(param_1 + 0x4c8) + local_50;
    fVar5 = *(float *)(param_1 + 0x4c4) + local_4c;
    *(float *)(param_1 + 0x4c4) = fVar5;
    local_38[0] = 1.0;
    local_38[1] = 0.0;
    local_38[2] = 0.0;
    local_38[3] = 0.0;
    local_38[4] = 0.0;
    local_38[5] = 1.0;
    local_38[6] = 0.0;
    local_38[7] = 0.0;
    local_38[8] = 0.0;
    local_38[9] = 0.0;
    local_38[10] = 1.0;
    local_38[0xb] = 0.0;
    *(float *)(param_1 + 0x4cc) = *(float *)(param_1 + 0x4cc) + local_48;
    local_98 = 0x3f800000;
    local_ac = 0x3f800000;
    local_c0 = 0x3f800000;
    local_a0 = 0;
    local_b0 = 0;
    local_9c = 0;
    local_bc = 0;
    local_a8 = 0;
    local_b8 = 0;
    local_94 = 0;
    local_a4 = 0;
    local_b4 = 0;
    local_68 = 0x3f800000;
    local_7c = 0x3f800000;
    local_90 = 0x3f800000;
    local_70 = 0;
    local_80 = 0;
    local_6c = 0;
    local_8c = 0;
    local_78 = 0;
    local_88 = 0;
    local_64 = 0;
    local_74 = 0;
    local_84 = 0;
    local_c8 = 0x3f800000;
    local_dc = 0x3f800000;
    local_f0 = 0x3f800000;
    local_d0 = 0;
    local_e0 = 0;
    local_cc = 0;
    local_ec = 0;
    local_d8 = 0;
    local_e8 = 0;
    local_c4 = 0;
    local_d4 = 0;
    local_e4 = 0;
    FUN_0040d38e(fVar5);
    FUN_0040d3ff(*(float *)(param_1 + 0x4c8));
    FUN_0040d46e(*(float *)(param_1 + 0x4cc));
    pfVar1 = (float *)FUN_0040d4db(&local_90,local_38);
    pfVar1 = (float *)FUN_0040d4db(&local_c0,pfVar1);
    pfVar1 = (float *)FUN_0040d4db(&local_f0,pfVar1);
    pfVar3 = local_38;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    *(float *)(param_1 + 0x4e0) = local_60;
    *(undefined4 *)(param_1 + 0x4e4) = local_5c;
    *(undefined4 *)(param_1 + 0x4e8) = local_58;
    fVar6 = *(float *)(param_1 + 0x4b4) + local_60 * local_38[0];
    *(float *)(param_1 + 0x4b4) = fVar6;
    *(float *)(param_1 + 0x4b8) = *(float *)(param_1 + 0x4b8) + local_60 * 0.0;
    *(float *)(param_1 + 0x4bc) = *(float *)(param_1 + 0x4bc) + local_60 * local_38[8];
    fVar5 = *(float *)(param_1 + 0x4e4) * 0.0;
    fVar6 = fVar6 + fVar5;
    *(float *)(param_1 + 0x4b8) =
         *(float *)(param_1 + 0x4b8) + *(float *)(param_1 + 0x4e4) * local_38[5];
    *(float *)(param_1 + 0x4b4) = fVar6;
    *(float *)(param_1 + 0x4bc) = *(float *)(param_1 + 0x4bc) + fVar5;
    fVar5 = *(float *)(param_1 + 0x4e8);
    *(float *)(param_1 + 0x4b4) = fVar5 * local_38[2] + fVar6;
    *(float *)(param_1 + 0x4b8) = *(float *)(param_1 + 0x4b8) + fVar5 * 0.0;
    *(float *)(param_1 + 0x4bc) = *(float *)(param_1 + 0x4bc) + fVar5 * local_38[10];
    local_38[3] = *(float *)(param_1 + 0x4b4) + local_38[3];
    iVar2 = *(int *)(param_1 + 0x120);
    local_38[7] = *(float *)(param_1 + 0x4b8) + local_38[7];
    local_38[0xb] = *(float *)(param_1 + 0x4bc) + local_38[0xb];
    *(float *)(param_1 + 0x16c) = local_38[3];
    *(float *)(param_1 + 0x170) = local_38[7];
    *(float *)(param_1 + 0x174) = local_38[0xb];
    bVar4 = DAT_007a08f4 != 0;
    *(undefined4 *)(param_1 + 0x52c) =
         *(undefined4 *)
          (iVar2 + 0x138 + (uint)(*(uint *)(iVar2 + 0x140) < *(uint *)(iVar2 + 0x144)) * 4);
    pfVar1 = local_38;
    pfVar3 = (float *)(param_1 + 0x1e4);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    if (bVar4) {
      DAT_007a08f4 = DAT_007a08f4 + -1;
      pfVar1 = (float *)&DAT_00779084;
      pfVar3 = (float *)(param_1 + 0x1e4);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
      }
      *(undefined4 *)(param_1 + 0x1dc) = 0x3f000000;
    }
  }
  return;
}

