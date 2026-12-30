// FUN_00484719 at 00484719

void FUN_00484719(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  char **ppcVar4;
  char *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_ec;
  char *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  char *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int local_c4;
  char *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  char *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  char *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  char *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  char *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  char *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c [2];
  
  local_ec = DAT_007a09a0 + 4;
  local_d8 = DAT_007a09a0 + 8;
  local_c4 = DAT_007a09a0 + 0xc;
  local_b0 = DAT_007a09a0 + 0x10;
  local_9c = DAT_007a09a0 + 0x14;
  local_88 = DAT_007a09a0 + 0x18;
  local_74 = DAT_007a09a0 + 0x1c;
  local_60 = DAT_007a09a0 + 0x20;
  local_4c = DAT_007a09a0 + 0x24;
  local_38 = DAT_007a09a0 + 0x28;
  local_f4 = 0x41200000;
  local_dc = 0x41200000;
  local_f8 = 0x3c23d70a;
  local_f0 = 0x3c23d70a;
  local_d0 = 0x3c23d70a;
  local_c8 = 0x3c23d70a;
  local_bc = 0x3c23d70a;
  local_b4 = 0x3c23d70a;
  local_a8 = 0x3c23d70a;
  local_a0 = 0x3c23d70a;
  local_94 = 0x3c23d70a;
  local_8c = 0x3c23d70a;
  local_80 = 0x3c23d70a;
  local_78 = 0x3c23d70a;
  local_6c = 0x3c23d70a;
  local_64 = 0x3c23d70a;
  local_58 = 0x3c23d70a;
  local_50 = 0x3c23d70a;
  local_44 = 0x3c23d70a;
  local_3c = 0x3c23d70a;
  local_cc = 0x42c80000;
  local_24 = DAT_007a09a0 + 0x2c;
  local_30 = 0x3f800000;
  local_28 = 0x3f800000;
  local_fc = "Rolloff";
  local_e8 = "MaximumVelocity";
  local_e4 = 0;
  local_e0 = 0x447a0000;
  local_d4 = "SpeedToPitch";
  local_c0 = "SpeedToVolGravel";
  local_b8 = 0x42200000;
  local_ac = "SpeedToVolTarmac";
  local_a4 = 0x42200000;
  local_98 = "SpeedToVolCobble";
  local_90 = 0x42200000;
  local_84 = "SpeedToVolThrum";
  local_7c = 0x42200000;
  local_70 = "SpeedToVolWood";
  local_68 = 0x42200000;
  local_5c = "SpeedToVolSnow";
  local_54 = 0x42200000;
  local_48 = "SpeedToVolMetal";
  local_40 = 0x42200000;
  local_34 = "MinDist";
  local_2c = 0x447a0000;
  local_20 = "RandomPitch";
  local_1c = 0;
  local_18 = 0x467a0000;
  local_14 = 0x447a0000;
  (*(code *)**(undefined4 **)*param_1)(local_c,"cars\\shared.txt",0);
  if (local_c[0] == 0) {
    FUN_004320d2();
  }
  else {
    FUN_00579bd0();
    puVar2 = param_1;
    ppcVar4 = &local_fc;
    local_10 = 0xc;
    do {
      piVar3 = FUN_00571db0();
      param_1 = (undefined4 *)FUN_00401063(0x10,0x10,0,0,piVar3);
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      else {
        param_1[1] = ppcVar4[-1];
        pcVar1 = *ppcVar4;
        *param_1 = 5;
        param_1[2] = "Audio.Cars.Shared.RoadNoise";
        param_1[3] = pcVar1;
      }
      FUN_00579860(param_1);
      FUN_0042a6cb(&param_1);
      ppcVar4 = ppcVar4 + 5;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    FUN_005797e0();
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
    if (local_c[0] != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

