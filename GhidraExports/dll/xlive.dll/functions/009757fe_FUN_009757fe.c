// FUN_009757fe at 009757fe

void FUN_009757fe(short *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  
  *(char **)(param_1 + 2) = param_2;
  if (param_2 == (char *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    sVar2 = 0;
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      param_2 = param_2 + 1;
      sVar2 = sVar2 + 1;
      cVar1 = *param_2;
    }
    *param_1 = sVar2;
    param_1[1] = sVar2 + 1;
  }
  return;
}

