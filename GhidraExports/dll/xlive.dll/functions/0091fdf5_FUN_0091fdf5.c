// FUN_0091fdf5 at 0091fdf5

undefined4 __thiscall FUN_0091fdf5(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_24;
  float local_20;
  int local_1c;
  float *local_18;
  float local_14;
  int local_10;
  float *local_c;
  int local_8;
  
  iVar6 = *(int *)(param_1 + 8);
  local_c = *(float **)(param_1 + 4);
  if (1 < iVar6) {
    iVar5 = iVar6 * 5 + -5;
    local_10 = iVar6;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar4 = FUN_00936e15(iVar5 * 8);
      *(int *)(param_1 + 0x14) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      *(int *)(param_1 + 0x18) = iVar5;
      *(int *)(param_1 + 0x1c) = iVar6 * 5 + -7;
    }
    local_8 = 0;
    if (0 < iVar6) {
      iVar6 = 0;
      do {
        local_1c = local_8 + 1;
        local_18 = local_c + local_8 * 2;
        pfVar1 = local_c + (local_1c % (*(int *)(param_1 + 8) + -1)) * 2;
        local_24 = *pfVar1 - *local_18;
        local_20 = pfVar1[1] - local_18[1];
        D3DXVec2Normalize(&local_24,&local_24);
        local_14 = local_24 * param_2;
        iVar5 = *(int *)(param_1 + 0x14);
        local_20 = local_20 * param_2;
        fVar3 = -local_14;
        if (local_8 == 0) {
          *(float *)(iVar6 + iVar5) = *local_c;
          *(float *)(iVar6 + 4 + iVar5) = local_c[1];
          fVar2 = local_c[1];
          iVar5 = *(int *)(param_1 + 0x14);
          *(float *)(iVar6 + 8 + iVar5) = *local_c + local_20;
          *(float *)(iVar6 + 0xc + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(param_1 + 0x14);
          *(float *)(iVar6 + 0x10 + iVar5) = *pfVar1;
          *(float *)(iVar6 + 0x14 + iVar5) = pfVar1[1];
          iVar5 = *(int *)(param_1 + 0x14);
          fVar2 = pfVar1[1];
          *(float *)(iVar6 + 0x18 + iVar5) = *pfVar1 + local_20;
          *(float *)(iVar6 + 0x1c + iVar5) = fVar2 + fVar3;
          iVar6 = iVar6 + 0x20;
        }
        else {
          fVar2 = local_18[1];
          *(float *)(iVar6 + iVar5) = *local_18 + local_20;
          *(float *)(iVar6 + 4 + iVar5) = fVar2 + fVar3;
          if (local_8 == local_10 + -1) {
            return 0;
          }
          iVar5 = *(int *)(param_1 + 0x14);
          fVar2 = local_18[1];
          *(float *)(iVar6 + 8 + iVar5) = *local_18 + local_20;
          *(float *)(iVar6 + 0xc + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(param_1 + 0x14);
          *(float *)(iVar6 + 0x10 + iVar5) = *local_18;
          *(float *)(iVar6 + 0x14 + iVar5) = local_18[1];
          iVar5 = *(int *)(param_1 + 0x14);
          fVar2 = pfVar1[1];
          *(float *)(iVar6 + 0x18 + iVar5) = *pfVar1 + local_20;
          *(float *)(iVar6 + 0x1c + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(param_1 + 0x14);
          *(float *)(iVar6 + 0x20 + iVar5) = *pfVar1;
          *(float *)(iVar6 + 0x24 + iVar5) = pfVar1[1];
          iVar6 = iVar6 + 0x28;
        }
        local_8 = local_1c;
      } while (local_1c < local_10);
    }
  }
  return 0;
}

