// FUN_004c6159 at 004c6159

undefined4 __fastcall FUN_004c6159(undefined4 *param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  FUN_004010a1();
  if (in_EAX < (uint)((DAT_007a92fc - DAT_007a92f8) / 0xb8)) {
    uVar1 = *(undefined4 *)(in_EAX * 0xb8 + DAT_007a92f8);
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

