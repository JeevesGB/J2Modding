// FUN_005b69d0 at 005b69d0

void __fastcall FUN_005b69d0(undefined8 *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  float *pfVar6;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  iVar5 = *(int *)(in_EAX + 0x20);
  if (iVar5 == 0) {
    *(undefined8 *)(in_EAX + 0x2c) = *param_1;
    *(undefined8 *)(in_EAX + 0x34) = param_1[1];
    *(undefined8 *)(in_EAX + 0x3c) = param_1[2];
    *(undefined8 *)(in_EAX + 0x44) = param_1[3];
    *(undefined8 *)(in_EAX + 0x4c) = param_1[4];
    *(undefined8 *)(in_EAX + 0x54) = param_1[5];
    *(undefined8 *)(in_EAX + 0x2c) = *param_1;
    *(undefined8 *)(in_EAX + 0x34) = param_1[1];
    *(undefined8 *)(in_EAX + 0x3c) = param_1[2];
    *(undefined8 *)(in_EAX + 0x44) = param_1[3];
    *(undefined8 *)(in_EAX + 0x4c) = param_1[4];
    *(undefined8 *)(in_EAX + 0x54) = param_1[5];
    FUN_005b64f0();
    return;
  }
  iVar1 = iVar5 + 100;
  iVar5 = (uint)(*(uint *)(iVar5 + 0xc4) < *(uint *)(iVar5 + 200)) * 0x30;
  local_48 = *(undefined4 *)(iVar5 + 8 + iVar1);
  local_60 = *(float *)(iVar5 + 0x20 + iVar1);
  fVar2 = *(float *)(iVar5 + 0x1c + iVar1);
  local_64 = *(float *)(iVar5 + 0x10 + iVar1);
  fVar3 = *(float *)(iVar5 + 0xc + iVar1);
  pfVar6 = (float *)(iVar5 + iVar1);
  local_68 = *pfVar6;
  local_58 = pfVar6[1];
  local_54 = pfVar6[5];
  local_44 = pfVar6[6];
  local_50 = pfVar6[9];
  local_40 = pfVar6[10];
  fVar4 = pfVar6[0xb];
  local_5c = -0.0 - (fVar4 * local_60 + fVar2 * local_64 + fVar3 * local_68);
  local_4c = -0.0 - (fVar4 * pfVar6[9] + fVar2 * pfVar6[5] + fVar3 * local_58);
  local_3c = -0.0 - (fVar4 * pfVar6[10] + fVar2 * pfVar6[6] + fVar3 * pfVar6[2]);
  FUN_0040d4db(param_1,&local_68);
  *(undefined8 *)(in_EAX + 0x2c) = local_38;
  *(undefined8 *)(in_EAX + 0x34) = local_30;
  *(undefined8 *)(in_EAX + 0x3c) = local_28;
  *(undefined8 *)(in_EAX + 0x44) = local_20;
  *(undefined8 *)(in_EAX + 0x4c) = local_18;
  *(undefined8 *)(in_EAX + 0x54) = local_10;
  FUN_005b64f0();
  return;
}

