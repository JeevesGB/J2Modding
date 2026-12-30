// FUN_00518ff0 at 00518ff0

void FUN_00518ff0(undefined **param_1)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined *local_1c;
  undefined1 local_18 [8];
  undefined **local_10;
  undefined **local_c;
  
  ppuVar2 = param_1;
  local_c = param_1 + 0x1d9;
  param_1 = &PTR_s_Intro_LandMark_01_Cam_0076c3a0;
  ppuVar2 = ppuVar2 + 2;
  do {
    local_10 = local_c + -1;
    FUN_005b8e00((int)local_18);
    FUN_004181f5();
    FUN_0042a282((int)local_18);
    ppuVar1 = local_c;
    FUN_005b7a60((int)*local_c);
    (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8))(local_10);
    local_44 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_24 = 0;
    local_3c = ppuVar2[-2];
    local_2c = ppuVar2[-1];
    local_1c = *ppuVar2;
    local_48 = 0x3f800000;
    local_34 = 0x3f800000;
    local_20 = 0x3f800000;
    FUN_005b69d0((undefined8 *)&local_48);
    param_1 = param_1 + 1;
    local_c = ppuVar1 + 2;
    ppuVar2 = ppuVar2 + 4;
  } while ((int)param_1 < 0x76c578);
  return;
}

