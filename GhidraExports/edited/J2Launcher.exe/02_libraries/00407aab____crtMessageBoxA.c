// ___crtMessageBoxA at 00407aab

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2005 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined1 local_24 [8];
  byte local_1c;
  undefined1 local_18 [4];
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = __encoded_null();
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  if (DAT_004421c0 == 0) {
    hModule = LoadLibraryA("USER32.DLL");
    if ((hModule == (HMODULE)0x0) ||
       (pFVar1 = GetProcAddress(hModule,"MessageBoxA"), pFVar1 == (FARPROC)0x0)) {
      return 0;
    }
    DAT_004421c0 = __encode_pointer(pFVar1);
    pFVar1 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_004421c4 = __encode_pointer(pFVar1);
    pFVar1 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_004421c8 = __encode_pointer(pFVar1);
    iVar2 = __get_osplatform(&local_c);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    if (local_c == 2) {
      pFVar1 = GetProcAddress(hModule,"GetUserObjectInformationA");
      DAT_004421d0 = __encode_pointer(pFVar1);
      if (DAT_004421d0 != 0) {
        pFVar1 = GetProcAddress(hModule,"GetProcessWindowStation");
        DAT_004421cc = __encode_pointer(pFVar1);
      }
    }
  }
  iVar2 = local_14;
  if ((DAT_004421cc == local_14) || (DAT_004421d0 == local_14)) {
LAB_00407bf9:
    if (DAT_004421c4 != iVar2) {
      pcVar3 = (code *)__decode_pointer(DAT_004421c4);
      local_8 = (*pcVar3)();
      if ((local_8 != 0) && (DAT_004421c8 != iVar2)) {
        pcVar3 = (code *)__decode_pointer(DAT_004421c8,local_8);
        local_8 = (*pcVar3)();
      }
    }
  }
  else {
    pcVar3 = (code *)__decode_pointer(DAT_004421cc);
    iVar4 = (*pcVar3)();
    if (iVar4 != 0) {
      pcVar3 = (code *)__decode_pointer(DAT_004421d0,iVar4,1,local_24,0xc,local_18);
      iVar4 = (*pcVar3)();
      if ((iVar4 != 0) && ((local_1c & 1) != 0)) goto LAB_00407bf9;
    }
    iVar2 = __get_winmajor(&local_10);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    if (local_10 < 4) {
      _UType = _UType | 0x40000;
    }
    else {
      _UType = _UType | 0x200000;
    }
  }
  pcVar3 = (code *)__decode_pointer(DAT_004421c0,local_8,_LpText,_LpCaption,_UType);
  iVar2 = (*pcVar3)();
  return iVar2;
}

