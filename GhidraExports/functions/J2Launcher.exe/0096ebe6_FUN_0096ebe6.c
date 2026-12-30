// FUN_0096ebe6 at 0096ebe6

undefined4 * FUN_0096ebe6(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar1 = param_3 + 0x21;
    puVar3 = param_1 + 0x21;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 0x21; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return param_3;
}

