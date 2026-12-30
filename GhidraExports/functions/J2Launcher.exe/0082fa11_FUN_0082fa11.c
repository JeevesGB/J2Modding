// FUN_0082fa11 at 0082fa11

undefined4 * __thiscall FUN_0082fa11(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  param_1[1] = 0;
  *param_1 = puVar1;
  FUN_0082f91a(param_2);
  return param_1;
}

