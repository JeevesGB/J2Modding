// FUN_00783194 at 00783194

int FUN_00783194(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  pcVar4 = param_1;
  do {
    if (param_2 == 0) break;
    param_2 = param_2 + -1;
    iVar2 = __getch();
    if (iVar2 == 0xd) {
      iVar2 = 10;
    }
    *pcVar4 = (char)iVar2;
    pcVar4 = pcVar4 + 1;
  } while (iVar2 != 10);
  *pcVar4 = '\0';
  uVar3 = (*DAT_00cc74ee)(0xfffffff6);
  (*DAT_00cc76b2)(uVar3);
  pcVar4 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (int)param_1 - (int)pcVar4;
}

