// FUN_004c41b1 at 004c41b1

void FUN_004c41b1(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_c8;
  ushort local_c4;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar1 = FUN_004c418e(param_1);
  if (piVar1 == DAT_007a92fc) {
    FUN_004c259f(param_1);
    FUN_004c4008((undefined2 *)&local_c8);
    iVar2 = FUN_004c6fea((uint)local_c4);
    if (iVar2 != 0) {
      FUN_004c416b();
      FUN_004c4146(1);
    }
    FUN_004cb301(&local_c8);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

