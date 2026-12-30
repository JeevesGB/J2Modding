// FUN_00409ce1 at 00409ce1

void FUN_00409ce1(void)

{
  uint uVar1;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 8) != 0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x68))();
    FUN_005700d0(local_28);
    uVar1 = 0;
    do {
      if (local_28[uVar1] == '_') {
        local_28[uVar1] = ' ';
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x20);
    FUN_0040cb25(local_28);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

