// FUN_00b743d0 at 00b743d0

undefined4 * __thiscall FUN_00b743d0(undefined4 *param_1,undefined4 *param_2)

{
  size_t sVar1;
  void *pvVar2;
  
  *param_1 = &PTR_DAT_0040d738;
  if ((char *)*param_2 == (char *)0x0) {
    param_1[1] = 0;
  }
  else {
    sVar1 = _strlen((char *)*param_2);
    pvVar2 = _malloc(sVar1 + 1);
    param_1[1] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      FUN_00b7414c(pvVar2,*param_2);
    }
  }
  param_1[2] = 1;
  return param_1;
}

