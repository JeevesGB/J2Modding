// FUN_00aecc20 at 00aecc20

undefined4 * FUN_00aecc20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_3 = (undefined4 *)((int)param_3 + -0x1fe);
    param_2 = (undefined4 *)((int)param_2 + -0x1fe);
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x7f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  }
  return param_3;
}

