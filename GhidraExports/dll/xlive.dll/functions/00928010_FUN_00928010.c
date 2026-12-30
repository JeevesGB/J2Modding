// FUN_00928010 at 00928010

int FUN_00928010(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,int *param_8,undefined4 *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 local_fc [8];
  int local_f4;
  int local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar5 = (int *)(**(code **)(*param_1 + 8))(param_1);
  (**(code **)(*piVar5 + 0xac))(piVar5,0,0,1,0,0x3f800000,0);
  do {
    if (((*(byte *)(param_3 + 2) & 4) == 0) &&
       (iVar6 = (**(code **)(*param_3 + 4))(param_1,param_2,param_4,param_5,param_6,param_7,param_8)
       , iVar6 < 0)) {
      return iVar6;
    }
    param_3 = (int *)param_3[6];
  } while ((((param_3 != (int *)0x0) && (param_3[3] == 0)) && (param_3[4] == 0)) &&
          (param_3[5] == 0));
  *param_9 = param_3;
  (**(code **)(*piVar5 + 0xe4))(piVar5,7,0);
  (**(code **)(*piVar5 + 0xe4))(piVar5,0x1b,0);
  local_44 = 1.0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 1.0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 1.0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  (**(code **)(*piVar5 + 0xc0))(piVar5,local_fc);
  uVar4 = local_18;
  local_10 = local_28;
  uVar3 = local_2c;
  local_14 = local_38;
  uVar2 = local_3c;
  uVar1 = local_40;
  local_64 = (float)local_f4;
  if (local_f4 < 0) {
    local_64 = local_64 + 4.2949673e+09;
  }
  local_64 = 2.0 / local_64;
  local_80 = (float)local_f0;
  if (local_f0 < 0) {
    local_80 = local_80 + 4.2949673e+09;
  }
  local_80 = -2.0 / local_80;
  local_60 = local_34;
  local_5c = local_24;
  local_6c = 1.0 / (local_e8 - local_ec);
  local_58 = 0xbf800000;
  local_84 = local_40;
  local_7c = local_20;
  local_78 = 0x3f800000;
  local_74 = local_3c;
  local_70 = local_2c;
  local_68 = local_c;
  local_54 = local_38;
  local_50 = local_28;
  local_4c = local_18;
  local_40 = local_34;
  local_3c = local_24;
  local_38 = 0xbf800000;
  local_34 = uVar1;
  local_2c = local_20;
  local_28 = 0x3f800000;
  local_24 = uVar2;
  local_20 = uVar3;
  local_18 = local_c;
  local_48 = local_8;
  local_c = uVar4;
  local_44 = local_64;
  local_30 = local_80;
  local_1c = local_6c;
  (**(code **)(*piVar5 + 0x178))(piVar5,4,&local_44,4);
  local_d4 = (float)*param_8;
  local_d0 = (float)param_8[1];
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_cc = 0x3f800000;
  local_c8 = 0x3f800000;
  local_c4 = 0;
  local_bc = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_b8 = 0x3f800000;
  local_a0 = 0;
  local_98 = 0;
  local_9c = 0x3f800000;
  local_8c = 0x3f800000;
  local_88 = 0x3f800000;
  local_c0 = local_d0;
  local_a4 = local_d4;
  local_94 = local_d4;
  local_90 = local_d0;
  (**(code **)(*piVar5 + 0x14c))(piVar5,4,2,&local_e4,0x10);
  return 0;
}

