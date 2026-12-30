// FUN_0054e4a4 at 0054e4a4

void FUN_0054e4a4(int param_1)

{
  undefined4 uVar1;
  undefined1 local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1 != 0) {
    InterlockedDecrement((LONG *)(param_1 + 0x254));
  }
  uVar1 = FUN_0054e3a6(local_24,0x19,0);
  FUN_0054d51d(uVar1);
  FUN_0045228a();
  return;
}

