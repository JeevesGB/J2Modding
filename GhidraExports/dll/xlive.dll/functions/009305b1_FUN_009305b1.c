// FUN_009305b1 at 009305b1

int FUN_009305b1(int param_1,undefined2 param_2,int param_3,int *param_4,int *param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_3;
  if ((param_3 == 0) || (param_1 == 0)) {
    iVar2 = -0x7ffffffa;
  }
  else {
    if ((*(int *)(param_3 + 0x1c) == 0) && (iVar1 = FUN_0092f811(param_3,param_1), iVar1 < 0)) {
      return iVar1;
    }
    iVar2 = FUN_0092ffb9(iVar2,param_2,&param_1,&param_3,&local_8,&local_c);
    if (iVar2 == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = param_1;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_3;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = local_8;
      }
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = local_c;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

