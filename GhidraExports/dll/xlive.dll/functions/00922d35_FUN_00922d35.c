// FUN_00922d35 at 00922d35

undefined4 __thiscall FUN_00922d35(int param_1,int *param_2)

{
  int local_8;
  
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = (**(code **)(*param_2 + 0xc))(param_2);
    if (local_8 == 0) {
      return 0x80070057;
    }
  }
  if (local_8 != *(int *)(param_1 + 0x174)) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x20))(*(int **)(param_1 + 0x14c),0,1,&local_8);
    *(int *)(param_1 + 0x174) = local_8;
  }
  return 0;
}

