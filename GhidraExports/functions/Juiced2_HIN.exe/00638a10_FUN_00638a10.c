// FUN_00638a10 at 00638a10

bool __thiscall FUN_00638a10(void *this,undefined4 param_1,DWORD *param_2)

{
  char *lpFileName;
  HANDLE hFile;
  DWORD DVar1;
  
  lpFileName = FUN_006386f0((int)this);
  hFile = CreateFileA(lpFileName,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (lpFileName != (char *)0x0) {
    FUN_0056e3b0((int)lpFileName);
  }
  if (hFile == (HANDLE)0xffffffff) {
    return false;
  }
  DVar1 = GetFileSize(hFile,(LPDWORD)0x0);
  CloseHandle(hFile);
  if (param_2 != (DWORD *)0x0) {
    *param_2 = DVar1;
  }
  return DVar1 != 0xffffffff;
}

