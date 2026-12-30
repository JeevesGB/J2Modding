// FUN_004765cf at 004765cf

void * FUN_004765cf(char *param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  sVar1 = _strlen(param_1);
  pvVar2 = _malloc(sVar1 + 1);
  if (pvVar2 != (void *)0x0) {
    FUN_005d8620(pvVar2,param_1);
  }
  return pvVar2;
}

