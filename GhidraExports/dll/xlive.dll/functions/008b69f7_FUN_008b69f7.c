// FUN_008b69f7 at 008b69f7

char FUN_008b69f7(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = '\0';
  iVar1 = FUN_008a2dea(param_1);
  if (iVar1 != 0) {
    cVar2 = ((*(int *)(iVar1 + 0x60) == 0) - 1U & 3) + 3;
  }
  return cVar2;
}

