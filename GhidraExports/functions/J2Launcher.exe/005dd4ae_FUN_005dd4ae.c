// FUN_005dd4ae at 005dd4ae

void * FUN_005dd4ae(void)

{
  char cVar1;
  short sVar2;
  code *pcVar3;
  short *psVar4;
  size_t _Size;
  void *pvVar6;
  int iVar7;
  char *_Src;
  char *pcVar8;
  void *pvVar10;
  short *psVar11;
  undefined4 uVar12;
  short *psVar5;
  char *pcVar9;
  
  pcVar3 = DAT_00cc7502;
  pvVar10 = (void *)0x0;
  psVar11 = (short *)0x0;
  if (DAT_00a11fb8 == 0) {
    psVar11 = (short *)(*DAT_00cc7502)();
    if (psVar11 != (short *)0x0) {
      DAT_00a11fb8 = 1;
      goto LAB_005dd4fc;
    }
    iVar7 = (*DAT_00cc7492)();
    if (iVar7 == 0x78) {
      DAT_00a11fb8 = 2;
    }
  }
  if (DAT_00a11fb8 != 1) {
    if ((DAT_00a11fb8 != 2) && (DAT_00a11fb8 != 0)) {
      return (void *)0x0;
    }
    _Src = (char *)(*DAT_00cc74f6)();
    if (_Src == (char *)0x0) {
      return (void *)0x0;
    }
    cVar1 = *_Src;
    pcVar8 = _Src;
    while (cVar1 != '\0') {
      do {
        pcVar9 = pcVar8;
        pcVar8 = pcVar9 + 1;
      } while (*pcVar8 != '\0');
      pcVar8 = pcVar9 + 2;
      cVar1 = *pcVar8;
    }
    pvVar10 = _malloc((size_t)(pcVar8 + (1 - (int)_Src)));
    if (pvVar10 == (void *)0x0) {
      pvVar10 = (void *)0x0;
    }
    else {
      FID_conflict__memcpy(pvVar10,_Src,(size_t)(pcVar8 + (1 - (int)_Src)));
    }
    (*DAT_00cc74f2)(_Src);
    return pvVar10;
  }
LAB_005dd4fc:
  if ((psVar11 == (short *)0x0) && (psVar11 = (short *)(*pcVar3)(), psVar11 == (short *)0x0)) {
    return (void *)0x0;
  }
  pcVar3 = DAT_00cc74fe;
  sVar2 = *psVar11;
  psVar4 = psVar11;
  while (sVar2 != 0) {
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    psVar4 = psVar5 + 2;
    sVar2 = *psVar4;
  }
  uVar12 = 0;
  _Size = (*DAT_00cc74fe)(0,0,psVar11,((int)psVar4 - (int)psVar11 >> 1) + 1,0,0,0,0);
  if (((_Size != 0) && (pvVar6 = _malloc(_Size), pvVar6 != (void *)0x0)) &&
     (pvVar10 = pvVar6, iVar7 = (*pcVar3)(0,0,psVar11,uVar12,pvVar6,_Size,0,0), iVar7 == 0)) {
    _free(pvVar10);
    pvVar10 = (void *)0x0;
  }
  (*DAT_00cc74fa)(psVar11);
  return pvVar10;
}

