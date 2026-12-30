// FUN_009ce434 at 009ce434

DWORD FUN_009ce434(LPCSTR param_1)

{
  DWORD DVar1;
  HANDLE hFile;
  DWORD DVar2;
  LPVOID lpBuffer;
  BOOL BVar3;
  DWORD nNumberOfBytesToRead;
  DWORD *lpNumberOfBytesRead;
  LPOVERLAPPED lpOverlapped;
  int local_1c [2];
  DWORD local_14;
  int *local_c;
  DWORD local_8;
  
  if (param_1 == (LPCSTR)0x0) {
    DVar1 = 0x80070057;
  }
  else {
    hFile = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffff) {
      DVar1 = GetLastError();
      if (0 < (int)DVar1) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      DVar2 = GetFileSize(hFile,(LPDWORD)0x0);
      DVar1 = 0;
      CMSBlock::CMSBlock((CMSBlock *)local_1c,DVar2);
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesRead = &local_8;
      local_8 = 0;
      nNumberOfBytesToRead = DVar2;
      lpBuffer = (LPVOID)FUN_009ce417(DVar2);
      BVar3 = ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,lpNumberOfBytesRead,lpOverlapped);
      if ((BVar3 == 0) && (DVar1 = GetLastError(), 0 < (int)DVar1)) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
      local_14 = DVar2;
      if (-1 < (int)DVar1) {
        DVar1 = (**(code **)(*local_c + 8))(local_1c);
      }
      Ordinal_5251(hFile);
      if (local_1c[0] != 0) {
        FUN_005431b5(local_1c[0]);
      }
    }
  }
  return DVar1;
}

