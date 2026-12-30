// FUN_00423800 at 00423800

void FUN_00423800(void)

{
  int iVar1;
  int local_2c [4];
  undefined1 local_1c [16];
  uint local_c;
  
  iVar1 = DAT_007a08e8;
  local_c = DAT_00765ed0 ^ (uint)local_2c;
  *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x2c) + 0x328) = 1;
  if (*(int *)(*(int *)(iVar1 + 0x3dc) + 8) != 0) {
    FUN_005700d0(local_1c);
    FUN_0040c3eb(local_2c);
    FUN_00561300(0,local_2c,-1);
    if (local_2c[0] != 0) {
      FUN_0056e3b0(local_2c[0]);
    }
  }
  __security_check_cookie(local_c ^ (uint)local_2c);
  return;
}

