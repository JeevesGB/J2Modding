// FUN_00652f90 at 00652f90

void __fastcall FUN_00652f90(int param_1,float *param_2)

{
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_2c = *(undefined4 **)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (local_2c != (undefined4 *)0x0) {
    local_20 = *local_2c;
    local_28 = local_2c[0x1a];
    local_1c = local_2c[1];
    local_18 = local_2c[2];
    local_10 = local_2c[4];
    local_c = local_2c[5];
    local_8 = local_2c[6];
    local_24 = 0;
    FUN_00672b30(&local_2c,param_2,param_2 + 4,param_1);
  }
  return;
}

