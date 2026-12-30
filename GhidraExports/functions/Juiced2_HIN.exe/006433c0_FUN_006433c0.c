// FUN_006433c0 at 006433c0

void FUN_006433c0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  iVar4 = FUN_0056e300(pcVar2 + (1 - (int)(param_1 + 1)),0x10,0,0,puVar3);
  iVar4 = iVar4 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar4] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

