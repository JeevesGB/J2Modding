// FUN_0055d488 at 0055d488

void FUN_0055d488(LPCWSTR param_1,undefined4 param_2,undefined4 param_3,LPCVOID param_4,
                 DWORD param_5)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_8;
  
  DVar2 = 0;
  hFile = CreateFileW(param_1,0x40010000,0,(LPSECURITY_ATTRIBUTES)0x0,1,0x80,(HANDLE)0x0);
  if ((hFile == (HANDLE)0xffffffff) || (hFile == (HANDLE)0x0)) {
    DVar2 = GetLastError();
  }
  else {
    local_8 = 0;
    BVar1 = WriteFile(hFile,param_4,param_5,&local_8,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      Ordinal_5251(hFile);
      DeleteFileW(param_1);
    }
    else {
      Ordinal_5251(hFile);
    }
  }
  FUN_005477a1(DVar2);
  return;
}

