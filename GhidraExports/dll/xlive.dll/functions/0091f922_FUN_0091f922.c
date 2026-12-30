// FUN_0091f922 at 0091f922

int __thiscall FUN_0091f922(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_20;
  int local_1c;
  
  (**(code **)(*param_1 + 0xc))();
  param_1[3] = (int)param_2;
  (**(code **)(*param_2 + 4))();
  iVar2 = FUN_0091d370();
  param_1[2] = iVar2;
  piVar3 = (int *)FUN_0091d3ca(param_2);
  piVar1 = param_1 + 5;
  iVar2 = (**(code **)(*piVar3 + 8))(param_3,piVar1,&local_20);
  param_1[4] = iVar2;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_2 + 0xc4))(param_3,&local_20,piVar1);
    if (-1 < iVar2) {
      piVar3 = (int *)FUN_0091d3ca(param_2);
      iVar2 = (**(code **)(*piVar3 + 0x18))(param_3,*piVar1,&local_20,param_1 + 4);
      if (iVar2 == 1) {
        (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
        piVar3 = (int *)FUN_0091d3ca(param_2);
        (**(code **)(*piVar3 + 0x10))(param_1[4],piVar1,&local_20);
        iVar2 = 0;
      }
      param_1[0x16] = local_20;
      param_1[0x17] = local_1c;
    }
  }
  else {
    param_1[0x16] = local_20;
    param_1[0x17] = local_1c;
    iVar2 = 0;
  }
  return iVar2;
}

