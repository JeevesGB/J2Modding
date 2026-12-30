// FUN_005b6be0 at 005b6be0

void __fastcall FUN_005b6be0(undefined8 *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined8 *puVar9;
  uint uVar10;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  iVar6 = *(int *)(in_EAX + 0x28);
  if (iVar6 == 0) {
    *(undefined8 *)(in_EAX + 0x2c) = *param_1;
    *(undefined8 *)(in_EAX + 0x34) = param_1[1];
    *(undefined8 *)(in_EAX + 0x3c) = param_1[2];
    *(undefined8 *)(in_EAX + 0x44) = param_1[3];
    *(undefined8 *)(in_EAX + 0x4c) = param_1[4];
    *(undefined8 *)(in_EAX + 0x54) = param_1[5];
    if (*(uint *)(in_EAX + 0xc4) < DAT_007698c0) {
      if (*(uint *)(in_EAX + 200) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    *(undefined8 *)(uVar5 * 0x30 + in_EAX + 100) = *param_1;
    iVar6 = uVar5 * 0x30 + in_EAX + 100;
    *(undefined8 *)(iVar6 + 8) = param_1[1];
    *(undefined8 *)(iVar6 + 0x10) = param_1[2];
    *(undefined8 *)(iVar6 + 0x18) = param_1[3];
    *(undefined8 *)(iVar6 + 0x20) = param_1[4];
    *(undefined8 *)(iVar6 + 0x28) = param_1[5];
    return;
  }
  iVar1 = iVar6 + 100;
  iVar7 = (uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200)) * 0x30;
  local_44 = *(undefined4 *)(iVar7 + 8 + iVar1);
  local_5c = *(float *)(iVar7 + 0x20 + iVar1);
  fVar2 = *(float *)(iVar7 + 0x1c + iVar1);
  local_60 = *(float *)(iVar7 + 0x10 + iVar1);
  fVar3 = *(float *)(iVar7 + 0xc + iVar1);
  pfVar8 = (float *)(iVar7 + iVar1);
  local_64 = *pfVar8;
  local_54 = pfVar8[1];
  local_50 = pfVar8[5];
  local_40 = pfVar8[6];
  local_4c = pfVar8[9];
  local_3c = pfVar8[10];
  fVar4 = pfVar8[0xb];
  local_58 = -0.0 - (fVar4 * local_5c + fVar2 * local_60 + fVar3 * local_64);
  local_48 = -0.0 - (fVar4 * pfVar8[9] + fVar2 * pfVar8[5] + fVar3 * local_54);
  local_38 = -0.0 - (fVar4 * pfVar8[10] + fVar2 * pfVar8[6] + fVar3 * pfVar8[2]);
  FUN_0040d4db(param_1,&local_64);
  *(undefined8 *)(in_EAX + 0x2c) = local_34;
  *(undefined8 *)(in_EAX + 0x34) = local_2c;
  *(undefined8 *)(in_EAX + 0x3c) = local_24;
  *(undefined8 *)(in_EAX + 0x44) = local_1c;
  *(undefined8 *)(in_EAX + 0x4c) = local_14;
  *(undefined8 *)(in_EAX + 0x54) = local_c;
  uVar5 = *(uint *)(in_EAX + 200);
  if (*(uint *)(in_EAX + 0xc4) < DAT_007698c0) {
    if (uVar5 < DAT_007698c0) {
      uVar10 = (uint)(*(uint *)(in_EAX + 0xc4) < uVar5);
    }
    else {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 1;
  }
  pfVar8 = (float *)FUN_005cc800(uVar5,iVar6 + 100);
  puVar9 = (undefined8 *)FUN_0040d4db((void *)(in_EAX + 0x2c),pfVar8);
  *(undefined8 *)(uVar10 * 0x30 + in_EAX + 100) = *puVar9;
  iVar6 = uVar10 * 0x30 + in_EAX + 100;
  *(undefined8 *)(iVar6 + 8) = puVar9[1];
  *(undefined8 *)(iVar6 + 0x10) = puVar9[2];
  *(undefined8 *)(iVar6 + 0x18) = puVar9[3];
  *(undefined8 *)(iVar6 + 0x20) = puVar9[4];
  *(undefined8 *)(iVar6 + 0x28) = puVar9[5];
  return;
}

