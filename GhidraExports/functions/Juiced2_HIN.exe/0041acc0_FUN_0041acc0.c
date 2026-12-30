// FUN_0041acc0 at 0041acc0

void FUN_0041acc0(int *param_1)

{
  int iVar1;
  void *this;
  void *this_00;
  
  if (('\x01' < *(char *)(DAT_007992a8 + 0x20)) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    iVar1 = FUN_00401564(*(uint *)(param_1[4] + 0x74));
    if (iVar1 != 0) {
      iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),*param_1);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x270) + 0x10);
      if ((0.0 < *(float *)(iVar1 + 0x4c)) && (*(int *)(iVar1 + 4) != 0)) {
        FUN_0049221f(this,*(int *)(iVar1 + 4) + -1);
      }
      *(undefined4 *)(iVar1 + 0x4c) = 0x3fc00000;
    }
    iVar1 = FUN_00401564(*(uint *)(param_1[4] + 0x7c));
    if (iVar1 != 0) {
      iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),*param_1);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x270) + 0x10);
      if ((0.0 < *(float *)(iVar1 + 0x4c)) && (*(int *)(iVar1 + 4) != 2)) {
        FUN_0049221f(this_00,*(int *)(iVar1 + 4) + 1);
      }
      *(undefined4 *)(iVar1 + 0x4c) = 0x3fc00000;
    }
  }
  return;
}

