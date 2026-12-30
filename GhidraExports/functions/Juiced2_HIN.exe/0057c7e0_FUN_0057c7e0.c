// FUN_0057c7e0 at 0057c7e0

BOOL FUN_0057c7e0(LPCVOID param_1)

{
  LPCSTR in_EAX;
  HANDLE hFile;
  BOOL BVar1;
  
  hFile = CreateFileA(in_EAX,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    GetLastError();
    FUN_004320d2();
    return 0;
  }
  BVar1 = WriteFile(hFile,param_1,0x4c,(LPDWORD)&param_1,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  return BVar1;
}

