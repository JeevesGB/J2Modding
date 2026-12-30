// FUN_00546560 at 00546560

void __thiscall FUN_00546560(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar1 = *(int *)((int)this + 0x3c);
  fVar7 = *(float *)(iVar1 + 0xd8);
  iVar2 = *(int *)((int)this + 0x50);
  fVar9 = (*(float *)(iVar1 + 0xd0) * *(float *)(iVar1 + 0xe4) + *(float *)(iVar2 + 0xc0)) * fVar7 *
          *(float *)(iVar1 + 0xe4);
  if (*(uint *)(iVar2 + 0xd0) < DAT_007698c0) {
    if (*(uint *)(iVar2 + 0xd4) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)(iVar2 + 0xd0) < *(uint *)(iVar2 + 0xd4));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  fVar8 = *(float *)(iVar1 + 0xdc);
  fVar5 = (*(float *)(iVar1 + 0xe4) * *(float *)(iVar1 + 0xd0) + *(float *)(iVar2 + 200 + uVar3 * 4)
          + *(float *)(iVar2 + 0xc0)) * *(float *)(iVar1 + 0xe4) * fVar7;
  fVar6 = (*(float *)(iVar1 + 0xd4) * *(float *)(iVar1 + 0xe8) + *(float *)(iVar2 + 0xc4)) * fVar8 *
          *(float *)(iVar1 + 0xe8);
  if (*(uint *)(iVar2 + 0xe0) < DAT_007698c0) {
    if (*(uint *)(iVar2 + 0xe4) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)(iVar2 + 0xe0) < *(uint *)(iVar2 + 0xe4));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  fVar7 = *(float *)(iVar1 + 0xe4) * fVar7;
  fVar4 = (*(float *)(iVar1 + 0xe8) * *(float *)(iVar1 + 0xd4) +
           *(float *)(iVar2 + 0xd8 + uVar3 * 4) + *(float *)(iVar2 + 0xc4)) *
          *(float *)(iVar1 + 0xe8) * fVar8;
  if (0.0 <= fVar9) {
    fVar10 = fVar7 - 1.0;
    if (fVar9 <= fVar7 - 1.0) {
      fVar10 = fVar9;
    }
  }
  else {
    fVar10 = 0.0;
  }
  if (1.0 <= fVar5) {
    if (fVar7 < fVar5) {
      fVar5 = fVar7;
    }
  }
  else {
    fVar5 = 1.0;
  }
  fVar8 = *(float *)(iVar1 + 0xe8) * fVar8;
  if (0.0 <= fVar6) {
    if (fVar8 - 1.0 < fVar6) {
      fVar6 = fVar8 - 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  if (1.0 <= fVar4) {
    if (fVar8 < fVar4) {
      fVar4 = fVar8;
    }
  }
  else {
    fVar4 = 1.0;
  }
  iVar1 = *param_1;
  local_18 = 0.0;
  FUN_00606940(&local_18,&local_10,iVar1);
  local_10 = fVar10 + local_18;
  local_c = local_14 + fVar6;
  local_18 = fVar5 + local_18;
  local_14 = local_14 + fVar4;
  FUN_00605d00(&local_10,iVar1);
  return;
}

