// FUN_005a7f00 at 005a7f00

void __fastcall FUN_005a7f00(float *param_1,float *param_2,uint param_3,uint param_4)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = *param_2 * *(float *)(param_3 + 0x68);
  local_c = *param_1 * *(float *)(param_3 + 0x68);
  local_10 = param_2[1] * *(float *)(param_3 + 0x6c);
  local_8 = param_1[1] * *(float *)(param_3 + 0x6c);
  if (*(int *)(param_3 + 0x70) != 0) {
    param_3 = param_4 & 0xff000000;
    local_24 = local_14 + 1.0;
    local_20 = local_10 + 1.0;
    local_1c = local_c + 1.0;
    local_18 = local_8 + 1.0;
    FUN_005eba10(&local_24,param_3);
  }
  FUN_005eba10(&local_14,param_4);
  return;
}

