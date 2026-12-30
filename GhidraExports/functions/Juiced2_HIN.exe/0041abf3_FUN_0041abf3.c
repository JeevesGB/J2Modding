// FUN_0041abf3 at 0041abf3

void FUN_0041abf3(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  iVar1 = FUN_00401564(*(uint *)(param_1[4] + 0x74));
  if (iVar1 != 0) {
    iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),*param_1);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x270) + 0x17c);
    if (iVar1 == 1) {
      return;
    }
    iVar1 = iVar1 + -2;
    if (-1 < iVar1) {
      FUN_0048d1ad(extraout_ECX,iVar1);
    }
    FUN_00415508();
  }
  iVar1 = FUN_00401564(*(uint *)(param_1[4] + 0x7c));
  if (iVar1 != 0) {
    iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),*param_1);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x270) + 0x17c);
    if (iVar1 != *(int *)(DAT_007992a4 + 4)) {
      if (-1 < iVar1) {
        FUN_0048d1ad(extraout_ECX_00,iVar1);
      }
      FUN_00415508();
    }
  }
  return;
}

