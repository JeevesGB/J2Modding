// FUN_00927d3a at 00927d3a

undefined4 FUN_00927d3a(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  float local_c8 [6];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_88 [24];
  int local_70;
  int local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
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
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*param_3 + 0x44))(param_3,0,local_88);
  local_c8[0] = (float)local_70;
  if (local_70 < 0) {
    local_c8[0] = local_c8[0] + 4.2949673e+09;
  }
  local_c8[0] = 1.0 / local_c8[0];
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_c8[5] = (float)local_6c;
  if (local_6c < 0) {
    local_c8[5] = local_c8[5] + 4.2949673e+09;
  }
  local_c8[5] = 1.0 / local_c8[5];
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f800000;
  local_c8[1] = 0.0;
  local_18 = 0;
  local_c8[2] = 0.0;
  local_c8[3] = 0.0;
  local_c8[4] = 0.0;
  uStack_b0 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0x3f800000;
  uStack_9c = 0;
  local_14 = 0.0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  local_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0x3f800000;
  local_44 = local_c8[0];
  local_30 = local_c8[5];
  (**(code **)(*param_1 + 0x178))(param_1,9,local_c8,4);
  (**(code **)(*param_4 + 0x44))(param_4,0,local_88);
  local_c8[0] = (float)local_70;
  if (local_70 < 0) {
    local_c8[0] = local_c8[0] + 4.2949673e+09;
  }
  local_c8[0] = 1.0 / local_c8[0];
  local_34 = 0;
  local_c8[5] = (float)local_6c;
  if (local_6c < 0) {
    local_c8[5] = local_c8[5] + 4.2949673e+09;
  }
  local_c8[5] = 1.0 / local_c8[5];
  local_10 = 0;
  local_2c = 0;
  local_28 = 0;
  local_44 = 0.0;
  local_c = 0;
  local_40 = 0;
  local_8 = 0;
  local_3c = 0x3f800000;
  local_38 = 0;
  local_c8[1] = 0.0;
  local_c8[2] = 0.0;
  local_68 = 0;
  local_c8[3] = 0.0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_c8[4] = 0.0;
  uStack_b0 = 0;
  local_54 = 0;
  uStack_ac = 0;
  local_50 = 0x3f800000;
  local_4c = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  local_24 = 0;
  uStack_a0 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  uStack_9c = 0;
  local_18 = 0x3f800000;
  local_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0x3f800000;
  local_64 = local_c8[5];
  local_30 = local_c8[5];
  local_14 = local_c8[0];
  (**(code **)(*param_1 + 0x178))(param_1,0xd,local_c8,4);
  iVar1 = 0;
  (**(code **)(*param_1 + 0x104))(param_1,0,param_3);
  (**(code **)(*param_1 + 0x104))(param_1,1,param_4);
  (**(code **)(*param_1 + 0xe4))(param_1,7,0);
  do {
    (**(code **)(*param_1 + 0x114))(param_1,iVar1,1,3);
    (**(code **)(*param_1 + 0x114))(param_1,iVar1,2,3);
    (**(code **)(*param_1 + 0x114))(param_1,iVar1,6,2);
    (**(code **)(*param_1 + 0x114))(param_1,iVar1,5,2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return 0;
}

