// FUN_00514904 at 00514904

void FUN_00514904(void)

{
  undefined4 extraout_ECX;
  uint local_38 [4];
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_38);
  FUN_0056a1a0("Num_Unlock",0);
  FUN_00516b31(-1);
  FUN_00570730(extraout_ECX,local_28," %d");
  FUN_0040c480(local_38);
  FUN_0040c4c2(local_38);
  FUN_005649e0();
  if (local_38[0] != 0) {
    FUN_0056e3b0(local_38[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

