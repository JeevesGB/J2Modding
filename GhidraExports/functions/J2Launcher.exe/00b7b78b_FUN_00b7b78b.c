// FUN_00b7b78b at 00b7b78b

void FUN_00b7b78b(char *param_1)

{
  size_t sVar1;
  
  if (param_1 != (char *)0x0) {
    FUN_00b7b72a(param_1);
    sVar1 = _strlen(param_1);
    if (sVar1 != 0) {
      sVar1 = _strlen(param_1);
      if ((param_1[sVar1 - 1] == '\\') || (param_1[sVar1 - 1] == '/')) {
        sVar1 = _strlen(param_1);
        param_1[sVar1 - 1] = '\0';
      }
    }
  }
  return;
}

