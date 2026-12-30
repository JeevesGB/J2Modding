// FUN_00567930 at 00567930

void FUN_00567930(int param_1,int *param_2,float *param_3,float *param_4,int param_5,float param_6,
                 undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float in_XMM5_Da;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar3 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_1 + 0x48);
  local_74 = 0.0;
  local_6c = 0.0;
  FUN_00606940(&local_74,&local_6c,*param_2);
  fVar3 = (local_6c - local_74) * fVar3;
  fVar4 = (local_68 - local_70) * fVar4;
  local_1c = *param_4;
  local_18 = param_4[1];
  local_14 = *unaff_EDI;
  local_c = *unaff_ESI;
  local_3c = (local_6c - local_74) * in_XMM5_Da;
  local_8 = unaff_ESI[1];
  local_30 = (local_68 - local_70) * in_XMM5_Da;
  local_44 = -0.0 - local_3c;
  local_40 = -0.0 - local_30;
  local_10 = unaff_EDI[1] - fVar4;
  local_64 = ((*param_3 - fVar3) / local_44) * 0.5;
  local_60 = ((param_3[1] - fVar4) / local_40) * 0.5;
  local_5c = ((local_1c - fVar3) / local_3c) * 0.5;
  local_54 = ((local_14 - fVar3) / local_44) * 0.5;
  local_50 = (local_10 / local_30) * 0.5;
  local_4c = ((local_c - fVar3) / local_3c) * 0.5;
  local_48 = ((local_8 - fVar4) / local_30) * 0.5;
  local_58 = ((local_18 - fVar4) / local_40) * 0.5;
  if (local_44 < 0.0) {
    local_64 = -0.0 - local_64;
  }
  if (local_40 < 0.0) {
    local_60 = -0.0 - local_60;
  }
  if (local_3c < 0.0) {
    local_5c = -0.0 - local_5c;
  }
  if (local_40 < 0.0) {
    local_58 = -0.0 - local_58;
  }
  if (local_44 < 0.0) {
    local_54 = -0.0 - local_54;
  }
  if (local_30 < 0.0) {
    local_50 = -0.0 - local_50;
  }
  if (local_3c < 0.0) {
    local_4c = -0.0 - local_4c;
  }
  if (local_30 < 0.0) {
    local_48 = -0.0 - local_48;
  }
  local_38 = local_40;
  local_34 = local_44;
  local_2c = local_3c;
  local_28 = local_30;
  fVar1 = FUN_0040101d(param_6);
  local_74 = (float)fVar1;
  fVar2 = FUN_0040100c(param_6);
  local_6c = (float)fVar2;
  fVar1 = (float10)local_60;
  local_60 = local_64 * local_6c + local_74 * local_60;
  local_64 = (float)((float10)local_74 * (float10)local_64 + -(fVar2 * fVar1));
  fVar1 = FUN_0040101d(param_6);
  local_74 = (float)fVar1;
  fVar2 = FUN_0040100c(param_6);
  local_6c = (float)fVar2;
  fVar1 = (float10)local_58;
  local_58 = local_5c * local_6c + local_74 * local_58;
  local_5c = (float)((float10)local_74 * (float10)local_5c + -(fVar2 * fVar1));
  fVar1 = FUN_0040101d(param_6);
  local_74 = (float)fVar1;
  fVar2 = FUN_0040100c(param_6);
  local_6c = (float)fVar2;
  fVar1 = (float10)local_50;
  local_50 = local_54 * local_6c + local_74 * local_50;
  local_54 = (float)((float10)local_74 * (float10)local_54 + -(fVar2 * fVar1));
  fVar1 = FUN_0040101d(param_6);
  local_74 = (float)fVar1;
  fVar1 = FUN_0040100c(param_6);
  local_6c = (float)fVar1;
  fVar3 = local_4c * local_6c;
  local_64 = local_64 + 0.5;
  local_60 = local_60 + 0.5;
  local_5c = local_5c + 0.5;
  local_58 = local_58 + 0.5;
  local_54 = local_54 + 0.5;
  local_50 = local_50 + 0.5;
  local_4c = (-0.0 - local_6c * local_48) + local_74 * local_4c + 0.5;
  local_48 = fVar3 + local_74 * local_48 + 0.5;
  if (param_5 != 0) {
    FUN_005ec500("Multiply",param_2,(undefined4 *)(param_1 + 0x54),param_3,param_4,unaff_EDI,
                 unaff_ESI,*param_7,(undefined4 *)*param_8,(undefined4 *)*param_9);
    return;
  }
  FUN_005ed600(param_2,(undefined4 *)(param_1 + 0x54),param_3,param_4,unaff_EDI,unaff_ESI,*param_7,
               (undefined4 *)*param_8,(undefined4 *)*param_9);
  return;
}

