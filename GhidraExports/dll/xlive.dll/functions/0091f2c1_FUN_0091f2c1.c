// FUN_0091f2c1 at 0091f2c1

undefined4 __thiscall FUN_0091f2c1(int param_1,int *param_2)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = 0;
  local_8 = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 8))(param_2);
  }
  if (iVar1 != *(int *)(param_1 + 0x174)) {
    local_8 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x20))(*(int **)(param_1 + 0x14c),0,iVar1);
    *(int *)(param_1 + 0x174) = iVar1;
  }
  return local_8;
}

