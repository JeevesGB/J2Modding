// FUN_0054cc52 at 0054cc52

void FUN_0054cc52(undefined4 param_1)

{
  int iVar1;
  LONG LVar2;
  
  iVar1 = FUN_0054cbb7(param_1);
  if (iVar1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + 0x10));
    if (LVar2 == 0) {
      FUN_0054ca64(iVar1);
      FUN_005430c2(param_1);
      *(undefined4 *)(iVar1 + 8) = 0;
      FUN_005430c2(iVar1);
    }
  }
  return;
}

