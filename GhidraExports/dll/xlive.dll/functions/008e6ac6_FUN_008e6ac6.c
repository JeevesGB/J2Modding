// FUN_008e6ac6 at 008e6ac6

void FUN_008e6ac6(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 != 0) {
    FUN_005430c2(iVar1);
    *(int *)(param_1 + 0xd0) = 0;
  }
  return;
}

