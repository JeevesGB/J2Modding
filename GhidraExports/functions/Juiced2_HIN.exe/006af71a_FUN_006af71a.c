// FUN_006af71a at 006af71a

undefined4 * __fastcall FUN_006af71a(undefined4 *param_1)

{
  FUN_006a9f35(param_1,"CMassiveSocket");
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *param_1 = &PTR_FUN_006e0d5c;
  return param_1;
}

