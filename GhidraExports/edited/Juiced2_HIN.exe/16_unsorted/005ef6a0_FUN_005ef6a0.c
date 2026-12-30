// FUN_005ef6a0 at 005ef6a0

void __thiscall FUN_005ef6a0(void *this,float param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  int *local_c;
  
  uVar7 = *(uint *)((int)this + 0xcc);
  if (0.0 < *(float *)((int)this + (uint)(uVar7 < *(uint *)((int)this + 0xd0)) * 4 + 0xc4)) {
    fVar3 = *(float *)((int)this + (uint)(uVar7 < *(uint *)((int)this + 0xd0)) * 4 + 0xc4);
    uVar7 = (uint)(uVar7 < *(uint *)((int)this + 0xd0));
    if (*(uint *)((int)this + uVar7 * 4 + 0xcc) < DAT_007698c0) {
      uVar7 = 1 - uVar7;
      *(uint *)((int)this + uVar7 * 4 + 0xcc) = DAT_007698c0;
    }
    pfVar2 = (float *)((int)this + uVar7 * 4 + 0xc4);
    if (pfVar2 != &local_34) {
      *pfVar2 = fVar3 - param_1;
    }
  }
  if ((*(int *)((int)this + 0x80) != 0) &&
     (*(float *)((int)this +
                (uint)(*(uint *)((int)this + 0xcc) < *(uint *)((int)this + 0xd0)) * 4 + 0xc4) <= 0.0
     )) {
    iVar5 = (int)this + 0x94;
    uVar7 = (uint)(*(uint *)((int)this + 0xa4) < *(uint *)((int)this + 0xa8));
    local_24 = *(float *)((int)this + uVar7 * 8 + 0x98);
    local_28 = *(float *)(iVar5 + uVar7 * 8);
    iVar1 = (int)this + 0xac;
    uVar7 = (uint)(*(uint *)((int)this + 0xbc) < *(uint *)((int)this + 0xc0));
    local_30 = *(float *)(iVar1 + uVar7 * 8);
    local_2c = *(float *)(iVar1 + uVar7 * 8 + 4);
    local_10 = *(float *)((int)this + 0x78) * param_1;
    fVar8 = *(float *)((int)this + 0x70) * param_1;
    fVar9 = *(float *)((int)this + 0x74) * param_1;
    fVar10 = *(float *)((int)this + 0x7c) * param_1;
    local_1c = *(float *)((int)this + 100) - local_24;
    fVar3 = ABS(*(float *)((int)this + 0x60) - local_28);
    fVar4 = ABS(fVar8);
    local_18 = *(float *)((int)this + 0x68) - local_30;
    if (fVar4 < fVar3) {
      local_28 = fVar8 + local_28;
    }
    fVar8 = ABS(fVar9);
    if (fVar8 < ABS(local_1c)) {
      local_24 = fVar9 + local_24;
    }
    if (ABS(local_10) < ABS(local_18)) {
      local_30 = local_10 + local_30;
    }
    local_34 = ABS(*(float *)((int)this + 0x6c) - local_2c);
    if (local_34 <= ABS(fVar10)) {
      if (ABS(local_18) <= ABS(local_10) && (ABS(local_1c) <= fVar8 && fVar3 <= fVar4)) {
        FUN_005f2390(iVar5);
        FUN_005f2390(iVar1);
        *(undefined4 *)((int)this + 0x80) = 0;
        goto LAB_005ef941;
      }
    }
    else {
      local_2c = fVar10 + local_2c;
    }
    FUN_005f2390(iVar5);
    FUN_005f2390(iVar1);
  }
LAB_005ef941:
  piVar6 = *(int **)((int)this + 0x1c);
  if ((piVar6 == (int *)0x0) ||
     (iVar5 = FUN_0056f040(*(int *)(piVar6[1] + 4) + 4 + (int)piVar6), iVar5 == 0)) {
    piVar6 = (int *)0x0;
  }
  local_c = piVar6;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(param_1);
  }
  FUN_005f22f0();
  return;
}

