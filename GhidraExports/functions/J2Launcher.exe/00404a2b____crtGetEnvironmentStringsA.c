// ___crtGetEnvironmentStringsA at 00404a2b

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 2005 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  WCHAR *pWVar4;
  int iVar6;
  size_t _Size;
  LPSTR lpMultiByteStr;
  LPCH pCVar7;
  char *pcVar8;
  void *pvVar10;
  LPWCH lpWideCharStr;
  LPSTR local_8;
  WCHAR *pWVar5;
  char *pcVar9;
  
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_00442008 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_00442008 = 1;
      goto LAB_00404a7d;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      DAT_00442008 = 2;
    }
  }
  if (DAT_00442008 != 1) {
    if ((DAT_00442008 != 2) && (DAT_00442008 != 0)) {
      return (LPVOID)0x0;
    }
    pCVar7 = GetEnvironmentStrings();
    if (pCVar7 == (LPCH)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar7;
    pcVar8 = pCVar7;
    while (cVar1 != '\0') {
      do {
        pcVar9 = pcVar8;
        pcVar8 = pcVar9 + 1;
      } while (*pcVar8 != '\0');
      pcVar8 = pcVar9 + 2;
      cVar1 = *pcVar8;
    }
    pvVar10 = __malloc_crt((size_t)(pcVar8 + (1 - (int)pCVar7)));
    if (pvVar10 == (void *)0x0) {
      FreeEnvironmentStringsA(pCVar7);
      return (LPVOID)0x0;
    }
    FUN_004084b0(pvVar10,pCVar7,pcVar8 + (1 - (int)pCVar7));
    FreeEnvironmentStringsA(pCVar7);
    return pvVar10;
  }
LAB_00404a7d:
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar4 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar5 = pWVar4;
      pWVar4 = pWVar5 + 1;
    } while (*pWVar4 != L'\0');
    pWVar4 = pWVar5 + 2;
    WVar2 = *pWVar4;
  }
  iVar6 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  local_8 = (LPSTR)0x0;
  if (((_Size != 0) && (lpMultiByteStr = __malloc_crt(_Size), lpMultiByteStr != (LPSTR)0x0)) &&
     (iVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0), local_8 = lpMultiByteStr, iVar6 == 0)) {
    _free(lpMultiByteStr);
    local_8 = (LPSTR)0x0;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return local_8;
}

