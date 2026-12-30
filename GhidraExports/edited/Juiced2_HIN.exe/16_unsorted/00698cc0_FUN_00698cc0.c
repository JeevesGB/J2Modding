// FUN_00698cc0 at 00698cc0

void FUN_00698cc0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pvVar3 = FUN_00697bf0((size_t)(pcVar2 + (1 - (int)(param_1 + 1))));
  iVar4 = (int)pvVar3 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar4] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

