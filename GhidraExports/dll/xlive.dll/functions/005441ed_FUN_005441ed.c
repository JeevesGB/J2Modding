// FUN_005441ed at 005441ed

int FUN_005441ed(char *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0x7ffffffe < param_4) {
    *param_1 = '\0';
    return -0x7ff8ffa9;
  }
  iVar1 = 0;
  if (param_2 != 0) {
    iVar2 = param_4 - param_2;
    param_3 = param_3 - (int)param_1;
    do {
      if ((iVar2 + param_2 == 0) || (param_1[param_3] == '\0')) break;
      *param_1 = param_1[param_3];
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    if (param_2 != 0) goto LAB_00544256;
  }
  param_1 = param_1 + -1;
  iVar1 = -0x7ff8ff86;
LAB_00544256:
  *param_1 = '\0';
  return iVar1;
}

