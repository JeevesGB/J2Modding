// FUN_008a39e0 at 008a39e0

void FUN_008a39e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = 0;
  FUN_0087610f(L"Market",L"strings_marketplace.xus",local_108,0x80);
  FUN_0093c158(local_108,param_2,param_3,&local_10c);
  if (local_10c != 0) {
    if (param_4 == 0) {
      FUN_0093c4c9(param_1,0,local_10c,*(undefined4 *)(DAT_00a7b31c + 0x830));
    }
    else {
      FUN_0093c3fa(param_1,local_10c,*(undefined4 *)(DAT_00a7b31c + 0x830));
    }
  }
  FUN_0045228a();
  return;
}

