// FUN_00424d69 at 00424d69

void FUN_00424d69(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  ulonglong uVar7;
  
  fVar2 = *(float *)(DAT_007a08e8 + 0x468);
  piVar1 = (int *)(*(int *)(param_1 + 0x38) * 0x248 + 0x230 + *(int *)(DAT_007a08e8 + 0x3a8));
  if (*piVar1 != 0) {
    for (iVar5 = *(int *)(param_1 + 0x20); iVar5 != *(int *)(param_1 + 0x24); iVar5 = iVar5 + 0xa0)
    {
      if (*(int *)(iVar5 + 0x98) != 0) {
        fVar6 = FUN_0040100c((float)piVar1[4] * fVar2 + (float)piVar1[1] * 0.017453292);
        iVar3 = *(int *)(iVar5 + 0x98);
        fVar6 = (fVar6 + (float10)1.0) * (float10)0.5 * (float10)(float)piVar1[3] +
                (float10)(float)piVar1[2];
        *(float *)(iVar3 + 0x160) = (float)fVar6;
        *(float *)(iVar3 + 0x15c) = (float)fVar6;
        uVar7 = FUN_006bc496();
        fVar4 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        *(float *)(*(int *)(iVar5 + 0x98) + 0x168) = fVar4;
        uVar7 = FUN_006bc496();
        fVar4 = (float)(int)uVar7;
        if ((int)uVar7 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        *(float *)(*(int *)(iVar5 + 0x98) + 0x164) = fVar4;
      }
    }
  }
  return;
}

