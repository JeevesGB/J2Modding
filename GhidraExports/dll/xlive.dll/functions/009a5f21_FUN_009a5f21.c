// FUN_009a5f21 at 009a5f21

void FUN_009a5f21(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_78 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_78[0] = param_1;
  iVar1 = FUN_009a586c(local_78,0);
  if (-1 < iVar1) {
    FUN_009a58bd(local_78,param_2,param_3);
    if (param_3 != param_4) {
      FUN_009a59dd(local_78,param_3,param_4);
    }
    FUN_009a58f5(local_78,param_5);
  }
  FUN_0045228a();
  return;
}

