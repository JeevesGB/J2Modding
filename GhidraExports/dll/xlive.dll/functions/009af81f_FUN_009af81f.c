// FUN_009af81f at 009af81f

undefined4 * __thiscall FUN_009af81f(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  FUN_009b67e8();
  *param_1 = &PTR_LAB_0048c9d4;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  param_1[0x16] = 0xffffffff;
  param_1[0xd] = param_3;
  param_1[0x13] = param_2;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0x807a100b;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  memset(param_1 + 0x17,0,0x200);
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  puVar1 = param_1 + 0x99;
  *puVar1 = puVar1;
  param_1[0x9a] = puVar1;
  puVar1 = param_1 + 0x9b;
  *puVar1 = puVar1;
  param_1[0x9c] = puVar1;
  memset(param_1 + 0x9d,0,0x34);
  param_1[0xac] = param_1[0xac] & 0xfffffff8;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  return param_1;
}

