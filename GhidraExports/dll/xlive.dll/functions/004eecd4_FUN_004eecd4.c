// FUN_004eecd4 at 004eecd4

void FUN_004eecd4(undefined4 param_1)

{
  int iVar1;
  undefined1 local_224 [520];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004edb5d(100);
  if (-1 < iVar1) {
    iVar1 = FUN_00547fe3(L".CAT",local_224,0x104);
    if (-1 < iVar1) {
      iVar1 = FUN_004ee6a3(local_224);
      if (-1 < iVar1) {
        FUN_004eea1f(param_1,local_224,local_1c);
      }
    }
  }
  FUN_0045228a();
  return;
}

