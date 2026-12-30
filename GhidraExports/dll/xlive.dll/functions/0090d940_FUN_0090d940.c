// FUN_0090d940 at 0090d940

undefined4 * __fastcall FUN_0090d940(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0090d5e8(0xffffffff);
  param_1[0x6a] = 0xffffffff;
  *param_1 = &PTR_FUN_004526b0;
  puVar2 = param_1 + 0x62;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}

