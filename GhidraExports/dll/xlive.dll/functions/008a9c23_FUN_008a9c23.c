// FUN_008a9c23 at 008a9c23

char FUN_008a9c23(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = '\0';
  iVar1 = FUN_008a9a39(*param_1,param_1[1],param_1[2],param_1[3]);
  if (iVar1 != 0) {
    cVar2 = ((*(int *)(iVar1 + 0x60) == 0) - 1U & 3) + 3;
  }
  return cVar2;
}

