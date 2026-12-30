// FUN_008a9fc9 at 008a9fc9

char FUN_008a9fc9(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = '\0';
  iVar1 = FUN_008a9dca(param_1);
  if (iVar1 != 0) {
    cVar2 = ((*(int *)(iVar1 + 0x60) == 0) - 1U & 3) + 3;
  }
  return cVar2;
}

