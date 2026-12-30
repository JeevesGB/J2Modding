// FUN_00982966 at 00982966

int FUN_00982966(void *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  iVar2 = FUN_009828e2(&param_2,param_2,param_3);
  if (-1 < iVar2) {
    memcpy(param_1,param_2,((param_3 != 0) + 1) * *piVar1);
  }
  return iVar2;
}

