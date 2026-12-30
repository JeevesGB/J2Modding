// FUN_0091fb71 at 0091fb71

int __thiscall FUN_0091fb71(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0x80;
  (**(code **)(*param_1 + 0xc))();
  param_1[3] = (int)param_2;
  (**(code **)(*param_2 + 4))();
  piVar2 = (int *)FUN_0091d3ca(param_2);
  piVar1 = param_1 + 5;
  iVar3 = (**(code **)(*piVar2 + 0xc))(param_3,param_4,piVar1);
  param_1[4] = iVar3;
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*param_2 + 0xe4))(0x80,&local_8,param_3,param_4,piVar1);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (1 < local_8) {
      param_1[0x16] = param_1[0x16] | 1;
    }
    piVar2 = (int *)FUN_0091d3ca(param_2);
    (**(code **)(*piVar2 + 0x1c))(param_3,param_4,*piVar1,param_1 + 4);
  }
  return 0;
}

