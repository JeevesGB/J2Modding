// FUN_008d188e at 008d188e

void __fastcall FUN_008d188e(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb94);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xb94) = iVar1;
  FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  FUN_00938acc(*(undefined4 *)(param_1 + 4));
  FUN_0093c24b(*(undefined4 *)(param_1 + 4));
  return;
}

