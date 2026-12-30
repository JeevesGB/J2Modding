// FUN_008f5b33 at 008f5b33

void FUN_008f5b33(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_218 [32];
  undefined1 local_1f8 [352];
  undefined1 local_98 [128];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x10) {
    local_18 = *param_3;
    uStack_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    FUN_009a765e(local_1f8,param_1);
    FUN_009a7673(local_1f8,param_5,param_6,param_5,&local_18,param_7);
  }
  else {
    local_10 = *param_3;
    local_c = param_3[1];
    if (param_2 == 8) {
      FUN_009a7996(local_98,param_1);
      FUN_009a77a3(local_98,param_5,param_6,param_5,&local_10,param_7);
    }
    else {
      FUN_009a7b8b(local_218,param_1);
      FUN_009a78d1(local_218,param_5,param_6,param_5,&local_10,param_7);
    }
  }
  FUN_0045228a();
  return;
}

