// FUN_0051a14a at 0051a14a

void FUN_0051a14a(int param_1)

{
  int iVar1;
  void *this;
  undefined1 auStack_40 [4];
  uint local_3c;
  uint local_38;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_40;
  iVar1 = FUN_0056a1a0("PRICE",0);
  if (iVar1 != 0) {
    FUN_0040c3c2(&local_3c);
    local_38 = local_3c;
    FUN_0040c515(&local_3c);
    FUN_0040c515(&local_3c);
    FUN_00407ccd(this,param_1);
    FUN_0040c4c2(&local_3c);
    FUN_005649e0();
    if (local_3c != 0) {
      FUN_0056e3b0(local_3c);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_40);
  return;
}

