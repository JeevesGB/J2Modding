// FUN_0047679b at 0047679b

void FUN_0047679b(char *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if ((param_1 != (char *)0x0) && (sVar1 = _strlen(param_1), sVar1 != 0)) {
    sVar1 = _strlen(param_1);
    pcVar3 = param_1 + sVar1;
    pcVar4 = param_1;
    while ((*pcVar4 != '\0' && (iVar2 = _isspace((int)*pcVar4), iVar2 != 0))) {
      pcVar4 = pcVar4 + 1;
    }
    do {
      pcVar3 = pcVar3 + -1;
      if (*pcVar3 == '\0') break;
      iVar2 = _isspace((int)*pcVar3);
    } while (iVar2 != 0);
    for (; pcVar4 <= pcVar3; pcVar4 = pcVar4 + 1) {
      *param_1 = *pcVar4;
      param_1 = param_1 + 1;
    }
    *param_1 = '\0';
  }
  return;
}

