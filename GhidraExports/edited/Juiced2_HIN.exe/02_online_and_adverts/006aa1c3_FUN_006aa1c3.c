// FUN_006aa1c3 at 006aa1c3

void __cdecl FUN_006aa1c3(char *param_1)

{
  size_t sVar1;
  
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 != 0)) {
    DAT_00796bd0 = (char *)(*(code *)PTR__malloc_007651bc)(sVar1 + 1);
    if (DAT_00796bd0 != (char *)0x0) {
      _strncpy(DAT_00796bd0,param_1,sVar1 + 1);
    }
  }
  return;
}

