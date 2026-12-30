// ___crtGetEnvironmentStringsA at 00b8edea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 2003 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  short sVar2;
  code *pcVar3;
  short *psVar4;
  size_t _Size;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  void *pvVar11;
  short *psVar12;
  undefined4 uVar13;
  short *psVar5;
  char *pcVar10;
  
  pcVar3 = _DAT_100110f8;
  pvVar11 = (LPVOID)0x0;
  psVar12 = (short *)0x0;
  if (_DAT_10014b28 == 0) {
    psVar12 = (short *)(*_DAT_100110f8)();
    if (psVar12 != (short *)0x0) {
      _DAT_10014b28 = 1;
      goto LAB_00b8ee38;
    }
    iVar7 = (*_DAT_1001104c)();
    if (iVar7 == 0x78) {
      _DAT_10014b28 = 2;
    }
  }
  if (_DAT_10014b28 != 1) {
    if ((_DAT_10014b28 != 2) && (_DAT_10014b28 != 0)) {
      return (LPVOID)0x0;
    }
    pcVar8 = (char *)(*_DAT_10011100)();
    if (pcVar8 == (char *)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *pcVar8;
    pcVar9 = pcVar8;
    while (cVar1 != '\0') {
      do {
        pcVar10 = pcVar9;
        pcVar9 = pcVar10 + 1;
      } while (*pcVar9 != '\0');
      pcVar9 = pcVar10 + 2;
      cVar1 = *pcVar9;
    }
    pvVar11 = _malloc((size_t)(pcVar9 + (1 - (int)pcVar8)));
    if (pvVar11 == (void *)0x0) {
      pvVar11 = (void *)0x0;
    }
    else {
      FUN_00b8b9e8(pvVar11,pcVar8,pcVar9 + (1 - (int)pcVar8));
    }
    (*_DAT_10011104)(pcVar8);
    return pvVar11;
  }
LAB_00b8ee38:
  if ((psVar12 == (short *)0x0) && (psVar12 = (short *)(*pcVar3)(), psVar12 == (short *)0x0)) {
    return (LPVOID)0x0;
  }
  pcVar3 = _DAT_10011050;
  sVar2 = *psVar12;
  psVar4 = psVar12;
  while (sVar2 != 0) {
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    psVar4 = psVar5 + 2;
    sVar2 = *psVar4;
  }
  uVar13 = 0;
  _Size = (*_DAT_10011050)(0,0,psVar12,((int)psVar4 - (int)psVar12 >> 1) + 1,0,0,0,0);
  if (((_Size != 0) && (pvVar6 = _malloc(_Size), pvVar6 != (void *)0x0)) &&
     (pvVar11 = pvVar6, iVar7 = (*pcVar3)(0,0,psVar12,uVar13,pvVar6,_Size,0,0), iVar7 == 0)) {
    _free(pvVar11);
    pvVar11 = (LPVOID)0x0;
  }
  (*_DAT_100110fc)(psVar12);
  return pvVar11;
}

