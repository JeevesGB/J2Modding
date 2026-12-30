// FUN_00854151 at 00854151

undefined2 * FUN_00854151(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}

