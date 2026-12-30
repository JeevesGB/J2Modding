// FUN_00505512 at 00505512

void __thiscall FUN_00505512(void *this,undefined4 param_1)

{
  int iVar1;
  void *this_00;
  undefined4 local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_44;
  local_44 = param_1;
  local_40 = FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
  FUN_0040c3c2(&local_3c);
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar1 = FUN_0056a1a0("RaiseLowerMenu",0);
  FUN_00554130(iVar1);
  FUN_0056a230("MENU",0);
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_005056f6();
  iVar1 = FUN_0056a1a0("CurrentBet_text",0);
  FUN_00564870(iVar1,-1);
  FUN_0056a1a0("Name",0);
  FUN_004f1ed9();
  FUN_00564960();
  FUN_0056a1a0("BetType",0);
  FUN_0040c480(&local_3c);
  FUN_0040c4c2(&local_3c);
  FUN_005649e0();
  local_40 = FUN_0056a1a0("Cash",0);
  local_38 = local_3c;
  iVar1 = FUN_00516b31(-1);
  FUN_00407ccd(this_00,*(int *)(iVar1 + 0x14));
  FUN_0040c4c2(&local_3c);
  FUN_005649e0();
  iVar1 = FUN_0056a1a0("Cash_Text",0);
  FUN_00564870(iVar1,-1);
  if ((*(int *)(DAT_007a08e8 + 0x54) != 0) && (*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8) != 0)) {
    FUN_00434e5d(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54) * 0.5);
  }
  *(undefined4 *)((int)this + 0x14) = 0x3f000000;
  if (local_3c != 0) {
    FUN_0056e3b0(local_3c);
  }
  __security_check_cookie(local_c ^ (uint)&local_44);
  return;
}

