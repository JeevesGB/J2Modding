// FUN_00570020 at 00570020

int __fastcall FUN_00570020(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      cVar1 = *param_1;
    }
  }
  return iVar2;
}

