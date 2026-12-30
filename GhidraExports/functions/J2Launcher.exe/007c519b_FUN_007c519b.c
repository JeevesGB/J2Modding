// FUN_007c519b at 007c519b

void * FUN_007c519b(char *param_1)

{
  size_t sVar1;
  void *pvVar2;
  void *local_8;
  
  sVar1 = _strlen(param_1);
  pvVar2 = operator_new(sVar1 + 1);
  if (pvVar2 != (void *)0x0) {
    local_8 = pvVar2;
    FUN_005d8620(pvVar2,param_1);
    FUN_007c515b(&local_8);
  }
  return pvVar2;
}

