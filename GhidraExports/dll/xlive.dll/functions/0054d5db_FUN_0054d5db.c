// FUN_0054d5db at 0054d5db

undefined4 FUN_0054d5db(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0054d558(param_1,0,3);
  if ((iVar1 == 0) && (iVar1 = FUN_0054d558(param_1,0,5), iVar1 == 0)) {
    return 0x8007048f;
  }
  InterlockedIncrement((LONG *)(iVar1 + 0x254));
  return 0;
}

