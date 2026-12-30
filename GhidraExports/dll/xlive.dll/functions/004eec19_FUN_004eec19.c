// FUN_004eec19 at 004eec19

void FUN_004eec19(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004edb5d(100);
  if (-1 < iVar1) {
    iVar1 = FUN_00547fe3(L".CAT",local_210,0x104);
    if (-1 < iVar1) {
      FUN_004eebc3(local_210,param_1,param_2,param_3);
    }
  }
  FUN_0045228a();
  return;
}

