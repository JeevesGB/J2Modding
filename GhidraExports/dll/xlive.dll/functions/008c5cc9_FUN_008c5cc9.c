// FUN_008c5cc9 at 008c5cc9

int __fastcall FUN_008c5cc9(int param_1)

{
  int iVar1;
  
  FUN_009204ff(1);
  iVar1 = FUN_009216ea(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                       param_1 + 0x16c4);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x16c0) = 1;
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),*(int *)(param_1 + 0x16c0));
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x16c0) == 0);
  return iVar1;
}

