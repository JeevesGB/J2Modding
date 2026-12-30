// FUN_009289e0 at 009289e0

void FUN_009289e0(float param_1,float param_2,int param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float local_10;
  int local_8;
  
  _CIsqrt();
  iVar3 = FUN_0055efa6();
  local_10 = 0.0;
  iVar5 = iVar3 / 2;
  iVar7 = 0;
  iVar4 = -(iVar3 / 2);
  for (iVar1 = iVar4; iVar1 <= iVar5; iVar1 = iVar1 + 1) {
    if (iVar4 <= iVar5) {
      iVar8 = iVar7 * 0x10;
      iVar7 = iVar7 + 1 + iVar5 + iVar3 / 2;
      pfVar6 = (float *)(iVar8 + param_3);
      local_8 = iVar4;
      do {
        fVar2 = (float)local_8;
        fVar9 = (float10)FUN_00928713(fVar2,(float)iVar1,param_4);
        local_8 = local_8 + 1;
        *pfVar6 = fVar2 * param_1;
        local_10 = (float)fVar9 + local_10;
        pfVar6[1] = (float)iVar1 * param_2;
        pfVar6[2] = 0.0;
        pfVar6[3] = (float)fVar9;
        pfVar6 = pfVar6 + 4;
      } while (local_8 <= iVar5);
    }
  }
  iVar3 = iVar3 * iVar3;
  if (0 < iVar3) {
    pfVar6 = (float *)(param_3 + 0xc);
    do {
      *pfVar6 = *pfVar6 * (param_5 / local_10);
      pfVar6 = pfVar6 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

