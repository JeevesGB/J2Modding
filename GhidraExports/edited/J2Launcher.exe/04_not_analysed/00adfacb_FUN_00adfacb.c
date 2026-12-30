// FUN_00adfacb at 00adfacb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adfacb(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  
  if (_DAT_1000a148 == 0) {
    FUN_00ae0cb7();
  }
  iVar5 = 0;
  for (pcVar6 = _DAT_10009a6c; *pcVar6 != '\0'; pcVar6 = pcVar6 + sVar2 + 1) {
    if (*pcVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen(pcVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_10009a9c = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *_DAT_10009a6c;
  pcVar6 = _DAT_10009a6c;
  while (cVar1 != '\0') {
    sVar2 = _strlen(pcVar6);
    if (*pcVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00ae0774(*puVar3,pcVar6);
      puVar3 = puVar3 + 1;
    }
    pcVar6 = pcVar6 + sVar2 + 1;
    cVar1 = *pcVar6;
  }
  FUN_00ae0551(_DAT_10009a6c);
  _DAT_10009a6c = (char *)0x0;
  *puVar3 = 0;
  _DAT_1000a144 = 1;
  return;
}

