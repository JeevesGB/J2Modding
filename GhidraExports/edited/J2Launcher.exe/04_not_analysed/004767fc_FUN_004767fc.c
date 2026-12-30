// FUN_004767fc at 004767fc

bool FUN_004767fc(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  
  if (param_1 != (char *)0x0) {
    sVar1 = _strlen(param_1);
    sVar2 = _strlen(param_2);
    if (sVar2 <= sVar1) {
      sVar1 = _strlen(param_2);
      iVar3 = _strncmp(param_1,param_2,sVar1);
      return iVar3 == 0;
    }
  }
  return false;
}

