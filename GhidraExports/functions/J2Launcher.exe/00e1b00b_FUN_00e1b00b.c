// FUN_00e1b00b at 00e1b00b

char FUN_00e1b00b(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  char in_AL;
  char *pcVar2;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    pcVar2 = param_1;
    if (param_3 != (char *)0x0) {
      do {
        cVar1 = *param_3;
        *pcVar2 = cVar1;
        param_3 = param_3 + 1;
        if (cVar1 == '\0') break;
        param_2 = param_2 + -1;
        pcVar2 = pcVar2 + 1;
      } while (param_2 != 0);
      if (param_2 != 0) {
        return '\0';
      }
      *param_1 = '\0';
      return cVar1;
    }
    *param_1 = '\0';
  }
  return in_AL;
}

