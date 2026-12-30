// FUN_00641900 at 00641900

void FUN_00641900(void)

{
  char cVar1;
  undefined4 in_EAX;
  HANDLE pvVar2;
  DWORD DVar3;
  LPCSTR pCVar4;
  int *piVar5;
  char *_Str;
  char *pcVar6;
  int iVar7;
  undefined4 *unaff_ESI;
  LPCSTR unaff_EDI;
  char *local_c;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::internal::CStream_OSFile::vftable;
  unaff_ESI[4] = in_EAX;
  unaff_ESI[3] = 0xffffffff;
  unaff_ESI[5] = 0;
  switch(in_EAX) {
  case 0:
  case 6:
    pvVar2 = CreateFileA(unaff_EDI,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
    unaff_ESI[3] = pvVar2;
    GetLastError();
    break;
  case 1:
    pvVar2 = CreateFileA(unaff_EDI,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,(HANDLE)0x0);
    unaff_ESI[3] = pvVar2;
    if ((pvVar2 == (HANDLE)0xffffffff) && (DVar3 = GetLastError(), DVar3 == 3)) {
      pCVar4 = unaff_EDI;
      do {
        cVar1 = *pCVar4;
        pCVar4 = pCVar4 + 1;
      } while (cVar1 != '\0');
      piVar5 = FUN_00571db0();
      _Str = (char *)FUN_0056e300(pCVar4 + (1 - (int)(unaff_EDI + 1)),0x10,0,0,piVar5);
      pCVar4 = unaff_EDI;
      do {
        cVar1 = *pCVar4;
        pCVar4[(int)_Str - (int)unaff_EDI] = cVar1;
        pCVar4 = pCVar4 + 1;
      } while (cVar1 != '\0');
      local_c = _strrchr(_Str,0x2f);
      pcVar6 = _strrchr(_Str,0x5c);
      if (local_c < pcVar6) {
        local_c = pcVar6;
      }
      *local_c = '\0';
      iVar7 = MessageBoxA((HWND)0x0,_Str,"Create directory?",4);
      if (iVar7 == 6) {
        CreateDirectoryA(_Str,(LPSECURITY_ATTRIBUTES)0x0);
        pvVar2 = CreateFileA(unaff_EDI,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,
                             (HANDLE)0x0);
        unaff_ESI[3] = pvVar2;
      }
      FUN_0056e3b0((int)_Str);
    }
    break;
  case 2:
    pvVar2 = CreateFileA(unaff_EDI,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x8000080,(HANDLE)0x0);
    unaff_ESI[3] = pvVar2;
    if (pvVar2 != (HANDLE)0xffffffff) {
      SetFilePointer(pvVar2,0,(PLONG)0x0,2);
    }
    break;
  case 3:
  case 4:
  case 5:
    FUN_004320d2();
  }
  if (unaff_ESI[3] != -1) {
    unaff_ESI[2] = 0;
    return;
  }
  InterlockedExchangeAdd(unaff_ESI + 1,0x40000000);
  return;
}

