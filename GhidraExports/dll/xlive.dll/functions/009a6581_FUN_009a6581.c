// FUN_009a6581 at 009a6581

void FUN_009a6581(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 extraout_ECX;
  undefined1 local_60 [88];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009a63d9(local_60);
  if (param_2 != 0) {
    FUN_009a6406(local_60,extraout_ECX,param_2);
  }
  if (param_4 != 0) {
    FUN_009a6406(local_60,param_3,param_4);
  }
  if (param_6 != 0) {
    FUN_009a6406(local_60,param_5,param_6);
  }
  FUN_009a64eb(local_60,param_7,param_8);
  FUN_0045228a();
  return;
}

