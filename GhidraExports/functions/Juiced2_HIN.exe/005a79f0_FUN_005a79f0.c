// FUN_005a79f0 at 005a79f0

void __thiscall FUN_005a79f0(void *this,undefined8 *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_10 [4];
  
  fVar6 = *(float *)((int)this + 0x28);
  fVar5 = *(float *)this + *(float *)((int)this + 0x14) + fVar6;
  if (fVar5 <= 0.0) {
    uVar4 = (uint)(*(float *)this < *(float *)((int)this + 0x14));
    pfVar1 = (float *)((int)this + uVar4 * 0x14);
    if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
      uVar4 = 2;
    }
    iVar2 = *(int *)(&DAT_00731038 + uVar4 * 4);
    iVar3 = *(int *)(&DAT_00731038 + iVar2 * 4);
    fVar6 = SQRT((*(float *)((int)this + uVar4 * 0x14) -
                 (*(float *)((int)this + iVar3 * 0x14) + *(float *)((int)this + iVar2 * 0x14))) +
                 1.0);
    local_10[uVar4] = fVar6 * 0.5;
    if (fVar6 != 0.0) {
      fVar6 = 0.5 / fVar6;
    }
    local_10[3] = (*(float *)((int)this + (iVar2 + iVar3 * 4) * 4) -
                  *(float *)((int)this + (iVar3 + iVar2 * 4) * 4)) * fVar6;
    local_10[iVar2] =
         (*(float *)((int)this + (uVar4 + iVar2 * 4) * 4) +
         *(float *)((int)this + (iVar2 + uVar4 * 4) * 4)) * fVar6;
    local_10[iVar3] =
         (*(float *)((int)this + (uVar4 + iVar3 * 4) * 4) +
         *(float *)((int)this + (iVar3 + uVar4 * 4) * 4)) * fVar6;
    fStack_1c = local_10[0];
    local_18 = local_10[1];
    fStack_14 = local_10[2];
    local_20 = local_10[3];
  }
  else {
    fStack_14 = SQRT(fVar5 + 1.0);
    local_20 = fStack_14 * 0.5;
    fStack_14 = 0.5 / fStack_14;
    fStack_1c = (*(float *)((int)this + 0x24) - *(float *)((int)this + 0x18)) * fStack_14;
    local_18 = (*(float *)((int)this + 8) - *(float *)((int)this + 0x20)) * fStack_14;
    fStack_14 = (*(float *)((int)this + 0x10) - *(float *)((int)this + 4)) * fStack_14;
  }
  *param_1 = CONCAT44(fStack_1c,local_20);
  param_1[1] = CONCAT44(fStack_14,local_18);
  return;
}

