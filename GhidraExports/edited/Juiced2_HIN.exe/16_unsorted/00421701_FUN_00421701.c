// FUN_00421701 at 00421701

void FUN_00421701(int param_1,int param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float *local_10;
  float *local_c;
  int local_8;
  
  iVar3 = param_2 * 0x5c + param_1;
  pfVar7 = (float *)(iVar3 + 0x104);
  fVar9 = *(float *)(iVar3 + 0x108);
  fVar1 = *pfVar7;
  fVar2 = *(float *)(iVar3 + 0x10c);
  fVar8 = *(float *)(iVar3 + 0x110);
  fVar10 = 1.0 / (SQRT(fVar1 * fVar1 + fVar9 * fVar9 + fVar2 * fVar2 + fVar8 * fVar8) +
                 1.1920929e-07);
  *pfVar7 = fVar1 * fVar10;
  *(float *)(iVar3 + 0x108) = fVar9 * fVar10;
  *(float *)(iVar3 + 0x10c) = fVar2 * fVar10;
  *(float *)(iVar3 + 0x110) = fVar8 * fVar10;
  *pfVar7 = *pfVar7;
  *(undefined4 *)(iVar3 + 0x108) = *(undefined4 *)(iVar3 + 0x108);
  *(undefined4 *)(iVar3 + 0x10c) = *(undefined4 *)(iVar3 + 0x10c);
  *(undefined4 *)(iVar3 + 0x110) = *(undefined4 *)(iVar3 + 0x110);
  fVar9 = *(float *)(iVar3 + 1000);
  fVar1 = *(float *)(iVar3 + 0x3ec);
  fVar2 = *(float *)(iVar3 + 0x3f0);
  pfVar4 = (float *)(iVar3 + 0x3e4);
  fVar8 = *pfVar4;
  fVar10 = 1.0 / (SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar1 * fVar1 + fVar2 * fVar2) +
                 1.1920929e-07);
  *pfVar4 = fVar8 * fVar10;
  *(float *)(iVar3 + 1000) = fVar9 * fVar10;
  *(float *)(iVar3 + 0x3ec) = fVar1 * fVar10;
  *(float *)(iVar3 + 0x3f0) = fVar2 * fVar10;
  *pfVar4 = *pfVar4;
  *(undefined4 *)(iVar3 + 1000) = *(undefined4 *)(iVar3 + 1000);
  *(undefined4 *)(iVar3 + 0x3ec) = *(undefined4 *)(iVar3 + 0x3ec);
  *(undefined4 *)(iVar3 + 0x3f0) = *(undefined4 *)(iVar3 + 0x3f0);
  local_8 = iVar3;
  pfVar4 = (float *)FUN_005a77c0(param_3);
  *(float *)(param_4 + 8) = *pfVar4;
  *(float *)(param_4 + 0xc) = pfVar4[1];
  *(float *)(param_4 + 0x10) = pfVar4[2];
  *(float *)(param_4 + 0x14) = pfVar4[3];
  if ((((*(float *)(param_4 + 8) == 0.0) || (*(float *)(param_4 + 0xc) == 0.0)) ||
      (*(float *)(param_4 + 0x10) == 0.0)) || (*(float *)(param_4 + 0x14) == 0.0)) {
    fVar9 = *(float *)(iVar3 + 0x108);
    fVar1 = *pfVar7;
    fVar2 = *(float *)(iVar3 + 0x10c);
    fVar8 = *(float *)(iVar3 + 0x110);
    fVar10 = 1.0 / (SQRT(fVar1 * fVar1 + fVar9 * fVar9 + fVar2 * fVar2 + fVar8 * fVar8) +
                   1.1920929e-07);
    *pfVar7 = fVar1 * fVar10;
    *(float *)(iVar3 + 0x108) = fVar9 * fVar10;
    *(float *)(iVar3 + 0x10c) = fVar2 * fVar10;
    *(float *)(iVar3 + 0x110) = fVar8 * fVar10;
    fVar9 = *(float *)(local_8 + 1000);
    fVar1 = *(float *)(local_8 + 0x3ec);
    fVar2 = *(float *)(local_8 + 0x3f0);
    pfVar7 = (float *)(local_8 + 0x3e4);
    fVar8 = *pfVar7;
    fVar10 = 1.0 / (SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar1 * fVar1 + fVar2 * fVar2) +
                   1.1920929e-07);
    *pfVar7 = fVar8 * fVar10;
    *(float *)(local_8 + 1000) = fVar9 * fVar10;
    *(float *)(local_8 + 0x3ec) = fVar1 * fVar10;
    *(float *)(local_8 + 0x3f0) = fVar2 * fVar10;
    local_20 = *pfVar7;
    local_1c = *(undefined4 *)(local_8 + 1000);
    local_18 = *(undefined4 *)(local_8 + 0x3ec);
    local_14 = *(float *)(local_8 + 0x3f0);
    pfVar7 = (float *)FUN_005a77c0(param_3);
    fVar9 = *pfVar7;
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    local_14 = pfVar7[3];
    fVar8 = 1.0 / (SQRT(fVar1 * fVar1 + local_14 * local_14 + fVar2 * fVar2 + fVar9 * fVar9) +
                  1.1920929e-07);
    local_14 = local_14 * fVar8;
    *(float *)(param_4 + 8) = fVar8 * fVar9;
    *(float *)(param_4 + 0xc) = fVar1 * fVar8;
    *(float *)(param_4 + 0x10) = fVar2 * fVar8;
    *(float *)(param_4 + 0x14) = local_14;
  }
  iVar3 = param_2 * 0x10 + param_1;
  local_c = (float *)(iVar3 + 0x6bc);
  local_20 = 0.0;
  local_1c = 0;
  local_18 = 0;
  iVar5 = FUN_0040d1a5(&local_20,local_c);
  if (iVar5 == 0) {
    local_10 = (float *)(iVar3 + 0x73c);
    local_20 = 0.0;
    local_1c = 0;
    local_18 = 0;
    iVar3 = FUN_0040d1a5(&local_20,local_10);
    if (iVar3 == 0) {
      FUN_00421c9e(local_10,local_c,param_3);
      goto LAB_00421b4c;
    }
  }
  fVar9 = *(float *)((param_2 + 3) * 0x5c + param_1);
  *(float *)(param_4 + 0x18) =
       (*(float *)((param_2 + 0xb) * 0x5c + param_1) - fVar9) * param_3 + fVar9;
  *(float *)(param_4 + 0x1c) =
       (*(float *)(local_8 + 0x3f8) - *(float *)(local_8 + 0x118)) * param_3 +
       *(float *)(local_8 + 0x118);
  *(float *)(param_4 + 0x20) =
       (*(float *)(local_8 + 0x3fc) - *(float *)(local_8 + 0x11c)) * param_3 +
       *(float *)(local_8 + 0x11c);
  *(undefined4 *)(param_1 + 0xf4) = 1;
LAB_00421b4c:
  pfVar7 = (float *)(param_4 + 0x28);
  pfVar4 = (float *)(local_8 + 0x404);
  iVar3 = 4;
  do {
    fVar9 = (*pfVar4 - pfVar4[-0xb8]) * param_3 + pfVar4[-0xb8];
    *pfVar7 = fVar9;
    if ((-5.0 < fVar9) && (fVar9 < 5.0)) {
      fVar9 = 0.0;
    }
    *pfVar7 = fVar9;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(float *)(param_4 + 0x48) =
       (*(float *)(local_8 + 0x424) - *(float *)(local_8 + 0x144)) * param_3 +
       *(float *)(local_8 + 0x144);
  *(float *)(param_4 + 0x4c) =
       (*(float *)(local_8 + 0x428) - *(float *)(local_8 + 0x148)) * param_3 +
       *(float *)(local_8 + 0x148);
  *(float *)(param_4 + 0x50) =
       (*(float *)(local_8 + 0x42c) - *(float *)(local_8 + 0x14c)) * param_3 +
       *(float *)(local_8 + 0x14c);
  fVar9 = *(float *)(local_8 + 0x138);
  *(float *)(param_4 + 0x3c) = (*(float *)(local_8 + 0x418) - fVar9) * param_3 + fVar9;
  fVar9 = *(float *)(local_8 + 0x138);
  *(float *)(param_4 + 0x40) = (*(float *)(local_8 + 0x41c) - fVar9) * param_3 + fVar9;
  if (0.5 <= param_3) {
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(local_8 + 0x414);
    uVar6 = *(undefined4 *)(local_8 + 0x420);
  }
  else {
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(local_8 + 0x134);
    uVar6 = *(undefined4 *)(local_8 + 0x140);
  }
  *(undefined4 *)(param_4 + 0x44) = uVar6;
  *(undefined4 *)(param_4 + 0x54) = *(undefined4 *)(local_8 + 0x150);
  *(float *)(param_4 + 0x58) =
       (*(float *)(local_8 + 0x434) - *(float *)(local_8 + 0x154)) * param_3 +
       *(float *)(local_8 + 0x154);
  return;
}

