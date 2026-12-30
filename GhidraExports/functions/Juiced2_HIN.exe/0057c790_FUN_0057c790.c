// FUN_0057c790 at 0057c790

DWORD FUN_0057c790(LPVOID param_1,DWORD param_2)

{
  LPCSTR in_EAX;
  HANDLE hFile;
  
  hFile = CreateFileA(in_EAX,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return 0;
  }
  ReadFile(hFile,param_1,param_2,&param_2,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  return param_2;
}

