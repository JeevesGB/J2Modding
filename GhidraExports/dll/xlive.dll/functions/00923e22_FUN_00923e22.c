// FUN_00923e22 at 00923e22

int FUN_00923e22(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_008d7f3e(param_1);
  iVar4 = 0;
  if (((param_3 == (int *)0x0) || (*param_3 = 0, piVar1 == (int *)0x0)) || (param_2 == 0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xcc))();
    if (iVar2 == 0) {
      iVar2 = -0x7fcfffcf;
    }
    else {
      iVar3 = FUN_00936e15(0x24);
      if (iVar3 != 0) {
        iVar4 = FUN_00922944();
      }
      if (iVar4 == 0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        iVar2 = FUN_009229ac(iVar2,param_2);
        if (-1 < iVar2) {
          *param_3 = iVar4;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

