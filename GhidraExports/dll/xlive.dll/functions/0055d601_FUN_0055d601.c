// FUN_0055d601 at 0055d601

DWORD FUN_0055d601(HANDLE param_1,int param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  bool bVar3;
  _SYSTEMTIME local_1c;
  _FILETIME local_c;
  
  if ((param_1 == (HANDLE)0xffffffff) || (param_1 == (HANDLE)0x0)) {
    DVar2 = 0x57;
  }
  else {
    local_1c.wYear = 0;
    local_c.dwLowDateTime = 0;
    local_c.dwHighDateTime = 0;
    local_1c.wMonth = 0;
    local_1c.wDayOfWeek = 0;
    local_1c.wDay = 0;
    local_1c.wHour = 0;
    local_1c.wMinute = 0;
    local_1c.wSecond = 0;
    local_1c.wMilliseconds = 0;
    GetSystemTime(&local_1c);
    SystemTimeToFileTime(&local_1c,&local_c);
    if (param_2 != 0) {
      bVar3 = 0xfeced2ff < local_c.dwLowDateTime;
      local_c.dwLowDateTime = local_c.dwLowDateTime + 20000000;
      local_c.dwHighDateTime = local_c.dwHighDateTime + bVar3;
    }
    BVar1 = SetFileTime(param_1,(FILETIME *)0x0,(FILETIME *)0x0,&local_c);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
  }
  return DVar2;
}

