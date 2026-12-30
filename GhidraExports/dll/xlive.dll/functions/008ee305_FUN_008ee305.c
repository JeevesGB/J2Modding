// FUN_008ee305 at 008ee305

undefined4 * __fastcall FUN_008ee305(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_008ee2e8();
  *param_1 = &PTR_FUN_0044f780;
  iVar2 = 3;
  puVar1 = param_1 + 0x4e;
  do {
    *puVar1 = &PTR_FUN_0044f740;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  return param_1;
}

