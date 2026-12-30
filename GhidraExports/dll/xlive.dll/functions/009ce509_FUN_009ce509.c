// FUN_009ce509 at 009ce509

DWORD __thiscall FUN_009ce509(int *param_1,LPCSTR param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  BOOL BVar2;
  LPCVOID local_14 [2];
  DWORD local_c;
  
  if (param_2 == (LPCSTR)0x0) {
    DVar1 = 0x80070057;
  }
  else {
    hFile = CreateFileA(param_2,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0,(HANDLE)0x0);
    if (hFile == (HANDLE)0xffffffff) {
      DVar1 = GetLastError();
      if (0 < (int)DVar1) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      CMSBlock::CMSBlock((CMSBlock *)local_14,0x100);
      DVar1 = (**(code **)(*param_1 + 4))(local_14);
      if (-1 < (int)DVar1) {
        param_2 = (LPCSTR)0x0;
        BVar2 = WriteFile(hFile,local_14[0],local_c,(LPDWORD)&param_2,(LPOVERLAPPED)0x0);
        if ((BVar2 == 0) && (DVar1 = GetLastError(), 0 < (int)DVar1)) {
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
      }
      Ordinal_5251(hFile);
      if (local_14[0] != (LPCVOID)0x0) {
        FUN_005431b5(local_14[0]);
      }
    }
  }
  return DVar1;
}

