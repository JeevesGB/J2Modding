// FUN_00992e8d at 00992e8d

DWORD FUN_00992e8d(undefined4 param_1,LPCVOID param_2,DWORD param_3)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD local_10;
  int local_c;
  DWORD local_8;
  
  local_10 = 0;
  local_c = 0x14;
  while (hFile = (HANDLE)FUN_0055b813(param_1,0x40000000,0,0,2,0,0), hFile == (HANDLE)0xffffffff) {
    local_8 = GetLastError();
    if (0 < (int)local_8) {
      local_8 = local_8 & 0xffff | 0x80070000;
    }
    local_c = local_c + -1;
    if (local_c == 0) goto LAB_00992ee8;
    Sleep(100);
  }
  local_8 = 0;
LAB_00992ee8:
  if (hFile != (HANDLE)0xffffffff) {
    BVar1 = WriteFile(hFile,param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
    if ((BVar1 == 0) && (local_8 = GetLastError(), 0 < (int)local_8)) {
      local_8 = local_8 & 0xffff | 0x80070000;
    }
    Ordinal_5251(hFile);
  }
  return local_8;
}

