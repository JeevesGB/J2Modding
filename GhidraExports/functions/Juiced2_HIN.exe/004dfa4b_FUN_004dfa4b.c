// FUN_004dfa4b at 004dfa4b

int * FUN_004dfa4b(int *param_1)

{
  int *unaff_ESI;
  undefined4 *puVar1;
  
  param_1[1] = *param_1;
  FUN_004e0056(param_1,(unaff_ESI[1] - *unaff_ESI) / 0x14);
  for (puVar1 = (undefined4 *)*unaff_ESI; puVar1 != (undefined4 *)unaff_ESI[1]; puVar1 = puVar1 + 5)
  {
    FUN_004dfa07(puVar1);
  }
  return param_1;
}

