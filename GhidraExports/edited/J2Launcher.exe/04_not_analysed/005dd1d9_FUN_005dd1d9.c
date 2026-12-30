// FUN_005dd1d9 at 005dd1d9

undefined4 FUN_005dd1d9(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  
  if (DAT_00ad5214 == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  pcVar4 = DAT_00a11d1c;
  if (DAT_00a11d1c != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar2 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen(pcVar4);
    }
    puVar1 = _malloc(iVar5 * 4 + 4);
    pcVar4 = DAT_00a11d1c;
    PTR_PTR_00a11cf8 = (undefined *)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      do {
        if (*pcVar4 == '\0') {
          _free(DAT_00a11d1c);
          DAT_00a11d1c = (char *)0x0;
          *puVar1 = 0;
          DAT_00ad5208 = 1;
          return 0;
        }
        sVar2 = _strlen(pcVar4);
        if (*pcVar4 != '=') {
          pvVar3 = _malloc(sVar2 + 1);
          *puVar1 = pvVar3;
          if (pvVar3 == (void *)0x0) {
            _free(PTR_PTR_00a11cf8);
            PTR_PTR_00a11cf8 = (undefined *)0x0;
            return 0xffffffff;
          }
          FUN_005d8620(pvVar3,pcVar4);
          puVar1 = puVar1 + 1;
        }
        pcVar4 = pcVar4 + sVar2 + 1;
      } while( true );
    }
  }
  return 0xffffffff;
}

