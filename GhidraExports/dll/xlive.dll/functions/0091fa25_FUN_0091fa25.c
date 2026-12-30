// FUN_0091fa25 at 0091fa25

int __thiscall FUN_0091fa25(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  (**(code **)(*param_1 + 0xc))();
  param_1[3] = (int)param_2;
  (**(code **)(*param_2 + 4))();
  iVar2 = FUN_0091d370();
  param_1[2] = iVar2;
  piVar3 = (int *)FUN_0091d3ca(param_2);
  piVar1 = param_1 + 5;
  iVar2 = (**(code **)(*piVar3 + 0xc))(param_3,param_4,piVar1);
  param_1 = param_1 + 4;
  *param_1 = iVar2;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_2 + 0xdc))(0x80,param_3,param_4,piVar1);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar3 = (int *)FUN_0091d3ca(param_2);
    iVar2 = (**(code **)(*piVar3 + 0x1c))(param_3,param_4,*piVar1,param_1);
    if (iVar2 != 1) {
      return iVar2;
    }
    (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
    piVar3 = (int *)FUN_0091d3ca(param_2);
    (**(code **)(*piVar3 + 0x10))(*param_1,piVar1,0);
  }
  return 0;
}

