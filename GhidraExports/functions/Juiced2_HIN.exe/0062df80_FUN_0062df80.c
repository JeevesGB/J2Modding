// FUN_0062df80 at 0062df80

void FUN_0062df80(float param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  void *extraout_ECX;
  float *unaff_ESI;
  undefined4 *unaff_EDI;
  float10 fVar4;
  double dVar5;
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
  float local_44 [5];
  float local_30;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;
  
  local_50 = unaff_ESI[6];
  local_6c = unaff_ESI[8];
  local_4c = unaff_ESI[10];
  local_70 = unaff_ESI[4];
  local_74 = *unaff_ESI;
  local_64 = unaff_ESI[1];
  local_54 = unaff_ESI[2];
  local_60 = unaff_ESI[5];
  local_5c = unaff_ESI[9];
  fVar1 = unaff_ESI[0xb];
  unaff_EDI[5] = local_50;
  fVar2 = unaff_ESI[7];
  unaff_EDI[6] = local_4c;
  fVar3 = unaff_ESI[3];
  local_68 = -0.0 - (fVar1 * local_6c + fVar2 * local_70 + fVar3 * local_74);
  local_58 = -0.0 - (fVar1 * unaff_ESI[9] + fVar2 * unaff_ESI[5] + fVar3 * unaff_ESI[1]);
  local_48 = -0.0 - (fVar1 * unaff_ESI[10] + fVar2 * unaff_ESI[6] + fVar3 * local_54);
  unaff_EDI[4] = local_54;
  _memset(local_44,0,0x40);
  dVar5 = (double)(param_1 * 4.0 * 0.017453292 * 0.5);
  FUN_006d2635(extraout_ECX);
  local_44[0] = 1.0 / (float)dVar5;
  local_1c = 0xb727c61a;
  local_18 = 0x3f800054;
  local_c = 0x3f800000;
  local_30 = local_44[0];
  FUN_005a92c0(&local_74,(float *)(unaff_EDI + 8));
  fVar4 = FUN_0040101d(param_1 * 0.017453292);
  unaff_EDI[7] = (float)fVar4;
  fVar1 = unaff_ESI[3];
  fVar2 = unaff_ESI[7];
  *unaff_EDI = *param_2;
  fVar3 = unaff_ESI[0xb];
  unaff_EDI[1] = param_2[1];
  unaff_EDI[2] = param_2[2];
  unaff_EDI[3] = param_2[3];
  unaff_EDI[0x18] = fVar1;
  unaff_EDI[0x19] = fVar2;
  unaff_EDI[0x1a] = fVar3;
  unaff_EDI[0x1b] = 0;
  return;
}

