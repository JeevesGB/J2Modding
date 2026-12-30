// FUN_009a4d44 at 009a4d44

void FUN_009a4d44(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  uint local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1 < 4) {
    local_38[0] = param_1;
    local_38[2] = param_2;
    local_2c = param_3;
    local_28 = param_4;
    local_38[1] = 0;
    local_24 = 0;
    local_20 = param_5;
    if (param_6 == 0) {
      local_1c[0] = 0;
    }
    else {
      FID_conflict__StringCchCopyA_12(local_1c,0x10,param_6);
    }
    FUN_005382d7(0xfc,0x58010,local_38,0);
  }
  FUN_0045228a();
  return;
}

