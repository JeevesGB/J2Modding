// FUN_0094ee9f at 0094ee9f

undefined4 * __fastcall FUN_0094ee9f(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = &DAT_00a6b0ec;
  puVar3 = param_1;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0xa6b10c);
  puVar3 = param_1 + 9;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

