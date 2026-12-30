// FUN_00619c80 at 00619c80

undefined4 FUN_00619c80(char *param_1,int param_2)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  
  FUN_00619910();
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = _strncmp(*(char **)(in_EAX + 4),param_1,(int)pcVar2 - (int)(param_1 + 1));
  if (iVar3 == 0) {
    if (param_2 != 0) {
      FUN_00619820();
    }
    return 1;
  }
  return 0;
}

