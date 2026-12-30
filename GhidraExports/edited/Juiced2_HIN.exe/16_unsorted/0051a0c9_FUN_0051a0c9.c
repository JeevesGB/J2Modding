// FUN_0051a0c9 at 0051a0c9

void FUN_0051a0c9(int param_1)

{
  int iVar1;
  void *this;
  undefined1 auStack_64 [4];
  uint local_60;
  uint local_5c;
  undefined1 local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_64;
  iVar1 = FUN_0056a1a0("CASH",0);
  if (iVar1 != 0) {
    FUN_0040c3c2(&local_60);
    local_5c = local_60;
    FUN_00407d83(this,*(int *)(param_1 + 0x14),(int)local_50);
    FUN_0040c4c2(&local_60);
    FUN_005649e0();
    if (local_60 != 0) {
      FUN_0056e3b0(local_60);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_64);
  return;
}

