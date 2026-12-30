// FUN_008a3787 at 008a3787

void FUN_008a3787(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0087610f(L"Market",0,local_108,0x80);
  if (-1 < iVar1) {
    iVar1 = FUN_0093c158(local_108,param_1,param_2,&local_10c);
    if (-1 < iVar1) {
      iVar1 = FUN_00938c90(param_3,local_10c);
      if (iVar1 < 0) {
        FUN_00945542(local_10c);
      }
    }
  }
  FUN_0045228a();
  return;
}

