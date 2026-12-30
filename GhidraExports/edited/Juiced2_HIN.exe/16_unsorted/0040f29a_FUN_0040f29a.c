// FUN_0040f29a at 0040f29a

void FUN_0040f29a(float param_1,int param_2,char *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float local_bc [3];
  float local_b0;
  float local_a0;
  float local_90;
  float local_8c [3];
  float local_80;
  float local_70;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_3c [4];
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c [2];
  
  iVar3 = param_2;
  param_2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                    *(int *)((int)param_1 + 0x10) * 4);
  local_38 = 0;
  local_60 = 0.0;
  local_70 = 0.0;
  local_80 = 0.0;
  local_90 = 0.0;
  local_a0 = 0.0;
  local_b0 = 0.0;
  FUN_005c5f40(local_c,param_3,(int)local_c);
  FUN_004181f5();
  FUN_0042a282((int)local_c);
  if (local_38 == 0) {
    *(uint *)(param_2 + 0x68) = *(uint *)(param_2 + 0x68) & 0xffffff11 | 0x11;
  }
  else {
    FUN_00418344();
    FUN_0044acb6();
    FUN_00499328();
    if ((*(ushort *)(param_2 + 0x68) & 0x200) == 0) {
      FUN_005c1210(0.0,&local_5c);
      fVar2 = 1.0;
    }
    else {
      FUN_005c1210(1.0,&local_5c);
      fVar2 = 0.0;
    }
    FUN_005c1210(fVar2,&local_4c);
    *(undefined4 *)(iVar3 + 4) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x2c) = 0x3f800000;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    local_14 = local_4c - local_5c;
    *(float *)(iVar3 + 100) = local_5c;
    local_10 = local_48 - local_58;
    *(float *)(iVar3 + 0x68) = local_58;
    pfVar1 = (float *)(iVar3 + 0x84);
    local_c[0] = local_44 - local_54;
    *(float *)(iVar3 + 0x6c) = local_54;
    FUN_0040d1d7(pfVar1);
    local_24 = local_c[0] - local_10 * 0.0;
    local_1c = local_10 * 0.0 - local_14;
    local_20 = local_14 * 0.0 - local_c[0] * 0.0;
    FUN_00418660();
    local_34 = local_1c * local_10 - local_20 * local_c[0];
    local_30 = local_c[0] * local_24 - local_1c * local_14;
    local_2c = local_20 * local_14 - local_10 * local_24;
    FUN_00418660();
    *(float *)(iVar3 + 4) = local_24;
    *(float *)(iVar3 + 0x14) = local_20;
    *(float *)(iVar3 + 0x24) = local_1c;
    *(float *)(iVar3 + 8) = local_34;
    *(float *)(iVar3 + 0x18) = local_30;
    *(float *)(iVar3 + 0x28) = local_2c;
    *(float *)(iVar3 + 0xc) = local_14;
    *(float *)(iVar3 + 0x1c) = local_10;
    *(float *)(iVar3 + 0x2c) = local_c[0];
    if (param_4 == 0) {
      FUN_0040fe48(local_8c,local_bc);
    }
    else {
      FUN_0041016d(local_8c,local_bc);
    }
    local_4c = local_b0;
    local_48 = local_a0;
    local_44 = local_90;
    local_14 = local_b0 - local_80;
    local_10 = local_a0 - local_70;
    local_c[0] = local_90 - local_60;
    local_5c = local_80;
    local_58 = local_70;
    local_54 = local_60;
    *(float *)(iVar3 + 0x74) = local_80;
    *(float *)(iVar3 + 0x78) = local_70;
    *(float *)(iVar3 + 0x7c) = local_60;
    FUN_0040d1d7(&param_1);
    *pfVar1 = param_1 / *pfVar1;
    local_24 = local_c[0] - local_10 * 0.0;
    local_1c = local_10 * 0.0 - local_14;
    local_20 = local_14 * 0.0 - local_c[0] * 0.0;
    FUN_00418660();
    local_34 = local_1c * local_10 - local_20 * local_c[0];
    local_30 = local_c[0] * local_24 - local_1c * local_14;
    local_2c = local_20 * local_14 - local_10 * local_24;
    FUN_00418660();
    *(float *)(iVar3 + 0x34) = local_24;
    *(float *)(iVar3 + 0x44) = local_20;
    *(float *)(iVar3 + 0x54) = local_1c;
    *(float *)(iVar3 + 0x38) = local_34;
    *(float *)(iVar3 + 0x48) = local_30;
    *(float *)(iVar3 + 0x58) = local_2c;
    *(float *)(iVar3 + 0x3c) = local_14;
    *(float *)(iVar3 + 0x4c) = local_10;
    *(float *)(iVar3 + 0x5c) = local_c[0];
  }
  FUN_0042a282((int)local_3c);
  return;
}

