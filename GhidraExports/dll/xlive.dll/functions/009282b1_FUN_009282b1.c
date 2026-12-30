// FUN_009282b1 at 009282b1

int FUN_009282b1(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_24 [24];
  int local_c;
  int local_8;
  
  if ((DAT_00ab60bc == 0) || (DAT_00ab60b8 == 0)) {
    return -0x7fff0001;
  }
  if (DAT_00ab60c4 != (int *)0x0) {
    (**(code **)(*DAT_00ab60c4 + 0x44))(DAT_00ab60c4,0,local_24);
    if ((local_c < param_2) || (local_8 < param_3)) {
      if (DAT_00ab60c4 != (int *)0x0) {
        (**(code **)(*DAT_00ab60c4 + 8))(DAT_00ab60c4);
        DAT_00ab60c4 = (int *)0x0;
      }
      if (DAT_00ab60c8 != (int *)0x0) {
        (**(code **)(*DAT_00ab60c8 + 8))(DAT_00ab60c8);
        DAT_00ab60c8 = (int *)0x0;
      }
    }
    if (DAT_00ab60c4 != (int *)0x0) {
      return 0;
    }
  }
  iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,param_2,param_3,1,1,0x15,0,&DAT_00ab60c4,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,param_2,param_3,1,1,0x15,0,&DAT_00ab60c8,0);
  if (-1 < iVar1) {
    return 0;
  }
  if (DAT_00ab60c4 != (int *)0x0) {
    (**(code **)(*DAT_00ab60c4 + 8))(DAT_00ab60c4);
    DAT_00ab60c4 = (int *)0x0;
    return iVar1;
  }
  return iVar1;
}

