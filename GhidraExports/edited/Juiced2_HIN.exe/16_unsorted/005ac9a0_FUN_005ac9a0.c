// FUN_005ac9a0 at 005ac9a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ac9a0(int param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  undefined4 uVar14;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_18;
  
  fVar3 = -*(float *)(*(int *)(param_1 + 0x58) + 0x3c4);
  fVar10 = FUN_0040101d(fVar3);
  fVar12 = (float)fVar10;
  fVar10 = FUN_0040100c(fVar3);
  fVar3 = (float)fVar10;
  iVar4 = *param_2;
  local_18 = (float)-fVar10;
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 200);
    if (*(uint *)(iVar4 + 0xc4) < DAT_007698c0) {
      if (uVar5 < DAT_007698c0) {
        uVar7 = (uint)(*(uint *)(iVar4 + 0xc4) < uVar5);
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    dVar13 = (double)*(float *)(uVar7 * 0x30 + 0x20 + iVar4 + 100);
    FUN_006d357a(iVar4 + 100,uVar5);
    for (fVar11 = (float)dVar13 + *(float *)(*(int *)(param_1 + 0x58) + 0xbc); 3.1415927 < fVar11;
        fVar11 = fVar11 - 6.2831855) {
    }
    for (; fVar11 < -3.1415927; fVar11 = fVar11 + 6.2831855) {
    }
    puVar8 = (uint *)FUN_005ad4a0();
    puVar9 = (uint *)FUN_005ad450();
    FUN_0044ad5a(*puVar9,*puVar8);
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    local_3c = 0;
    FUN_005d8210();
    *(float *)(param_1 + 0x68) = local_48;
    *(float *)(param_1 + 0x6c) = local_44;
    *(float *)(param_1 + 0x70) = local_40;
    *(undefined4 *)(param_1 + 0x74) = local_3c;
  }
  fVar11 = 0.003921569;
  iVar4 = *(int *)(param_1 + 0x58);
  uVar14 = 0x3f800000;
  local_48 = *(float *)(iVar4 + 0x20) * 0.003921569;
  local_44 = *(float *)(iVar4 + 0x24) * 0.003921569;
  local_40 = *(float *)(iVar4 + 0x28) * 0.003921569;
  local_3c = 0x3f800000;
  FUN_005d7b50(&local_48);
  iVar4 = *(int *)(param_1 + 0x58);
  fVar11 = *(float *)(iVar4 + 0x430) * fVar11;
  local_48 = *(float *)(iVar4 + 0x40) * fVar11;
  local_44 = *(float *)(iVar4 + 0x44) * fVar11;
  local_40 = *(float *)(iVar4 + 0x48) * fVar11;
  local_3c = uVar14;
  FUN_005d7c10(&local_48);
  iVar4 = *(int *)(param_1 + 0x58);
  local_48 = *(float *)(iVar4 + 0x50) * 0.003921569;
  local_44 = *(float *)(iVar4 + 0x54) * 0.003921569;
  local_40 = *(float *)(iVar4 + 0x58) * 0.003921569;
  local_3c = 0x3f800000;
  FUN_005d7e90(DAT_007af28c);
  iVar4 = *(int *)(param_1 + 0x58);
  local_48 = *(float *)(iVar4 + 0x60) * 0.003921569;
  local_44 = *(float *)(iVar4 + 100) * 0.003921569;
  local_40 = *(float *)(iVar4 + 0x68) * 0.003921569;
  local_3c = 0x3f800000;
  FUN_005d8050(DAT_007af28c);
  iVar4 = *(int *)(param_1 + 0x58);
  fVar11 = *(float *)(iVar4 + 0x70);
  fVar2 = *(float *)(iVar4 + 0x78);
  local_40 = *(float *)(iVar4 + 0x74) * 0.0;
  local_48 = fVar11 * fVar12 + fVar2 * fVar3 + local_40;
  local_44 = fVar11 * 0.0 + fVar2 * 0.0 + *(float *)(iVar4 + 0x74);
  local_40 = local_18 * fVar11 + fVar2 * fVar12 + local_40;
  local_3c = 0x3f800000;
  FUN_005d7d60(DAT_007af28c);
  iVar4 = *(int *)(param_1 + 0x58);
  fVar11 = *(float *)(iVar4 + 0x88);
  fVar2 = *(float *)(iVar4 + 0x80);
  local_40 = *(float *)(iVar4 + 0x84) * 0.0;
  local_48 = fVar2 * fVar12 + fVar11 * fVar3 + local_40;
  local_44 = fVar2 * 0.0 + fVar11 * 0.0 + *(float *)(iVar4 + 0x84);
  local_40 = local_18 * fVar2 + fVar11 * fVar12 + local_40;
  local_3c = 0x3f800000;
  FUN_005d7f70(DAT_007af28c);
  iVar4 = *(int *)(param_1 + 0x58);
  fVar11 = *(float *)(iVar4 + 0x98);
  fVar2 = *(float *)(iVar4 + 0x90);
  local_48 = *(float *)(iVar4 + 0x94) * 0.0;
  local_40 = fVar11 * fVar12 + local_18 * fVar2 + local_48;
  local_48 = fVar2 * fVar12 + fVar11 * fVar3 + local_48;
  local_44 = fVar2 * 0.0 + fVar11 * 0.0 + *(float *)(iVar4 + 0x94);
  local_3c = 0x3f800000;
  FUN_005d8130(DAT_007af28c);
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar12 = *(float *)(*(int *)(param_1 + 0x58) + 0xac);
  }
  else {
    fVar12 = (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0xac) +
             *(float *)(*(int *)(param_1 + 0x5c) + 0xac) * *(float *)(param_1 + 100);
  }
  *(float *)(DAT_007af28c + 0x78) = fVar12;
  FUN_005d8260();
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar12 = *(float *)(*(int *)(param_1 + 0x58) + 0xb0);
  }
  else {
    fVar12 = (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0xb0) +
             *(float *)(*(int *)(param_1 + 0x5c) + 0xb0) * *(float *)(param_1 + 100);
  }
  *(float *)(DAT_007af28c + 0x7c) = fVar12;
  FUN_005d8260();
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar12 = *(float *)(*(int *)(param_1 + 0x58) + 0xb4);
  }
  else {
    fVar12 = (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0xb4) +
             *(float *)(*(int *)(param_1 + 0x5c) + 0xb4) * *(float *)(param_1 + 100);
  }
  *(float *)(DAT_007af28c + 0x70) = fVar12;
  FUN_005d8260();
  if (*(int *)(param_1 + 0x5c) == 0) {
    fVar12 = *(float *)(*(int *)(param_1 + 0x58) + 0xb8);
  }
  else {
    fVar12 = (1.0 - *(float *)(param_1 + 100)) * *(float *)(*(int *)(param_1 + 0x58) + 0xb8) +
             *(float *)(*(int *)(param_1 + 0x5c) + 0xb8) * *(float *)(param_1 + 100);
  }
  *(float *)(DAT_007af28c + 0x74) = fVar12;
  FUN_005d8260();
  piVar6 = DAT_007d472c;
  uVar14 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xd0);
  *(char *)((int)DAT_007d472c + 0x127) = (char)((uint)uVar14 >> 0x18);
  *(char *)((int)piVar6 + 0x126) = (char)((uint)uVar14 >> 0x10);
  *(char *)((int)piVar6 + 0x125) = (char)((uint)uVar14 >> 8);
  *(char *)(piVar6 + 0x49) = (char)uVar14;
  (**(code **)(*DAT_007d472c + 0x34))(*(undefined4 *)(*(int *)(param_1 + 0x58) + 400));
  (**(code **)(*DAT_007d472c + 0x38))(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x194));
  DAT_007d472c[0x4b] = *(int *)(*(int *)(param_1 + 0x58) + 0x198);
  DAT_007d472c[0x4c] = *(int *)(*(int *)(param_1 + 0x58) + 0x19c);
  DAT_007d472c[0x50] = *(int *)(*(int *)(param_1 + 0x58) + 0x1d0);
  (**(code **)(*DAT_007d472c + 0x2c))(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x180));
  FUN_00604090();
  fVar12 = 1.0;
  FUN_005d88f0();
  iVar4 = DAT_007af28c;
  pfVar1 = (float *)(DAT_007af28c + 0x58);
  if (*(int *)(DAT_007af28c + 0x44) == 3) {
    *pfVar1 = *(float *)(*(int *)(param_1 + 0x58) + 0x3c0);
  }
  else {
    *pfVar1 = fVar12;
  }
  _DAT_007af32c = *pfVar1;
  _DAT_007af320 = *(float *)(iVar4 + 0x48) * _DAT_007af32c;
  _DAT_007af324 = *(float *)(iVar4 + 0x4c) * _DAT_007af32c;
  _DAT_007af328 = *(float *)(iVar4 + 0x50) * _DAT_007af32c;
  _DAT_007af32c = *(float *)(iVar4 + 0x54) * _DAT_007af32c;
  if (9 < *(uint *)(iVar4 + 0x68)) {
    *(undefined4 *)(iVar4 + 0x68) = 9;
  }
  if (*(uint *)(iVar4 + 0x6c) < 10) {
    *(undefined4 *)(iVar4 + 0x6c) = 10;
  }
  FUN_005ac270(10,param_1);
  *(undefined4 *)(DAT_007af28c + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x3c4);
  return;
}

