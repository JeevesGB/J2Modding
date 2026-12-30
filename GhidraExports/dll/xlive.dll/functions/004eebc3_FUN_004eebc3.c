// FUN_004eebc3 at 004eebc3

void FUN_004eebc3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004ee6a3(param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_004eea1f(param_2,param_1,local_1c);
    if (-1 < iVar1) {
      FUN_004eeb17(param_2,param_4,local_1c,param_3);
    }
  }
  FUN_0045228a();
  return;
}

