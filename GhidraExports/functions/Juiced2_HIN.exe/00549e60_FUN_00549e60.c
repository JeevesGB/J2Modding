// FUN_00549e60 at 00549e60

undefined4 __thiscall FUN_00549e60(void *this,int *param_1)

{
  void *this_00;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  float fVar4;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar2 = FUN_00546f40(this,param_1);
  if ((iVar2 != 0) && (*(int *)((int)this + 0x15c) != 0)) {
    iVar2 = *(int *)((int)this + 0x3c);
    fVar4 = (*(float *)((int)this + 0x158) - *(float *)((int)this + 0x154)) *
            *(float *)((int)this + 0x178) + *(float *)((int)this + 0x154);
    *(float *)((int)this + 0x154) = fVar4;
    local_2c = fVar4;
    FUN_00548dc0((int)this);
    local_10 = ((fVar4 * *(float *)((int)this + 0x170) + *(float *)((int)this + 0xc0)) *
                *(float *)(iVar2 + 0xd8) + *(float *)(iVar2 + 0xd0)) * *(float *)(iVar2 + 0xe4);
    fVar4 = *(float *)(iVar2 + 0xdc);
    local_34 = fVar4;
    FUN_00542ae0(extraout_ECX);
    local_c = ((fVar4 * *(float *)((int)this + 0x174) + *(float *)((int)this + 0xc4)) * local_34 +
              *(float *)(iVar2 + 0xd4)) * *(float *)(iVar2 + 0xe8);
    if (*(uint *)((int)this + 0xe0) < DAT_007698c0) {
      if (*(uint *)((int)this + 0xe4) < DAT_007698c0) {
        uVar3 = (uint)(*(uint *)((int)this + 0xe0) < *(uint *)((int)this + 0xe4));
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    local_34 = *(float *)((int)this + uVar3 * 4 + 0xd8) * *(float *)(iVar2 + 0xe8) * local_34;
    local_24 = -0.0 - *(float *)((int)this + 0x164) * local_34;
    local_18 = *(float *)((int)this + 0x168) * local_34;
    local_30 = *(float *)((int)this + 0x16c) * local_34;
    local_20 = -0.0 - local_18;
    if (*(int *)((int)this + 0x17c) != 0) {
      local_20 = local_18;
      local_18 = -0.0 - local_18;
    }
    local_34 = local_20;
    local_28 = local_18;
    local_1c = local_24;
    local_14 = local_30;
    FUN_00549ab0(local_2c);
    FUN_00549ab0(*(float *)((int)this + 0x154));
    FUN_00549ab0(*(float *)((int)this + 0x154));
    FUN_00549ab0(*(float *)((int)this + 0x154));
    this_00 = *(void **)((int)this + 0x40);
    local_30 = local_30 + local_c;
    local_20 = local_20 + local_10;
    local_28 = local_28 + local_10;
    local_34 = local_34 + local_10;
    local_18 = local_18 + local_10;
    local_1c = local_1c + local_c;
    local_24 = local_24 + local_c;
    local_14 = local_14 + local_c;
    if (this_00 != (void *)0x0) {
      local_20 = *(float *)((int)this_00 + 0x2c) + local_20;
      local_1c = *(float *)((int)this_00 + 0x30) + local_1c;
      local_28 = *(float *)((int)this_00 + 0x2c) + local_28;
      local_24 = *(float *)((int)this_00 + 0x30) + local_24;
      local_34 = *(float *)((int)this_00 + 0x2c) + local_34;
      local_30 = *(float *)((int)this_00 + 0x30) + local_30;
      local_18 = *(float *)((int)this_00 + 0x2c) + local_18;
      local_14 = *(float *)((int)this_00 + 0x30) + local_14;
      FUN_00566d10(this_00,(int)this + 0x18);
    }
    uVar1 = *(undefined4 *)((int)this + 0x160);
    FUN_005ed300(param_1,(int)this + 0x15c,&local_20,&local_28,&local_34,uVar1,uVar1,
                 (undefined4 *)uVar1,uVar1,0);
    return 1;
  }
  return 0;
}

