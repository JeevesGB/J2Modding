// FUN_0094bdc0 at 0094bdc0

int __thiscall FUN_0094bdc0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 4))();
  if (-1 < iVar1) {
    FUN_0094bd97();
    param_2[1] = *(int *)(param_1 + 0xc0);
    *(int *)(param_1 + 0xc0) = (int)param_2;
    iVar1 = 0;
  }
  return iVar1;
}

