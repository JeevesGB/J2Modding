// FUN_009b7928 at 009b7928

void __fastcall FUN_009b7928(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = 1;
  *param_1 = &PTR_FUN_0048ca70;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[0xf] = 0xffffffff;
  param_1[9] = param_1 + 0x68;
  param_1[6] = 0;
  param_1[7] = param_1 + 0x54;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}

