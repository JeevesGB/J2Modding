// FUN_006953b0 at 006953b0

int FUN_006953b0(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  int local_4;
  
  iVar2 = param_1;
  iVar6 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 100;
  local_4 = 0;
  if (0 < iVar6) {
    param_1 = 0;
    do {
      pfVar5 = (float *)(*(int *)(iVar2 + 0xc) + param_1);
      iVar6 = 0;
      if (0 < (int)((int)pfVar5[0x16] - (int)pfVar5[0x15] & 0xfffffff8U)) {
        do {
          fVar1 = pfVar5[0x15];
          pfVar3 = (float *)(*(int *)((int)fVar1 + iVar6 * 8) * 100 + *(int *)(iVar2 + 0xc));
          fVar7 = FUN_0040d196((*pfVar5 - *pfVar3) * (*pfVar5 - *pfVar3) +
                               (pfVar5[2] - pfVar3[2]) * (pfVar5[2] - pfVar3[2]) +
                               (pfVar5[1] - pfVar3[1]) * (pfVar5[1] - pfVar3[1]));
          *(float *)((int)fVar1 + iVar6 * 8 + 4) = (float)fVar7;
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)pfVar5[0x16] - (int)pfVar5[0x15] >> 3);
      }
      iVar4 = *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc);
      param_1 = param_1 + 100;
      iVar6 = iVar4 * 0x51eb851f;
      local_4 = local_4 + 1;
    } while (local_4 < iVar4 / 100);
  }
  return iVar6;
}

