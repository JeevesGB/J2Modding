// FUN_006aa173 at 006aa173

void __cdecl FUN_006aa173(char *param_1)

{
  size_t sVar1;
  
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 != 0)) {
    DAT_00796bcc = (char *)(*(code *)PTR__malloc_007651bc)(sVar1 + 1);
    if (DAT_00796bcc != (char *)0x0) {
      _strncpy(DAT_00796bcc,param_1,sVar1 + 1);
    }
  }
  return;
}

