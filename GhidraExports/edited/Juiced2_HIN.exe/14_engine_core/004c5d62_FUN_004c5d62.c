// FUN_004c5d62 at 004c5d62

undefined4 __fastcall FUN_004c5d62(undefined4 *param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  FUN_004010a1();
  if (in_EAX < (uint)((DAT_007a92a4 - DAT_007a92a0) / 0x277c)) {
    uVar1 = *(undefined4 *)(in_EAX * 0x277c + DAT_007a92a0);
    if (param_1 != (undefined4 *)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
    }
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

