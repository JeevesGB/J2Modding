// FUN_005056f6 at 005056f6

void FUN_005056f6(void)

{
  void *this;
  int unaff_EDI;
  uint local_60 [4];
  undefined4 local_50;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_60);
  local_50 = FUN_0056a1a0("CurrBet",0);
  FUN_00407ccd(this,0);
  FUN_0040c4c2(local_60);
  FUN_005649e0();
  *(undefined4 *)(unaff_EDI + 0x10) = 0;
  if (local_60[0] != 0) {
    FUN_0056e3b0(local_60[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

