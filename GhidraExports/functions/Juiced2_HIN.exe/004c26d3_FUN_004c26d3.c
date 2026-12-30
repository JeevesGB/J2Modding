// FUN_004c26d3 at 004c26d3

void FUN_004c26d3(float param_1)

{
  float *pfVar1;
  undefined4 extraout_ECX;
  int unaff_ESI;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar6 = 0.0;
  local_40 = 1.0;
  local_54 = 1.0;
  local_68 = 1.0;
  local_18 = *(float *)(unaff_ESI + 0x18);
  local_14 = *(float *)(unaff_ESI + 0x1c);
  local_10 = *(float *)(unaff_ESI + 0x20);
  local_c = *(float *)(unaff_ESI + 0x24);
  local_48 = 0.0;
  local_58 = 0.0;
  local_44 = 0.0;
  local_64 = 0.0;
  local_50 = 0.0;
  local_60 = 0.0;
  FUN_005a7230(&local_68);
  fVar5 = (float)(int)*(short *)(unaff_ESI + 0x10) * 0.004119936;
  fVar2 = (float)(int)*(short *)(unaff_ESI + 0x12) * 0.004119936;
  fVar4 = (float)(int)*(short *)(unaff_ESI + 0x14) * 0.004119936;
  *(float *)(unaff_ESI + 4) =
       *(float *)(unaff_ESI + 4) +
       (fVar4 * local_60 + fVar2 * local_64 + fVar5 * local_68) * param_1;
  *(float *)(unaff_ESI + 8) =
       *(float *)(unaff_ESI + 8) +
       (fVar4 * local_50 + fVar2 * local_54 + local_58 * fVar5) * param_1;
  fVar3 = (float)(int)*(short *)(unaff_ESI + 0x2a) * 0.00030518044;
  *(float *)(unaff_ESI + 0xc) =
       *(float *)(unaff_ESI + 0xc) +
       (fVar2 * local_44 + fVar4 * local_40 + local_48 * fVar5) * param_1;
  fVar4 = (float)(int)*(short *)(unaff_ESI + 0x28) * 0.00030518044;
  fVar2 = (float)(int)*(short *)(unaff_ESI + 0x2c) * 0.00030518044;
  local_24 = fVar2 * local_60 + fVar3 * local_64 + fVar4 * local_68;
  local_1c = fVar3 * local_44 + fVar2 * local_40 + local_48 * fVar4;
  local_18 = *(float *)(unaff_ESI + 0x18);
  local_14 = *(float *)(unaff_ESI + 0x1c);
  local_10 = *(float *)(unaff_ESI + 0x20);
  local_c = *(float *)(unaff_ESI + 0x24);
  local_20 = fVar2 * local_50 + fVar3 * local_54 + local_58 * fVar4;
  local_28 = fVar6;
  pfVar1 = (float *)FUN_004c1dca(extraout_ECX,&local_18,&local_28);
  local_18 = *pfVar1 * 0.5 * param_1 + local_18;
  local_14 = pfVar1[1] * 0.5 * param_1 + local_14;
  local_10 = pfVar1[2] * 0.5 * param_1 + local_10;
  local_c = pfVar1[3] * 0.5 * param_1 + local_c;
  fVar2 = 1.0 / (SQRT(local_c * local_c + local_10 * local_10 + local_14 * local_14 +
                      local_18 * local_18) + 1.1920929e-07);
  *(float *)(unaff_ESI + 0x18) = fVar2 * local_18;
  *(float *)(unaff_ESI + 0x1c) = local_14 * fVar2;
  *(float *)(unaff_ESI + 0x20) = local_10 * fVar2;
  *(float *)(unaff_ESI + 0x24) = local_c * fVar2;
  return;
}

