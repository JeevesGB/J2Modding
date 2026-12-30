// FUN_008d0e27 at 008d0e27

void __fastcall FUN_008d0e27(int param_1)

{
  int iVar1;
  undefined4 local_220;
  undefined4 local_21c [133];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00500f38();
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    local_220 = 0;
    memset(local_21c,0,0x214);
    local_21c[0] = 3;
    FUN_00500f40("gamerprofile.xex",*(undefined4 *)(param_1 + 0x58),&local_220,0x218,0,0);
  }
  FUN_0045228a();
  return;
}

