// FUN_00adfdd1 at 00adfdd1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00adfdd1(void)

{
  char cVar1;
  short sVar2;
  code *pcVar3;
  short *psVar4;
  short *psVar5;
  size_t _Size;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  void *pvVar10;
  short *psVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar9;
  
  pcVar3 = _DAT_10006080;
  pvVar10 = (void *)0x0;
  psVar11 = (short *)0x0;
  pcVar12 = (char *)0x0;
  if (_DAT_10009bc4 == 0) {
    psVar11 = (short *)(*_DAT_10006080)();
    if (psVar11 != (short *)0x0) {
      _DAT_10009bc4 = 1;
LAB_00adfe28:
      if ((psVar11 == (short *)0x0) && (psVar11 = (short *)(*pcVar3)(), psVar11 == (short *)0x0)) {
        return (void *)0x0;
      }
      pcVar3 = _DAT_10006078;
      sVar2 = *psVar11;
      psVar5 = psVar11;
      while (sVar2 != 0) {
        do {
          psVar4 = psVar5;
          psVar5 = psVar4 + 1;
        } while (*psVar5 != 0);
        psVar5 = psVar4 + 2;
        sVar2 = *psVar5;
      }
      uVar13 = 0;
      _Size = (*_DAT_10006078)(0,0,psVar11,((int)psVar5 - (int)psVar11 >> 1) + 1,0,0,0,0);
      if (((_Size != 0) && (pvVar6 = _malloc(_Size), pvVar6 != (void *)0x0)) &&
         (pvVar10 = pvVar6, iVar7 = (*pcVar3)(0,0,psVar11,uVar13,pvVar6,_Size,0,0), iVar7 == 0)) {
        FUN_00ae0551(pvVar10);
        pvVar10 = (void *)0x0;
      }
      (*_DAT_10006074)(psVar11);
      return pvVar10;
    }
    pcVar12 = (char *)(*_DAT_1000607c)();
    if (pcVar12 == (char *)0x0) {
      return (void *)0x0;
    }
    _DAT_10009bc4 = 2;
  }
  else {
    if (_DAT_10009bc4 == 1) goto LAB_00adfe28;
    if (_DAT_10009bc4 != 2) {
      return (void *)0x0;
    }
  }
  if ((pcVar12 == (char *)0x0) && (pcVar12 = (char *)(*_DAT_1000607c)(), pcVar12 == (char *)0x0)) {
    return (void *)0x0;
  }
  cVar1 = *pcVar12;
  pcVar8 = pcVar12;
  while (cVar1 != '\0') {
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    pcVar8 = pcVar9 + 2;
    cVar1 = *pcVar8;
  }
  pvVar10 = _malloc((size_t)(pcVar8 + (1 - (int)pcVar12)));
  if (pvVar10 == (void *)0x0) {
    pvVar10 = (void *)0x0;
  }
  else {
    FUN_00ae0cd4(pvVar10,pcVar12,pcVar8 + (1 - (int)pcVar12));
  }
  (*_DAT_10006070)(pcVar12);
  return pvVar10;
}

