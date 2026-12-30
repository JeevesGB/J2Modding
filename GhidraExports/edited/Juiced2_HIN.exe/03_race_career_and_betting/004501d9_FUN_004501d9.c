// FUN_004501d9 at 004501d9

void FUN_004501d9(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  int local_68 [4];
  int local_58;
  int local_54;
  undefined4 local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_68);
  local_58 = FUN_0056a1a0("BetMessageText",0);
  local_54 = FUN_0056a1a0("BetMessageNumber",0);
  iVar1 = FUN_0056a1a0("BETMESSAGEBLACKSPRAY",0);
  if (*(int *)(*(int *)(DAT_007992bc + 0x68) + 8) == 0) {
    FUN_0056a230("BETEND",0);
    local_50 = 1;
    FUN_0047f22c(iVar1 + 0x5c);
    FUN_00564ad0(local_58);
    FUN_00564ad0(local_54);
  }
  else {
    FUN_0056a3d0("BETEND",0);
    local_50 = 0;
    FUN_0047f22c(iVar1 + 0x5c);
    if (0.0 < *(float *)(*(int *)(DAT_007992bc + 0x68) + 0x10)) {
      FUN_0040c480(local_68);
      FUN_005649e0();
      FUN_00570730(extraout_ECX,local_4c,"%.0f");
      FUN_00564960();
    }
    else {
      FUN_0040c480(local_68);
      iVar1 = local_58;
      FUN_005649e0();
      FUN_00564ad0(local_54);
      if (*(int *)(*(int *)(DAT_007992bc + 0x68) + 0xc) != 0) {
        *(undefined4 *)(*(int *)(DAT_007992bc + 0x68) + 0xc) = 0;
        if (*(int *)(iVar1 + 0x48) == 0) {
          FUN_00565b70();
        }
        FUN_005629a0(*(void **)(iVar1 + 0x48),1.0,0.0,0);
      }
    }
  }
  if (local_68[0] != 0) {
    FUN_0056e3b0(local_68[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

