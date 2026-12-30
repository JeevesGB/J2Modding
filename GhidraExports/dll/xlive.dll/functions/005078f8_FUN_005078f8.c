// FUN_005078f8 at 005078f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005078f8(int param_1)

{
  *(undefined4 *)(param_1 + 0x144) = 0;
  FUN_00507431();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6eadc);
  DAT_00a6eab0 = 0;
  _DAT_00a6ead0 = 0;
  _DAT_00a6ead4 = 0;
  _DAT_00a6ead8 = 0;
  _DAT_00a6eaf4 = 0x43;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6eadc);
  return;
}

