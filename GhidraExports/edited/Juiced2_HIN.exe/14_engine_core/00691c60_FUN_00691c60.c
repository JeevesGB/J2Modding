// FUN_00691c60 at 00691c60

undefined4 FUN_00691c60(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  pcVar2 = (char *)FUN_0056e300(pcVar2 + (1 - (int)(param_2 + 1)),0x10,0,0,puVar3);
  *(char **)(param_1 + 8) = pcVar2;
  do {
    cVar1 = *param_2;
    *pcVar2 = cVar1;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return *(undefined4 *)(param_1 + 8);
}

