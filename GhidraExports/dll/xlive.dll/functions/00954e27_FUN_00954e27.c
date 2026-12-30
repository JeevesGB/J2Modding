// FUN_00954e27 at 00954e27

void FUN_00954e27(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 < 0) {
      iVar1 = FUN_0094940a(param_1);
    }
    FUN_00949e09(param_1,iVar1);
    FUN_00949876(param_1,0xf);
  }
  return;
}

