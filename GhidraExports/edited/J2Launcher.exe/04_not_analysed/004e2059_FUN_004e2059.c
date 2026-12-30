// FUN_004e2059 at 004e2059

void FUN_004e2059(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    cVar1 = *param_2;
    iVar3 = 0;
    if (cVar1 != '\0') {
      iVar2 = param_1 - (int)param_2;
      do {
        param_2[iVar2] = cVar1;
        iVar3 = iVar3 + 1;
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      } while (cVar1 != '\0');
    }
    *(undefined1 *)(iVar3 + param_1) = 0;
  }
  return;
}

