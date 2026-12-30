// FUN_008b6a46 at 008b6a46

int FUN_008b6a46(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_008a2dea(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x70) != 0)) {
    iVar2 = *(int *)(iVar1 + 0x70) + 0x20;
  }
  return iVar2;
}

