// FUN_00953ea0 at 00953ea0

undefined4 FUN_00953ea0(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  byte unaff_BL;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  int local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_0093eb31(param_1,DAT_00ab6104);
  if ((local_8 == 0) || (FUN_0093e5b3(local_8,&local_10), local_10 == 0)) {
    return 0x8030000a;
  }
  param_1 = param_2 - *(float *)(local_10 + 0x10c);
  param_2 = param_3 - *(float *)(local_10 + 0x110);
  param_3 = 0.0;
  if (param_4 != 0.0) {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  param_4 = *(float *)(local_10 + 0x104);
  fVar2 = *(float *)(local_10 + 0x108);
  local_1c = *(float *)(local_10 + 0xf8);
  local_18 = *(float *)(local_10 + 0xfc);
  uStack_14 = *(undefined4 *)(local_10 + 0x100);
  pfVar1 = (float *)(local_10 + 0x3c);
  local_28 = *pfVar1;
  local_24 = *(float *)(local_10 + 0x40);
  uStack_20 = *(undefined4 *)(local_10 + 0x44);
  if ((unaff_BL & 5) == 5) {
    if ((unaff_BL & 0x40) == 0) {
      if (*pfVar1 == 0.0) {
        param_4 = 0.0;
      }
      else {
        param_4 = param_1 / *pfVar1 + param_4;
      }
    }
    else {
      if (*(float *)(local_10 + 0x104) == 0.0) {
        local_28 = 0.0;
      }
      else {
        local_c = *(float *)(local_10 + 0x104) * *(float *)(local_10 + 0x114);
        local_28 = ((local_c + param_1) / local_c) * *(float *)(local_10 + 0x114);
      }
      if (*(float *)(local_10 + 0x58) != 0.0) {
        local_1c = (*(float *)(local_10 + 0x58) * local_28 - *(float *)(local_10 + 0x58)) + local_1c
        ;
      }
    }
  }
  else {
    if ((unaff_BL & 4) == 0) {
      if ((unaff_BL & 0x10) == 0) goto LAB_00953fcf;
      param_1 = param_1 * 0.5;
    }
    local_1c = local_1c + param_1;
  }
LAB_00953fcf:
  if ((unaff_BL & 10) == 10) {
    if (-1 < (char)unaff_BL) {
      if (*(float *)(local_10 + 0x40) != 0.0) {
        param_3 = param_2 / *(float *)(local_10 + 0x40) + fVar2;
      }
      goto LAB_00954063;
    }
    if (*(float *)(local_10 + 0x108) == 0.0) {
      local_24 = 0.0;
    }
    else {
      fVar3 = *(float *)(local_10 + 0x118) * *(float *)(local_10 + 0x108);
      local_24 = ((fVar3 + param_2) / fVar3) * *(float *)(local_10 + 0x118);
    }
    param_3 = fVar2;
    if (*(float *)(local_10 + 0x5c) == 0.0) goto LAB_00954063;
    param_2 = *(float *)(local_10 + 0x5c) * local_24 - *(float *)(local_10 + 0x5c);
  }
  else if ((unaff_BL & 8) == 0) {
    param_3 = fVar2;
    if ((unaff_BL & 0x20) == 0) goto LAB_00954063;
    param_2 = param_2 * 0.5;
  }
  local_18 = param_2 + local_18;
  param_3 = fVar2;
LAB_00954063:
  *(uint *)(local_10 + 0xf0) = *(uint *)(local_10 + 0xf0) | 0x10;
  FUN_00938f19(local_8,&local_1c);
  FUN_00938eb1(local_8,param_4,param_3);
  FUN_00938f71(local_8,&local_28);
  *(uint *)(local_10 + 0xf0) = *(uint *)(local_10 + 0xf0) & 0xffffffef;
  return 0;
}

