// FUN_008f0ee9 at 008f0ee9

undefined4 * __fastcall FUN_008f0ee9(undefined4 *param_1)

{
  undefined4 *local_c;
  undefined4 *puStack_8;
  
  *param_1 = &PTR_FUN_00ca9cac;
  param_1[1] = 8;
  local_c = param_1;
  puStack_8 = param_1;
  FUN_008f0ddc(s_X___t_iq_00ca9cbc,&local_c);
  FUN_004803fc(&local_c,param_1 + 2);
  FUN_008f0ddc(s_Fi___2o8_00ca9ca0,&local_c);
  FUN_004803fc(&local_c,param_1 + 0x22);
  _memset(param_1 + 0x42,0,8);
  return param_1;
}

