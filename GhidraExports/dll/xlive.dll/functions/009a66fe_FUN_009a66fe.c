// FUN_009a66fe at 009a66fe

void FUN_009a66fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10)

{
  undefined1 local_b8 [100];
  undefined1 local_54 [76];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)local_54;
  FUN_009a6600(local_b8,param_1,param_2);
  if (param_4 != 0) {
    FUN_009a6406(local_b8,param_3,param_4);
  }
  if (param_6 != 0) {
    FUN_009a6406(local_b8,param_5,param_6);
  }
  if (param_8 != 0) {
    FUN_009a6406(local_b8,param_7,param_8);
  }
  FUN_009a66cc(local_b8,param_9,param_10);
  FUN_0045228a();
  return;
}

