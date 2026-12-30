// FUN_004ff12f at 004ff12f

void FUN_004ff12f(int *param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  double *pdVar3;
  float *in_EAX;
  void *this;
  void *this_00;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 local_c8;
  undefined4 local_bc;
  undefined4 local_ac;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*param_1 != 0) {
    local_10 = 0x3f800000;
    local_24 = 0x3f800000;
    local_38 = 0x3f800000;
    local_40 = 0x3f800000;
    local_54 = 0x3f800000;
    local_68 = 0x3f800000;
    local_70 = 0x3f800000;
    local_84 = 0x3f800000;
    local_98 = 0x3f800000;
    fVar1 = in_EAX[1];
    local_18 = 0;
    local_28 = 0;
    local_14 = 0;
    local_34 = 0;
    local_20 = 0;
    local_30 = 0;
    local_c = 0;
    local_1c = 0;
    local_2c = 0;
    local_48 = 0;
    local_58 = 0;
    local_44 = 0;
    local_64 = 0;
    local_50 = 0;
    local_60 = 0;
    local_3c = 0;
    local_4c = 0;
    local_5c = 0;
    local_78 = 0;
    local_88 = 0;
    local_74 = 0;
    local_94 = 0;
    local_80 = 0;
    local_90 = 0;
    local_6c = 0;
    local_7c = 0;
    local_8c = 0;
    local_8 = *in_EAX;
    this = (void *)FUN_0040d46e(in_EAX[2] * 0.017453292);
    this_00 = (void *)FUN_0040d3ff(fVar1 * 0.017453292);
    pfVar4 = (float *)FUN_0040d38e(local_8 * 0.017453292);
    pfVar4 = (float *)FUN_0040d4db(this_00,pfVar4);
    puVar5 = (undefined4 *)FUN_0040d4db(this,pfVar4);
    uVar2 = *param_2;
    puVar7 = &local_c8;
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = (undefined8 *)((int)puVar7 + 4);
    }
    local_ac = param_2[1];
    local_9c = param_2[2];
    pdVar3 = (double *)*param_1;
    if (pdVar3 != (double *)0x0) {
      local_bc = uVar2;
      FUN_005b69d0(&local_c8);
      FUN_0068ccc0(pdVar3);
    }
  }
  return;
}

