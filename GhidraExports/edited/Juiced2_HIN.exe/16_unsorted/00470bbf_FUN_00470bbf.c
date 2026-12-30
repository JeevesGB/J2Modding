// FUN_00470bbf at 00470bbf

void __thiscall FUN_00470bbf(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float local_38 [13];
  
  fVar5 = FUN_00457d88(this,-3.1415927,
                       *(float *)(param_1 + 0x11c) -
                       *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 20.0,3.1415927);
  *(float *)(param_1 + 0x11c) = (float)fVar5;
  local_38[1] = 0.0;
  local_38[2] = 0.0;
  local_38[4] = 0.0;
  local_38[6] = 0.0;
  local_38[8] = 0.0;
  local_38[9] = 0.0;
  local_38[3] = (float)*(undefined4 *)(param_1 + 0xe0);
  local_38[7] = *(float *)(param_1 + 0x17c) + *(float *)(param_1 + 0xe4);
  local_38[0] = 1.0;
  local_38[5] = 1.0;
  local_38[10] = 1.0;
  local_38[0xb] = (float)*(undefined4 *)(param_1 + 0xe8);
  pfVar3 = local_38;
  pfVar4 = (float *)(*(int *)(param_1 + 4) + 0x2c);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  if (*(int *)(param_1 + 0x120) == 0) {
    FUN_005b7010(-0.0 - *(float *)(param_1 + 0x118),1);
    FUN_005b71c0(*(float *)(param_1 + 0x11c),1);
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
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00470df6;
    pfVar3 = local_38;
    pfVar4 = (float *)(*(int *)(param_1 + 0x1c) + 0x2c);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    fVar6 = *(float *)(param_1 + 0x1a0) - *(float *)(param_1 + 0x11c);
  }
  else {
    FUN_005b7010(3.1415927,1);
    FUN_005b71c0(-0.0 - *(float *)(param_1 + 0x11c),1);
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
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00470df6;
    pfVar3 = local_38;
    pfVar4 = (float *)(*(int *)(param_1 + 0x1c) + 0x2c);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    fVar6 = *(float *)(param_1 + 0x1a0) + *(float *)(param_1 + 0x11c);
  }
  local_38[0xb] = 0.0;
  local_38[10] = 1.0;
  local_38[9] = 0.0;
  local_38[8] = 0.0;
  local_38[7] = 0.0;
  local_38[6] = 0.0;
  local_38[5] = 1.0;
  local_38[4] = 0.0;
  local_38[3] = 0.0;
  local_38[2] = 0.0;
  local_38[1] = 0.0;
  local_38[0] = 1.0;
  FUN_005b71c0(fVar6,1);
  FUN_005b7010(*(float *)(param_1 + 0x19c),1);
LAB_00470df6:
  if (*(int *)(param_1 + 0x14) != 0) {
    pfVar3 = local_38;
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x2c);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    FUN_005b7010(*(float *)(param_1 + 0x19c),1);
  }
  iVar1 = *(int *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 0x124);
  pfVar3 = (float *)(iVar1 + 0x2c);
  pfVar4 = local_38;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  local_38[0] = fVar6 * local_38[0];
  local_38[1] = fVar6 * local_38[1];
  local_38[2] = fVar6 * local_38[2];
  fVar6 = *(float *)(param_1 + 0x128);
  local_38[4] = fVar6 * local_38[4];
  local_38[5] = fVar6 * local_38[5];
  local_38[6] = fVar6 * local_38[6];
  fVar6 = *(float *)(param_1 + 300);
  local_38[8] = fVar6 * local_38[8];
  local_38[9] = fVar6 * local_38[9];
  local_38[10] = fVar6 * local_38[10];
  pfVar3 = local_38;
  pfVar4 = (float *)(iVar1 + 0x2c);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  return;
}

