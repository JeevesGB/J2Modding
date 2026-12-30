// FUN_00692b10 at 00692b10

undefined4 * FUN_00692b10(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_2;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  puVar2 = param_2 + 2;
  puVar3 = param_1 + 2;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00692f10(param_2 + 0x22);
  return param_1;
}

