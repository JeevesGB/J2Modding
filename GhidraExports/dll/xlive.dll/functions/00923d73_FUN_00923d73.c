// FUN_00923d73 at 00923d73

int __thiscall FUN_00923d73(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_30;
  int local_2c;
  
  (**(code **)(*param_1 + 0xc))();
  param_1[3] = (int)param_2;
  (**(code **)(*param_2 + 4))();
  iVar1 = FUN_0091d370();
  param_1[2] = iVar1;
  if (param_3 == (int *)0x0) {
    param_1[5] = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0xcc))();
    if (iVar1 == 0) {
      iVar1 = -0x7fff0001;
    }
    else {
      iVar2 = FUN_00936e15(0x24);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_00922944();
      }
      if (piVar3 == (int *)0x0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar1 = FUN_009229ac(iVar1,param_3);
        if (iVar1 < 0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        else {
          param_1[5] = (int)piVar3;
          (**(code **)(*param_3 + 0x30))(param_3,&local_30);
          param_1[0x16] = local_30;
          param_1[0x17] = local_2c;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}

