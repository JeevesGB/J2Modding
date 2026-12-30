// FUN_00409c57 at 00409c57

void FUN_00409c57(int param_1)

{
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)local_2c;
  if (*(int *)(param_1 + 0x434) == 0) {
    FUN_004c919f();
    FUN_004c5691();
    *(int *)(param_1 + 0x434) = 1;
    FUN_004c20eb();
    FUN_0056f8b0();
    FUN_0040cb25(local_2c);
    FUN_0040cb25("");
  }
  __security_check_cookie(local_c ^ (uint)local_2c);
  return;
}

