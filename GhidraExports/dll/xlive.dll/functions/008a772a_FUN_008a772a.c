// FUN_008a772a at 008a772a

undefined4 * __thiscall FUN_008a772a(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[0xb] = 0;
  *param_1 = param_2;
  puVar2 = param_1 + 2;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}

