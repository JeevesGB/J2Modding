// FUN_009ae616 at 009ae616

undefined4 __thiscall FUN_009ae616(uint *param_1,char *param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = param_2;
  if (param_3 < 6) {
    return 0x2f78;
  }
  iVar3 = _strnicmp(param_2,"HTTP/",5);
  if (iVar3 != 0) {
    return 0x2f78;
  }
  if (param_3 - 5 < 4) {
    return 0x2f78;
  }
  iVar3 = strncmp(param_2 + 5,"1.1",3);
  if (iVar3 == 0) {
    param_2 = (char *)0x2;
  }
  else {
    iVar3 = strncmp(param_2 + 5,"1.0",3);
    if (iVar3 != 0) {
      return 0x2f78;
    }
    param_2 = (char *)0x1;
  }
  pcVar4 = pcVar4 + 8;
  iVar3 = param_3 - 8;
  if ((*pcVar4 != ' ') && (*pcVar4 != '\t')) {
    return 0x2f78;
  }
  while ((*pcVar4 == ' ' || (*pcVar4 == '\t'))) {
    pcVar4 = pcVar4 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0x2f78;
    }
  }
  while( true ) {
    if (((iVar3 == 0) || (cVar2 = *pcVar4, cVar2 == ' ')) || (cVar2 == '\t')) {
      if (((*param_1 != 0) && (iVar3 != 0)) && ((*pcVar4 == ' ' || (*pcVar4 == '\t')))) {
        do {
          if ((*pcVar4 != ' ') && (*pcVar4 != '\t')) {
            if (param_4 != 0) {
              *(char **)(param_4 + 0x10) = param_2;
            }
            return 0;
          }
          pcVar4 = pcVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      return 0x2f78;
    }
    if (cVar2 < '0') {
      return 0x2f78;
    }
    if ('9' < cVar2) break;
    uVar1 = *param_1 * 10 + -0x30 + (int)cVar2;
    *param_1 = uVar1;
    if (999 < uVar1) {
      return 0x2f78;
    }
    pcVar4 = pcVar4 + 1;
    iVar3 = iVar3 + -1;
  }
  return 0x2f78;
}

