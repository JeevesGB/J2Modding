// FUN_006aac54 at 006aac54

undefined4 * __fastcall FUN_006aac54(undefined4 *param_1)

{
  FUN_006a9f35(param_1,"CRequestManager");
  *param_1 = &PTR_FUN_006e0728;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 1;
  param_1[10] = 0;
  FUN_006abdb0(param_1 + 0xb,"RequestQueue");
  return param_1;
}

