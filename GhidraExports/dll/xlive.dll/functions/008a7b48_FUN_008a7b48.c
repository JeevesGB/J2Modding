// FUN_008a7b48 at 008a7b48

void FUN_008a7b48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1 != (undefined4 *)0x0) {
    local_24 = *param_1;
    uStack_20 = param_1[1];
    uStack_1c = param_1[2];
    uStack_18 = param_1[3];
    local_14 = param_2;
    local_10 = param_3;
    local_c = param_4;
    FUN_008a79d4(&local_24,1,param_5);
  }
  FUN_0045228a();
  return;
}

