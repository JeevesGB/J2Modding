// FUN_008eac1e at 008eac1e

int __fastcall FUN_008eac1e(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x1f90) != 0) {
    iVar1 = FUN_008d9341();
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1f90) + 0x30);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_008d7e0f(100,0);
    *(undefined4 *)(param_1 + 0x1f90) = 0;
    (**(code **)(**(int **)(param_1 + 0x1f8c) + 0x48))();
  }
  if (*(int *)(param_1 + 0x1f94) == 0) {
    iVar1 = FUN_0098387d();
    if (((iVar1 != 0) && (-1 < iVar1)) && (iVar1 = FUN_00982f98(&local_c,&local_8), -1 < iVar1)) {
      FUN_008d7d80(param_1,local_8);
      if (local_8 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_009827ee(local_8);
        if (-1 < iVar1) {
          *(undefined4 *)(param_1 + 0x1f94) = 1;
          iVar1 = FUN_008eab40();
        }
      }
    }
  }
  else {
    iVar1 = FUN_008eab40();
  }
  return iVar1;
}

