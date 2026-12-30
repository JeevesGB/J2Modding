// FUN_0091a7ad at 0091a7ad

int FUN_0091a7ad(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = DAT_00ab5d50;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_00919eea(param_1,param_2,param_3);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x18);
  }
  InterlockedIncrement((LONG *)(iVar1 + 0xc));
  return iVar1;
}

