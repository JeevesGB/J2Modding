// FUN_005ba510 at 005ba510

undefined4 __thiscall FUN_005ba510(void *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float local_84 [6];
  float local_6c [3];
  float local_60 [3];
  float local_54 [3];
  float local_48 [4];
  float local_38;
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
  
  FUN_005a9040((float *)((int)this +
                        (uint)(*(uint *)((int)this + 0xc4) < *(uint *)((int)this + 200)) * 0x30 +
                        100));
  fVar1 = param_1[1];
  fVar12 = param_1[2];
  fVar2 = *param_1;
  local_48[0] = fVar12 * local_30 + fVar1 * local_34 + fVar2 * local_38 + local_2c;
  local_48[2] = fVar2 * local_18 + fVar12 * local_10 + fVar1 * local_14 + local_c;
  fVar3 = *param_2;
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  local_48[1] = fVar2 * local_28 + fVar12 * local_20 + fVar1 * local_24 + local_1c;
  local_54[0] = (fVar4 * local_30 + fVar5 * local_34 + fVar3 * local_38 + local_2c) - local_48[0];
  local_54[1] = (fVar3 * local_28 + fVar4 * local_20 + fVar5 * local_24 + local_1c) - local_48[1];
  local_54[2] = (fVar3 * local_18 + fVar4 * local_10 + fVar5 * local_14 + local_c) - local_48[2];
  local_6c[1] = *(float *)((int)this + 300);
  local_6c[0] = *(float *)((int)this + 0x128);
  local_6c[2] = *(float *)((int)this + 0x130);
  local_60[0] = *(float *)((int)this + 0x138);
  local_60[1] = *(float *)((int)this + 0x13c);
  local_60[2] = *(float *)((int)this + 0x140);
  bVar6 = true;
  if (local_6c[0] <= local_48[0]) {
    if (local_48[0] <= local_60[0]) {
      iVar11 = 1;
    }
    else {
      iVar11 = 2;
      local_84[0] = local_60[0];
      bVar6 = false;
    }
  }
  else {
    iVar11 = 0;
    local_84[0] = local_6c[0];
    bVar6 = false;
  }
  if (local_6c[1] <= local_48[1]) {
    if (local_48[1] <= local_60[1]) {
      iVar10 = 1;
    }
    else {
      iVar10 = 2;
      local_84[1] = local_60[1];
      bVar6 = false;
    }
  }
  else {
    iVar10 = 0;
    local_84[1] = local_6c[1];
    bVar6 = false;
  }
  if (local_6c[2] <= local_48[2]) {
    if (local_48[2] <= local_60[2]) {
      iVar8 = 1;
      if (bVar6) {
        return 1;
      }
    }
    else {
      iVar8 = 2;
      local_84[2] = local_60[2];
    }
  }
  else {
    iVar8 = 0;
    local_84[2] = local_6c[2];
  }
  if ((iVar11 == 1) || (local_54[0] == 0.0)) {
    local_84[3] = -1.0;
  }
  else {
    local_84[3] = (local_84[0] - local_48[0]) / local_54[0];
  }
  if ((iVar10 == 1) || (local_54[1] == 0.0)) {
    local_84[4] = -1.0;
  }
  else {
    local_84[4] = (local_84[1] - local_48[1]) / local_54[1];
  }
  if ((iVar8 == 1) || (local_54[2] == 0.0)) {
    local_84[5] = -1.0;
  }
  else {
    local_84[5] = (local_84[2] - local_48[2]) / local_54[2];
  }
  uVar9 = (uint)(local_84[3] < local_84[4]);
  if (local_84[uVar9 + 3] <= local_84[5] && local_84[5] != local_84[uVar9 + 3]) {
    uVar9 = 2;
  }
  fVar1 = local_84[uVar9 + 3];
  if ((fVar1 < 0.0) || (1.0 < fVar1)) {
    return 0;
  }
  uVar7 = 0;
  do {
    if (uVar9 != uVar7) {
      fVar12 = local_84[uVar7 + 0xc] * fVar1 + local_84[uVar7 + 0xf];
      if (fVar12 < local_84[uVar7 + 6]) {
        return 0;
      }
      if (local_84[uVar7 + 9] <= fVar12 && fVar12 != local_84[uVar7 + 9]) {
        return 0;
      }
      local_84[uVar7 + 3] = local_84[uVar7];
    }
    uVar7 = uVar7 + 1;
    if (2 < (int)uVar7) {
      return 1;
    }
  } while( true );
}

