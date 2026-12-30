// FUN_0056c200 at 0056c200

undefined4 * FUN_0056c200(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 1;
  puVar3 = param_1 + 1;
  do {
    *puVar3 = 0;
    puVar3[-1] = 0;
    puVar3[1] = 0;
    FUN_0040c864(1);
    puVar1 = (undefined2 *)*puVar3;
    *puVar3 = puVar1 + 1;
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
    }
    puVar3 = puVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_0040c480(param_1);
  FUN_0040c480(param_1 + 4);
  param_1[9] = 0;
  param_1[8] = 0;
  return param_1;
}

