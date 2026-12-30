// FUN_0046cf56 at 0046cf56

void FUN_0046cf56(int *param_1,uint param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_1c;
  float local_18;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x84);
  fVar6 = 10000.0;
  iVar5 = param_2 * 0x24 + iVar1;
  iVar2 = *(int *)(iVar5 + 8);
  local_10 = -1;
  local_1c = -1;
  local_18 = 10000.0;
  local_8 = -1;
  if (-1 < iVar2) {
    do {
      local_c = -1;
      if (-1 < iVar2) {
        do {
          FUN_0046cb47(param_2,local_8);
          FUN_0046cb47(param_2,local_8);
          FUN_0046cb47(param_2,local_c);
          iVar2 = *param_1;
          FUN_00468489();
          fVar7 = fVar6 * *(float *)(iVar2 + 0x74);
          fVar8 = fVar7;
          FUN_00468489();
          fVar8 = *(float *)(iVar2 + 0x78) / fVar8;
          fVar6 = fVar8;
          uVar3 = FUN_0046b2d7();
          if (uVar3 == param_2) {
            fVar7 = fVar7 / fVar8;
            fVar6 = NAN;
            if (ABS(fVar7 - param_3) < ABS(local_18 - param_3)) {
              local_10 = local_8;
              local_1c = local_c;
              local_18 = fVar7;
            }
          }
          local_c = local_c + 1;
        } while (local_c < *(int *)(iVar5 + 8));
      }
      local_8 = local_8 + 1;
      iVar2 = *(int *)(iVar5 + 8);
    } while (local_8 < iVar2);
  }
  FUN_0046cb47(param_2,local_10);
  FUN_0046cb47(param_2,local_1c);
  if (local_10 == -1) {
    local_10 = 0;
  }
  if (param_4 != 0) {
    param_2 = 0;
    pfVar4 = (float *)(iVar1 + 4);
    do {
      if (*(float *)(*param_1 + 0x7c) / *(float *)(*param_1 + 0x80) < *pfVar4) goto LAB_0046d0d7;
      param_2 = param_2 + 1;
      pfVar4 = pfVar4 + 9;
    } while (param_2 < 10);
    param_2 = 9;
LAB_0046d0d7:
    local_10 = 3;
  }
  FUN_0046cb47(param_2,local_10);
  if (param_5 != 0) {
    param_1[0x96b] = param_2;
  }
  return;
}

