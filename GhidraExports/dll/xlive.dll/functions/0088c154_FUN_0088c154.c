// FUN_0088c154 at 0088c154

undefined4 * __fastcall FUN_0088c154(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[1] = 0;
  param_1[10] = 0;
  param_1[9] = 1;
  *param_1 = &PTR_FUN_0044085c;
  param_1[0xb] = 0xfe;
  puVar2 = param_1 + 0xc;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)(param_1 + 0x12) = 0;
  return param_1;
}

