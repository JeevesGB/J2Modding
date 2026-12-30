// FUN_004768d7 at 004768d7

void FUN_004768d7(char *param_1)

{
  size_t sVar1;
  
  if (param_1 != (char *)0x0) {
    FUN_0047679b(param_1);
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

