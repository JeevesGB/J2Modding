// FUN_0096d031 at 0096d031

int FUN_0096d031(int param_1,int *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),&local_8);
    if (-1 < iVar1) {
      *param_2 = *(int *)(param_1 + 8) + local_8;
    }
  }
  return iVar1;
}

