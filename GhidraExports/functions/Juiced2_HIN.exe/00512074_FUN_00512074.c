// FUN_00512074 at 00512074

void FUN_00512074(undefined4 param_1,int param_2)

{
  void *extraout_ECX;
  uint local_5c [21];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0) {
    FUN_0056a230("BACKOUT_",0);
  }
  else {
    FUN_0056a3d0("BACKOUT_",0);
  }
  FUN_0040c3c2(local_5c);
  FUN_0056a1a0("Backout_Fee",0);
  FUN_0040c480(local_5c);
  FUN_00407c97(extraout_ECX);
  FUN_0040c4c2(local_5c);
  FUN_0040c4c2(local_5c);
  FUN_005649e0();
  if (local_5c[0] != 0) {
    FUN_0056e3b0(local_5c[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

