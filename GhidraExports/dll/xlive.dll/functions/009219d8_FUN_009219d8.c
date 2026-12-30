// FUN_009219d8 at 009219d8

undefined4 * __fastcall FUN_009219d8(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_004544c0;
  memset(param_1 + 1,0,0x44);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0x200;
  param_1[0x18] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  param_1[0x1f] = 1;
  return param_1;
}

