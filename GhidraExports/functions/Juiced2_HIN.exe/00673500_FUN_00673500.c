// FUN_00673500 at 00673500

void __fastcall FUN_00673500(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *in_EAX;
  char *pcVar3;
  char cVar4;
  
  if (DAT_007a0fa4 != 0) {
    pcVar3 = &DAT_007d6108;
    cVar4 = *param_1;
    while (cVar4 != '\0') {
      *pcVar3 = cVar4;
      pcVar1 = param_1 + -0x7d6107 + (int)pcVar3;
      pcVar3 = pcVar3 + 1;
      cVar4 = *pcVar1;
    }
    *pcVar3 = '\0';
    iVar2 = 0;
    cVar4 = DAT_007d6108;
    while (cVar4 != '\0') {
      cVar4 = (&DAT_007d6109)[iVar2];
      iVar2 = iVar2 + 1;
    }
    cVar4 = '\\';
    pcVar3 = &DAT_007d6108 + iVar2;
    do {
      *pcVar3 = cVar4;
      cVar4 = pcVar3[0x719991 - (int)(&DAT_007d6108 + iVar2)];
      pcVar3 = pcVar3 + 1;
    } while (cVar4 != '\0');
    *pcVar3 = '\0';
    FUN_005700f0(&DAT_007d6108,in_EAX);
  }
  return;
}

