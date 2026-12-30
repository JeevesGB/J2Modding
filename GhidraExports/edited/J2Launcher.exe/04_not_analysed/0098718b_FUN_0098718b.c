// FUN_0098718b at 0098718b

undefined4 * FUN_0098718b(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_3 = param_3 + -0x21;
    param_2 = param_2 + -0x21;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_3;
}

