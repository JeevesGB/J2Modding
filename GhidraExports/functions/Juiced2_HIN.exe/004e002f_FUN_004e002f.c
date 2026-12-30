// FUN_004e002f at 004e002f

undefined4 * FUN_004e002f(undefined4 *param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0040c924(param_1);
  puVar2 = (undefined4 *)(in_EAX + 0x10);
  puVar3 = param_1 + 4;
  for (iVar1 = 0xae; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

