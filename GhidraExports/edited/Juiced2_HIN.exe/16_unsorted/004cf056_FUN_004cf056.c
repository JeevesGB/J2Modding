// FUN_004cf056 at 004cf056

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cf056(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  double dVar7;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  int local_c;
  
  iVar3 = param_1;
  piVar1 = (int *)(param_1 + 0x40);
  param_1 = 0;
  if (*piVar1 != 0) {
    param_1 = FUN_00466e62(*piVar1);
  }
  if (*(int *)(iVar3 + 0x2c) == 0) {
    return;
  }
  FUN_005c5660();
  local_14 = 0.0;
  if (local_c == 0) {
    local_1c = 0.2;
    local_18 = -0.7;
    local_14 = 0.2;
  }
  else {
    if (*(int *)(iVar3 + 0x48) == 1) {
      local_1c = 0.0;
      local_18 = -1.0;
    }
    else {
      puVar4 = (undefined4 *)FUN_005ad4f0(extraout_ECX,local_c);
      local_1c = (float)*puVar4;
      local_18 = (float)puVar4[1];
      local_14 = (float)puVar4[2];
    }
    FUN_0056f0d0();
  }
  pfVar5 = (float *)FUN_00418660();
  local_1c = *pfVar5;
  local_18 = pfVar5[1];
  local_14 = pfVar5[2];
  *(undefined4 *)(*(int *)(iVar3 + 0x2c) + 0xac) = DAT_0079695c;
  iVar2 = *(int *)(iVar3 + 0x2c);
  *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x48) = 0x3f800000;
  if (param_1 == 0) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    if (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124) != 0) {
      FUN_00401148(&local_2c);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18);
    local_2c = *(float *)(iVar2 + 0x38);
    local_28 = *(float *)(iVar2 + 0x48);
    local_24 = *(float *)(iVar2 + 0x58);
  }
  if (*(undefined4 **)(iVar3 + 0x28) != (undefined4 *)0x0) {
    FUN_005fcd50(*(undefined4 **)(iVar3 + 0x28),&local_2c);
  }
  iVar2 = *(int *)(DAT_007992bc + 100);
  if ((*(int *)(iVar2 + 0x878) * 0x1b0 + iVar2 == iVar2 + 0x510) ||
     (iVar2 = *(int *)(DAT_007992bc + 100), *(int *)(iVar2 + 0x878) * 0x1b0 + iVar2 == iVar2 + 0x6c0
     )) {
    dVar7 = (double)(DAT_0078c880 / *(float *)(*(int *)(iVar3 + 0x2c) + 0xac));
    FUN_006d3a90();
    *(float *)(*(int *)(iVar3 + 0x2c) + 0xa8) = (float)dVar7 * 57.29578;
    *(undefined4 *)(*(int *)(iVar3 + 0x2c) + 0x70) = DAT_0078c884;
    uVar6 = DAT_0078f290;
  }
  else {
    if ((*(int *)(iVar3 + 0x44) == 0) || (*(int *)(*(int *)(iVar3 + 0x44) + 0x14) == 0))
    goto LAB_004cf37a;
    if ((_DAT_007ded4c & 1) == 0) {
      _DAT_007ded4c = _DAT_007ded4c | 1;
      _DAT_007ded3c = 0.0;
      _DAT_007ded40 = 130.0;
      _DAT_007ded44 = 0.0;
    }
    FUN_00401148(&local_3c);
    local_2c = local_3c + _DAT_007ded3c;
    local_28 = local_38 + _DAT_007ded40;
    local_24 = local_34 + _DAT_007ded44;
    dVar7 = (double)(6.0 / *(float *)(*(int *)(iVar3 + 0x2c) + 0xac));
    FUN_006d3a90();
    *(float *)(*(int *)(iVar3 + 0x2c) + 0xa8) = (float)dVar7 * 57.29578;
    iVar2 = *(int *)(iVar3 + 0x2c);
    *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x48) = 0x40000000;
    iVar2 = *(int *)(iVar3 + 0x2c);
    *(undefined4 *)(iVar2 + 0x40) = 0x42c80000;
    *(undefined4 *)(iVar2 + 0x44) = 0x447a0000;
    *(undefined4 *)(*(int *)(iVar3 + 0x2c) + 0x70) = DAT_0078c888;
    uVar6 = 0x3e19999a;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x2c) + 0x38) = uVar6;
LAB_004cf37a:
  FUN_005fb7c0(local_2c,local_28,local_24,
               (int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124) + 0x24));
  FUN_005fb8e0(local_1c,local_18,local_14);
  FUN_005fb9e0(*(void **)(iVar3 + 0x2c));
  return;
}

