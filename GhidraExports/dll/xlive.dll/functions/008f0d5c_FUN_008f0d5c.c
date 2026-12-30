// FUN_008f0d5c at 008f0d5c

void FUN_008f0d5c(LPCWSTR param_1,int param_2,undefined4 *param_3)

{
  HANDLE hFindFile;
  DWORD DVar1;
  BOOL BVar2;
  _WIN32_FIND_DATAW local_258;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  hFindFile = FindFirstFileW(param_1,&local_258);
  *param_3 = 0;
  if (hFindFile == (HANDLE)0xffffffff) {
    DVar1 = GetLastError();
    if ((((DVar1 == 2) || (DVar1 = GetLastError(), DVar1 == 3)) &&
        (BVar2 = CreateDirectoryW(param_1,(LPSECURITY_ATTRIBUTES)0x0), BVar2 != 0)) &&
       (param_2 != 0)) {
      SetFileAttributesW(param_1,2);
    }
  }
  else if (((byte)local_258.dwFileAttributes & 0x10) != 0) {
    FindClose(hFindFile);
    *param_3 = 1;
  }
  FUN_0045228a();
  return;
}

