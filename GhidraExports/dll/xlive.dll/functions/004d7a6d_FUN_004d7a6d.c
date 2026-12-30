// FUN_004d7a6d at 004d7a6d

int FUN_004d7a6d(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar2 = FUN_004d79f6(param_2,&local_8);
  piVar1 = local_8;
  if ((((-1 < iVar2) && (iVar2 = (**(code **)(*local_8 + 0x120))(local_8,0xffffffff), -1 < iVar2))
      && (iVar2 = (**(code **)(*piVar1 + 0x110))(piVar1,0), -1 < iVar2)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x104))(piVar1,param_1,&param_2), -1 < iVar2)) {
    if ((short)param_2 == -1) {
      *param_3 = piVar1;
      return iVar2;
    }
    param_1 = (int *)0x0;
    iVar2 = (**(code **)(*piVar1 + 0xf0))(piVar1,&param_1);
    if (-1 < iVar2) {
      iVar2 = FUN_004d78d0(param_1);
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))(param_1);
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar2;
}

