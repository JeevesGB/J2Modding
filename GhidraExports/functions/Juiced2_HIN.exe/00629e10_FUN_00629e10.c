// FUN_00629e10 at 00629e10

void FUN_00629e10(uint *param_1)

{
  uint *unaff_EDI;
  uint uVar1;
  
  if (param_1 != unaff_EDI) {
    while (param_1 = param_1 + 1, param_1 != unaff_EDI) {
      uVar1 = *param_1;
      if (uVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar1 + 4) + 4) + 8 + uVar1));
      }
      FUN_00629f10((int *)param_1,uVar1);
    }
  }
  return;
}

