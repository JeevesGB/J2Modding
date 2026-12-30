// FUN_004ee6a3 at 004ee6a3

DWORD FUN_004ee6a3(LPCWSTR param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  LPVOID lpBaseAddress;
  int iVar3;
  undefined1 local_30 [40];
  HANDLE local_8;
  
  pvVar1 = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  local_8 = pvVar1;
  if (pvVar1 == (HANDLE)0xffffffff) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = GetFileSize(pvVar1,(LPDWORD)0x0);
    if ((DVar2 == 0xffffffff) ||
       (pvVar1 = CreateFileMappingW(pvVar1,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCWSTR)0x0),
       pvVar1 == (HANDLE)0x0)) {
      DVar2 = GetLastError();
      if (0 < (int)DVar2) {
        DVar2 = DVar2 & 0xffff | 0x80070000;
      }
    }
    else {
      lpBaseAddress = MapViewOfFile(pvVar1,4,0,0,0);
      if (lpBaseAddress == (LPVOID)0x0) {
        DVar2 = GetLastError();
        if (0 < (int)DVar2) {
          DVar2 = DVar2 & 0xffff | 0x80070000;
        }
      }
      else {
        iVar3 = FUN_008c940d(lpBaseAddress,DVar2,0,0,DAT_00a6e038,0,local_30);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d436c(local_30);
        }
        DVar2 = 0x80004005;
        UnmapViewOfFile(lpBaseAddress);
      }
      Ordinal_5251(pvVar1);
    }
    Ordinal_5251(local_8);
  }
  return DVar2;
}

