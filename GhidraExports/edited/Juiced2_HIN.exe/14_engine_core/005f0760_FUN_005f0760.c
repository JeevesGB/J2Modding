// FUN_005f0760 at 005f0760

void __thiscall FUN_005f0760(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)((int)this + 0xf4) != 0) {
    iVar1 = *(int *)((int)this + 0x14);
    uVar3 = *(uint *)((int)this + 0xa8);
    fVar7 = *(float *)(iVar1 + 0x60) - *(float *)(iVar1 + 0x58);
    fVar8 = *(float *)(iVar1 + 100) - *(float *)(iVar1 + 0x5c);
    if (*(uint *)((int)this + 0xa4) < DAT_007698c0) {
      if (uVar3 < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)((int)this + 0xa4) < uVar3);
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    if (*(uint *)((int)this + 0xa4) < DAT_007698c0) {
      if (uVar3 < DAT_007698c0) {
        uVar3 = (uint)(*(uint *)((int)this + 0xa4) < uVar3);
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    uVar5 = *(uint *)((int)this + 0xc0);
    if (*(uint *)((int)this + 0xbc) < DAT_007698c0) {
      if (uVar5 < DAT_007698c0) {
        uVar4 = (uint)(*(uint *)((int)this + 0xbc) < uVar5);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
    }
    if (*(uint *)((int)this + 0xbc) < DAT_007698c0) {
      if (uVar5 < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0xbc) < uVar5);
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    if (*(uint *)((int)this + 0x28) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x2c) < DAT_007698c0) {
        uVar6 = (uint)(*(uint *)((int)this + 0x28) < *(uint *)((int)this + 0x2c));
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 1;
    }
    local_10 = *(float *)((int)this + uVar6 * 4 + 0x20) +
               *(float *)((int)this + uVar2 * 8 + 0x94) * fVar7;
    if (*(uint *)((int)this + 0x48) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x4c) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x4c));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    local_c = *(float *)((int)this + uVar2 * 4 + 0x40) +
              *(float *)((int)this + uVar3 * 8 + 0x98) * fVar8;
    if (*(uint *)((int)this + 0x38) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x3c) < DAT_007698c0) {
        uVar3 = (uint)(*(uint *)((int)this + 0x38) < *(uint *)((int)this + 0x3c));
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    local_18 = *(float *)((int)this + uVar4 * 8 + 0xac) * fVar7 -
               *(float *)((int)this + uVar3 * 4 + 0x30);
    if (*(uint *)((int)this + 0x58) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x5c) < DAT_007698c0) {
        uVar3 = (uint)(*(uint *)((int)this + 0x58) < *(uint *)((int)this + 0x5c));
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    local_14 = *(float *)((int)this + uVar5 * 8 + 0xb0) * fVar8 -
               *(float *)((int)this + uVar3 * 4 + 0x50);
    if ((((0 < (int)(local_18 - local_10)) && (0 < (int)(local_14 - local_c))) &&
        (local_10 <= fVar7)) && (((local_c <= fVar8 && (0.0 <= local_18)) && (0.0 <= local_14)))) {
      if (*(int *)((int)this + 0x100) == 0) {
        FUN_005ff2a0((void *)((int)this + 0xf4),*param_1,&local_10,&local_18);
      }
      *(undefined4 *)((int)this + 0xf0) = 1;
    }
  }
  return;
}

