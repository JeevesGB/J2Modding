// FUN_0099a2e6 at 0099a2e6

undefined4 * __fastcall FUN_0099a2e6(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00460d2c;
  puVar2 = param_1 + 5;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}

