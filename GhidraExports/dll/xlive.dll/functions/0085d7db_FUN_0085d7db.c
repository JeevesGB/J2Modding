// FUN_0085d7db at 0085d7db

undefined4 * __fastcall FUN_0085d7db(undefined4 *param_1)

{
  FUN_008621ea();
  *param_1 = DataLogger::vftable;
  param_1[0x4c] = CriticalSection::vftable;
  param_1[0x53] = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x4d),200);
  return param_1;
}

