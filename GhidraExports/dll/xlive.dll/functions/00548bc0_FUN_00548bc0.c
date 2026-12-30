// FUN_00548bc0 at 00548bc0

int FUN_00548bc0(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
    iVar3 = 0;
  }
  else {
    iVar1 = 0;
    pcVar2 = param_1;
    uVar5 = param_2;
    do {
      if (*pcVar2 == '\0') break;
      pcVar2 = pcVar2 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    if (uVar5 == 0) {
      iVar1 = -0x7ff8ffa9;
      iVar3 = 0;
    }
    else {
      iVar3 = param_2 - uVar5;
    }
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar4 = param_2 - iVar3;
  param_1 = param_1 + iVar3;
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar3 = (iVar4 - param_2) + 0x7fffffff + iVar3;
    param_3 = param_3 - (int)param_1;
    do {
      if ((iVar3 == 0) || (param_1[param_3] == '\0')) break;
      *param_1 = param_1[param_3];
      param_1 = param_1 + 1;
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -1;
    } while (iVar4 != 0);
    if (iVar4 != 0) goto LAB_00548c1f;
  }
  param_1 = param_1 + -1;
  iVar1 = -0x7ff8ff86;
LAB_00548c1f:
  *param_1 = '\0';
  return iVar1;
}

