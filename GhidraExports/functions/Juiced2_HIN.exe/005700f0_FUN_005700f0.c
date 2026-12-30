// FUN_005700f0 at 005700f0

void __fastcall FUN_005700f0(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  iVar1 = 0;
  if (param_1 != (char *)0x0) {
    cVar4 = *param_1;
    while (cVar4 != '\0') {
      iVar1 = iVar1 + 1;
      cVar4 = param_1[iVar1];
    }
  }
  pcVar2 = param_1 + iVar1;
  cVar4 = *param_2;
  pcVar3 = pcVar2;
  if (cVar4 != '\0') {
    do {
      *pcVar3 = cVar4;
      cVar4 = pcVar3[(int)(param_2 + (1 - (int)pcVar2))];
      pcVar3 = pcVar3 + 1;
    } while (cVar4 != '\0');
  }
  *pcVar3 = '\0';
  return;
}

