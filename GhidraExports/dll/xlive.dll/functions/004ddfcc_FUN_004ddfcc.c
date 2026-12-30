// FUN_004ddfcc at 004ddfcc

undefined4 * __fastcall FUN_004ddfcc(undefined4 *param_1)

{
  param_1[600] = 0;
  *param_1 = &PTR_FUN_004023a0;
  memset(param_1 + 0x10,0,0x540);
  memset(param_1 + 0x160,0,0x3e0);
  return param_1;
}

