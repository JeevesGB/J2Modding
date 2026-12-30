// FUN_0090b76f at 0090b76f

void FUN_0090b76f(undefined4 param_1)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  DAT_00ab5944 = param_1;
  iVar1 = FUN_00501230(L"GamerCard_Custom.xus",local_210,0x104);
  if (-1 < iVar1) {
    FUN_0086b995(local_210);
  }
  FUN_0045228a();
  return;
}

