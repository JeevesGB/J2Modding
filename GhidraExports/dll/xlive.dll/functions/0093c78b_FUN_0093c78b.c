// FUN_0093c78b at 0093c78b

void FUN_0093c78b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_008c398c(param_1);
  if (iVar1 != 0) {
    do {
      iVar2 = iVar1;
      iVar1 = FUN_008c398c(iVar2);
    } while (iVar1 != 0);
    FUN_0093c616(param_1,iVar2,param_2);
  }
  return;
}

