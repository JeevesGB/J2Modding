// FUN_0050e1f5 at 0050e1f5

void FUN_0050e1f5(void)

{
  int iVar1;
  undefined1 auStack_8 [4];
  uint local_4;
  
  local_4 = DAT_00765ed0 ^ (uint)auStack_8;
  iVar1 = FUN_0056a1a0("Online_Menu",0);
  if (iVar1 != 0) {
    FUN_00554130(iVar1);
  }
  __security_check_cookie(local_4 ^ (uint)auStack_8);
  return;
}

