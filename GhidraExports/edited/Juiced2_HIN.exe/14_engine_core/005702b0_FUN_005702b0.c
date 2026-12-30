// FUN_005702b0 at 005702b0

int __fastcall FUN_005702b0(char *param_1)

{
  char cVar1;
  bool bVar2;
  char *in_EAX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  if (in_EAX == (char *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    cVar1 = *in_EAX;
    while (cVar1 != '\0') {
      iVar6 = iVar6 + 1;
      cVar1 = in_EAX[iVar6];
    }
  }
  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      iVar3 = iVar3 + 1;
      cVar1 = param_1[iVar3];
    }
  }
  if (iVar6 != iVar3) {
    return -1;
  }
  do {
    pcVar5 = in_EAX;
    pcVar4 = param_1;
    iVar3 = iVar6;
    if (*pcVar5 != *pcVar4) break;
    iVar3 = iVar6 + -1;
    bVar2 = 0 < iVar6;
    param_1 = pcVar4 + 1;
    in_EAX = pcVar5 + 1;
    iVar6 = iVar3;
  } while (bVar2);
  if (iVar3 < 1) {
    return 0;
  }
  return (int)*pcVar4 - (int)*pcVar5;
}

