// __putwch_nolock at 0040fcb2

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __putwch_nolock
   
   Library: Visual Studio 2005 Release */

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  BOOL BVar1;
  DWORD DVar2;
  UINT CodePage;
  wchar_t *lpWideCharStr;
  int cchWideChar;
  CHAR *lpMultiByteStr;
  int cbMultiByte;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  DWORD local_14;
  CHAR local_10 [8];
  uint local_8;
  
  local_8 = DAT_00415100 ^ (uint)&stack0xfffffffc;
  if (DAT_00415fa0 != 0) {
    if (DAT_00416064 == (HANDLE)0xfffffffe) {
      ___initconout();
    }
    if (DAT_00416064 == (HANDLE)0xffffffff) {
      return 0xffff;
    }
    BVar1 = WriteConsoleW(DAT_00416064,&_WCh,1,&local_14,(LPVOID)0x0);
    if (BVar1 != 0) {
      DAT_00415fa0 = 1;
      return _WCh;
    }
    if (DAT_00415fa0 != 2) {
      return 0xffff;
    }
    DVar2 = GetLastError();
    if (DVar2 != 0x78) {
      return 0xffff;
    }
    DAT_00415fa0 = 0;
  }
  lpUsedDefaultChar = (LPBOOL)0x0;
  lpDefaultChar = (LPCSTR)0x0;
  cbMultiByte = 5;
  lpMultiByteStr = local_10;
  cchWideChar = 1;
  lpWideCharStr = &_WCh;
  DVar2 = 0;
  CodePage = GetConsoleOutputCP();
  DVar2 = WideCharToMultiByte(CodePage,DVar2,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  if ((DAT_00416064 != (HANDLE)0xffffffff) &&
     (BVar1 = WriteConsoleA(DAT_00416064,local_10,DVar2,&local_14,(LPVOID)0x0), BVar1 != 0)) {
    return _WCh;
  }
  return 0xffff;
}

