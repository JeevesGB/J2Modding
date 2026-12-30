// FUN_0077800a at 0077800a

int FUN_0077800a(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = _strncmp(param_1,param_2,(int)pcVar2 - (int)(param_2 + 1));
  if (iVar3 == 0) {
    if ((param_1[(int)pcVar2 - (int)(param_2 + 1)] == '\0') ||
       (param_1[(int)pcVar2 - (int)(param_2 + 1)] == '.')) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
  }
  return iVar3;
}

