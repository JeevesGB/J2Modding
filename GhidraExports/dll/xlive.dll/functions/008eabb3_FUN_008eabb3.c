// FUN_008eabb3 at 008eabb3

int __fastcall FUN_008eabb3(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x1f8c) + 0x40))();
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x10) = 9;
    local_8 = *(int *)(*(int *)(param_1 + 8) + 0x3c) - *(int *)(*(int *)(param_1 + 8) + 0x40);
    if (local_8 == 0) {
      FUN_00982f15(&local_8);
      if (local_8 == 0) {
        iVar1 = -0x7feafff6;
      }
      else {
        iVar1 = FUN_008d7e3f();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1f94) = 1;
      iVar1 = FUN_008eab40();
    }
  }
  return iVar1;
}

