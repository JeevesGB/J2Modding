// FUN_00adff30 at 00adff30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00adff30(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte unaff_BL;
  char local_1230 [4240];
  char local_1a0 [260];
  undefined4 local_9c;
  uint local_98;
  int local_8c;
  undefined4 uStackY_28;
  
  FUN_00ae13c4();
  local_9c = 0x94;
  iVar2 = (*_DAT_10006088)();
  if (((iVar2 == 0) || (local_8c != 2)) || (local_98 < 5)) {
    iVar2 = (*_DAT_10006084)();
    if (iVar2 != 0) {
      pcVar3 = local_1230;
      while (local_1230[0] != '\0') {
        cVar1 = *pcVar3;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *pcVar3 = cVar1 + -0x20;
        }
        pcVar3 = pcVar3 + 1;
        local_1230[0] = *pcVar3;
      }
      uStackY_28 = 0xadffc8;
      iVar2 = _strncmp((char *)0x100060f0,local_1230,0x16);
      if (iVar2 == 0) {
        pcVar3 = local_1230;
      }
      else {
        uStackY_28 = 0xadffea;
        (*_DAT_1000606c)();
        pcVar3 = local_1a0;
        while (local_1a0[0] != '\0') {
          cVar1 = *pcVar3;
          if (('`' < cVar1) && (cVar1 < '{')) {
            *pcVar3 = cVar1 + -0x20;
          }
          pcVar3 = pcVar3 + 1;
          local_1a0[0] = *pcVar3;
        }
        pcVar3 = _strstr(local_1230,local_1a0);
      }
      if ((pcVar3 != (char *)0x0) && (pcVar3 = _strchr(pcVar3,0x2c), pcVar3 != (char *)0x0)) {
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          if (*pcVar3 == ';') {
            *pcVar3 = '\0';
          }
          else {
            pcVar3 = pcVar3 + 1;
          }
          cVar1 = *pcVar3;
        }
        uStackY_28 = 0xae0050;
        iVar2 = FUN_00ae1009();
        if (iVar2 == 2) {
          return 2;
        }
        if (iVar2 == 3) {
          return 3;
        }
        if (iVar2 == 1) {
          return 1;
        }
      }
    }
    FUN_00adff03();
    iVar2 = 3 - (uint)(unaff_BL < 6);
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}

