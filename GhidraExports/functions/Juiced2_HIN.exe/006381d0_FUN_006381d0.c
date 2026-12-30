// FUN_006381d0 at 006381d0

bool __fastcall FUN_006381d0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = true;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    pcVar2 = *(char **)(param_1 + 0x38);
    *pcVar2 = *(char *)(param_1 + 0x3c);
    if (*(char *)(param_1 + 0x3c) == '\"') {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    }
    cVar1 = **(char **)(param_1 + 0x38);
    while (cVar1 != '\0') {
      cVar1 = **(char **)(param_1 + 0x38);
      if ((((cVar1 != ' ') && (cVar1 != '\t')) && (cVar1 != '\r')) && (cVar1 != '\n')) break;
      pcVar3 = *(char **)(param_1 + 0x38) + 1;
      *(char **)(param_1 + 0x38) = pcVar3;
      cVar1 = *pcVar3;
    }
    bVar4 = **(char **)(param_1 + 0x38) == '\0';
    *(char **)(param_1 + 0x38) = pcVar2;
  }
  return bVar4;
}

