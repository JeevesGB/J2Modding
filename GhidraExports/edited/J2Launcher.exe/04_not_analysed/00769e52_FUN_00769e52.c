// FUN_00769e52 at 00769e52

char * FUN_00769e52(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  for (; (1 < param_3 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    iVar3 = iVar3 + 1;
    param_3 = param_3 - 1;
  }
  if (param_3 != 0) {
    *param_1 = '\0';
  }
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return param_2 + (iVar3 - (int)pcVar1);
}

