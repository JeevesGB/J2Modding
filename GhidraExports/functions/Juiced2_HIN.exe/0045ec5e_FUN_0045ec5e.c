// FUN_0045ec5e at 0045ec5e

void FUN_0045ec5e(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  piVar1 = (int *)*param_1;
  param_1 = (undefined4 *)(unaff_ESI[1] - *unaff_ESI >> 2);
  (**(code **)(*piVar1 + 0x20))(&param_1,4);
  for (puVar3 = (undefined4 *)*unaff_ESI; puVar3 != (undefined4 *)unaff_ESI[1]; puVar3 = puVar3 + 1)
  {
    FUN_0046b632((undefined4 *)*puVar3,puVar2);
  }
  param_1 = (undefined4 *)unaff_ESI[4];
  (**(code **)(*(int *)*puVar2 + 0x20))(&param_1,4);
  return;
}

