// FUN_0054d61b at 0054d61b

void FUN_0054d61b(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0054d558(param_1,0,3);
  if ((iVar1 == 0) && (iVar1 = FUN_0054d558(param_1,0,5), iVar1 == 0)) {
    return;
  }
  InterlockedDecrement((LONG *)(iVar1 + 0x254));
  return;
}

