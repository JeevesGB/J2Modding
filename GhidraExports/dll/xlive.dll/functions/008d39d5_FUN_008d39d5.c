// FUN_008d39d5 at 008d39d5

undefined4 * __fastcall FUN_008d39d5(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  *param_1 = &PTR_FUN_0044e4bc;
  FUN_008d1e94();
  FUN_008d4fbc();
  FUN_008d2aec();
  FUN_008d2412();
  FUN_008dda5a();
  FUN_008d337c();
  memset(param_1 + 0xdb32,0,0x460);
  FUN_008d25ef();
  FUN_008d266c();
  FUN_008e2d7d();
  puVar1 = param_1 + 0xe797;
  param_1[3] = 1;
  param_1[0xe798] = puVar1;
  *puVar1 = puVar1;
  return param_1;
}

