// FUN_0090da76 at 0090da76

undefined4 * __fastcall FUN_0090da76(undefined4 *param_1)

{
  FUN_0090d5e8(2);
  param_1[0x74] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *param_1 = &PTR_FUN_004526cc;
  memset(param_1 + 0x62,0,0x30);
  return param_1;
}

