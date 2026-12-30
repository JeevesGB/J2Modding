// FUN_00402d1a at 00402d1a

int * FUN_00402d1a(char *param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int *in_EAX;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  DAT_00cfeb5b = DAT_00cfeb5b + -1;
  if (DAT_00cfeb5b == 0) {
    DAT_00cfeb5b = 0x1b5;
  }
  if (param_4 == 0) {
    if (param_1 == (char *)0x0) {
      if (param_2 == 0) {
        return (int *)0x0;
      }
      return in_EAX;
    }
  }
  else if (param_1 == (char *)0x0) {
    return in_EAX;
  }
  if (param_2 == 0) {
    return in_EAX;
  }
  if (param_4 == 0) {
    *param_1 = '\0';
  }
  else {
    if (param_3 == (char *)0x0) {
      *param_1 = '\0';
      return in_EAX;
    }
    pcVar2 = param_1;
    iVar4 = param_2;
    if (param_4 == -1) {
      do {
        cVar1 = *param_3;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
        param_3 = param_3 + 1;
        if (cVar1 == '\0') break;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    else {
      do {
        cVar1 = *param_3;
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
        param_3 = param_3 + 1;
        if ((cVar1 == '\0') || (iVar4 = iVar4 + -1, iVar4 == 0)) break;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      if (param_4 == 0) {
        *pcVar2 = '\0';
      }
    }
    if (iVar4 == 0) {
      if (param_4 != -1) {
        *param_1 = '\0';
        piVar3 = __errno();
        return piVar3;
      }
      param_1[param_2 + -1] = '\0';
      return (int *)0x50;
    }
  }
  return (int *)0x0;
}

