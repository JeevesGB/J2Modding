// FUN_00982f98 at 00982f98

int __thiscall FUN_00982f98(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (*param_1 < 6) {
    iVar1 = -0x7feafff7;
  }
  else {
    iVar1 = param_1[8];
    if (-1 < iVar1) {
      if (param_2 != (int *)0x0) {
        *param_2 = param_1[4];
      }
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[9] - param_1[4];
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

