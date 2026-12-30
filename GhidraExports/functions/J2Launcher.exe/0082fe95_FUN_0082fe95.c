// FUN_0082fe95 at 0082fe95

undefined4 * __thiscall FUN_0082fe95(undefined4 *param_1,undefined4 param_2)

{
  void *_Memory;
  undefined4 *puVar1;
  
  _Memory = (void *)*param_1;
  if (*(int *)((int)_Memory + 0xc) == 0) {
    if (_Memory != (void *)0x0) {
      FUN_0082f3b1();
      _free(_Memory);
    }
  }
  else {
    *(int *)((int)_Memory + 0xc) = *(int *)((int)_Memory + 0xc) + -1;
  }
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
  *param_1 = puVar1;
  param_1[1] = 0;
  FUN_0082f482(param_2);
  return param_1;
}

