// FUN_0040fe48 at 0040fe48

void FUN_0040fe48(float *param_1,float *param_2)

{
  int in_EAX;
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_64 [24];
  
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(in_EAX + 0x10) * 4);
  local_64[0x16] = 1.0;
  local_64[0x11] = 1.0;
  local_64[0xc] = 1.0;
  local_64[0x14] = 0.0;
  local_64[0x10] = 0.0;
  local_64[0x15] = 0.0;
  local_64[0xd] = 0.0;
  local_64[0x12] = 0.0;
  local_64[0xe] = 0.0;
  local_64[0x17] = 0.0;
  local_64[0x13] = 0.0;
  local_64[0xf] = 0.0;
  local_64[10] = 1.0;
  local_64[5] = 1.0;
  local_64[0] = 1.0;
  local_64[8] = 0.0;
  local_64[4] = 0.0;
  local_64[9] = 0.0;
  local_64[1] = 0.0;
  local_64[6] = 0.0;
  local_64[2] = 0.0;
  local_64[0xb] = 0.0;
  local_64[7] = 0.0;
  local_64[3] = 0.0;
  if (*(int *)(in_EAX + 0x14) == 0) {
    FUN_0040fc5d(local_64 + 0xc,(int *)(in_EAX + 0x19c));
    fVar3 = *(float *)(iVar1 + 8) * 100.0;
    fVar4 = *(float *)(iVar1 + 0xc) * 100.0;
    fVar5 = *(float *)(iVar1 + 4) * 100.0;
    local_64[0xf] =
         fVar4 * local_64[0xe] + fVar3 * local_64[0xd] + fVar5 * local_64[0xc] + local_64[0xf];
    local_64[0x13] =
         fVar4 * local_64[0x12] + fVar3 * local_64[0x11] + local_64[0x10] * fVar5 + local_64[0x13];
    local_64[0x17] =
         fVar3 * local_64[0x15] + fVar4 * local_64[0x16] + local_64[0x14] * fVar5 + local_64[0x17];
  }
  else {
    local_64[0xf] = *(float *)(in_EAX + 0x17c);
    local_64[0x13] = *(float *)(in_EAX + 0x180);
    local_64[0x17] = *(float *)(in_EAX + 0x184);
  }
  FUN_0040fc5d(local_64,(int *)(in_EAX + 0x1b8));
  fVar3 = *(float *)(iVar1 + 0x1c) * 100.0;
  fVar4 = *(float *)(iVar1 + 0x20) * 100.0;
  fVar5 = *(float *)(iVar1 + 0x18) * 100.0;
  local_64[3] = fVar4 * local_64[2] + fVar3 * local_64[1] + fVar5 * local_64[0] + local_64[3];
  local_64[7] = fVar4 * local_64[6] + fVar3 * local_64[5] + local_64[4] * fVar5 + local_64[7];
  local_64[0xb] = fVar3 * local_64[9] + fVar4 * local_64[10] + local_64[8] * fVar5 + local_64[0xb];
  if (*(int *)(in_EAX + 0x1c) != 0) {
    *(float *)(in_EAX + 0x110) = local_64[3];
    *(float *)(in_EAX + 0x114) = local_64[7];
    *(float *)(in_EAX + 0x118) = local_64[0xb];
  }
  if ((((*(int *)(iVar1 + 0x440) == 0) || (*(float *)(in_EAX + 0x344) == 1.0)) ||
      (*(float *)(in_EAX + 0x1d4) == 1.0)) && (fVar3 = *(float *)(iVar1 + 0x34), fVar3 != 1.0)) {
    fVar4 = *(float *)(in_EAX + 0x30);
    local_64[3] = (local_64[3] - *(float *)(in_EAX + 0x110)) * fVar4 * fVar3 * 25.0 +
                  *(float *)(in_EAX + 0x110);
    local_64[7] = (local_64[7] - *(float *)(in_EAX + 0x114)) * fVar4 * fVar3 * 25.0 +
                  *(float *)(in_EAX + 0x114);
    local_64[0xb] =
         (local_64[0xb] - *(float *)(in_EAX + 0x118)) * fVar4 * fVar3 * 25.0 +
         *(float *)(in_EAX + 0x118);
  }
  pfVar2 = local_64 + 0xc;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  pfVar2 = local_64;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

