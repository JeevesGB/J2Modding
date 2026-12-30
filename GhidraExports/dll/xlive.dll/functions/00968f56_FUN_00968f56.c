// FUN_00968f56 at 00968f56

LONG FUN_00968f56(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x18));
  if (LVar1 == 0) {
    if ((*(byte *)(param_1 + 0x24) & 4) == 0) {
      FUN_0093e53c(1);
    }
    else {
      FUN_00968f8f(param_1);
    }
  }
  return LVar1;
}

