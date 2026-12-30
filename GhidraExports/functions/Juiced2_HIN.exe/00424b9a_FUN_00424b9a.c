// FUN_00424b9a at 00424b9a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424b9a(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_8;
  
  fVar2 = *(float *)(DAT_007a08e8 + 0x468);
  iVar1 = *(int *)(param_1 + 0x38) * 0x248 + 4 + *(int *)(DAT_007a08e8 + 0x3a8);
  if (*(int *)(DAT_007a08e8 + 0x3c8) != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3c8) + 0xc) + 0xf4);
    local_8 = 1.0;
    if (*piVar4 != 0) {
      local_8 = *(float *)(*piVar4 + 0x10c);
    }
    if (*(int *)(iVar1 + 0x210) != 0) {
      for (iVar5 = *(int *)(param_1 + 0x20); iVar5 != *(int *)(param_1 + 0x24); iVar5 = iVar5 + 0xa0
          ) {
        if (*(int *)(iVar5 + 0x98) != 0) {
          fVar6 = FUN_0040100c(*(float *)(iVar1 + 0x220) * fVar2);
          fVar9 = (float)(((float10)0.5 - fVar6 * (float10)0.5) * (float10)*(float *)(iVar1 + 0x214)
                         * (float10)_DAT_00775678);
          fVar6 = FUN_0040100c(*(float *)(iVar1 + 0x224) * fVar2);
          fVar8 = (float)(((float10)0.5 - fVar6 * (float10)0.5) * (float10)*(float *)(iVar1 + 0x218)
                         * (float10)_DAT_00775678);
          fVar6 = FUN_0040100c(*(float *)(iVar1 + 0x228) * fVar2);
          fVar3 = (float)(((float10)0.5 - fVar6 * (float10)0.5) * (float10)*(float *)(iVar1 + 0x21c)
                         * (float10)_DAT_00775678);
          if (0.0 <= fVar9) {
            if (1.0 < fVar9) {
              fVar9 = 1.0;
            }
          }
          else {
            fVar9 = 0.0;
          }
          if (0.0 <= fVar8) {
            if (1.0 < fVar8) {
              fVar8 = 1.0;
            }
          }
          else {
            fVar8 = 0.0;
          }
          if (0.0 <= fVar3) {
            fVar7 = 1.0;
            if (fVar3 <= 1.0) {
              fVar7 = fVar3;
            }
          }
          else {
            fVar7 = 0.0;
          }
          FUN_00624ac0(fVar9 * local_8,fVar8 * local_8,fVar7 * local_8,
                       *(float *)(*(int *)(iVar5 + 0x98) + 0x138) * local_8);
        }
      }
    }
  }
  return;
}

