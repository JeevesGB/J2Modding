// FUN_00691560 at 00691560

void __thiscall FUN_00691560(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  fVar2 = DAT_0078b770;
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    iVar3 = *(int *)(*(int *)((int)this + 0x310) + 0x3c) * 0x30 +
            *(int *)((uint)(*(uint *)((int)this + 0x5c4) < *(uint *)((int)this + 0x5c8)) * 0x2c +
                     0x56c + (int)this);
    local_c = *(undefined4 *)(iVar3 + 0xc);
    local_8 = *(undefined4 *)(iVar3 + 0x1c);
    local_4 = *(undefined4 *)(iVar3 + 0x2c);
    local_24 = *(float *)(iVar3 + 4);
    local_20 = *(undefined4 *)(iVar3 + 0x14);
    local_1c = *(undefined4 *)(iVar3 + 0x24);
    local_18 = -0.0 - *(float *)(iVar3 + 8);
    local_10 = -0.0 - *(float *)(iVar3 + 0x28);
    local_14 = -0.0 - *(float *)(iVar3 + 0x18);
    pfVar1 = (float *)(param_1 + 0x14);
    iVar3 = FUN_00691840(&local_18,&local_24,pfVar1,*(float *)(param_1 + 0x1c) * DAT_00796814,
                         *(float *)(param_1 + 0x1c) * 2.0);
    fVar2 = DAT_0078b770;
    if (iVar3 == 0) {
      *pfVar1 = *pfVar1 * 0.99 + DAT_0078b770;
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 0.99 + fVar2;
    }
    return;
  }
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * 0.99 + DAT_0078b770;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 0.99 + fVar2;
  return;
}

