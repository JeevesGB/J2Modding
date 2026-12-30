// FUN_00418049 at 00418049

void FUN_00418049(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  int local_4c;
  float local_48;
  int local_40;
  
  iVar7 = 0;
  iVar5 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  local_40 = 0;
  local_48 = 1e+07;
  pfVar6 = (float *)FUN_0040e148(iVar5);
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  local_4c = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      iVar4 = *(int *)(iVar7 + 0x34 + DAT_007992a4);
      if (iVar4 != iVar5) {
        pfVar6 = (float *)FUN_0040e148(iVar4);
        fVar9 = (fVar3 - pfVar6[2]) * (fVar3 - pfVar6[2]) +
                (fVar2 - pfVar6[1]) * (fVar2 - pfVar6[1]) + (fVar1 - *pfVar6) * (fVar1 - *pfVar6);
        fVar8 = FUN_0040d196(fVar9);
        if (fVar8 < (float10)local_48) {
          fVar8 = FUN_0040d196(fVar9);
          local_48 = (float)fVar8;
          local_40 = iVar4;
        }
      }
      local_4c = local_4c + 1;
      iVar7 = iVar7 + 0x80;
    } while (local_4c < *(int *)(DAT_007992a4 + 4));
  }
  if (param_1 != (int *)0x0) {
    *param_1 = local_40;
  }
  return;
}

